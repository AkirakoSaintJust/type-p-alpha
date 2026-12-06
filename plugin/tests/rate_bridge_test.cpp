/* SPDX-License-Identifier: GPL-3.0-only */
/* Milestone 5: measure the 128-tap polyphase rate bridge. */
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <vector>

#include "RateBridge.hpp"
#include "Engine.hpp"

namespace {

constexpr double kCoreRate = 96000.0;
constexpr double kPi = 3.14159265358979323846;
constexpr double kAmplitude = 16000.0;

struct Measurement {
    std::vector<float> left;
    std::vector<float> right;
    int latency = 0;
};

double amplitude(const std::vector<float>& samples, int start, int count,
                 double frequency, double sampleRate)
{
    double re = 0.0;
    double im = 0.0;
    double weightSum = 0.0;
    for (int i = 0; i < count; ++i) {
        const double window =
            0.5 - 0.5 * std::cos(2.0 * kPi * i / static_cast<double>(count - 1));
        const double phase =
            2.0 * kPi * frequency * static_cast<double>(i) / sampleRate;
        re += window * samples[static_cast<std::size_t>(start + i)] * std::cos(phase);
        im += window * samples[static_cast<std::size_t>(start + i)] * std::sin(phase);
        weightSum += window;
    }
    return 2.0 * std::sqrt(re * re + im * im) / weightSum;
}

double rms(const std::vector<float>& samples, int start, int count)
{
    double energy = 0.0;
    for (int i = 0; i < count; ++i) {
        const double value = samples[static_cast<std::size_t>(start + i)];
        energy += value * value;
    }
    return std::sqrt(energy / count);
}

Measurement run(double hostRate, double frequency, int hostFrames, int blockSize)
{
    p1::RateBridge bridge;
    bridge.prepare(hostRate, blockSize);
    const double ratio = bridge.ratio();
    Measurement result;
    result.latency = bridge.latencySamples();
    result.left.reserve(static_cast<std::size_t>(hostFrames));
    result.right.reserve(static_cast<std::size_t>(hostFrames));
    std::vector<float> left(static_cast<std::size_t>(blockSize));
    std::vector<float> right(static_cast<std::size_t>(blockSize));
    int64_t pushed = 0;
    int64_t output = 0;
    while (output < hostFrames) {
        const int frames = static_cast<int>(
            std::min<int64_t>(blockSize, hostFrames - output));
        const int64_t last = static_cast<int64_t>(std::floor(
            static_cast<double>(output + frames - 1) * ratio));
        while (pushed <= last) {
            const int count = static_cast<int>(std::min<int64_t>(32, last + 1 - pushed));
            int32_t chunk[64] = {};
            for (int i = 0; i < count; ++i) {
                const double phase =
                    2.0 * kPi * frequency * static_cast<double>(pushed + i) /
                    kCoreRate;
                const int32_t sample = static_cast<int32_t>(
                    std::lround(kAmplitude * std::sin(phase)));
                chunk[i * 2] = sample;
                chunk[i * 2 + 1] = sample;
            }
            bridge.pushCore(chunk, count);
            pushed += count;
        }
        bridge.pull(left.data(), right.data(), frames);
        result.left.insert(result.left.end(), left.begin(), left.begin() + frames);
        result.right.insert(result.right.end(), right.begin(), right.begin() + frames);
        output += frames;
    }
    return result;
}

Measurement run(double hostRate, double frequency, int hostFrames)
{
    return run(hostRate, frequency, hostFrames, 256);
}

std::vector<double> imageFrequencies(double hostRate, double frequency)
{
    std::vector<double> images;
    for (int harmonic = 1; harmonic <= 4; ++harmonic) {
        for (int sign = -1; sign <= 1; sign += 2) {
            double image = harmonic * kCoreRate + sign * frequency;
            image = std::fmod(std::abs(image), hostRate);
            if (image > hostRate * 0.5)
                image = hostRate - image;
            /* At a host rate that is an integer multiple of the core rate some
             * images fold onto the fundamental, where they cannot be measured
             * apart from it. Skip those candidates rather than count the
             * fundamental as its own image. */
            if (std::abs(image - frequency) < 200.0)
                continue;
            if (image > 200.0 && image < hostRate * 0.5 - 200.0)
                images.push_back(image);
        }
    }
    return images;
}

bool check(bool condition, const char* what)
{
    std::printf("rate: %-64s %s\n", what, condition ? "ok" : "FAIL");
    return condition;
}

struct CoreCapture {
    p1::Engine* reference = nullptr;
    p1::RateBridge* bridge = nullptr;
    std::vector<int32_t> chunk;
};

void captureCore(void* context, p1::Engine&, int frames)
{
    auto* capture = static_cast<CoreCapture*>(context);
    capture->chunk.assign(static_cast<std::size_t>(frames) * 2u, 0);
    capture->reference->render(capture->chunk.data(),
                               static_cast<uint32_t>(frames));
    capture->bridge->pushCore(capture->chunk.data(), frames);
}

/* The `process` path renders whole control blocks, so the last chunk can run
 * up to CONTROL_BLOCK-1 samples past the host block's last core frame. This
 * pushes those extra samples into a reference bridge with a larger ring and
 * checks that the production bridge reads the same FIR history. The push/pull
 * test above never exercises the overshoot. */
bool processHistoryMatches()
{
    const std::array<double, 4> rates = {44100.0, 48000.0, 88200.0, 192000.0};
    const std::array<int, 4> blocks = {512, 512, 128, 64};
    bool ok = true;
    for (std::size_t i = 0; i < rates.size(); ++i) {
        const double rate = rates[i];
        const int block = blocks[i];
        p1::Engine engineA;
        p1::Engine engineB;
        engineA.reset();
        engineB.reset();
        engineA.noteOn(60, 100, 0);
        engineB.noteOn(60, 100, 0);
        p1::RateBridge bridgeA;
        p1::RateBridge reference;
        bridgeA.prepare(rate, block);
        reference.prepare(rate, block + CONTROL_BLOCK);
        CoreCapture capture{&engineB, &reference, {}};
        std::vector<float> aLeft(static_cast<std::size_t>(block));
        std::vector<float> aRight(static_cast<std::size_t>(block));
        std::vector<float> bLeft(static_cast<std::size_t>(block));
        std::vector<float> bRight(static_cast<std::size_t>(block));
        double worst = 0.0;
        for (int n = 0; n < 8; ++n) {
            bridgeA.process(engineA, aLeft.data(), aRight.data(), block,
                            &captureCore, &capture);
            reference.pull(bLeft.data(), bRight.data(), block);
            for (int s = 0; s < block; ++s) {
                worst = std::max(
                    worst, std::abs(static_cast<double>(aLeft[s]) - bLeft[s]));
                worst = std::max(
                    worst, std::abs(static_cast<double>(aRight[s]) - bRight[s]));
            }
        }
        ok = ok && worst == 0.0;
        if (worst != 0.0)
            std::printf("rate: chunked history differs at %.0f Hz block %d: %.9f\n",
                        rate, block, worst);
    }
    return ok;
}

} // namespace

int main()
{
    bool ok = true;
    const std::array<double, 4> rates = {44100.0, 48000.0, 96000.0, 192000.0};
    for (double rate : rates) {
        const int frames = static_cast<int>(rate * 0.5);
        const auto base = run(rate, 1000.0, frames);
        const int window = 8192;
        const int start = frames / 4;
        const double gain1k = amplitude(base.left, start, window, 1000.0, rate) /
                              (kAmplitude / 32768.0);
        const auto mid = run(rate, 10000.0, frames);
        const double gain10k = amplitude(mid.left, start, window, 10000.0, rate) /
                               (kAmplitude / 32768.0);
        const auto high = run(rate, 20000.0, frames);
        const double fundamental =
            amplitude(high.left, start, window, 20000.0, rate);
        double image = 0.0;
        for (double candidate : imageFrequencies(rate, 20000.0))
            image = std::max(image, amplitude(high.left, start, window, candidate,
                                              rate));
        const double aliasDb = 20.0 * std::log10(std::max(1.0e-12, image / fundamental));
        const double gain1kDb = 20.0 * std::log10(gain1k);
        const double gain10kDb = 20.0 * std::log10(gain10k);
        const double gain20k = fundamental / (kAmplitude / 32768.0);
        const double gain20kDb = 20.0 * std::log10(std::max(1.0e-12, gain20k));
        const double total = rms(high.left, start, window);
        const double fundamentalRms = fundamental / std::sqrt(2.0);
        const double thd = std::sqrt(std::max(
            0.0, total * total - fundamentalRms * fundamentalRms)) /
                           std::max(1.0e-12, fundamentalRms);
        const int expectedLatency = static_cast<int>(
            std::lround(63.5 * rate / kCoreRate));
        std::printf("rate: %5.0f Hz latency=%d gain1k=%+.2f dB gain10k=%+.2f dB "
                    "gain20k=%+.2f dB alias20k=%+.1f dB thd=%+.1f dB\n",
                    rate, base.latency, gain1kDb, gain10kDb, gain20kDb, aliasDb,
                    20.0 * std::log10(std::max(1.0e-12, thd)));
        ok = check(base.latency == expectedLatency,
                   "the reported latency matches the 63.5-sample group delay") &&
             ok;
        ok = check(std::abs(gain1kDb) < 0.5, "the 1 kHz gain is within 0.5 dB") && ok;
        ok = check(std::abs(gain10kDb) < 1.5, "the 10 kHz gain is within 1.5 dB") &&
             ok;
        if (std::abs(rate - kCoreRate) > 0.5)
            ok = check(aliasDb < -10.0, "the 20 kHz image is at least 10 dB down") && ok;
    }

    ok = check(processHistoryMatches(),
               "the chunked process path keeps its FIR history") &&
         ok;

    bool blocksOk = true;
    const std::array<int, 6> blockSizes = {32, 64, 128, 256, 512, 1024};
    for (double rate : rates) {
        for (int blockSize : blockSizes) {
            const int frames = static_cast<int>(rate * 0.25);
            const auto measurement = run(rate, 1000.0, frames, blockSize);
            bool finite = true;
            for (float sample : measurement.left)
                finite = finite && std::isfinite(sample);
            const double level = rms(measurement.left, frames / 4, frames / 2);
            blocksOk = blocksOk && finite && level > 0.01;
        }
    }
    ok = check(blocksOk, "every 32 to 1024 frame block renders") && ok;

    /* A mono host passes a null right channel. The pull must fold the pair at
     * 0.5, the same as the direct path, without a scratch buffer. */
    bool monoOk = true;
    for (double rate : rates) {
        p1::RateBridge stereo;
        p1::RateBridge mono;
        stereo.prepare(rate, 256);
        mono.prepare(rate, 256);
        for (int block = 0; block < 8; ++block) {
            int32_t chunk[64] = {};
            for (int i = 0; i < 32; ++i) {
                chunk[i * 2] = 12000 - (block * 32 + i) * 3;
                chunk[i * 2 + 1] = -4000 + (block * 32 + i) * 2;
            }
            stereo.pushCore(chunk, 32);
            mono.pushCore(chunk, 32);
        }
        std::array<float, 128> left{};
        std::array<float, 128> right{};
        std::array<float, 128> folded{};
        stereo.pull(left.data(), right.data(), 128);
        mono.pull(folded.data(), nullptr, 128);
        for (std::size_t i = 0; i < folded.size(); ++i) {
            const float expected = (left[i] + right[i]) * 0.5f;
            monoOk = monoOk && std::abs(folded[i] - expected) <= 1.0e-7f;
        }
    }
    ok = check(monoOk, "a null right channel folds the pair to mono") && ok;

    std::printf("rate: %s\n", ok ? "passed" : "FAILED");
    return ok ? 0 : 1;
}
