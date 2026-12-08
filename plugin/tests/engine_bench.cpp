/* SPDX-License-Identifier: GPL-3.0-only */
/* Headless performance bench for the product engine and the output rate bridge.
 * It is a bench, not a ctest: absolute numbers depend on the host CPU. */

#include <algorithm>
#include <array>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

#include "Engine.hpp"
#include "Params.h"
#include "RateBridge.hpp"

namespace {

constexpr int kRate = 96000;
constexpr int kBlock = 64;

bool set(p1::Engine& engine, const char* id, int32_t value)
{
    for (const auto& spec : kP1ParamSpecs) {
        if (std::strcmp(spec.id, id) == 0) {
            engine.setParam(static_cast<uint32_t>(spec.engineId), value);
            return true;
        }
    }
    std::printf("engine bench: missing parameter %s\n", id);
    return false;
}

void common(p1::Engine& engine)
{
    engine.reset();
    set(engine, "level.p1", 0);
    set(engine, "filter_on.p0", 0);
    set(engine, "filter_on.p1", 0);
    set(engine, "algorithm.p0", 14);
    set(engine, "algorithm.p1", 14);
}

void fourOperators(p1::Engine& engine)
{
    common(engine);
    for (int op = 1; op <= 4; ++op) {
        const auto prefix = std::string("op") + std::to_string(op);
        set(engine, (prefix + "_level.p0").c_str(), 99);
        set(engine, (prefix + "_mute.p0").c_str(), 0);
        set(engine, (prefix + "_feedback.p0").c_str(), 0);
        set(engine, (prefix + "_waveform.p0").c_str(), 0);
    }
}

void fourOperatorsFilter(p1::Engine& engine)
{
    fourOperators(engine);
    set(engine, "filter_on.p0", 1);
}

/* Same patches with the gated vector path disabled, so the bench reports the
 * direct scalar/vector pair on the same build and host. */
void fourOperatorsScalar(p1::Engine& engine)
{
    fourOperators(engine);
    engine.state()->voice_simd = 0;
}

void fourOperatorsFilterScalar(p1::Engine& engine)
{
    fourOperatorsFilter(engine);
    engine.state()->voice_simd = 0;
}

void oneCarrier(p1::Engine& engine)
{
    fourOperators(engine);
    for (int op = 2; op <= 4; ++op) {
        const auto prefix = std::string("op") + std::to_string(op);
        set(engine, (prefix + "_level.p0").c_str(), 0);
        set(engine, (prefix + "_mute.p0").c_str(), 1);
    }
}

void mutedOperators(p1::Engine& engine)
{
    fourOperators(engine);
    for (int op = 1; op <= 4; ++op) {
        const auto prefix = std::string("op") + std::to_string(op);
        set(engine, (prefix + "_mute.p0").c_str(), 1);
    }
}

void playAll(p1::Engine& engine)
{
    for (int i = 0; i < 24; ++i)
        engine.noteOn(static_cast<uint32_t>(36 + i), 100, 0);
}

struct Stats {
    double totalMs = 0.0;
    double meanUs = 0.0;
    double p95Us = 0.0;
    double maxUs = 0.0;
    double realtime = 0.0;
};

Stats measure(p1::Engine& engine, int frames)
{
    const int blocks = frames / kBlock;
    std::vector<int32_t> output(static_cast<std::size_t>(kBlock) * 2u);
    std::vector<double> times;
    times.reserve(static_cast<std::size_t>(blocks));
    const auto start = std::chrono::steady_clock::now();
    for (int b = 0; b < blocks; ++b) {
        const auto blockStart = std::chrono::steady_clock::now();
        engine.render(output.data(), kBlock);
        times.push_back(std::chrono::duration<double>(
                            std::chrono::steady_clock::now() - blockStart)
                            .count());
    }
    const double total = std::chrono::duration<double>(
                             std::chrono::steady_clock::now() - start)
                             .count();
    std::sort(times.begin(), times.end());
    Stats stats;
    stats.totalMs = total * 1000.0;
    stats.meanUs = total * 1.0e6 / static_cast<double>(blocks);
    stats.p95Us =
        times[static_cast<std::size_t>(std::min(blocks - 1, blocks * 95 / 100))] *
        1.0e6;
    stats.maxUs = times.back() * 1.0e6;
    stats.realtime = total / (static_cast<double>(frames) / kRate) * 100.0;
    return stats;
}

void print(const char* label, const Stats& stats)
{
    std::printf("%-22s total %8.1f ms  mean %6.2f us  p95 %6.2f us  "
                "max %7.2f us  %5.2f%% realtime\n",
                label, stats.totalMs, stats.meanUs, stats.p95Us, stats.maxUs,
                stats.realtime);
}

void benchCore(const char* label, void (*setup)(p1::Engine&), bool notes,
               int seconds, bool releaseAfterWarmup = false)
{
    p1::Engine engine;
    setup(engine);
    if (notes)
        playAll(engine);
    const int warmup = kRate / 2;
    std::vector<int32_t> output(static_cast<std::size_t>(warmup) * 2u);
    for (int pos = 0; pos < warmup; pos += kBlock)
        engine.render(output.data() + static_cast<std::size_t>(pos) * 2u,
                      std::min(kBlock, warmup - pos));
    if (releaseAfterWarmup) {
        for (int i = 0; i < 24; ++i)
            engine.noteOff(static_cast<uint32_t>(36 + i), 0);
    }
    print(label, measure(engine, kRate * seconds));
}

Stats measureBridge(double hostRate, int hostBlock, int seconds)
{
    p1::Engine engine;
    fourOperators(engine);
    playAll(engine);
    p1::RateBridge bridge;
    bridge.prepare(hostRate, hostBlock);
    std::vector<float> left(static_cast<std::size_t>(hostBlock), 0.0f);
    std::vector<float> right(static_cast<std::size_t>(hostBlock), 0.0f);
    const int warmup = static_cast<int>(hostRate * 0.5);
    for (int pos = 0; pos < warmup; pos += hostBlock)
        bridge.process(engine, left.data(), right.data(),
                       std::min(hostBlock, warmup - pos));
    const int frames = static_cast<int>(hostRate * seconds);
    const int blocks = frames / hostBlock;
    std::vector<double> times;
    times.reserve(static_cast<std::size_t>(blocks));
    const auto start = std::chrono::steady_clock::now();
    for (int b = 0; b < blocks; ++b) {
        const auto blockStart = std::chrono::steady_clock::now();
        bridge.process(engine, left.data(), right.data(), hostBlock);
        times.push_back(std::chrono::duration<double>(
                            std::chrono::steady_clock::now() - blockStart)
                            .count());
    }
    const double total = std::chrono::duration<double>(
                             std::chrono::steady_clock::now() - start)
                             .count();
    std::sort(times.begin(), times.end());
    Stats stats;
    stats.totalMs = total * 1000.0;
    stats.meanUs = total * 1.0e6 / static_cast<double>(blocks);
    stats.p95Us =
        times[static_cast<std::size_t>(std::min(blocks - 1, blocks * 95 / 100))] *
        1.0e6;
    stats.maxUs = times.back() * 1.0e6;
    stats.realtime = total / static_cast<double>(seconds) * 100.0;
    return stats;
}

} // namespace

int main()
{
    std::printf("engine bench: 96 kHz core, %d voices, %d-sample control block\n",
                24, kBlock);
    benchCore("four operators", fourOperators, true, 10);
    benchCore("four ops + filter", fourOperatorsFilter, true, 8);
    benchCore("four ops scalar", fourOperatorsScalar, true, 6);
    benchCore("four ops + filter scalar", fourOperatorsFilterScalar, true, 6);
    benchCore("one carrier", oneCarrier, true, 10);
    benchCore("all muted", mutedOperators, true, 10);
    benchCore("no voices", fourOperators, false, 5);
    benchCore("release tail", fourOperators, true, 6, true);
    benchCore("spectral four ops", [](p1::Engine& engine) {
                  fourOperators(engine);
                  for (int op = 1; op <= 4; ++op) {
                      const auto prefix = std::string("op") + std::to_string(op);
                      set(engine, (prefix + "_waveform.p0").c_str(), 14);
                  }
              }, true, 10);
    print("bridge 44.1 kHz", measureBridge(44100.0, 512, 5));
    print("bridge 48 kHz", measureBridge(48000.0, 512, 5));
    print("bridge 192 kHz", measureBridge(192000.0, 512, 5));
    return 0;
}
