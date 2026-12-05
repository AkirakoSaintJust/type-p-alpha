/* SPDX-License-Identifier: GPL-3.0-only */
/* Beta 4 engine checks: per-operator CSM sync, the frequency envelope, and the
 * loop3/through-release envelope modes. */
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

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("beta4: %-68s %s\n", what, ok ? "ok" : "FAIL");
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
        std::printf("beta4: missing parameter %s\n", name);
        return false;
    }
    engine.setParam(id, value);
    return true;
}

bool base_setup(p1::Engine& engine)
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
    ok &= set_param(engine, "attack.p0", 99);
    ok &= set_param(engine, "release.p0", 99);
    ok &= set_param(engine, "op1.eg.d1r.p0", 99);
    ok &= set_param(engine, "op1.eg.d2r.p0", 99);
    ok &= set_param(engine, "op1.eg.d1l.p0", 99);
    ok &= set_param(engine, "op1.eg.d2l.p0", 99);
    ok &= set_param(engine, "op1_trem_depth.p0", 0);
    ok &= set_param(engine, "op1_dlfo_depth.p0", 0);
    ok &= set_param(engine, "filter_on.p0", 0);
    ok &= set_param(engine, "op1_phase_on.p0", 0);
    ok &= set_param(engine, "op1_freq_env_on.p0", 0);
    ok &= set_param(engine, "op1_sync_on.p0", 0);
    return ok;
}

void render(p1::Engine& engine, int blocks, std::vector<int32_t>* out = nullptr)
{
    std::vector<int32_t> scratch(2u * CONTROL_BLOCK, 0);
    for (int i = 0; i < blocks; ++i) {
        std::fill(scratch.begin(), scratch.end(), 0);
        engine.render(scratch.data(), CONTROL_BLOCK);
        if (out != nullptr)
            out->insert(out->end(), scratch.begin(), scratch.end());
    }
}

bool same(const std::vector<int32_t>& a, const std::vector<int32_t>& b)
{
    return a.size() == b.size() &&
           std::memcmp(a.data(), b.data(), a.size() * sizeof(int32_t)) == 0;
}

} // namespace

int main()
{
    /* Sync ratio 0 keeps the timer still, so the output is the normal phasor. */
    {
        p1::Engine a;
        a.reset();
        if (!base_setup(a)) {
            std::printf("beta4: setup failed\n");
            return 1;
        }
        a.noteOn(60, 100, 0);
        std::vector<int32_t> plain;
        render(a, 64, &plain);

        p1::Engine b;
        b.reset();
        base_setup(b);
        set_param(b, "op1_sync_on.p0", 1);
        set_param(b, "op1_sync_ratio.p0", 0);
        set_param(b, "op1_sync_width.p0", 0);
        b.noteOn(60, 100, 0);
        std::vector<int32_t> silent;
        render(b, 64, &silent);
        check(same(plain, silent), "sync ratio 0 does not reset the phasor");
    }

    /* Sync at 2x the note resets the carrier every half cycle. */
    {
        p1::Engine a;
        a.reset();
        if (!base_setup(a)) {
            std::printf("beta4: setup failed\n");
            return 1;
        }
        a.noteOn(60, 100, 0);
        std::vector<int32_t> plain;
        render(a, 64, &plain);

        p1::Engine b;
        b.reset();
        base_setup(b);
        set_param(b, "op1_sync_on.p0", 1);
        set_param(b, "op1_sync_ratio.p0", 131072);
        set_param(b, "op1_sync_width.p0", 0);
        b.noteOn(60, 100, 0);
        std::vector<int32_t> synced;
        render(b, 64, &synced);
        check(!same(plain, synced), "sync at 2x changes the carrier");
        check(b.state()->op1_sync_phase[0] < 0x80000000u,
              "the sync timer is running");
    }

    /* The formant width decays the gain inside each timer period. */
    {
        p1::Engine engine;
        engine.reset();
        base_setup(engine);
        set_param(engine, "op1_sync_on.p0", 1);
        set_param(engine, "op1_sync_ratio.p0", 131072);
        set_param(engine, "op1_sync_width.p0", 80);
        engine.noteOn(60, 100, 0);
        render(engine, 64);
        const int32_t gain = engine.state()->op1_sync_gain[0];
        check(gain >= 0 && gain < 32768,
              "formant width decays the sync gain");
    }

    /* The frequency envelope is bit-exact off, and absolute when on. */
    {
        p1::Engine a;
        a.reset();
        if (!base_setup(a)) {
            std::printf("beta4: setup failed\n");
            return 1;
        }
        set_param(a, "op1_freq_env_l1.p0", 65535);
        set_param(a, "op1_freq_env_r1.p0", 99);
        set_param(a, "op1_freq_env_mode.p0", 1);
        a.noteOn(60, 100, 0);
        std::vector<int32_t> plain;
        render(a, 64, &plain);
        const uint32_t plainStep = a.state()->op1_ph_step[0];

        p1::Engine b;
        b.reset();
        base_setup(b);
        set_param(b, "op1_freq_env_l1.p0", 65535);
        set_param(b, "op1_freq_env_r1.p0", 99);
        set_param(b, "op1_freq_env_mode.p0", 1);
        b.noteOn(60, 100, 0);
        std::vector<int32_t> off;
        render(b, 64, &off);
        check(same(plain, off), "freq env off is bit-exact");

        p1::Engine c;
        c.reset();
        base_setup(c);
        set_param(c, "op1_freq_env_on.p0", 1);
        set_param(c, "op1_freq_env_l1.p0", 8192);
        set_param(c, "op1_freq_env_l2.p0", 8192);
        set_param(c, "op1_freq_env_l3.p0", 8192);
        set_param(c, "op1_freq_env_rell.p0", 8192);
        set_param(c, "op1_freq_env_r1.p0", 99);
        set_param(c, "op1_freq_env_r2.p0", 99);
        set_param(c, "op1_freq_env_r3.p0", 99);
        set_param(c, "op1_freq_env_mode.p0", 1);
        c.noteOn(60, 100, 0);
        render(c, 40);
        const uint32_t envStep = c.state()->op1_ph_step[0];
        const double ratio = static_cast<double>(envStep) /
                             static_cast<double>(plainStep);
        check(std::abs(ratio - 2.0) < 0.03,
              "freq env ratio 2.0 is the absolute operator ratio");
    }

    /* In fixed mode the envelope level is an absolute frequency. */
    {
        p1::Engine engine;
        engine.reset();
        base_setup(engine);
        set_param(engine, "op1_fixed.p0", 1);
        set_param(engine, "op1_fixed_hz.p0", 440);
        set_param(engine, "op1_freq_env_on.p0", 1);
        set_param(engine, "op1_freq_env_l1.p0", 65535);
        set_param(engine, "op1_freq_env_l2.p0", 65535);
        set_param(engine, "op1_freq_env_l3.p0", 65535);
        set_param(engine, "op1_freq_env_rell.p0", 65535);
        set_param(engine, "op1_freq_env_r1.p0", 99);
        set_param(engine, "op1_freq_env_r2.p0", 99);
        set_param(engine, "op1_freq_env_r3.p0", 99);
        set_param(engine, "op1_freq_env_mode.p0", 1);
        engine.noteOn(60, 100, 0);
        render(engine, 40);
        const uint32_t expected =
            static_cast<uint32_t>((static_cast<uint64_t>(20000u) << 32) /
                                  P1_SAMPLE_RATE);
        const uint32_t step = engine.state()->op1_ph_step[0];
        const double ratio = static_cast<double>(step) /
                             static_cast<double>(expected);
        check(std::abs(ratio - 1.0) < 0.02,
              "freq env fixed level is an absolute frequency");
    }

    /* Loop3 runs through the max level, and through-rel keeps looping while
     * the fade takes the output to the release level. */
    {
        p1::Engine engine;
        engine.reset();
        base_setup(engine);
        set_param(engine, "op1_fbenv_on.p0", 1);
        set_param(engine, "op1_fbenv_r1.p0", 99);
        set_param(engine, "op1_fbenv_r2.p0", 99);
        set_param(engine, "op1_fbenv_r3.p0", 99);
        set_param(engine, "op1_fbenv_relr.p0", 99);
        set_param(engine, "op1_fbenv_l1.p0", 0);
        set_param(engine, "op1_fbenv_l2.p0", 50);
        set_param(engine, "op1_fbenv_l3.p0", 20);
        set_param(engine, "op1_fbenv_rell.p0", 0);
        set_param(engine, "op1_fbenv_mode.p0", 4);
        engine.noteOn(60, 100, 0);
        render(engine, 80);
        const uint32_t stage = engine.state()->op1_fbenv_stage[0];
        check(stage >= 9u && stage <= 12u,
              "loop3 cycles through the low and max levels");

        set_param(engine, "op1_fbenv_mode.p0", 7);
        render(engine, 20);
        engine.noteOff(60, 0);
        render(engine, 20);
        const uint32_t throughStage = engine.state()->op1_fbenv_stage[0];
        check(throughStage >= 9u && throughStage <= 12u,
              "loop3 through rel keeps the loop running");
        check(std::abs(engine.state()->op1_fbenv_cv_x[0]) <= 8,
              "loop3 through rel fades to the release level");
    }

    /* The amplitude and phase envelopes use the same through-release contract. */
    {
        p1::Engine engine;
        engine.reset();
        base_setup(engine);
        set_param(engine, "op1.eg.mode.p0", 7);
        set_param(engine, "op1.eg.d1r.p0", 99);
        set_param(engine, "op1.eg.d2r.p0", 99);
        set_param(engine, "op1.eg.d1l.p0", 50);
        set_param(engine, "op1.eg.d2l.p0", 20);
        set_param(engine, "release.p0", 99);
        engine.noteOn(60, 100, 0);
        render(engine, 80);
        check(engine.state()->op1_eg_stage[0] >= 6u &&
                  engine.state()->op1_eg_stage[0] <= 11u,
              "the amplitude envelope reaches a loop stage");
        engine.noteOff(60, 0);
        render(engine, 20);
        check(engine.state()->op1_eg_stage[0] >= 6u &&
                  engine.state()->op1_eg_stage[0] <= 11u,
              "the amplitude envelope through-rel keeps the loop running");
        check(engine.state()->op1_eg_cv_x[0] <= 8,
              "the amplitude envelope through-rel fades to silence");
    }

    {
        p1::Engine engine;
        engine.reset();
        base_setup(engine);
        set_param(engine, "op1_phase_env_on.p0", 1);
        set_param(engine, "op1_phase_env_mode.p0", 7);
        set_param(engine, "op1_phase_env_r1.p0", 99);
        set_param(engine, "op1_phase_env_r2.p0", 99);
        set_param(engine, "op1_phase_env_r3.p0", 99);
        set_param(engine, "op1_phase_env_relr.p0", 99);
        set_param(engine, "op1_phase_env_l1.p0", 20);
        set_param(engine, "op1_phase_env_l2.p0", 60);
        set_param(engine, "op1_phase_env_l3.p0", 30);
        set_param(engine, "op1_phase_env_rell.p0", 0);
        engine.noteOn(60, 100, 0);
        render(engine, 40);
        auto* pool = reinterpret_cast<uint32_t*>(
            engine.state()->op1_phase_env_pool);
        check(pool[0] >= 5u && pool[0] <= 12u,
              "the phase envelope reaches a loop stage");
        engine.noteOff(60, 0);
        render(engine, 20);
        check(pool[0] >= 5u && pool[0] <= 12u,
              "the phase envelope through-rel keeps the loop running");
        check(std::abs(static_cast<int32_t>(pool[10])) <= 8,
              "the phase envelope through-rel fades to the release level");
    }

    /* Frequency envelope through-release: keep the loop running and scale it
     * to the stored release level. */
    {
        p1::Engine plain;
        plain.reset();
        if (!base_setup(plain)) {
            std::printf("beta4: setup failed\n");
            return 1;
        }
        plain.noteOn(60, 100, 0);
        render(plain, 1);
        const uint32_t plainStep = plain.state()->op1_ph_step[0];

        for (int mode = 5; mode <= 7; ++mode) {
            p1::Engine engine;
            engine.reset();
            base_setup(engine);
            set_param(engine, "op1_freq_env_on.p0", 1);
            set_param(engine, "op1_freq_env_mode.p0", mode);
            set_param(engine, "op1_freq_env_r1.p0", 99);
            set_param(engine, "op1_freq_env_r2.p0", 99);
            set_param(engine, "op1_freq_env_r3.p0", 99);
            set_param(engine, "op1_freq_env_relr.p0", 99);
            set_param(engine, "op1_freq_env_l1.p0", 8192);
            set_param(engine, "op1_freq_env_l2.p0", 4096);
            set_param(engine, "op1_freq_env_l3.p0", 8192);
            set_param(engine, "op1_freq_env_rell.p0", 4096);
            engine.noteOn(60, 100, 0);
            render(engine, 40);
            const uint32_t stage = engine.state()->op1_freqenv_stage[0];
            check(stage >= 5u && stage <= 12u,
                  "the frequency envelope reaches a loop stage");
            engine.noteOff(60, 0);
            render(engine, 10);
            const uint32_t throughStage = engine.state()->op1_freqenv_stage[0];
            const double ratio = static_cast<double>(engine.state()->op1_ph_step[0]) /
                                 static_cast<double>(plainStep);
            check(throughStage >= 5u && throughStage <= 12u,
                  "the frequency envelope through-rel keeps the loop running");
            check(std::abs(ratio - 1.0) < 0.03,
                  "the frequency envelope through-rel scales to the ratio");
        }
    }

    std::printf("beta4: %s\n", failures == 0 ? "passed" : "failed");
    return failures == 0 ? 0 : 1;
}
