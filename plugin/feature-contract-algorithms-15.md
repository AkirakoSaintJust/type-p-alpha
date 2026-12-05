# Feature contract: three more algorithms

## Identity

- **Feature:** insert three algorithms after algorithm 6, move the old 7 to 11
  to 10 to 14, and show the resulting fifteen in a three-row, five-column
  picker.
- **Brief section:** the algorithm picker, the routing table and the preset
  version chain.
- **Owner / date:** P1Onken, 2026-12-06.
- **Disposition:** complete for beta 7.

## Player outcome

- **New player action:** the algorithm picker is three rows of five. The three
  new tiles sit after the sixth, and the old seventh through eleventh move to
  ten through fourteen.
- **Sound and behaviour:** algorithms 0 to 6 do not change. An old patch that
  stored 7 to 11 is shifted by three on load, so it keeps the same wiring. The
  init patch used the old all-carrier algorithm 11, which is now 14; the audio
  is identical, so the engine reference and existing init patches keep their
  sound.
- **Failure mode:** a patch that changes algorithm after load, a diagram that
  disagrees with the audio, a carrier-level macro that misses a carrier, or a
  preset or project that lands on the wrong wiring.

## The new wiring

The operators are O1 to O4. An arrow is phase modulation; the listed operators
reach the output.

| # | wiring | carriers |
| ---: | --- | --- |
| 7 | O1 → O2 and O4, O3 → O2 and O4 | O2, O4 |
| 8 | O1 → O2, O3 → O2 and O4 | O2, O4 |
| 9 | O1 → O3, O3 → O2 | O2, O4 |

Algorithms 10 to 14 are the old 7 to 11:

| new | old | wiring | carriers |
| ---: | ---: | --- | --- |
| 10 | 7 | O1 and O3 → O2 | O2, O4 |
| 11 | 8 | O1 → O2, O1 → O3, O1 → O4 | O2, O3, O4 |
| 12 | 9 | O1 → O2 and O3, O4 free | O2, O3, O4 |
| 13 | 10 | O1 → O2, O3 and O4 free | O2, O3, O4 |
| 14 | 11 | all four in parallel | O1, O2, O3, O4 |

## Dependencies and interactions

- **Other features:** the routing table in `engine/gen/tables.c`, the audio
  router, the algorithm selector clamp, the macro carrier masks, the algorithm
  picker and header diagram, the preset version chain and the state version.
- **Persistence/version impact:** preset version 25 and state version 19. The
  record length does not change. A stored algorithm from 7 to 11 gets three
  added; 0 to 6 stay put; 12 to 14 did not exist.
- **MIDI/clock impact:** none.

## Bounds and resources

- **Maximum voices/events/effects:** unchanged.
- **Per-sample and per-block operations:** the router adds three switch cases;
  the cost is the same because the switch is block-constant and perfectly
  predicted.
- **Overflow/overload policy:** the algorithm parameter is clamped to 0..14.

## Files and interfaces

- `synth/patch.json`, for the algorithm maximum and the init default 14.
- `.dev/umetate/_tables.py` and `engine/gen/tables.c`, for the 15 routing rows.
- `.dev/modules/nodes/route/node.c` and `.dev/modules/nodes/algo/node.c`, then
  `engine/gen/type_p_alpha_dsp.c`, for the audio router and its clamp.
- `engine/runtime/macro_apply.h`, for the carrier role clamp.
- `plugin/juce/PluginProcessor.cpp`, for the state version and the algorithm
  shift.
- `plugin/preset/PresetStore.cpp`, for the preset version and the shift.
- `plugin/juce/PluginEditor.cpp`, `plugin/ui/Widgets.cpp` and the page headers,
  for the 3x5 picker, the diagrams and the carrier mask bounds.
- `plugin/tests/*`, for the routing/carrier checks and the migration.

## Verification

- The carrier-mask test checks every new algorithm and the renumbered old set.
- `preset_smoke` loads a version 18 record through the version 19/21/25 chain
  and a version 19 record through the version 21/25 chain.
- `plugin_smoke` checks the state algorithm shift and the 15 masks.
- The editor snapshot set covers the new diagrams and the picker.
- The full Linux release set (24 entries) passes, including the separate-process
  library test and the golden diff.

## Risks and fallback

- **Assumption:** a stored 7 to 11 always means the old wiring. The three new
  values cannot appear in an older record, so the shift is unambiguous.
- **Rollback:** restore the 12-row routing table, the old clamps and the old
  preset/state versions, and regenerate the engine.
