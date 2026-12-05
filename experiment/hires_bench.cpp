// SPDX-License-Identifier: GPL-3.0-only
// Offline anti-aliasing benchmark for the rate-aware engine variants.
//
// Build one executable per rate, with that variant's generated `dsp.h` on the
// include path. The 48 kHz core is the reference. The 96/192 kHz variants run
// the same patch for the same wall-clock duration, then a steep 20 kHz
// low-pass decimates to 48 kHz. The benchmark prints the real-time factor and
// the alias magnitude at 18 kHz, where a 30 kHz third harmonic folds at 48 kHz,
// plus a second image at 2 kHz (50 kHz folding to 2 kHz at 48 kHz).
//
// The patch is two fixed 10 kHz operators in an FM pair: one modulates the
// other. The modulator level sets the FM index. Because the carrier is phase
// modulated (not frequency modulated) the sidebands stay at multiples of the
// fixed frequency, so they are identical in the continuous-time signal at every
// core rate; only the folding differs.

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <vector>

#include "Params.h"
#include "dsp.h"

#ifndef P1_BENCH_RATE
#define P1_BENCH_RATE 48000
#endif
#ifndef P1_BENCH_FIXED_HZ
#define P1_BENCH_FIXED_HZ 10000
#endif
#ifndef P1_BENCH_FUND_HZ
#define P1_BENCH_FUND_HZ 10000.0
#endif
#ifndef P1_BENCH_ALIAS_HZ
#define P1_BENCH_ALIAS_HZ 18000.0
#endif
#ifndef P1_BENCH_ALIAS2_HZ
#define P1_BENCH_ALIAS2_HZ 2000.0
#endif
#ifndef P1_BENCH_FEEDBACK
#define P1_BENCH_FEEDBACK 0
#endif
#ifndef P1_BENCH_MOD_LEVEL
#define P1_BENCH_MOD_LEVEL 60
#endif
#ifndef P1_BENCH_BLOCK
#define P1_BENCH_BLOCK CONTROL_BLOCK
#endif

namespace {

constexpr double kPi = 3.14159265358979323846;
constexpr double kFundamentalHz = P1_BENCH_FUND_HZ;
constexpr double kAliasHz = P1_BENCH_ALIAS_HZ;
constexpr double kSecondAliasHz = P1_BENCH_ALIAS2_HZ;

uint32_t param_id(const char* name)
{
    for (const auto& spec : kP1ParamSpecs) {
        if (std::strcmp(spec.id, name) == 0)
            return static_cast<uint32_t>(spec.engineId);
    }
    return ~0u;
}

void set(type_p_alpha_state* state, const char* name, int32_t value)
{
    uint32_t id = param_id(name);
    if (id == ~0u) {
        char part[64];
        std::snprintf(part, sizeof(part), "%s.p0", name);
        id = param_id(part);
    }
    if (id != ~0u)
        type_p_alpha_dsp_set_param_s(state, id, value);
}

void set_patch(type_p_alpha_state* state)
{
    // Algorithm 8 is (O1 -> O2), (O1 -> O3), (O1 -> O4) with O2/O3/O4 as
    // carriers. O1 at the fixed frequency phase-modulates O2, which is also at
    // the fixed frequency, so the sidebands sit at multiples of the fixed Hz
    // and are rate-invariant: only how the core represents them changes.
    set(state, "algorithm.p0", 8);
    set(state, "op1_fixed", 1);
    set(state, "op1_fixed_hz", P1_BENCH_FIXED_HZ);
    set(state, "op1_waveform", 0);
    set(state, "op1_ratio", 65536);
    set(state, "op1_detune", 0);
    set(state, "op1_level", P1_BENCH_MOD_LEVEL);
    set(state, "op1_feedback", P1_BENCH_FEEDBACK);
    set(state, "op1_mute", 0);
    set(state, "op2_fixed", 1);
    set(state, "op2_fixed_hz", P1_BENCH_FIXED_HZ);
    set(state, "op2_waveform", 0);
    set(state, "op2_ratio", 65536);
    set(state, "op2_detune", 0);
    set(state, "op2_level", 99);
    set(state, "op2_feedback", 0);
    set(state, "op2_mute", 0);
    for (int op = 3; op <= 4; ++op) {
        char name[32];
        std::snprintf(name, sizeof(name), "op%d_level", op);
        set(state, name, 0);
        std::snprintf(name, sizeof(name), "op%d_mute", op);
        set(state, name, 1);
    }
    set(state, "level.p0", 99);
    set(state, "filter_on", 0);
    set(state, "op1_trem_on", 0);
    set(state, "op1_dlfo_on", 0);
    set(state, "op1_fblfo_on", 0);
    set(state, "op1_spec_lfo_on", 0);
    set(state, "op1_phase_lfo_on", 0);
    set(state, "op1_spec_env_on", 0);
    set(state, "op1_phase_env_on", 0);
    set(state, "op1_phase_on", 0);
    set(state, "op1_phase_random_on", 0);
    set(state, "pitch_on", 0);
    set(state, "op1_trem_depth", 0);
    set(state, "op1_dlfo_depth", 0);
    set(state, "op1_fblfo_depth", 0);
    set(state, "op1_spec_lfo_depth", 0);
    set(state, "op1_phase_lfo_depth", 0);
    set(state, "op1.eg.warm", 0);
    set(state, "attack.p0", 99);
    set(state, "release.p0", 99);
    set(state, "op1.eg.d1r", 99);
    set(state, "op1.eg.d2r", 99);
    set(state, "op1.eg.d1l", 99);
    set(state, "op1.eg.d2l", 99);
    set(state, "op1.eg.mode", 1);
    set(state, "op2.eg.warm", 0);
    set(state, "op2.eg.d1r", 99);
    set(state, "op2.eg.d2r", 99);
    set(state, "op2.eg.d1l", 99);
    set(state, "op2.eg.d2l", 99);
    set(state, "op2.eg.mode", 1);
    for (int op = 1; op <= 2; ++op) {
        char name[48];
        const char* suffixes[] = {"_trem_on", "_dlfo_on", "_fblfo_on",
                                  "_spec_lfo_on", "_phase_lfo_on",
                                  "_spec_env_on", "_phase_env_on"};
        for (const char* suffix : suffixes) {
            std::snprintf(name, sizeof(name), "op%d%s", op, suffix);
            set(state, name, 0);
        }
    }
}

double bessel_i0(double x)
{
    double sum = 1.0;
    double term = 1.0;
    for (int k = 1; k < 32; ++k) {
        const double factor = x / (2.0 * static_cast<double>(k));
        term *= factor * factor;
        sum += term;
        if (term < 1.0e-12 * sum)
            break;
    }
    return sum;
}

// Kaiser-windowed sinc, 20 kHz cutoff at the core rate. The stopband is about
// 100 dB, so a 30 kHz partial that the 48 kHz core folds to 18 kHz is removed
// before decimation in the higher-rate variants.
std::vector<double> make_lowpass(int rate, int taps)
{
    const double fs = static_cast<double>(rate);
    const double fc = 20000.0;
    const double beta = 10.0;
    const double i0beta = bessel_i0(beta);
    std::vector<double> h(static_cast<std::size_t>(taps), 0.0);
    const double centre = (taps - 1) * 0.5;
    double sum = 0.0;
    for (int i = 0; i < taps; ++i) {
        const double x = (i - centre) * 2.0 * fc / fs;
        const double sinc =
            std::abs(x) < 1.0e-12 ? 1.0 : std::sin(kPi * x) / (kPi * x);
        const double t = (i - centre) / (centre > 0.0 ? centre : 1.0);
        const double w =
            std::abs(t) >= 1.0
                ? 0.0
                : bessel_i0(beta * std::sqrt(1.0 - t * t)) / i0beta;
        h[static_cast<std::size_t>(i)] = sinc * w;
        sum += h[static_cast<std::size_t>(i)];
    }
    for (double& value : h)
        value /= sum;
    return h;
}

[[maybe_unused]] std::vector<double> decimate(const std::vector<double>& input,
                                             int rate, int ratio,
                                             double* filterSeconds)
{
    const int taps = rate == 96000 ? 255 : 511;
    const auto h = make_lowpass(rate, taps);
    const auto begin = std::chrono::steady_clock::now();
    const int centre = taps / 2;
    // The source has `rate * seconds` samples, so an exact integer decimation
    // produces `48000 * seconds` output frames. The convolution reads zeros
    // beyond either end, which is the filter warm-up and tail, not a gap.
    const std::size_t outputCount = input.size() / static_cast<std::size_t>(ratio);
    std::vector<double> out(outputCount, 0.0);
    for (std::size_t m = 0; m < outputCount; ++m) {
        const long long at = static_cast<long long>(m) * ratio + centre;
        double acc = 0.0;
        for (int k = 0; k < taps; ++k) {
            const long long index = at - (taps - 1 - k);
            if (index >= 0 && index < static_cast<long long>(input.size()))
                acc += h[static_cast<std::size_t>(k)] *
                       input[static_cast<std::size_t>(index)];
        }
        out[m] = acc;
    }
    const auto end = std::chrono::steady_clock::now();
    *filterSeconds = std::chrono::duration<double>(end - begin).count();
    return out;
}

double goertzel(const std::vector<double>& x, std::size_t start,
                std::size_t count, double hz, double fs)
{
    const double w = 2.0 * kPi * hz / fs;
    const double coeff = 2.0 * std::cos(w);
    double s0 = 0.0;
    double s1 = 0.0;
    double s2 = 0.0;
    double windowSum = 0.0;
    for (std::size_t i = 0; i < count; ++i) {
        const double window =
            0.5 - 0.5 * std::cos(2.0 * kPi * static_cast<double>(i) /
                                 static_cast<double>(count - 1));
        const double sample = x[start + i] * window;
        s0 = sample + coeff * s1 - s2;
        s2 = s1;
        s1 = s0;
        windowSum += window;
    }
    const double real = s1 - s2 * std::cos(w);
    const double imag = s2 * std::sin(w);
    return std::sqrt(real * real + imag * imag) /
           (windowSum > 0.0 ? windowSum : 1.0);
}

double rms(const std::vector<double>& x, std::size_t start, std::size_t count)
{
    double sum = 0.0;
    for (std::size_t i = start; i < start + count; ++i)
        sum += x[i] * x[i];
    return std::sqrt(sum / static_cast<double>(count));
}

} // namespace

int main()
{
    constexpr int kRate = P1_BENCH_RATE;
    constexpr int kRatio = kRate / 48000;
    const double audioSeconds = 2.0;
    const std::size_t coreFrames = static_cast<std::size_t>(kRate) * 2u;
    const std::size_t coreSamples = coreFrames * 2u;

    auto state = std::make_unique<type_p_alpha_state>();
    type_p_alpha_dsp_state_init(state.get());
    set_patch(state.get());
    type_p_alpha_dsp_note_on_ch_s(state.get(), 60, 100, 0);

    std::vector<int32_t> core;
    core.reserve(coreSamples);
    std::vector<int32_t> block(2u * std::max(CONTROL_BLOCK, P1_BENCH_BLOCK), 0);
    const auto begin = std::chrono::steady_clock::now();
    while (core.size() < coreSamples) {
        const std::size_t remaining = coreFrames - core.size() / 2u;
        const std::size_t frames =
            std::min<std::size_t>(P1_BENCH_BLOCK, remaining);
        std::fill(block.begin(), block.begin() + 2u * frames, 0);
        type_p_alpha_dsp_render_s(state.get(), block.data(),
                                  static_cast<uint32_t>(frames));
        core.insert(core.end(), block.begin(), block.begin() + 2u * frames);
    }
    const auto engineEnd = std::chrono::steady_clock::now();
    const double engineSeconds =
        std::chrono::duration<double>(engineEnd - begin).count();

    std::vector<double> mono(coreFrames, 0.0);
    for (std::size_t i = 0; i < coreFrames; ++i)
        mono[i] = static_cast<double>(core[2u * i]) / 32768.0;

    std::vector<double> audio;
    double filterSeconds = 0.0;
    if constexpr (kRatio > 1) {
        audio = decimate(mono, kRate, kRatio, &filterSeconds);
    } else {
        audio = mono;
    }

#ifdef P1_BENCH_DEBUG
    {
        const std::size_t coreStart =
            static_cast<std::size_t>(kRate * 0.5);
        const std::size_t coreCount = 16384u;
        std::fprintf(stderr, "debug core rate=%d fund=%.6f\n", kRate,
                     goertzel(mono, coreStart, coreCount, kFundamentalHz,
                              static_cast<double>(kRate)));
        for (double hz = 0.0; hz < kRate / 2; hz += 500.0) {
            const double m =
                goertzel(mono, coreStart, coreCount, hz,
                         static_cast<double>(kRate));
            if (m > 0.004)
                std::fprintf(stderr, "peak %.0f=%.6f\n", hz, m);
        }
    }
#endif

    const std::size_t start = static_cast<std::size_t>(48000u * 0.5);
    const std::size_t count = 32768u;
    if (start + count > audio.size()) {
        std::fprintf(stderr, "bench: not enough decimated samples\n");
        return 1;
    }
    const double fundamental =
        goertzel(audio, start, count, kFundamentalHz, 48000.0);
    const double alias = goertzel(audio, start, count, kAliasHz, 48000.0);
    const double secondAlias =
        goertzel(audio, start, count, kSecondAliasHz, 48000.0);
    const double rmsValue = rms(audio, start, count);

    // A dropped render block would appear as a run of exact zero samples. The
    // sine crosses zero every half cycle, so a healthy stream only ever has
    // single-sample zeros.
    std::size_t maxGap = 0;
    std::size_t run = 0;
    for (std::size_t i = start; i < start + count; ++i) {
        if (audio[i] == 0.0) {
            ++run;
            maxGap = std::max(maxGap, run);
        } else {
            run = 0;
        }
    }

    const double totalSeconds = engineSeconds + filterSeconds;
    const double rtf =
        audioSeconds / (totalSeconds > 1.0e-9 ? totalSeconds : 1.0e-9);

    std::printf(
        "rate=%d ratio=%d control=%d core=%zu out=%zu engine_s=%.6f "
        "filter_s=%.6f rtf=%.3f fund=%.6f alias=%.6f alias2=%.6f "
        "rms=%.6f maxgap=%zu\n",
        kRate, kRatio, CONTROL_BLOCK, coreFrames, audio.size(), engineSeconds,
        filterSeconds, rtf, fundamental, alias, secondAlias, rmsValue, maxGap);
    return 0;
}
