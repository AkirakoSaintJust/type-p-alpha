# Feature contract: 96 kHz native core

## Identity

This slice moved the engine core from 48 kHz to 96 kHz and regenerated every
rate-derived table, constant and default the new rate touches. It belongs to
README line of research 3, the rate bridge, and
[`../docs/code/architecture/dsp.md`](../docs/code/architecture/dsp.md). P1Onken
wrote it on 2026-12-05, and the 96 kHz core shipped in beta 5. The current gate
passes the full 24-entry local set, including the regenerated editor goldens and
the separate-process library test; the 22-entry release set also passes under
ASAN.

## Player outcome

- **New player action:** none. The controls do not move, because the rate change
  is carried by the tables and defaults underneath them.
- **Sound and behaviour:** the core renders at 96 kHz. A 96 kHz host takes the
  core output untouched; 44.1, 48 and 192 kHz hosts are resampled at the output
  through the 128-tap polyphase bridge. Existing patches keep their pitch,
  envelope times, LFO rates, part delays and filter cutoffs, because both the raw
  rate defaults and the stored values are converted with the rate.
- **Failure mode:** a pitch offset, an envelope or LFO that changes speed, a
  filter cutoff that moves, part delay drift, resampling that images, or a 96 kHz
  render that is not bit-exact with the core.

## Dependencies and interactions

- **Other features:** the control-rate envelope table, the note increment table,
  the portamento step, the part delay counter, the voice release hold, the VCF
  cutoff table, the DC blocker, the spectral bank crossfade, the LFO/clock rate
  defaults, the rate bridge, the plugin processor, the LFO Hz display, the preset
  version, the state version and the engine parity reference.
- **Platform/API/HAL changes:** none. The engine stays integer C and the rate
  adaptation stays at the output boundary.
- **Persistence/version impact:** the 96 kHz rate migration was version 24/state
  18, and the current versions are 25/19 after the algorithm pass. A version 24
  preset and a version 18 state contain the 96 kHz raw rate values. Older records
  are migrated by halving each stored `_rate.p0`/`_rate.p1` value; the envelope
  rates (0-99) and the delays (milliseconds) do not move.
- **MIDI/clock impact:** the control grid is 64 samples at 96 kHz, so the tick
  duration stays 32/48000 s. The displayed LFO rates are unchanged; the raw
  defaults and the parameter maximum halve (20,000,000 to 10,000,000).

## Parameter and event semantics

The parameter ranges that carry a rate are rescaled so the displayed value stays
the same:

| Parameter group | Old raw at 48 kHz | New raw at 96 kHz | Display |
| --- | --- | --- | --- |
| LFO and phase-clock rate defaults | 357,914 | 178,957 | 4.0 Hz |
| Pitch LFO default | 447,392 | 223,696 | 5.0 Hz |
| Rate parameter maximum | 20,000,000 | 10,000,000 | ~223 Hz |
| DC blocker `r` | 32,738 | 32,749 | none |
| Part delay scale | 48 samples per ms | 96 samples per ms | milliseconds |

The other rate-derived constants:

- The control block grows from 32 to 64 samples, so the control-tick period stays
  32/48,000 s and `p1_rate_coeff` is unchanged.
- The note increment at MIDI 0 halves from 749,115,498 to 374,557,749; the fixed
  Hz path already divides by `P1_SAMPLE_RATE`, now 96,000.
- The VCF `p1_filter_g_q16` table is regenerated at 96 kHz; the top entry is
  47,835 at 20 kHz (was 60,755 at 48 kHz).
- The tempo-sync divisor becomes `60 * 96000 = 5,760,000`.
- The voice-steal fade grows from 64 to 128 samples, so it stays 1.33 ms.
- The portamento step stays 21,845, because `32768 * 64 * 1000 / 96000` equals the
  old `32768 * 32 * 1000 / 48000`.
- The release hold stays 8,916 control blocks, which is still 5.9 s.
- The spectral bank crossfade stays 17 per control tick, because the tick duration
  is unchanged.
- The sync formant coefficient is derived from the sync step, which halves with
  the rate, so the formant shape over a timer period is unchanged.

## MIDI timing

The core 64-sample grid is the timeline at every host rate. At 96 kHz the
processor drains events for each 64-sample chunk before rendering it; at other
rates the bridge maps host positions to core frames and feeds each chunk before
it renders. The placement error is at most 63 core samples, 0.65 ms at 96 kHz,
which is the same wall-clock error as the old 32-sample grid at 48 kHz.

## Bounds and resources

- **Maximum voices/events/effects:** unchanged: 24 voices, two parts, four
  operators per voice.
- **Per-sample and per-block operations:** the per-block control work is the same
  per second because the block grew with the rate; the per-sample voice work
  doubles. The output resampler is the same 128 taps by 1,024 phases.
- **Instance memory, CPU, preset size:** the manifest, part block and preset
  layout are unchanged. CPU roughly doubles for the core; the bridge adds the same
  FIR cost as before at non-core host rates.
- **Overflow/overload policy:** the note increment is halved with rounding; the
  rate defaults are halved with rounding; the state and preset migrations clamp
  through the normal parameter path.

## Files and interfaces

- `tools/gen_math_tables.py`, for the 96 kHz/64-sample tables.
- `engine/gen/math_tables.h`, `engine/gen/type_p_alpha_dsp.c`, `engine/gen/dsp.h`
  and `engine/gen/params.json`, regenerated.
- `engine/hal/p1_math.h`, for `P1_SAMPLE_RATE` 96,000 and the filter-law comment.
- `engine/runtime/presets.h`, for `PRESET_VERSION` 24.
- `synth/patch.json`, for the halved rate defaults and `dc.r` 32,749.
- `plugin/engine/RateBridge.hpp` and `RateBridge.cpp`, for the 96 kHz core, the
  ratio, the cutoff and the latency.
- `plugin/juce/PluginProcessor.cpp` and `PluginProcessor.h`, for the core rate,
  the control block, the state version 18 rate migration and the current state
  version 19.
- `plugin/preset/PresetStore.cpp` and `PresetStore.hpp`, for the version 24 rate
  migration and the current version 25.
- `plugin/ui/Widgets.cpp`, for the LFO Hz display at 96 kHz.
- `plugin/tests/*`, for the doubled windows, the 96 kHz references and the
  migration checks.

## Verification

- **Host vector:** `engine_parity` captures the 96 kHz note-on and release.
  `fixed_operator`, `beta4_engine`, `spectral`, `rate_bridge` and `plugin_smoke`
  run at the new rate. `plugin_stability` walks 44.1, 48, 96, 192 and back to
  44.1.
- **Tolerance/metric:** the rate bridge keeps the 1 kHz gain within 0.5 dB, the 10
  kHz gain within 1.5 dB and the 20 kHz image at least 10 dB down at every
  non-core host rate. The measured 20 kHz image is -101.4 dB at 44.1 kHz and
  -104.4 dB at 192 kHz. The bridge latency is 29 host samples at 44.1, 32 at 48, 0
  at 96 and 127 at 192.
- **Target package check:** the VST3, CLAP and standalone targets build; the
  editor snapshot test passes against the current goldens.
- **Sanitizer vector:** the Linux clang ASAN/UBSAN build at `17f5ef7` passed all
  22 release entries (the release test set, including the separate-process library
  test) with leak detection on.
- **Evidence artefact:** this contract and the regenerated references. The hi-res
  experiment (`experiment/README.md`) is the earlier alias study that motivated
  the migration; it measured a 44 dB improvement at 96 kHz and 49 dB at 192 kHz on
  a bright FM patch, and a 53-61 dB improvement on a hard-synced sine.

## Risks and fallback

- **Assumptions/open research:** the CPU doubles. A 96 kHz host is bit-exact;
  every other host is resampled, which is the cost of one native rate.
- **Filter cutoff:** the VCF table is the exact 96 kHz transform at every
  position, so the saved positions keep their cutoff. The old 48 kHz table is
  gone, not scaled.
- **Rate migration:** an old preset or state is halved once. A record at version
  24/18 or newer has already been migrated and is not touched again.
- **Safe experiment and stop criterion:** if the 96 kHz core drifts in pitch,
  envelope time, filter cutoff, LFO rate or delay, stop and regenerate the table
  rather than tuning the render.
- **Rollback:** restore the 48 kHz tables, the 32-sample block, the 48 kHz bridge,
  `P1_SAMPLE_RATE` 48,000, `PRESET_VERSION` 23 and state 17, and revert the rate
  defaults and `dc.r`.
