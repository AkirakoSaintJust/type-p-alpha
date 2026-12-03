/* SPDX-License-Identifier: GPL-3.0-only */
/* Envelope stage behaviour: a stage whose target equals its current level still
 * takes the rate's time, the rates move a 0..99 morph target at their real
 * speed, and the morph envelope releases on note-off. */
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "Engine.hpp"
#include "Params.h"

namespace {

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("env: %-62s %s\n", what, ok ? "ok" : "FAIL");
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
        std::printf("env: missing parameter %s\n", name);
        return false;
    }
    engine.setParam(id, value);
    return true;
}

void render(p1::Engine& engine, int blocks)
{
    std::vector<int32_t> out(2u * 32u, 0);
    for (int i = 0; i < blocks; ++i)
        engine.render(out.data(), 32);
}

} // namespace

int main()
{
    {
        /* A flat decay pair holds the decay1 stage for the decay1 rate's
         * time instead of advancing on the first control block. */
        p1::Engine engine;
        engine.reset();
        set_param(engine, "op1.eg.d1l.p0", 99);
        set_param(engine, "op1.eg.d2l.p0", 99);
        set_param(engine, "attack.p0", 99);
        set_param(engine, "op1.eg.d1r.p0", 20);
        set_param(engine, "op1.eg.d2r.p0", 20);
        set_param(engine, "op1.eg.mode.p0", 1);
        engine.noteOn(60, 100, 0);
        render(engine, 100);
        check(engine.state()->op1_eg_stage[0] == 2,
              "an equal decay pair holds the decay1 stage");
    }
    {
        /* The morph envelope has the same flat-stage rule. */
        p1::Engine engine;
        engine.reset();
        set_param(engine, "op1_waveform.p0", 14);
        set_param(engine, "op1_spec_env_on.p0", 1);
        set_param(engine, "op1_spec_morph.p0", 99);
        set_param(engine, "op1_spec_env_l1.p0", 99);
        set_param(engine, "op1_spec_env_l2.p0", 0);
        set_param(engine, "op1_spec_env_l3.p0", 0);
        set_param(engine, "op1_spec_env_r1.p0", 20);
        set_param(engine, "op1_spec_env_mode.p0", 1);
        engine.noteOn(60, 100, 0);
        render(engine, 100);
        check(engine.state()->op1_specenv_stage[0] == 0,
              "a flat morph attack holds its stage");
    }
    {
        /* The morph rates move the 0..99 level at their real speed. */
        auto level_after = [](int rate) {
            p1::Engine engine;
            engine.reset();
            set_param(engine, "op1_waveform.p0", 14);
            set_param(engine, "op1_spec_env_on.p0", 1);
            set_param(engine, "op1_spec_morph.p0", 0);
            set_param(engine, "op1_spec_env_l1.p0", 99);
            set_param(engine, "op1_spec_env_l2.p0", 99);
            set_param(engine, "op1_spec_env_l3.p0", 99);
            set_param(engine, "op1_spec_env_r1.p0", rate);
            set_param(engine, "op1_spec_env_mode.p0", 1);
            engine.noteOn(60, 100, 0);
            render(engine, 100);
            return engine.state()->op1_specenv_level[0];
        };
        const int slow = level_after(20);
        const int fast = level_after(80);
        check(slow < 20 && fast > 50 && fast > slow,
              "the morph attack rate changes the level");
    }
    {
        /* Note-off enters the release stage and moves toward the release
         * level, rather than holding the last stage as a one-shot. */
        p1::Engine engine;
        engine.reset();
        set_param(engine, "op1_waveform.p0", 14);
        set_param(engine, "op1_spec_env_on.p0", 1);
        set_param(engine, "op1_spec_morph.p0", 0);
        set_param(engine, "op1_spec_env_l1.p0", 99);
        set_param(engine, "op1_spec_env_l2.p0", 99);
        set_param(engine, "op1_spec_env_l3.p0", 99);
        set_param(engine, "op1_spec_env_r1.p0", 99);
        set_param(engine, "op1_spec_env_r2.p0", 99);
        set_param(engine, "op1_spec_env_r3.p0", 99);
        set_param(engine, "op1_spec_env_mode.p0", 1);
        set_param(engine, "op1_spec_env_rell.p0", 0);
        set_param(engine, "op1_spec_env_relr.p0", 80);
        engine.noteOn(60, 100, 0);
        render(engine, 240);
        const int held = engine.specMorph(0, 0);
        engine.noteOff(60, 0);
        render(engine, 240);
        const int released = engine.specMorph(0, 0);
        check(held >= 90 && released < 80,
              "the morph envelope releases on note-off");
    }
    {
        /* The release rate moves the morph level at its own speed. */
        auto released_after = [](int rate) {
            p1::Engine engine;
            engine.reset();
            set_param(engine, "op1_waveform.p0", 14);
            set_param(engine, "op1_spec_env_on.p0", 1);
            set_param(engine, "op1_spec_morph.p0", 0);
            set_param(engine, "op1_spec_env_l1.p0", 99);
            set_param(engine, "op1_spec_env_l2.p0", 99);
            set_param(engine, "op1_spec_env_l3.p0", 99);
            set_param(engine, "op1_spec_env_r1.p0", 99);
            set_param(engine, "op1_spec_env_r2.p0", 99);
            set_param(engine, "op1_spec_env_r3.p0", 99);
            set_param(engine, "op1_spec_env_mode.p0", 1);
            set_param(engine, "op1_spec_env_rell.p0", 0);
            set_param(engine, "op1_spec_env_relr.p0", rate);
            engine.noteOn(60, 100, 0);
            render(engine, 120);
            engine.noteOff(60, 0);
            render(engine, 240);
            return engine.state()->op1_specenv_level[0];
        };
        const int slow = released_after(20);
        const int fast = released_after(80);
        check(slow > 50 && fast < 20 && slow > fast,
              "the morph release rate changes the level");
    }

    std::printf("env: %s\n", failures ? "FAILED" : "passed");
    return failures ? 1 : 0;
}
