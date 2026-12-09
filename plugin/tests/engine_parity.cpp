/* SPDX-License-Identifier: GPL-3.0-only */
/* Milestone 1: the engine render reference and the state, filter and MIDI
 * isolation checks. The reference is a captured Type P.alpha render, not a
 * device render. */
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <string>

#include "Engine.hpp"
#include "MidiBridge.hpp"
#include "Params.h"
#include "dsp.h"
#include "engine_render_reference.h"
#include "macro_apply.h"
#include "p1_simd.h"

extern "C" int midi_get(uint8_t*, uint8_t*, uint8_t*)
{
    return 0; /* the test feeds the MIDI bridge directly */
}

namespace {

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("engine: %-64s %s\n", what, ok ? "ok" : "FAIL");
    if (!ok)
        ++failures;
}

bool same(const int32_t* a, const int32_t* b, std::size_t n)
{
    return std::memcmp(a, b, n * sizeof a[0]) == 0;
}

uint32_t param_id(const char* name)
{
    for (const auto& spec : kP1ParamSpecs) {
        if (std::strcmp(spec.id, name) == 0)
            return static_cast<uint32_t>(spec.engineId);
    }
    return ~0u;
}

/* These isolation tests address the two parts by channel. The factory patch
 * now puts both parts on channel 1, so the test separates them explicitly. */
void separate_channels(p1::Engine& engine)
{
    engine.setParam(param_id("channel.p1"), 1);
    /* The factory part 2 level is silent, so give it a level for the tests
     * that address it by channel. */
    engine.setParam(param_id("level.p1"), 99);
}

void test_engine_render()
{
    p1::Engine engine;
    int32_t mine[512] = {};

    engine.reset();
    engine.noteOn(60, 100);
    engine.render(mine, 256);
    check(same(mine, kEngineNoteOn, 512),
          "note-on render matches the captured reference");

    engine.noteOff(60);
    engine.render(mine, 256);
    check(same(mine, kEngineRelease, 512),
          "release render matches the captured reference");
}

void test_state_isolation()
{
    p1::Engine a;
    p1::Engine b;
    p1::Engine c;
    int32_t ra[512] = {};
    int32_t rb[512] = {};
    int32_t rc[512] = {};

    a.reset();
    b.reset();
    c.reset();
    b.setParam(112u, 0u); /* a different algorithm */
    a.noteOn(60, 100);
    b.noteOn(72, 100);
    c.noteOn(60, 100);
    for (int block = 0; block < 4; ++block) {
        a.render(ra, 256);
        b.render(rb, 256);
        c.render(rc, 256);
        if (!same(ra, rc, 512)) {
            check(false, "two engine states stay isolated");
            return;
        }
    }
    check(true, "two engine states stay isolated");
}

void test_filter_is_per_part()
{
    const uint32_t on0 = param_id("filter_on.p0");
    const uint32_t on1 = param_id("filter_on.p1");
    const uint32_t cut0 = param_id("cutoff.p0");
    const uint32_t cut1 = param_id("cutoff.p1");
    check(on0 != ~0u && on1 != ~0u && cut0 != ~0u && cut1 != ~0u,
          "the filter parameters are per part");
    if (on0 == ~0u || on1 == ~0u || cut0 == ~0u || cut1 == ~0u)
        return;

    p1::Engine bypass;
    p1::Engine filtered;
    int32_t r_bypass[512] = {};
    int32_t r_filtered[512] = {};
    bypass.reset();
    filtered.reset();
    filtered.setParam(on0, 1);
    filtered.setParam(cut0, 1500);
    bypass.noteOn(60, 100, 0);
    filtered.noteOn(60, 100, 0);
    bypass.render(r_bypass, 256);
    filtered.render(r_filtered, 256);
    check(!same(r_bypass, r_filtered, 512),
          "the filter changes the part 0 render");

    p1::Engine a;
    p1::Engine b;
    int32_t ra[1024] = {};
    int32_t rb[1024] = {};
    a.reset();
    b.reset();
    separate_channels(a);
    separate_channels(b);
    a.setParam(on0, 1);
    a.setParam(on1, 1);
    b.setParam(on0, 1);
    b.setParam(on1, 1);
    a.setParam(cut0, 1500);
    a.setParam(cut1, 50000);
    b.setParam(cut0, 50000);
    b.setParam(cut1, 1500);
    a.noteOn(60, 100, 0);
    b.noteOn(60, 100, 0);
    a.render(ra, 512);
    b.render(rb, 512);
    check(!same(ra, rb, 1024), "part 0 uses its own cutoff");

    a.reset();
    b.reset();
    a.setParam(on0, 1);
    a.setParam(on1, 1);
    b.setParam(on0, 1);
    b.setParam(on1, 1);
    a.setParam(cut0, 1500);
    a.setParam(cut1, 50000);
    b.setParam(cut0, 50000);
    b.setParam(cut1, 1500);
    a.noteOn(60, 100, 1);
    b.noteOn(60, 100, 1);
    a.render(ra, 512);
    b.render(rb, 512);
    check(!same(ra, rb, 1024), "part 1 uses its own cutoff");
}

double filter_rms(int32_t resonance, bool carriers)
{
    const uint32_t on = param_id("filter_on.p0");
    const uint32_t cut = param_id("cutoff.p0");
    const uint32_t res = param_id("res.p0");
    const uint32_t op1 = param_id("op1_level.p0");
    const uint32_t op2 = param_id("op2_level.p0");
    const uint32_t op3 = param_id("op3_level.p0");
    const uint32_t op4 = param_id("op4_level.p0");
    const uint32_t part = param_id("level.p0");
    if (on == ~0u || cut == ~0u || res == ~0u || op1 == ~0u || op2 == ~0u ||
        op3 == ~0u || op4 == ~0u || part == ~0u)
        return 0.0;

    p1::Engine engine;
    int32_t buffer[512] = {};
    engine.reset();
    engine.setParam(on, 1);
    engine.setParam(cut, 40000);
    engine.setParam(res, resonance);
    engine.setParam(part, 99);
    engine.noteOn(60, 100, 0);
    engine.render(buffer, 256);
    if (!carriers) {
        engine.setParam(op1, 0);
        engine.setParam(op2, 0);
        engine.setParam(op3, 0);
        engine.setParam(op4, 0);
        /* The output gate follows the carriers, so let the follower release and
         * the gate close before the tail is measured. */
        for (int block = 0; block < 32; ++block)
            engine.render(buffer, 256);
    }

    std::int64_t sum = 0;
    for (int block = 0; block < 40; ++block) {
        engine.render(buffer, 256);
        for (int i = 0; i < 512; ++i)
            sum += static_cast<std::int64_t>(buffer[i]) * buffer[i];
    }
    return std::sqrt(static_cast<double>(sum) / (40.0 * 512.0));
}

void test_filter_output_gate()
{
    const double sounding = filter_rms(37748, true);  /* 90 percent */
    const double tail = filter_rms(37748, false);     /* 90 percent, carriers off */
    const double low = filter_rms(20000, false);      /* 48 percent, carriers off */
    std::printf("filter gate: sounding %.1f tail %.1f low %.1f\n",
                sounding, tail, low);
    check(sounding > 200.0,
          "the filter is audible with the carriers sounding");
    check(tail < 50.0,
          "the filter tail is silent once the carriers are silent");
    check(low < 50.0,
          "the resonance below onset is silent too");
}

void test_sustain_isolation()
{
    p1::Engine a;
    p1::Engine b;
    p1::MidiBridge ba(a);
    p1::MidiBridge bb(b);

    a.reset();
    b.reset();
    ba.reset();
    bb.reset();
    ba.feed(0x90, 60, 100);
    bb.feed(0x90, 60, 100);
    ba.feed(0xB0, 64, 127); /* sustain on only A */
    ba.feed(0x80, 60, 0);
    bb.feed(0x80, 60, 0);

    const uint32_t bit = 1u << 7; /* note 60 from base 53 */
    const bool a_lit = (a.lit(53u) & bit) != 0;
    const bool b_lit = (b.lit(53u) & bit) != 0;
    check(a_lit && !b_lit, "sustain state stays per MIDI bridge");
}

void test_channel_separation()
{
    p1::Engine engine;
    p1::MidiBridge midi(engine);
    engine.reset();
    separate_channels(engine);
    midi.reset();

    /* The test puts part 1 on channel 0 and part 2 on channel 1. */
    midi.feed(0x90, 60, 100);
    midi.feed(0x91, 60, 100);
    const uint32_t bit = 1u << 7; /* note 60 from base 53 */
    check((engine.lit(53u) & bit) != 0,
          "both parts sound the same note on different channels");

    midi.feed(0x80, 60, 0);
    check((engine.lit(53u) & bit) != 0,
          "a note-off on one channel leaves the other part sounding");

    midi.feed(0x81, 60, 0);
    check((engine.lit(53u) & bit) == 0,
          "the second note-off releases its own part");
}

void test_sustain_per_channel()
{
    p1::Engine engine;
    p1::MidiBridge midi(engine);
    engine.reset();
    separate_channels(engine);
    midi.reset();

    midi.feed(0x90, 64, 100);
    midi.feed(0x91, 65, 100);
    midi.feed(0xB0, 64, 127); /* sustain on channel 0 only */
    midi.feed(0x80, 64, 0);
    midi.feed(0x81, 65, 0);

    const uint32_t held = 1u << 11;   /* note 64 from base 53 */
    const uint32_t other = 1u << 12;  /* note 65 from base 53 */
    check((engine.lit(53u) & held) != 0 && (engine.lit(53u) & other) == 0,
          "sustain holds its own channel and not the other");

    midi.feed(0xB0, 64, 0);
    check((engine.lit(53u) & held) == 0,
          "lifting the pedal releases the notes it held");
}

void test_all_notes_off_per_channel()
{
    p1::Engine engine;
    p1::MidiBridge midi(engine);
    engine.reset();
    separate_channels(engine);
    midi.reset();

    /* The test puts part 1 on channel 0 and part 2 on channel 1. */
    const uint32_t first = 1u << 7;   /* note 60 from base 53 */
    const uint32_t second = 1u << 12; /* note 65 from base 53 */
    midi.feed(0x90, 60, 100);
    midi.feed(0x91, 65, 100);
    midi.feed(0xB0, 123, 0);
    check((engine.lit(53u) & first) == 0 && (engine.lit(53u) & second) != 0,
          "CC 123 releases only the part on its channel");

    midi.feed(0xB1, 123, 0);
    check((engine.lit(53u) & second) == 0,
          "CC 123 on the second channel releases the second part");

    midi.feed(0x90, 60, 100);
    midi.feed(0x91, 65, 100);
    engine.allNotesOff();
    check(engine.lit(53u) == 0, "the global panic releases every part");
}

void test_bend_per_part()
{
    p1::Engine engine;
    p1::MidiBridge midi(engine);
    engine.reset();
    separate_channels(engine);
    midi.reset();

    /* A quarter of the default +/-2 semitone span, on channel 0. */
    midi.feed(0xE0, 0, 96);
    check(engine.state()->part_bend_q16[0] > 65536,
          "bend on channel 0 raises its part");
    check(engine.state()->part_bend_q16[1] == 65536,
          "bend on channel 0 leaves part 1 at centre");

    midi.feed(0xE1, 0, 32);
    check(engine.state()->part_bend_q16[1] < 65536,
          "bend on channel 1 lowers its own part");
    check(engine.state()->part_bend_q16[0] > 65536,
          "the first part keeps its bend");

    engine.setParam(param_id("bend_range.p0"), 12);
    midi.feed(0xE0, 127, 127);
    const int32_t wide = engine.state()->part_bend_q16[0];
    check(wide > 130000 && wide < 132000,
          "the part range sets the bend span");
}

void test_pan_per_part()
{
    p1::Engine engine;
    engine.reset();
    engine.setParam(param_id("pan.p0"), -100);
    engine.setParam(param_id("pan.p1"), 100);
    int32_t buffer[512] = {};
    engine.render(buffer, 256);
    check(engine.state()->pan_l_q16[0] > 90000 &&
              engine.state()->pan_r_q16[0] == 0,
          "hard left puts part 1 on the left");
    check(engine.state()->pan_l_q16[1] == 0 &&
              engine.state()->pan_r_q16[1] > 90000,
          "hard right puts part 2 on the right");

    engine.setParam(param_id("pan.p0"), 0);
    engine.setParam(param_id("pan.p1"), 0);
    engine.render(buffer, 256);
    check(engine.state()->pan_l_q16[0] == 65536 &&
              engine.state()->pan_r_q16[0] == 65536,
          "centre pan is exactly unity on both channels");
}

void test_pan_envelope()
{
    p1::Engine engine;
    engine.reset();
    engine.setParam(param_id("pan_env_l1.p0"), 99);
    engine.setParam(param_id("pan_env_l2.p0"), 99);
    engine.setParam(param_id("pan_env_l3.p0"), 99);
    engine.setParam(param_id("pan_env_r1.p0"), 99);
    engine.setParam(param_id("pan_env_r2.p0"), 99);
    engine.setParam(param_id("pan_env_r3.p0"), 99);
    engine.setParam(param_id("pan_env_mode.p0"), 1);
    engine.noteOn(60, 100);
    int32_t buffer[512] = {};
    for (int i = 0; i < 16; ++i)
        engine.render(buffer, 256);
    check(engine.state()->pan_r_q16[0] > 90000 &&
              engine.state()->pan_l_q16[0] < 1000,
          "the pan envelope swings to the right");

    engine.setParam(param_id("pan_env_relr.p0"), 99);
    engine.noteOff(60);
    for (int i = 0; i < 64; ++i)
        engine.render(buffer, 256);
    check(engine.state()->pan_l_q16[0] == 65536 &&
              engine.state()->pan_r_q16[0] == 65536,
          "the release returns the pan to centre");
}

/* The operator ratio is a part parameter, but the voice increment used to be
 * derived only at note-on. A held note therefore ignored the ratio knob. The
 * pre-block now re-derives it every control block; verify both the live update
 * and that an unchanged ratio does not drift. */
void test_live_operator_ratio()
{
    p1::Engine engine;
    engine.reset();
    engine.setParam(param_id("level.p1"), 0);
    engine.setParam(param_id("algorithm.p0"), 14);
    for (int op = 1; op <= 4; ++op) {
        const std::string prefix = "op" + std::to_string(op);
        engine.setParam(param_id((prefix + "_level.p0").c_str()), 99);
        engine.setParam(param_id((prefix + "_mute.p0").c_str()), 0);
        engine.setParam(param_id((prefix + "_waveform.p0").c_str()), 0);
    }
    engine.setParam(param_id("op1_ratio.p0"), 65536);
    engine.noteOn(60, 100);

    int32_t buffer[128] = {};
    engine.render(buffer, 64);
    auto* state = engine.state();
    int voice = -1;
    for (int v = 0; v < NVOICE; ++v) {
        if (state->voice_gate[v]) {
            voice = v;
            break;
        }
    }
    check(voice >= 0, "live ratio: a voice is sounding");
    if (voice < 0)
        return;

    const uint32_t base = static_cast<uint32_t>(
        (static_cast<uint64_t>(state->voice_inc[voice]) *
         static_cast<uint32_t>(state->part_bend_q16[state->voice_part[voice]])) >>
        16);
    const uint32_t one = static_cast<uint32_t>(
        (static_cast<uint64_t>(base) * 65536u) >> 16);
    check(state->op1_ph_inc[voice] == one,
          "live ratio: the note-on increment uses the ratio");

    engine.render(buffer, 64);
    check(state->op1_ph_inc[voice] == one,
          "live ratio: an unchanged ratio keeps the increment");

    engine.setParam(param_id("op1_ratio.p0"), 131072);
    engine.render(buffer, 64);
    const uint32_t two = static_cast<uint32_t>(
        (static_cast<uint64_t>(base) * 131072u) >> 16);
    check(state->op1_ph_inc[voice] == two,
          "live ratio: a held note follows the ratio knob");
}

/* Part transpose and fine tune were folded into the per-voice detune at
 * note-on. The pre-block now folds the current tune in and rebuilds the target
 * increment, so a held note follows both knobs. */
void test_live_part_tuning()
{
    p1::Engine engine;
    engine.reset();
    engine.setParam(param_id("level.p1"), 0);
    engine.setParam(param_id("algorithm.p0"), 14);
    for (int op = 1; op <= 4; ++op) {
        const std::string prefix = "op" + std::to_string(op);
        engine.setParam(param_id((prefix + "_level.p0").c_str()), 99);
        engine.setParam(param_id((prefix + "_mute.p0").c_str()), 0);
        engine.setParam(param_id((prefix + "_waveform.p0").c_str()), 0);
    }
    engine.setParam(param_id("transpose.p0"), 0);
    engine.setParam(param_id("detune.p0"), 0);
    engine.noteOn(60, 100);

    int32_t buffer[128] = {};
    engine.render(buffer, 64);
    auto* state = engine.state();
    int voice = -1;
    for (int v = 0; v < NVOICE; ++v) {
        if (state->voice_gate[v]) {
            voice = v;
            break;
        }
    }
    check(voice >= 0, "live tuning: a voice is sounding");
    if (voice < 0)
        return;

    const uint32_t before = state->voice_inc[voice];
    engine.setParam(param_id("transpose.p0"), 12);
    engine.render(buffer, 64);
    const uint32_t up = state->voice_inc[voice];
    check(up > before * 19u / 10u && up < before * 21u / 10u,
          "live tuning: an octave transpose moves a held voice");

    engine.setParam(param_id("transpose.p0"), 0);
    engine.setParam(param_id("detune.p0"), 50);
    engine.render(buffer, 64);
    check(state->voice_inc[voice] > before,
          "live tuning: fine tune moves a held voice");
}

/* The sample-outer vector path is gated to the fixed-wave, no-map/sync/fixed,
 * no-ring/filter, zero-feedback configuration. Render the same patch with the
 * path off and on across a spread of algorithms and waveforms and compare the
 * audio bit for bit. */
void test_voice_vector_parity()
{
    auto setup = [](p1::Engine& engine, int alg, int wave, int filter_on,
                    int fixed, int fixed_hz, int feedback, int sync,
                    int ring) {
        engine.reset();
        /* Only part 0 is configured; part 1 keeps its defaults and has no
         * voices, which also exercises the gate's per-active-part check. */
        engine.setParam(param_id("algorithm.p0"), alg);
        engine.setParam(param_id("filter_on.p0"), filter_on);
        engine.setParam(param_id("level.p0"), 99);
        engine.setParam(param_id("ring1_on.p0"), ring);
        engine.setParam(param_id("ring1_level.p0"), ring ? 60 : 0);
        engine.setParam(param_id("ring2_on.p0"), ring);
        engine.setParam(param_id("ring2_level.p0"), ring ? 60 : 0);
        engine.setParam(param_id("ring3_on.p0"), ring);
        engine.setParam(param_id("ring3_level.p0"), ring ? 60 : 0);
        for (int op = 1; op <= 4; ++op) {
            const std::string prefix = "op" + std::to_string(op);
            engine.setParam(param_id((prefix + "_level.p0").c_str()), 99);
            engine.setParam(param_id((prefix + "_mute.p0").c_str()), 0);
            const int op_wave = (wave == 14) ? 14 : ((wave + op) % 14);
            engine.setParam(param_id((prefix + "_waveform.p0").c_str()),
                             op_wave);
            engine.setParam(param_id((prefix + "_feedback.p0").c_str()),
                             feedback);
            engine.setParam(param_id((prefix + "_phase_on.p0").c_str()), 0);
            engine.setParam(param_id((prefix + "_sync_on.p0").c_str()), sync);
            engine.setParam(param_id((prefix + "_sync_width.p0").c_str()),
                             sync ? 50 : 0);
            engine.setParam(param_id((prefix + "_fixed.p0").c_str()), fixed);
            engine.setParam(param_id((prefix + "_fixed_hz.p0").c_str()),
                             fixed_hz);
        }
    };

    bool same_audio = true;
    bool ran = false;
    auto run_case = [&](int alg, int wave, int filter_on, int fixed,
                        int fixed_hz, int feedback, int sync, int ring) {
        p1::Engine scalar;
        p1::Engine vector;
        setup(scalar, alg, wave, filter_on, fixed, fixed_hz, feedback, sync,
              ring);
        setup(vector, alg, wave, filter_on, fixed, fixed_hz, feedback, sync,
              ring);
        scalar.state()->voice_simd = 0;
        vector.state()->voice_simd = 1;

        for (int i = 0; i < 6; ++i) {
            scalar.noteOn(48 + i, 100, 0);
            vector.noteOn(48 + i, 100, 0);
        }

        int32_t a[512] = {};
        int32_t b[512] = {};
        for (int block = 0; block < 24; ++block) {
            std::memset(a, 0, sizeof a);
            std::memset(b, 0, sizeof b);
            scalar.render(a, 256);
            vector.render(b, 256);
            if (std::memcmp(a, b, sizeof a) != 0)
                same_audio = false;
        }
        if (vector.state()->voice_simd_blocks > 0)
            ran = true;
    };

    static const int algorithms[] = {0, 1, 5, 11, 14};
    static const int waveforms[] = {0, 10, 13};
    static const int filters[] = {0, 1};
    for (int alg : algorithms)
        for (int wave : waveforms)
            for (int filt : filters)
                run_case(alg, wave, filt, 0, 0, 0, 0, 0);
    /* Fixed operators (DC and Hz), feedback, and sync. */
    run_case(0, 0, 0, 1, 0, 50, 0, 0);
    run_case(5, 13, 1, 1, 440, 75, 0, 0);
    run_case(14, 0, 0, 0, 0, 100, 0, 0);
    run_case(0, 0, 0, 0, 0, 0, 1, 0);
    run_case(14, 0, 0, 0, 0, 50, 1, 0);
    run_case(5, 13, 1, 1, 440, 75, 1, 0);
    /* Ring modulation alone and with the other features. */
    run_case(14, 0, 0, 0, 0, 0, 0, 1);
    run_case(5, 13, 1, 1, 440, 75, 1, 1);
    run_case(11, 0, 0, 0, 0, 50, 0, 1);
    /* Spectral bank (wave 14), alone and with the other features. */
    run_case(0, 14, 0, 0, 0, 0, 0, 0);
    run_case(14, 14, 1, 0, 0, 50, 1, 0);
    run_case(5, 14, 0, 1, 0, 75, 0, 1);

    check(same_audio, "voice vector path is bit-exact");
#if defined(P1_SIMD_AVX2) || defined(P1_SIMD_NEON)
    check(ran, "voice vector path actually ran");
#endif
}

} // namespace

int main(int argc, char** argv)
{
    if (argc > 1 && std::strcmp(argv[1], "--dump") == 0) {
        p1::Engine engine;
        int32_t buffer[512] = {};
        engine.reset();
        engine.noteOn(60, 100);
        engine.render(buffer, 256);
        std::printf("NOTE\n");
        for (int32_t value : buffer)
            std::printf("%d\n", value);
        engine.noteOff(60);
        engine.render(buffer, 256);
        std::printf("RELEASE\n");
        for (int32_t value : buffer)
            std::printf("%d\n", value);
        return 0;
    }
    std::printf("engine render and isolation\n");
    {
        auto state = std::make_unique<type_p_alpha_state>();
        std::memset(state.get(), 0, sizeof(type_p_alpha_state));
        state->macro_s1 = 3;
        state->macro_sr1 = 50;
        state->macro_t1a = P1_MACRO_TARGET_P1_OP_LEVELS;
        state->macro_r1a = 50;
        state->voice_velocity[0] = 20;
        state->voice_velocity[1] = 120;
        const int32_t soft = p1_macro_velocity_level(state.get(), 0, 0, 1);
        const int32_t hard = p1_macro_velocity_level(state.get(), 0, 1, 1);
        check(hard > soft && soft > 0,
              "the macro velocity offset follows each voice");
        state->macro_t1a = P1_MACRO_TARGET_P1_OP_FEEDBACKS;
        const int32_t feedbackSoft =
            p1_macro_velocity_feedback(state.get(), 0, 0, 1);
        const int32_t feedbackHard =
            p1_macro_velocity_feedback(state.get(), 0, 1, 1);
        check(feedbackHard > feedbackSoft && feedbackSoft > 0,
              "the macro feedback offset follows each voice");
        state->macro_t1a = P1_MACRO_TARGET_P1_OP_MORPHS;
        const int32_t morphSoft =
            p1_macro_velocity_morph(state.get(), 0, 0, 1);
        const int32_t morphHard =
            p1_macro_velocity_morph(state.get(), 0, 1, 1);
        check(morphHard > morphSoft && morphSoft > 0,
              "the macro morph offset follows each voice");
        state->macro_t1a = P1_MACRO_TARGET_P1_OP_ENV_RATES;
        const int32_t rateSoft =
            p1_macro_velocity_env_rate(state.get(), 0, 0, 1);
        const int32_t rateHard =
            p1_macro_velocity_env_rate(state.get(), 0, 1, 1);
        check(rateHard > rateSoft && rateSoft > 0,
              "the macro env rate offset follows each voice");
        state->macro_t1a = P1_MACRO_TARGET_P1_OP_LFO_RATES;
        const uint32_t lfoSoft =
            p1_macro_velocity_lfo_rate_ratio(state.get(), 0, 0, 1);
        const uint32_t lfoHard =
            p1_macro_velocity_lfo_rate_ratio(state.get(), 0, 1, 1);
        check(lfoHard > lfoSoft && lfoSoft > 65536u,
              "the macro lfo rate ratio follows each voice");
        state->macro_t1a = P1_MACRO_TARGET_P1_OP_LFO_DEPTHS;
        const int32_t depthSoft =
            p1_macro_velocity_lfo_depth(state.get(), 0, 0, 1, 198);
        const int32_t depthHard =
            p1_macro_velocity_lfo_depth(state.get(), 0, 1, 1, 198);
        check(depthHard > depthSoft && depthSoft > 0,
              "the macro lfo depth offset follows each voice");
        /* Algorithm 4 splits its operators into carriers and modulators, so a
         * carrier row must reach the carrier and leave the modulator alone. */
        state->algo_algorithm[0] = 4;
        int carrierOp = 0;
        int modulatorOp = 0;
        for (int op = 1; op <= 4; ++op) {
            const bool carrier =
                table_routing[4 * 20 + 16 + (op - 1)] != 0;
            if (carrier && carrierOp == 0)
                carrierOp = op;
            else if (!carrier && modulatorOp == 0)
                modulatorOp = op;
        }
        state->macro_t1a = P1_MACRO_TARGET_P1_CARRIER_LEVELS;
        const int32_t carrierOffset =
            p1_macro_velocity_level(state.get(), 0, 0, carrierOp);
        const int32_t modulatorOffset =
            p1_macro_velocity_level(state.get(), 0, 0, modulatorOp);
        check(carrierOp != 0 && modulatorOp != 0 && carrierOffset > 0 &&
                  modulatorOffset == 0,
              "the carrier level row reaches carriers only");
    }
    test_engine_render();
    test_state_isolation();
    test_filter_is_per_part();
    test_filter_output_gate();
    test_sustain_isolation();
    test_channel_separation();
    test_sustain_per_channel();
    test_all_notes_off_per_channel();
    test_bend_per_part();
    test_pan_per_part();
    test_pan_envelope();
    test_live_operator_ratio();
    test_live_part_tuning();
    test_voice_vector_parity();
    std::printf("engine: %s\n", failures ? "FAILED" : "passed");
    return failures ? 1 : 0;
}
