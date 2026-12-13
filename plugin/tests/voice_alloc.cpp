/* SPDX-License-Identifier: GPL-3.0-only */
/* Voice allocation: a held chord or scale takes one voice per note, a release
 * takes only its own voice, and the same sequence repeats after the voices have
 * been recycled. */
#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

#include "Engine.hpp"
#include "Params.h"

namespace {

constexpr int kVoices = 24;

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("voices: %-58s %s\n", what, ok ? "ok" : "FAIL");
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
        std::printf("voices: missing parameter %s\n", name);
        return false;
    }
    engine.setParam(id, value);
    return true;
}

bool chord(p1::Engine& engine, uint32_t channel, int& gated, bool* notes)
{
    engine.noteOn(60, 100, channel);
    engine.noteOn(64, 100, channel);
    engine.noteOn(67, 100, channel);
    /* A stolen voice fades for two control blocks (128 samples at the 96 kHz
     * core) before its new note takes over, so let the allocation settle. */
    std::vector<int32_t> out(2u * 256u, 0);
    engine.render(out.data(), 256);
    gated = 0;
    for (int i = 0; i < 3; ++i)
        notes[i] = false;
    for (int v = 0; v < kVoices; ++v) {
        const auto* state = engine.state();
        if (!state->voice_gate[v])
            continue;
        ++gated;
        if (state->voice_note[v] == 60)
            notes[0] = true;
        else if (state->voice_note[v] == 64)
            notes[1] = true;
        else if (state->voice_note[v] == 67)
            notes[2] = true;
    }
    return gated == 3 && notes[0] && notes[1] && notes[2];
}

} // namespace

int main()
{
    p1::Engine engine;
    int gated = 0;
    bool notes[3] = {};

    /* The factory patch puts both parts on channel 1 and part 2's level at 0.
     * The allocation checks count each part, so separate the channels and
     * give part 2 a level. */
    if (!set_param(engine, "channel.p1", 1) ||
        !set_param(engine, "level.p1", 99))
        return 1;

    engine.reset();
    const bool first = chord(engine, 0, gated, notes);
    check(first, "a three-note chord takes three voices on part one");

    engine.noteOff(64);
    int remaining = 0;
    bool kept60 = false;
    bool kept67 = false;
    bool released64 = true;
    for (int v = 0; v < kVoices; ++v) {
        const auto* state = engine.state();
        if (state->voice_gate[v]) {
            ++remaining;
            kept60 = kept60 || state->voice_note[v] == 60;
            kept67 = kept67 || state->voice_note[v] == 67;
        }
        if (state->voice_note[v] == 64 && state->voice_gate[v])
            released64 = false;
    }
    check(remaining == 2 && kept60 && kept67 && released64,
          "a release keeps the other two chord notes");

    {
        engine.reset();
        const int scaleNotes[7] = {60, 62, 64, 65, 67, 69, 71};
        for (int note : scaleNotes)
            engine.noteOn(static_cast<uint32_t>(note), 100, 0);
        int scaleGated = 0;
        bool seen[7] = {};
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            if (!state->voice_gate[v])
                continue;
            ++scaleGated;
            for (int i = 0; i < 7; ++i)
                if (state->voice_note[v] == scaleNotes[i])
                    seen[i] = true;
        }
        bool allSeen = true;
        for (bool value : seen)
            allSeen = allSeen && value;
        check(scaleGated == 7 && allSeen,
              "a held seven-note scale takes seven voices");
    }

    {
        engine.reset();
        const int notes12[12] = {48, 50, 52, 53, 55, 57,
                                 59, 60, 62, 64, 65, 67};
        for (int note : notes12)
            engine.noteOn(static_cast<uint32_t>(note), 100, 0);
        int part0 = 0;
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            if (state->voice_gate[v] && state->voice_part[v] == 0)
                ++part0;
        }
        check(part0 == 12, "twelve notes fill twelve voices on part one");

        for (int note : notes12)
            engine.noteOn(static_cast<uint32_t>(note), 100, 1);
        int part1 = 0;
        part0 = 0;
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            if (!state->voice_gate[v])
                continue;
            if (state->voice_part[v] == 0)
                ++part0;
            else
                ++part1;
        }
        check(part0 == 12 && part1 == 12,
              "two twelve-note chords fill all 24 voices");
    }

    engine.reset();
    const bool second = chord(engine, 1, gated, notes);
    check(second, "the same chord takes three voices on part two");

    bool wrongChannel = false;
    engine.reset();
    engine.noteOn(60, 100, 5);
    for (int v = 0; v < kVoices; ++v)
        wrongChannel = wrongChannel || engine.state()->voice_gate[v];
    check(!wrongChannel, "a note on an unused channel takes no voice");

    bool recycled = true;
    engine.reset();
    for (int round = 0; round < 8; ++round) {
        recycled = chord(engine, 0, gated, notes) && recycled;
        engine.noteOff(60);
        engine.noteOff(64);
        engine.noteOff(67);
        std::vector<int32_t> out(2u * 256u, 0);
        engine.render(out.data(), 256);
    }
    check(recycled, "chords still allocate three voices after recycling");

    /* A retrigger keeps the amplitude envelope level. The mono voice and a
     * stolen poly voice both restart the attack from where they are, so the
     * output does not collapse to silence between notes. */
    {
        engine.reset();
        check(set_param(engine, "mode.p0", 1), "mono mode sets");
        engine.noteOn(60, 100, 0);
        std::vector<int32_t> out(2u * 4096u, 0);
        engine.render(out.data(), 4096);
        const auto* state = engine.state();
        int slot = -1;
        for (int v = 0; v < kVoices; ++v) {
            if (state->voice_gate[v]) {
                slot = v;
                break;
            }
        }
        const int32_t before = slot >= 0 ? state->op1_eg_level[slot] : 0;
        engine.noteOn(67, 100, 0);
        engine.render(out.data(), 32);
        const int32_t after = slot >= 0 ? state->op1_eg_level[slot] : 0;
        check(slot >= 0 && before > 4000 && after > before / 2,
              "a mono retrigger attacks from the current level");
    }
    {
        /* A stolen poly voice fades out first and its new note then attacks
         * from zero, instead of starting at the old voice's level. */
        engine.reset();
        check(set_param(engine, "mode.p0", 0), "poly mode sets");
        set_param(engine, "attack.p0", 20);
        set_param(engine, "op1.eg.warm.p0", 0);
        set_param(engine, "op1.eg.d1l.p0", 99);
        set_param(engine, "op1.eg.d2l.p0", 99);
        std::vector<int32_t> out(2u * 4096u, 0);
        for (int i = 0; i < kVoices; ++i)
            engine.noteOn(static_cast<uint32_t>(40 + i), 100, 0);
        engine.render(out.data(), 4096);
        engine.noteOn(70, 100, 0);
        engine.render(out.data(), 32);
        int pending = -1;
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            if (state->voice_pending[v]) {
                pending = v;
                break;
            }
        }
        check(pending >= 0 && engine.state()->voice_fade[pending] > 0,
              "a stolen poly voice fades the old note first");
        engine.render(out.data(), 256);
        int stolen = -1;
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            if (state->voice_note[v] == 70 && state->voice_gate[v]) {
                stolen = v;
                break;
            }
        }
        check(stolen >= 0 && engine.state()->op1_eg_level[stolen] < 5000,
              "the stolen poly voice then attacks from zero");
    }
    {
        /* A note released inside its steal fade never applies. */
        engine.reset();
        set_param(engine, "mode.p0", 0);
        std::vector<int32_t> out(2u * 4096u, 0);
        for (int i = 0; i < kVoices; ++i)
            engine.noteOn(static_cast<uint32_t>(40 + i), 100, 0);
        engine.render(out.data(), 4096);
        engine.noteOn(70, 100, 0);
        engine.noteOff(70);
        engine.render(out.data(), 128);
        bool sounds = false;
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            sounds = sounds ||
                     (state->voice_note[v] == 70 && state->voice_gate[v]);
        }
        check(!sounds, "a note released inside its steal fade does not sound");
    }

    {
        /* A silent part on the same channel does not take a voice from the
         * audible part. */
        engine.reset();
        set_param(engine, "channel.p0", 0);
        set_param(engine, "channel.p1", 0);
        set_param(engine, "level.p1", 0);
        for (int i = 0; i < 12; ++i)
            engine.noteOn(static_cast<uint32_t>(48 + i), 100, 0);
        int part0 = 0;
        int part1 = 0;
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            if (!state->voice_gate[v])
                continue;
            if (state->voice_part[v] == 0)
                ++part0;
            else
                ++part1;
        }
        check(part0 == 12 && part1 == 0,
              "a silent part does not allocate a voice");
    }

    {
        /* Exact silence after the release and after a reset. The post DC
         * blocker is outside the voices, so it must decay all the way to zero
         * rather than hold the last offset, and a reset must clear it. */
        std::vector<int32_t> out(2u * 256u, 0);
        engine.reset();
        engine.noteOn(60, 100);
        engine.render(out.data(), 256);
        engine.noteOff(60);
        const int blocks = 96000 / 256; /* one second */
        int32_t tailPeak = 0;
        for (int b = 0; b < blocks; ++b) {
            engine.render(out.data(), 256);
            if (b >= blocks / 2) {
                for (int32_t value : out)
                    tailPeak = std::max(tailPeak, std::abs(value));
            }
        }
        check(tailPeak == 0, "a released voice leaves exact silence");

        /* Reset while a voice is still sounding, so the post path holds a large
         * offset when the reset arrives. */
        engine.reset();
        engine.noteOn(60, 100);
        engine.render(out.data(), 256);
        engine.reset();
        int32_t resetPeak = 0;
        for (int b = 0; b < 512; ++b) {
            engine.render(out.data(), 256);
            for (int32_t value : out)
                resetPeak = std::max(resetPeak, std::abs(value));
        }
        check(resetPeak == 0, "a reset returns the output to exact silence");
    }

    {
        /* A slow release must play out instead of being cut off by the release
         * tail. Rate 0 is the slowest; the old fixed 5.9 s tail stopped it while
         * it was still at about half amplitude. */
        char name[64];
        set_param(engine, "release.p0", 0);
        for (int op = 2; op <= 4; ++op) {
            std::snprintf(name, sizeof name, "op%d.eg.rel.p0", op);
            set_param(engine, name, 0);
        }
        engine.reset();
        engine.noteOn(60, 100);
        std::vector<int32_t> out(2u * 256u, 0);
        for (int b = 0; b < 64; ++b)
            engine.render(out.data(), 256);
        engine.noteOff(60);
        const int blocks = (25 * 96000) / 256;
        const int oneSecond = 96000 / 256;
        int32_t latePeak = 0;
        int32_t finalPeak = 0;
        for (int b = 0; b < blocks; ++b) {
            engine.render(out.data(), 256);
            if (b >= 7 * oneSecond && b < 8 * oneSecond) {
                for (int32_t value : out)
                    latePeak = std::max(latePeak, std::abs(value));
            }
            if (b >= blocks - oneSecond) {
                for (int32_t value : out)
                    finalPeak = std::max(finalPeak, std::abs(value));
            }
        }
        int held = 0;
        for (int v = 0; v < kVoices; ++v) {
            const auto* state = engine.state();
            if (state->voice_gate[v] || state->voice_rel[v] != 0)
                ++held;
        }
        check(latePeak > 0 && finalPeak == 0 && held == 0,
              "a slow release plays out and is reaped when silent");
    }

    std::printf("voices: %s\n", failures ? "FAILED" : "passed");
    return failures ? 1 : 0;
}
