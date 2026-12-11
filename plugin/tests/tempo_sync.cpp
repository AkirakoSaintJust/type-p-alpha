/* SPDX-License-Identifier: GPL-3.0-only */
/* Tempo sync: every LFO and phase clock can follow the global tempo. The test
 * drives an amplitude LFO from the tempo and measures the produced modulation
 * rate, so the division table, the Q16 tempo conversion and the engine rate
 * path are checked together. */
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "Engine.hpp"
#include "Params.h"

namespace {

constexpr int kSamples = 144000;  /* three seconds at the core rate */
constexpr int kWindow = 512;

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("tempo: %-70s %s\n", what, ok ? "ok" : "FAIL");
    if (!ok)
        ++failures;
}

uint32_t param_id(const char* name)
{
    for (const auto& spec : kP1ParamSpecs) {
        if (std::strcmp(spec.id, name) == 0)
            return static_cast<uint32_t>(spec.engineId);
    }
    return ~0u;
}

bool set_param(p1::Engine& engine, const char* name, int32_t value)
{
    const uint32_t id = param_id(name);
    if (id == ~0u) {
        std::printf("tempo: missing parameter %s\n", name);
        return false;
    }
    engine.setParam(id, value);
    return true;
}

bool base(p1::Engine& engine)
{
    bool ok = true;
    ok &= set_param(engine, "algorithm.p0", 14);
    ok &= set_param(engine, "op1_waveform.p0", 0);
    ok &= set_param(engine, "op1_ratio.p0", 65536);
    ok &= set_param(engine, "op1_detune.p0", 0);
    ok &= set_param(engine, "op1_level.p0", 50);
    ok &= set_param(engine, "op1_feedback.p0", 0);
    ok &= set_param(engine, "op1_mute.p0", 0);
    ok &= set_param(engine, "op2_level.p0", 0);
    ok &= set_param(engine, "op3_level.p0", 0);
    ok &= set_param(engine, "op4_level.p0", 0);
    ok &= set_param(engine, "op2_mute.p0", 1);
    ok &= set_param(engine, "op3_mute.p0", 1);
    ok &= set_param(engine, "op4_mute.p0", 1);
    ok &= set_param(engine, "op1.eg.warm.p0", 99);
    ok &= set_param(engine, "attack.p0", 99);
    ok &= set_param(engine, "op1.eg.d1r.p0", 99);
    ok &= set_param(engine, "op1.eg.d2r.p0", 99);
    ok &= set_param(engine, "op1.eg.d1l.p0", 99);
    ok &= set_param(engine, "op1.eg.d2l.p0", 99);
    ok &= set_param(engine, "release.p0", 99);
    ok &= set_param(engine, "op1.eg.mode.p0", 1);
    ok &= set_param(engine, "pitch_depth.p0", 0);
    ok &= set_param(engine, "key_sens_on.p0", 0);
    ok &= set_param(engine, "vel_sens_on.p0", 0);
    ok &= set_param(engine, "level.p1", 0);
    ok &= set_param(engine, "filter_on.p0", 0);
    ok &= set_param(engine, "op1_trem_wave.p0", 0);
    ok &= set_param(engine, "op1_trem_mode.p0", 0);
    ok &= set_param(engine, "op1_trem_depth.p0", -5000);
    return ok;
}

std::vector<int32_t> render(p1::Engine& engine, double bpm, int division)
{
    std::vector<int32_t> out(static_cast<std::size_t>(kSamples) * 2u, 0);
    engine.setTempo(bpm);
    if (!set_param(engine, "op1_trem_sync.p0", 1) ||
        !set_param(engine, "op1_trem_division.p0", division))
        return {};
    engine.noteOn(60, 100);
    for (int pos = 0; pos < kSamples; pos += 32)
        engine.render(out.data() + static_cast<std::size_t>(pos) * 2u, 32);
    return out;
}

/* The amplitude envelope of a unipolar tremolo is a raised sine. Count its
 * upward midpoint crossings over the settled part of the render. */
double envelope_rate(const std::vector<int32_t>& stereo)
{
    std::vector<double> env;
    for (int pos = 0; pos + kWindow <= kSamples; pos += kWindow) {
        double energy = 0.0;
        for (int i = 0; i < kWindow; ++i) {
            const double v =
                stereo[static_cast<std::size_t>(pos + i) * 2u];
            energy += v * v;
        }
        env.push_back(std::sqrt(energy / kWindow));
    }

    const std::size_t from = env.size() / 3;
    const auto range = std::minmax_element(
        env.begin() + static_cast<std::ptrdiff_t>(from), env.end());
    const double low = *range.first;
    const double high = *range.second;
    if (high - low < 1.0)
        return 0.0;
    const double middle = (low + high) * 0.5;
    int crossings = 0;
    for (std::size_t i = from + 1; i < env.size(); ++i) {
        if (env[i - 1] <= middle && env[i] > middle)
            ++crossings;
    }
    const double seconds =
        static_cast<double>(kSamples - static_cast<int>(from) * kWindow) /
        48000.0;
    return static_cast<double>(crossings) / seconds;
}

} // namespace

int main()
{
    std::setvbuf(stdout, nullptr, _IONBF, 0);

    {
        p1::Engine engine;
        check(base(engine), "set up the tremolo carrier");
        const auto audio = render(engine, 120.0, 9);
        const double rate = envelope_rate(audio);
        check(std::abs(rate - 2.0) < 0.2,
              "a 1/4 division at 120 BPM runs at 2 Hz");
    }

    {
        p1::Engine engine;
        check(base(engine), "set up the division comparison");
        const auto audio = render(engine, 120.0, 12);
        const double rate = envelope_rate(audio);
        check(std::abs(rate - 4.0) < 0.3,
              "a 1/8 division at 120 BPM runs at 4 Hz");
    }

    {
        p1::Engine engine;
        check(base(engine), "set up the tempo comparison");
        const auto audio = render(engine, 60.0, 9);
        const double rate = envelope_rate(audio);
        check(std::abs(rate - 1.0) < 0.15,
              "the same division at 60 BPM runs at 1 Hz");
    }

    {
        int syncs[2] = {0, 0};
        int divisions[2] = {0, 0};
        for (const auto& spec : kP1ParamSpecs) {
            const char* id = spec.id;
            const std::size_t length = std::strlen(id);
            const int part = length >= 3 && std::strcmp(id + length - 3, ".p0") == 0
                                 ? 0
                                 : length >= 3 &&
                                           std::strcmp(id + length - 3, ".p1") == 0
                                       ? 1
                                       : -1;
            if (part < 0)
                continue;
            if (std::strstr(id, "_sync.") != nullptr)
                ++syncs[part];
            if (std::strcmp(spec.display, "division") == 0)
                ++divisions[part];
        }
        check(syncs[0] == 33 && syncs[1] == 33,
              "every part has 33 sync switches");
        check(divisions[0] == 33 && divisions[1] == 33,
              "every part has 33 division selectors");
    }

    std::printf("tempo: %s\n", failures ? "FAILED" : "passed");
    return failures == 0 ? 0 : 1;
}
