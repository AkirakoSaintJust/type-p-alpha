# Feature contract: operator LFOs and per-operator envelopes

The envelope stages are in
[`feature-contract-envelopes.md`](feature-contract-envelopes.md). This contract covers
the per-operator split, the three LFO families and their evidence.

## Identity

- **Feature:** Per-operator amplitude and signed feedback envelopes, plus the
  amplitude, feedback and frequency LFOs on the new `op lfos` tab.
- **Brief section:** `README.md` line of research 1 and 9, and
  [`../design/README.md`](../design/README.md) Operators and Operator LFOs.
- **Owner / date:** P1Onken, 2026-11-12.
- **Disposition:** complete, with the engine, the two pages, the tests and the Linux
  goldens in. The oscillator is on the op envs page, and the op lfos page carries
  a compact oscillator card above the amplitude and feedback LFO cards, with no
  scope or spectro pair. The frequency LFO now sits on the op sync page. Each LFO card has an on/off switch in its header and the tempo
  sync switch in its bottom row, and it swaps its rate knob for a division knob.
  The factory patch starts every LFO off, so a new instance is silent until a
  card is switched on; records saved before the switches existed load with them
  on, because their LFOs were running.

## Player outcome

- **New player action:** open `operators` for the oscillator, amplitude envelope and
  feedback envelope, or open `op lfos` for the three per-operator LFOs.
  Each envelope and LFO card carries `copy` and `paste` in its header, so a shape or
  an LFO moves between operators on its own.
- **Sound and behaviour:** each operator owns its feedback envelope, and the feedback
  knob, the envelope and the LFO are summed as a signed feedback level, so the sign
  chooses the family: a non-negative sum uses the current path, and a negative sum
  uses the negative feedback family. A negative envelope or LFO level can therefore
  cross zero and is audible from a zero feedback knob, the frequency LFO adds a signed
  pitch offset to that operator, and a negative LFO depth in bipolar mode inverts the
  LFO phase. A flat envelope, the envelope off switch and both LFOs at depth 0 keep
  the render bit-exact, and that is the case the bit-exact checks cover.
- **Failure mode:** the operator envelope leaks between operators, the flat or off
  path changes the render, the frequency LFO shifts another operator, or a full-level
  envelope or LFO runs away.

## Dependencies and interactions

- **Other features:** `fm_op`, `fb_tap`, the `lfo`, `amp_env` and `mod_env` nodes,
  the shared pitch input, the editor pages and the preset store.
- **Platform/API/HAL changes:** none, because the engine stays integer C and every new
  node is a control-rate body of an existing shape.
- **Persistence/version impact:** the per-operator split moved the envelope and LFO
  parameters into each operator. At this slice the manifest was 1,744 parameters and
  the part block was 865. The current totals are 2,355 parameters and a 1,145-value
  part block. Version 20 appended the fixed, sync and phase-clock rows; version 22
  appended the 21 LFO on/off rows. The preset chain maps older records onto the
  current block, so a pre-change library loads with defaults for the added tail. The fade pairs add an
  index map inside the block. See the fade contract.
- **MIDI/clock impact:** none, since the new parameters are host-automatable and stay
  out of the default CC map.

## Parameter and event semantics

The envelope, feedback LFO and frequency LFO are per operator and per part.

| Parameter | Target | Range | Default | Display |
| --- | --- | --- | --- | --- |
| `opN_fbenv_on` | `opN.fbenv.on` | 0..1 | 1 | `onoff` |
| `opN_fbenv_r1` ... `r3` | `opN.fbenv.rN` | 0..99 | 80, 60, 50 | raw |
| `opN_fbenv_l1` ... `l3` | `opN.fbenv.lN` | -32768..32767 | 0 | `pct_bip` |
| `opN_fbenv_relr`, `rell` | `opN.fbenv.*` | 0..99, -32768..32767 | 80, 0 | raw, `pct_bip` |
| `opN_fbenv_mode` | `opN.fbenv.mode` | 0..3 | 1 | raw |
| `opN_trem_rate` | `opN.lfo.rate` | 0..20000000 | 357914 | `hz` |
| `opN_trem_depth` | `opN.lfo.depth` | -99..99 | 0 | raw |
| `opN_trem_wave` | `opN.lfo.wave` | 0..11 | 0 | `wave` |
| `opN_trem_mode` | `opN.lfo.mode` | 0..1 | 1 | `onoff` |
| `opN_fblfo_rate` | `opN.fblfo.rate` | 0..20000000 | 357914 | `hz` |
| `opN_fblfo_depth` | `opN.fblfo.depth` | -32767..32767 | 0 | `pct_bip` |
| `opN_fblfo_wave` | `opN.fblfo.wave` | 0..11 | 0 | `wave` |
| `opN_fblfo_mode` | `opN.fblfo.mode` | 0..1 | 1 | `onoff` |
| `opN_dlfo_rate` | `opN.dlfo.rate` | 0..20000000 | 357914 | `hz` |
| `opN_dlfo_depth` | `opN.dlfo.depth` | -131072..131072 | 0 | `semi_lfo` |
| `opN_dlfo_wave` | `opN.dlfo.wave` | 0..11 | 0 | `wave` |
| `opN_dlfo_mode` | `opN.dlfo.mode` | 0..1 | 1 | `onoff` |

Each LFO family also carries `rate fade` and `depth fade`. The pair, its law, its
persistence and its checks are in
[`feature-contract-lfo-fades.md`](feature-contract-lfo-fades.md). The card section
copy and paste lists include both values.

The feedback level is signed, the base level keeps its sign after the key and velocity
scaling, the envelope and LFO offsets are added, and the sign of the sum chooses the
family:

```c
signed = (level < 0 ? -1 : 1) * p1_key_apply(abs(level), k + vk, 0, 32767)
         + fbenv
         + fblfo;
negative = signed < 0;
level_eff = p1_clamp(abs(signed), 0, 32767);
```

The `fb_tap` node uses `negative` for the family, so a negative envelope or LFO can
cross zero even when the feedback knob is at zero, and the frequency LFO is added to the
operator pitch input:

```c
pitch = p1_clamp(pitch_shared + dlfo, -32768, 32767)
```

The `fm_op` macro owns one `mod_env` for the feedback envelope, one `lfo` for each
new family, and a `csum` for the pitch pair. The feedback envelope uses the `mod_env`
signed Q15 levels, three rates, a release rate and level, and the eight modes, and the `fb_tap` node gains the `lfo` input, sums both control inputs with the
signed base, and uses the sign of that sum for the family. The bipolar `lfo` mode uses
the signed depth, so a negative depth inverts the phase, and at depth 0 each LFO
outputs 0 whilst a flat envelope outputs 0, so the existing render stays exact.

## Bounds and resources

- **Maximum voices/events/effects:** 24 voices and two parts.
- **Per-sample and per-block operations:** four feedback envelopes and eight LFO nodes
  per part, all at control rate. The feedback envelope body is the `mod_env`
  shape and the LFO body is the existing `lfo` shape, whilst the feedback
  level adds one Q15 input and the pitch adds one saturation.
- **Instance memory, CPU, preset size:** the part block is 865 parameters. Four
  `mod_env` states replace one shared state per voice, and each operator adds three
  LFO states, so the per-operator split grows the voice state by 42 `int32_t`
  fields, 4,032 bytes at 24 voices. The fade levels and steps add four `uint32_t`
  per LFO instance. The fade contract records that state.
- **Overflow/overload policy:** the feedback LFO is Q15 and the feedback level is
  clamped to 0..32767. The frequency LFO is Q15 and reaches ±48 st, so the phasor
  step uses a 5x multiplier at the peak. The multiply is int64 and the resulting
  phase step keeps the 32-bit wrap the accumulator expects. High notes and ratios
  can alias at the top of the band.
- **Division, shift, and range analysis:** no new division or shift, because the LFO
  and csum helpers are existing code.

## Files and interfaces

- **Engine:** `.dev/modules/nodes/fb_tap/node.json` and `node.c`,
  `.dev/modules/macros/fm_op/macro.json`, `synth/patch.json`, and the regenerated
  `engine/gen/*`.
- **Editor:** `plugin/ui/ParamIDs.h`, `plugin/juce/Pages.h`,
  `plugin/juce/PagesOperators.cpp`, `plugin/juce/PluginEditor.cpp`,
  `plugin/juce/PluginEditor.h` and `plugin/juce/CMakeLists.txt`.
- **Tests:** `plugin/tests/operator_lfos.cpp`, `plugin/tests/feedback_envelope.cpp`,
  `plugin/tests/preset_smoke.cpp`, `plugin/tests/plugin_smoke.cpp`,
  `plugin/tests/plugin_stability.cpp` and `plugin/tests/editor_snapshot.cpp`.
- **Design:** `design/README.md`, `design/juce.md` and `design/mockup.html`.
- **Public contract:** the `fm_op` and `fb_tap` manifests and `kP1ParamSpecs`.

## Verification

- **Host vector(s):** `operator_lfos` checks the bit-exact depth-0 path, the changed
  render for both LFOs, and the phase inversion from a negative depth.
  `feedback_envelope` checks the flat and off bit-exact path, the positive and
  negative family selection from a zero base, a partial negative level against an
  existing feedback amount, a negative level crossing a positive base, and the peak
  bound. `feedback_bipolar` checks the negative family and the envelope level.
  `voice_alloc` checks a three-note chord, a seven-note scale, one note's release,
  both part channels and recycled voices. `plugin_smoke` checks a three-note chord
  through the host block and restores every manifest parameter, `plugin_stability`
  drives every parameter to its bounds, and `editor_snapshot` checks that the
  oscillator, amp envelope and frequency LFO sections paste to another operator,
  including both fades on the LFO sections.
- **Target package check:** the Linux and Windows builds link the editor, the engine
  and the tests.
- **Host timing and platform check:** the Linux suite passes 21 of 21, including
  the snapshot diff, and the Windows and macOS jobs pass the same suite.
- **Tolerance/metric:** the flat and off envelope renders and the depth-0 LFO renders
  are bit-exact, the nonzero LFO and envelope renders differ, and the family selection
  and the peak bound keep their existing tolerances. The snapshot diff is exact.
- **Evidence artefact:** `plugin/tests/operator_lfos.cpp`,
  `plugin/tests/feedback_envelope.cpp`, `plugin/tests/voice_alloc.cpp`,
  `plugin/tests/lfo_fades.cpp`, and the Linux snapshots
  `editor-operator-envs.png`, `editor-operator-lfos.png`,
  `editor-operator-lfos-fades.png` and `editor-operator-lfos-freq.png`.

## Risks and fallback

- **Assumptions/open research:** the frequency LFO uses the shared pitch scale, so
  full depth is four octaves (±48 st), and the feedback LFO is a percentage of the
  Q15 feedback range. The absolute ratio or fixed Hz at the depth extreme is shown
  in green under the depth knob.
  The feedback envelope uses the `mod_env` signed levels, on switch, release level
  and modes, and the per-operator envelope is the design I chose.
- **Safe experiment and stop criterion:** if a flat envelope or the off switch changes
  the render, if one operator envelope or LFO reaches another operator, or if the pitch
  sum wraps, stop and fix the graph before the UI.
- **Smaller alternative:** keep the unipolar envelope and its depth knob, which was
  rejected because the feedback path is bipolar and the depth only rescales the same
  signed offset.
- **Rollback:** restore the shared `fbenv` node and the older record layout, and
  remove the `mod_env`, `fblfo`, `dlfo` and `dsum` nodes. The shared-envelope
  measurement stays in `docs/research/feedback-envelope.md` as history.
