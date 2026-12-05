/* SPDX-License-Identifier: GPL-3.0-only */
/* Fixed-frequency operators: the Hz knob replaces the ratio, key and pitch
 * modulation do not move the operator, the per-operator freq LFO still does,
 * and a 0 Hz operator emits its envelope as a DC phase signal, with feedback as
 * a self-bias. */
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "Engine.hpp"
#include "Params.h"
#include "p1_math.h"

namespace {

constexpr int kFrames = 48000;

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("fixed: %-70s %s\n", what, ok ? "ok" : "FAIL");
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
        std::printf("fixed: missing parameter %s\n", name);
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
    ok &= set_param(engine, "op1_level.p0", 99);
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
    ok &= set_param(engine, "op1_trem_depth.p0", 0);
    ok &= set_param(engine, "pitch_depth.p0", 0);
    ok &= set_param(engine, "key_sens_on.p0", 0);
    ok &= set_param(engine, "vel_sens_on.p0", 0);
    ok &= set_param(engine, "level.p1", 0);
    ok &= set_param(engine, "filter_on.p0", 0);
    return ok;
}

bool fixed_op(p1::Engine& engine, int32_t hz)
{
    bool ok = true;
    ok &= set_param(engine, "op1_fixed.p0", 1);
    ok &= set_param(engine, "op1_fixed_hz.p0", hz);
    return ok;
}

std::vector<int32_t> render(p1::Engine& engine, uint32_t note)
{
    std::vector<int32_t> out(static_cast<std::size_t>(kFrames) * 2u, 0);
    engine.noteOn(note, 100);
    for (int pos = 0; pos < kFrames; pos += CONTROL_BLOCK)
        engine.render(out.data() + static_cast<std::size_t>(pos) * 2u,
                      CONTROL_BLOCK);
    return out;
}

double positive_crossings(const std::vector<int32_t>& stereo, int from, int to)
{
    int count = 0;
    for (int i = from + 1; i < to; ++i) {
        const int32_t a = stereo[static_cast<std::size_t>(i - 1) * 2u];
        const int32_t b = stereo[static_cast<std::size_t>(i) * 2u];
        if (a <= 0 && b > 0)
            ++count;
    }
    return count * static_cast<double>(P1_SAMPLE_RATE) / (to - from);
}

double rms(const std::vector<int32_t>& stereo, int from, int to)
{
    double energy = 0.0;
    for (int i = from; i < to; ++i) {
        const double v = stereo[static_cast<std::size_t>(i) * 2u];
        energy += v * v;
    }
    return std::sqrt(energy / (to - from));
}

double peak_to_peak(const std::vector<int32_t>& stereo, int from, int to)
{
    int32_t low = stereo[static_cast<std::size_t>(from) * 2u];
    int32_t high = low;
    for (int i = from + 1; i < to; ++i) {
        const int32_t v = stereo[static_cast<std::size_t>(i) * 2u];
        low = std::min(low, v);
        high = std::max(high, v);
    }
    return static_cast<double>(high - low);
}

double tap_mean(p1::Engine& engine, uint32_t channel)
{
    const int32_t* tap = engine.tap(channel);
    if (tap == nullptr)
        return 0.0;
    double sum = 0.0;
    for (uint32_t i = 0; i < DSP_TAP_FRAMES; ++i)
        sum += tap[i];
    return sum / DSP_TAP_FRAMES;
}

double difference(const std::vector<int32_t>& a, const std::vector<int32_t>& b)
{
    double energy = 0.0;
    for (std::size_t i = 0; i < a.size(); ++i) {
        const double d = static_cast<double>(a[i]) - b[i];
        energy += d * d;
    }
    return std::sqrt(energy / std::max<std::size_t>(1u, a.size()));
}

} // namespace

int main()
{
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    {
        p1::Engine hz1000;
        p1::Engine hz1000b;
        p1::Engine hz500;
        check(base(hz1000) && fixed_op(hz1000, 1000), "set up a 1000 Hz fixed operator");
        check(base(hz1000b) && fixed_op(hz1000b, 1000), "set up the note comparison");
        check(base(hz500) && fixed_op(hz500, 500), "set up a 500 Hz fixed operator");

        const auto at60 = render(hz1000, 60);
        const auto at72 = render(hz1000b, 72);
        const auto at500 = render(hz500, 60);

        const double f1000 = positive_crossings(at60, 8000, 24000);
        const double f500 = positive_crossings(at500, 8000, 24000);
        check(std::abs(f1000 - 1000.0) < 20.0,
              "the 1000 Hz setting runs at 1000 Hz");
        check(std::abs(f500 - 500.0) < 20.0,
              "the 500 Hz setting runs at 500 Hz");
        check(at60 == at72,
              "the note does not move a fixed operator");
    }

    {
        p1::Engine a;
        p1::Engine b;
        check(base(a) && fixed_op(a, 1000), "set up the detune comparison");
        check(base(b) && fixed_op(b, 1000), "set up the detune reference");
        check(set_param(a, "op1_detune.p0", 50) &&
                  set_param(a, "pitch_rate.p0", 4000000) &&
                  set_param(a, "pitch_depth.p0", 32768) &&
                  set_param(a, "pitch_mode.p0", 1),
              "set detune and the part pitch LFO");
        check(render(a, 60) == render(b, 60),
              "detune and the part pitch LFO do not move a fixed operator");
    }

    {
        p1::Engine a;
        p1::Engine b;
        check(base(a) && fixed_op(a, 1000), "set up the freq LFO comparison");
        check(base(b) && fixed_op(b, 1000), "set up the freq LFO reference");
        check(set_param(a, "op1_dlfo_rate.p0", 2000000) &&
                  set_param(a, "op1_dlfo_depth.p0", 16384) &&
                  set_param(a, "op1_dlfo_mode.p0", 1),
              "set the per-operator freq LFO");
        check(difference(render(a, 60), render(b, 60)) > 100.0,
              "the per-operator freq LFO still moves a fixed operator");
    }

    {
        p1::Engine strong;
        p1::Engine weak;
        check(base(strong) && fixed_op(strong, 0), "set up a 0 Hz operator");
        check(base(weak) && fixed_op(weak, 0), "set up the 0 Hz reference");
        check(set_param(strong, "op1_level.p0", 75) &&
                  set_param(weak, "op1_level.p0", 0),
              "set the two envelope levels");
        const auto audio = render(strong, 60);
        check(tap_mean(strong, 0) > tap_mean(weak, 0) + 100.0,
              "the envelope becomes a DC phase signal at 0 Hz");
        check(peak_to_peak(audio, 20000, 24000) <= 2.0,
              "a 0 Hz carrier is a steady DC, not a tone");
    }

    {
        p1::Engine clean;
        p1::Engine bias;
        check(base(clean) && fixed_op(clean, 0), "set up the feedback bias");
        check(base(bias) && fixed_op(bias, 0), "set up the feedback reference");
        check(set_param(clean, "op1_level.p0", 75) &&
                  set_param(bias, "op1_level.p0", 75) &&
                  set_param(bias, "op1_feedback.p0", 16384),
              "set the feedback level");
        render(clean, 60);
        render(bias, 60);
        check(std::abs(tap_mean(clean, 0) - tap_mean(bias, 0)) > 5.0,
              "feedback biases the 0 Hz emitted phase");
    }

    {
        p1::Engine offset;
        p1::Engine plain;
        check(base(offset) && fixed_op(offset, 0), "set up the 0 Hz modulator");
        check(base(plain) && fixed_op(plain, 0), "set up the modulator reference");
        check(set_param(offset, "algorithm.p0", 12) &&
                  set_param(plain, "algorithm.p0", 12) &&
                  set_param(offset, "op2_waveform.p0", 0) &&
                  set_param(plain, "op2_waveform.p0", 0) &&
                  set_param(offset, "op2_level.p0", 99) &&
                  set_param(plain, "op2_level.p0", 99) &&
                  set_param(offset, "op2_mute.p0", 0) &&
                  set_param(plain, "op2_mute.p0", 0) &&
                  set_param(offset, "op1_level.p0", 75) &&
                  set_param(plain, "op1_level.p0", 0),
              "set a 0 Hz operator into op2");
        check(difference(render(offset, 60), render(plain, 60)) > 100.0,
              "a 0 Hz operator shapes the target phase");
    }

    std::printf("fixed: %s\n", failures ? "FAILED" : "passed");
    return failures ? 1 : 0;
}
