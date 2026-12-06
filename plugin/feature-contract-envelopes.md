# Feature contract: envelope semantics

## Identity

- **Feature:** Replace the four-rate/four-level envelope with two explicit
  families: an operator amplitude envelope with a composite attack, and a bipolar
  modulation envelope with three stages, a release, and eight modes.
- **Brief section:** the operator envelope page, the part mod cards and the
  research note on envelopes.
- **Owner / date:** P1Onken, 2026-11-20.
- **Disposition:** implemented. The operator amplitude envelope and the pitch,
  feedback, filter, spectral and pan modulation envelopes are on the new stages,
  with their UI cards, graphs and the version 14 migration. The product targets
  are VST3, CLAP and standalone through JUCE. The CI plugin validators on Linux,
  Windows and macOS are the evidence. The CI does not run the DAW matrix. The
  `linux_daws` test is available locally.

## Operator amplitude envelope

Eight controls per operator:

| Control | Range | Meaning |
| --- | --- | --- |
| attack warm-up rate | 0 off, 1 to 99 | Convex rise from the current level to 50% of the operator level, or to 100% when the surge is off. 99 is instant. |
| attack surge rate | 0 off, 1 to 99 | Concave rise to 100% of the operator level, starting from the current level (silence on a fresh voice). 99 is instant. |
| decay1 rate | 0 to 99 | Moves to decay1 level. Falling is convex, rising is concave. 99 is instant. |
| decay1 level | 0 to 99 | 99 is the operator level, 0 is silence. |
| decay2 rate | 0 to 99 | Moves to decay2 level. Falling is convex, rising is concave. 99 is instant. |
| decay2 level | 0 to 99 | 99 is the operator level, 0 is silence. |
| release rate | 0 to 99 | Falls to silence. Concave falling. 99 is instant, 0 is the slowest. |
| mode | 0 to 7 | `sustain off`, `sustain on`, the three loops, and the three loops through the release. Default 0. |

Both attack rates off means the attack is instant to full level.

A mono retrigger keeps the level the envelope already has. The same voice
carries the phrase, so the attack restarts from the current level and the output
never jumps to silence between two notes; a fresh voice still starts at zero.
This is the compromise that keeps the articulation without the low-end thump. If
the level is already past the warm-up target, the warm-up is skipped and the
surge takes over, so a retrigger never eases down to half level first. With the
warm-up at 99 the instant step only raises the level, so it cannot drop a
sounding envelope.

The decay, loop and release stages also treat a target equal to the current
level as a flat stage: they hold for four one-pole time constants of that
stage's rate. The warm-up and surge are exempt, so a retrigger at full level
still decays instead of holding the attack.

Modes:

- **Sustain off:** the release starts at the end of decay2. A note-off earlier
  starts it at once.
- **Sustain on:** hold the decay2 level until note-off, then release. Ignored when
  the decay2 level is 0, which behaves like sustain off.
- **Loop1:** at the decay2 level, return to the decay1 level at the decay1 rate,
  then back to the decay2 level at the decay2 rate, repeating until note-off.
- **Loop2:** the same cycle with both directions at the decay2 rate.
- **Loop3:** decay2 to decay1 at decay2 rate, decay1 to full at decay1 rate, back
  to decay1 at decay1 rate, then decay2 at decay2 rate, repeating.
- **Loop1/2/3 through rel:** the same loop, but on note-off the envelope finishes
  the stage it is in and then fades to silence at the release rate, so there is no
  jump at the key edge.

## Bipolar modulation envelope

Nine controls per envelope plus its on switch:

| Control | Range | Meaning |
| --- | --- | --- |
| rate1 | 0 to 99 | Moves from the target value to level1. Falling convex, rising concave. |
| level1 | the current level range | First target, read as a position in the target's range. |
| rate2 | 0 to 99 | Moves to level2. |
| level2 | the current level range | Second target. |
| rate3 | 0 to 99 | Moves to level3. |
| level3 | the current level range | Third target, and the sustain point. |
| release rate | 0 to 99 | Falls to the release level. Concave falling. 99 is instant, 0 is the slowest. |
| release level | the current level range | The level the release ends at. |
| mode | 0 to 7 | The same eight modes; `sustain on` holds level3 and the loops cycle level2 and level3. |

The envelope starts from the target parameter's value at note-on for an absolute
envelope, and from a zero offset for the pitch and feedback envelopes. The
filter, spectral and pan envelopes are absolute positions in the target's range,
so the knob is the starting point and the depth control retires. The filter
start is the key- and velocity-followed cutoff, carried by a separate
`cutoff_pos` node so the envelope never reads the filter output and closes a
cycle. The pitch envelope stays an offset in Q15 because its target is the note,
so its signed levels are the whole modulation and it has no depth control.
Feedback keeps its Q15 levels as offsets on the feedback amount.

- **Sustain off:** release at the end of stage 3, with the gate still high.
- **Sustain on:** hold level3 until note-off, then release to the release level.
- **Loop1:** level2 to level3 at rate2, back at rate3.
- **Loop2:** the same cycle with both directions at rate3.
- **Loop3:** level3 to level2 at rate3, level2 to level1 at rate2, back to level2
  at rate2, then level3 at rate3, repeating.
- **Loop1/2/3 through rel:** the same loop, but on note-off the envelope finishes
  the stage it is in and then fades to the release level at the release rate. The
  fade is one-pole-shaped and ends exactly on the release level.

A stage whose target equals its starting level is a flat stage. It holds for
four one-pole time constants of that stage's rate instead of finishing on the
first control block, so equal levels make a rate-controlled flat segment. This
applies to every level stage of the modulation and phase envelopes. The
modulation, phase and frequency envelopes keep a fractional one-pole remainder,
so a 0..99 morph target moves at the rate's real speed instead of every slow
rate collapsing to one unit per block.

## Curves

- `p1_onepole` is concave on a rise and convex on a fall. All surge, decay, loop
  and release segments use it.
- `p1_onepole_frac` is the same curve with the remainder carried between blocks.
  The modulation envelope uses it so the 0..99 targets have usable rate
  resolution; a stage change clears the remainder.
- `p1_ease_in` is the new slow-start primitive for the warm-up: a squared progress
  over 0..65536, so the motion starts slowly and accelerates. It is the only new
  maths, and it is the convex rise the warm-up needs.

## Compatibility

The old operator envelope had r1 to r4 and l1 to l3. The migration maps:

- r1 to the surge rate, with the warm-up off, which keeps the old single one-pole
  attack from silence.
- r2 to the decay1 rate and l2 to its level.
- r3 to the decay2 rate and l3 to its level.
- r4 to the release rate.
- mode to sustain on.
- l1 and l4 have no new home and are dropped. The attack peak becomes the operator
  level and the release ends at silence.

The old bipolar envelope had r1 to r4, l1 to l4 and, for the filter, spectral
and pan targets, a depth. The migration maps:

- r1 to r3 and l1 to l3 across.
- r4 to the release rate and l4 to the release level.
- mode to sustain on.
- The old depth value becomes the on switch for the absolute envelopes. Their
  levels replace it, so a patch with any depth keeps its stage values but loses
  the depth scaling, which is the recorded approximation.
- The pitch and feedback envelopes keep their signed levels, so they map across
  with the new stage count and mode.

The operator and offset envelopes add four and five slots, and the filter and
four spectral envelopes add two slots each, so `PRESET_VERSION` moves to 14 and
the part record grows by nineteen params from version 10. The version 10 record
is expanded through the operator blocks, the version 11 record is reordered
through the pan block, the version 12 record gets one inserted slot per pitch
and feedback envelope, and the version 13 record gets two inserted slots per
filter and spectral envelope. Old libraries are remapped, not rejected.

## Evidence

- `engine_parity` keeps the note-on and release render references bit-exact for
  the default patch.
- `feedback_envelope` and `feedback_bipolar` cover the offset family: flat and
  bypassed are bit-exact, the stage sign chooses the feedback family, and the
  levels move the signed feedback amount.
- `pitch_envelope` covers the zero start, the slow first stage, sustain on and
  off, the release level, and the loop2 cycle between level2 and level3.
- `envelope_stages` checks that an equal decay pair holds the decay1 stage, that a
  flat morph attack holds, that the morph attack and release rates change the
  level, and that note-off enters the release stage.
- `voice_alloc` checks that a stolen poly voice fades the old note for 64 samples
  and then takes the new note with an attack from zero.
- `preset_smoke` migrates a fabricated version 10 record, a version 12 record, a
  version 13 record and the intermediate version 14 record, covering the operator,
  pan, offset, filter and spectral envelope blocks in one chain. The version 13
  record keeps the spectral depth 46 slots before its rate block, as the real
  version 13 layout did.
- `spectral` checks that the absolute morph envelope starts at the morph knob,
  reaches its levels, and stops moving the morph when the envelope is off.
- `engine_parity` keeps the default note-on and release renders bit-exact with the
  filter envelope off.
- The Linux snapshot set shows the operator, pitch, feedback, filter, spectral and
  pan cards with the new controls. Every envelope's mode is a dropdown with
  `sustain off`, `sustain on`, the three loops and the three through-release
  variants. `editor-envelope-loops.png` and `editor-part-params-loops.png` show
  the dotted pink boundary lines at the sustain and loop boundaries and the left
  arrow under the loop.
- The operator graph draws the warm-up convex, the surge concave and the decays
  and release straight, with the sustain or loop boundaries marked by the dotted
  pink line and a left arrow under the loop.

### Filter envelope rate resolution

The filter envelope's levels are 0..99 on the panel. The engine scales them by
256 internally and divides the output back before the cutoff. The scale was
added when the one-pole forced a one-unit minimum step, so without it every slow
rate finished in about 66 ms. The modulation envelope now carries a fractional
remainder, which removes that floor, but the scale stays because the cutoff
input and the historical tests are written in those units. The parameter values
and the preset block are unchanged. The scale is an input on the `fenv` instance
rather than a parameter, so the part record keeps its 981 parameters and the
historical counts in `migratePartBank` still line up. (The current part block is
1,145, with preset version 25 and state version 19.) `filter_envelope` checks
that the slowest rate is still moving after 100 blocks, that it has not snapped
to the target after 1,000, that a fast rate is well advanced, and that 99 is
instant.

## Limits and open work

- The CI does not run the DAW matrix. The `linux_daws` test is available locally.
  The plugin validators are the automated evidence.

## Safe experiment and stop criterion

Play a note with warm-up at 90, surge at 60 and the decay levels high, and
listen for a slow start into a snappy finish. Then set sustain off with a decay2
level of 0 and listen for the note to release without a key-off. Stop if the
warm-up starts fast, if a falling decay bends the wrong way, or if an old patch
changes its attack peak.
