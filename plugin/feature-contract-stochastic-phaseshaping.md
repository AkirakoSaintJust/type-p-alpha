# Feature contract: stochastic phaseshaping

## Identity

- **Feature:** Per-operator stochastic phaseshaping. Each operator gets a phase
  map that warps its own accumulator before the FM and feedback offsets are added.
  The map is a breakpoint pre-map, a segmented map whose slopes drift and whose
  segments can flip and change order, plus a dedicated LFO and a signed envelope
  on the new `op phase` tab.
- **Brief section:** the research line in [`../README.md`](../README.md), the `op
  phase` tab in [`../design/mockup.html`](../design/mockup.html), and the research
  note in
  [`../docs/research/stochastic-phaseshaping.md`](../docs/research/stochastic-phaseshaping.md).
  This contract carries the measured evidence.
- **Owner / date:** P1Onken, 2026-11-21, with implementation evidence on
  2026-11-22 and the post-F table on 2026-11-24.
- **Disposition:** shipped at 1×. The engine nodes, the 232 phase parameters, the
  editor page, the preset migration and the engine test are in the tree. The
  shipped read is `P1_PHASE_READ=11`, the exact 1024-entry post-F table. It is
  bit-exact against the F/segment read. The 2× read, the half-band decimator and
  the 16-sample alignment delay are not built. The measured cost and the join
  aliasing are recorded in the Evidence and Limits sections below.

> **Current state (2026-12-06).** The manifest is 2,355 parameters with a
> 1,145-value part block, preset version 25 and state version 19. The phase-map
> read is mode 11, the exact 1024-entry post-F table. The earlier phase-map slice
> below records the original 1× F/segment read and the v16 migration. The **post-F
> direct table** section near the end is the current read. Current minima on the
> 24-voice, four-operator bench: static 66.1 ms against 81.5 ms baseline, worst
> 78.4 ms against 83.5 ms. On the modern AVX2 build, static 67.6 ms against 77.3
> ms and worst 74.8 ms against 91.2 ms. The 2× path is still not built.

## Player outcome

- **New player action:** `op phase` sits after `op lfos`, then `op phase envs`,
  `op phase lfos` and `op sync`. The active part's four operators sit in four
  columns on every page. `op phase` has the scope/spectro, the full oscillator
  card, the live composed transfer preview, a `shape` card for the breakpoint,
  segment count, drift and drift rate, and a `random` card for `random_on`, flip,
  reorder, jump and their rates. `op phase envs` has the map and the signed `bp x
  env` card; `op phase lfos` has the map and the `bp x lfo` card. `copy` and
  `paste` work per card and for the whole operator.
- **Sound and behaviour:** the map reshapes the operator's own phase, then the FM
  and feedback offsets are added. A low breakpoint gives a sweepable
  phase-distortion character. Flipping segments adds hard knees and odd harmonics.
  Reordering them adds inharmonic joins as the order jumps. A dedicated LFO, a
  signed envelope and the existing key and velocity follow system move the
  breakpoint.
- **Off behaviour:** `phase on` off uses the current accumulator-add-read path.
  The map does not run, its LUTs are not read, and the render is bit-exact against
  the phase-off reference. The shipped read is 1×, using the exact 1024-entry
  post-F table.
- **Failure mode:** the off path moves by one sample, the fold wraps to the other
  edge or freezes, a locked segment flips or moves, a follow amount is inert or
  scaled wrong, the map leaks between operators or parts, the four columns clip at
  the design size, or the 1× alias limit is left unrecorded.

## Scope

The feature covers four operators in each of the two parts:

| Scope | Per operator | Per part | Total |
| --- | --- | --- | --- |
| phase maps | 1 | 4 | 8 |
| phase LFOs | 1 | 4 | 8 |
| phase envelopes | 1 | 4 | 8 |
| phase parameters | 26 | 104 | 208 |
| follow amounts | 3 | 12 | 24 |
| new parameters | 29 | 116 | 232 |

- **Waves:** every wave, including wave 14 (`spectrum`) and its morph read. The
  map applies to the oscillator's own phase, not to the modulator.
- **Voice modes:** poly and unison retrigger the phase envelope on every note.
  Mono and legato trigger it only on the first note of a phrase. The amp
  envelope's behaviour is the reference.
- **Shared map:** one map, one LFO and one envelope per operator per part, shared
  by every voice on that part. Voices do not own map state. A new note can
  therefore retrigger the part's envelope and reshape notes that are already
  sounding. That is a recorded limit, not a bug.
- **No MIDI or clock change:** the map is parameter-driven. `CC_PARAMS` stays 55
  and no new parameter joins the default CC map.

## Parameters

Twenty-nine parameters per operator, 116 per part and 232 overall. The IDs use
the manifest's `<prefix>.<field>.pN` form with `.p0` and `.p1`. All are
block-rate and host-automatable, and none joins the default CC map.

| # | Parameter | Target | Range | Default | Display |
| --- | --- | --- | --- | --- | --- |
| 1 | `opN_phase_on` | `opN.phase.on` | 0..1 | 0 | `onoff` |
| 2 | `opN_phase_bp` | `opN.phase.bp` | 1..999 | 500 | `frac3` |
| 3 | `opN_phase_segments` | `opN.phase.segments` | 1..32 | 8 | `raw` |
| 4 | `opN_phase_flip` | `opN.phase.flip` | 0..100 | 0 | `pct` |
| 5 | `opN_phase_flip_rate` | `opN.phase.flip_rate` | 0..20,000,000 | 178,956 | `hz` |
| 6 | `opN_phase_reorder` | `opN.phase.reorder` | 0..100 | 0 | `pct` |
| 7 | `opN_phase_reorder_rate` | `opN.phase.reorder_rate` | 0..20,000,000 | 0 | `hz` |
| 8 | `opN_phase_jump` | `opN.phase.jump` | 1..32 | 1 | `raw` |
| 8a | `opN_phase_random_on` | `opN.phase.random_on` | 0..1 | 0 | `onoff` |
| 9 | `opN_phase_drift` | `opN.phase.drift` | 0..100 | 0 | `pct` |
| 10 | `opN_phase_drift_rate` | `opN.phase.drift_rate` | 0..20,000,000 | 107,374 | `hz` |
| 11 | `opN_phase_lfo_rate` | `opN.phase.lfo.rate` | 0..20,000,000 | 44,739 | `hz` |
| 12 | `opN_phase_lfo_depth` | `opN.phase.lfo.depth` | -100..100 | 0 | `pct_bip` |
| 13 | `opN_phase_lfo_wave` | `opN.phase.lfo.wave` | 0..5 | 0 | `lfo_wave` |
| 14 | `opN_phase_lfo_mode` | `opN.phase.lfo.mode` | 0..1 | 1 | `onoff` |
| 15 | `opN_phase_lfo_rate_fade` | `opN.phase.lfo.rate_fade` | 0..99 | 0 | `fade` |
| 16 | `opN_phase_lfo_depth_fade` | `opN.phase.lfo.depth_fade` | 0..99 | 0 | `fade` |
| 17 | `opN_phase_env_on` | `opN.phase.env.on` | 0..1 | 1 | `onoff` |
| 18 | `opN_phase_env_r1` | `opN.phase.env.r1` | 0..99 | 80 | `raw` |
| 19 | `opN_phase_env_r2` | `opN.phase.env.r2` | 0..99 | 60 | `raw` |
| 20 | `opN_phase_env_r3` | `opN.phase.env.r3` | 0..99 | 50 | `raw` |
| 21 | `opN_phase_env_l1` | `opN.phase.env.l1` | -100..100 | 0 | `pct_bip` |
| 22 | `opN_phase_env_l2` | `opN.phase.env.l2` | -100..100 | 0 | `pct_bip` |
| 23 | `opN_phase_env_l3` | `opN.phase.env.l3` | -100..100 | 0 | `pct_bip` |
| 24 | `opN_phase_env_relr` | `opN.phase.env.relr` | 0..99 | 80 | `raw` |
| 25 | `opN_phase_env_rell` | `opN.phase.env.rell` | -100..100 | 0 | `pct_bip` |
| 26 | `opN_phase_env_mode` | `opN.phase.env.mode` | 0..7 | 1 | `raw` |
| 27 | `opN_phase_ks_lo` | `opN.phase_ks.lo` | -100..100 | 0 | `pct_bip` |
| 28 | `opN_phase_ks_hi` | `opN.phase_ks.hi` | -100..100 | 0 | `pct_bip` |
| 29 | `opN_phase_vs` | `opN.phase_vs.amount` | -100..100 | 0 | `pct_bip` |

The four rate knobs use the engine's LFO range and its logarithmic `hz` curve,
so the same feel applies to the phase LFO and to the three stochastic layers
instead of a separate 30 Hz scale. The display is `raw * 96000 / 2^32`, so
10,000,000 is 223 Hz and 22,369 is 0.5 Hz. The control tick is 1,500 Hz, so the
top of the range is an event every six or seven blocks. The defaults stay at the
values that suit the feature: 2 Hz for flips, 0 Hz for reorder, 1.2 Hz for drift
and 0.5 Hz for the phase LFO.

`frac3` is `value / 1000` to three decimals, so the breakpoint knob reads
`0.500`. `lfo_wave` names the six entries of `lfoWaveNames`, not the 14
oscillator waves. `phase_env_mode` is stored as `raw` 0..3 and drawn as the
eight-value dropdown `sustain off`, `sustain on`, the three loops and the three
loops through the release. Mode 1 holds, and that is the default.

The 36 phase parameters are the seven shape values, the ten event values
(including `random_on`), the nine LFO parameters and the ten envelope
parameters. The three follow amounts are added to `followTargets()`, which grows
from 15 to 19 entries. Each operator's phase target follows its level, feedback
and amp-env targets, and `wipe all` clears the new amounts with the rest. The
target names are `opN.phase_ks.lo`, `opN.phase_ks.hi` and `opN.phase_vs.amount`.

## Signal path

The current read is:

```text
acc += step
read = table(acc + (fm << 20))
```

The mapped read is:

```text
acc += step
x12 = acc >> 20                // 12-bit input, 0..4095
q = F(x12)                     // 1024-entry LUT, output 0..4096
y = G(q)                       // segmented map, order and flips
read = table((y << 20) + (fm << 20))
```

`F` and `G` are evaluated per sample, per operator, after the accumulator and
before the FM offset. The order changes the result: the map sees the accumulated
phase before the FM and feedback sum, so a modulator cannot change the shape of
the map it is feeding. The FM and feedback offsets are therefore not warped by
the map. The mapped path is used for every wave, including the additive bank's
morph read.

With `phase on` off, the operator uses the current path unchanged. The
`phase_map` node bypasses to `acc`, and `phase_add` adds the same integer FM and
feedback sum the current read adds. The off path is a bit-exact check, not a
tolerance.

## Engine

### One map per part and operator

The stochastic state, LFO and envelope live per part and per operator: four
operators × two parts = eight instances. Voices read the same map. The
breakpoint, LFO, envelope and follow amounts are also per part and operator.
There is no per-voice phase offset and no per-voice map.

The state is reset by the engine reset and by a part init, not by a note, so a
fresh engine is deterministic for tests whilst a playing engine keeps its
texture. The pool also resets when `phase on` changes, and
`Engine::resetPhaseMaps` clears it on a patch load, so the next on block
rebuilds from the current controls. The per-instance xorshift32 seed is
`0x9E3779B9 + part * 4 + op`. Drift, flip and reorder each own a 32-bit
accumulator advanced by `rate_raw * CONTROL_BLOCK` per control block, and the
wrap is the event. That gives 0..223 Hz on the shared `hz` scale.

The per-part pools advance once per control block, keyed by a monotonic serial.
The frame offset inside a render call restarts at zero, so it cannot be used as
a block id.

### The pre-map `F`

The map works on a 12-bit phase, 0..4095, one point per 1/4096 cycle. A
segment's x boundaries are 0..4096. A slope is Q16 from 0.5 (32768) to 2.66
(174327), and `(y - x) * slope` stays below 2^31. The table read converts `y`
back with `y << 20`, then the existing `>> 22` table index.

`F` is the lab's one-breakpoint polyline with `xb = bp / 1000`:

```text
F(x) = 0.5 * x / xb                     for x <= xb
F(x) = 0.5 + 0.5 * (x - xb) / (1 - xb)  for x > xb
```

It is continuous at `xb`, including the half-gain point. The LUT is 1024 entries
because the map only needs 10 bits of resolution at the input, and the rebuild
is cheap enough to do on a control tick when the folded `xb` moves. The 10-bit
output is scaled by four into the 12-bit `G` input. The modulation is summed in
per-mille:

```text
xb_milli = fold(base_bp + env_milli + lfo_milli + follow_milli, 1, 999)
```

One percent is ten per-mille, so a 100% envelope or LFO covers the whole field.

### The anti-stick fold

The fold reflects only the excess. I chose the reflection because a clamp would
leave the map stuck at the edge whilst the LFO kept pushing, and a wrap would
jump to the other edge. It never clamps the source phases:

```text
span = 999 - 1
v = xb_milli - 1
v = v mod (2 * span)          // positive modulo
if (v > span) v = 2 * span - v
xb_milli = v + 1
```

At 1000 the fold returns 998, and at 1100 it returns 898. Position is continuous
at the bound, and only its velocity reverses. The display plots the folded
position, so the screen agrees with the sound.

### The segmented map `G`

`G` divides the table phase into `M` spans with y targets `i / M`, where `M` is
1..32. The y boundaries are snapped away from protected points, so the spans are
near-equal rather than exactly equal. The input boundaries `x_k` drift. A
segment is linear:

```text
slope_k = (y_{k+1} - y_k) / (x_{k+1} - x_k)
y = y_k + ((q - x_k) * slope_k) >> 16
```

A flip reverses the segment's y span, so the segment is walked from its right
boundary back to its left and the slope is negative. `order` is a one-based
permutation of the active segments. At rest `order[k] = k + 1`. `G` reads
`order[k] - 1` for the y span, and the display marks a jump where `order[k] != k
+ 1`. The input span of position `k` stays natural, so a reorder changes the
join, not the geometry of each segment.

`G` uses a 4096-entry segment-index LUT built from the x boundaries, one 32-bit
multiply and one add. The index LUT is rebuilt on a segment, drift or order
change, not per sample.

### Locks

The mask is the part that keeps the stochastic layers from cutting through a
zero, and the four steps below are the whole rule. The map must not flip or
reorder through a zero crossing or a silent flat:

1. Build a 4096-bit protected mask of the table phase for the current wave. A point
   is protected inside a zero crossing, at a touch at zero, or in a silent run.
   Adjacent samples of opposite sign count as a crossing. The sloped sides of a
   crossing are protected out to the point where the waveform reaches half its
   peak.
2. Snap each y boundary to a point at least two grid steps from any protected
   point, keep the boundaries sorted and inside 0..4096, and keep two grid steps
   between neighbours.
3. If no candidate fits, lower the active count by one and try the next boundary. A
   protected run is never cut by a boundary, and the display shows the actual
   count.
4. Lock every span whose y range contains a protected point. A locked segment never
   flips and never takes part in a reorder swap.

The 14 fixed waves build their mask from their mip-0 table on first use. Wave 14
builds two masks from the regenerated additive bank, one for spectrum a and one
for b, and combines them with the part's base `morph` `m` in Q8:

```text
lock(q) = (a_mask(q) * (255 - m) + b_mask(q) * m) >= 128
```

A silent flat needs both sides silent. A point silent in only one side is not
collapsed. The combined mask is rebuilt when a/b levels, either range, or the
base morph changes, at most once per control tick. The map follows the base
morph, not a voice's live morph modulation. That is a limit.

### Drift

Each drift event adds a Gaussian step to every segment's slope, scaled by
`drift`, reflects the slope at 0.5 and 2.66, recomputes that segment's right x
from its fixed y span, and renormalises the last x to 4096. The reflection is
there because a free walk would spend most of its time at the bounds once the
spread passed a slope unit, which is a texture rather than a drift. The y spans
stay near `i / M` and the map still spans 0 to 1.

The reflected Gaussian walk uses one draw per segment per event: twelve uniform
16-bit values summed and shifted by six. The step's standard deviation in slope
units is `0.40 * drift / 100`, so `drift = 100` steps with σ = 0.40. At 1.2 Hz
the walk's spread passes one slope unit in about six events, and the reflection
turns it back at the bounds. At `drift = 0` the slopes stay at 1. There is no
pull toward 1. The OU option in the research note is not in v1.

### Flips and reorder

`random_on` gates both stochastic clocks, so the shape can run while the random
geometry is frozen. Events run on the control tick, not per sample.

A flip event chooses exactly `N = ceil(flip% * unlocked_spans)` unlocked spans
and sets those to flipped, clearing every other unlocked span. A percentage that
rounds to zero makes no change; 100% flips every unlocked span on every event.
The event is a state write, not a toggle, so two 100% events leave every span
flipped rather than restoring it. A flip reverses the segment's own y span and
slope, so the join at either end stays where it was.

A reorder event chooses the same rounded count of distinct unlocked source spans
and performs one swap for each source:

1. Draw a source span uniformly from the unlocked spans.
2. Draw `d` uniformly from `1..min(jump, active - 1)`.
3. `j = i + d`. If `j >= active`, `j = 2 * (active - 1) - j`, so the jump reflects
   at the last position instead of wrapping to the first.
4. If either position is locked, retry with a new distance and target. If no
   unlocked target is found, that source keeps its position.
5. Swap `order[i]` and `order[j]`.

With fewer than two active segments the event does nothing. `jump` is the
maximum distance, not a fixed step, so `jump = 1` is always an adjacent swap and
larger values allow any distance up to the bound. A swap is discontinuous at the
join, which is the inharmonicity, and the display draws it as a pink dashed
vertical. The random wipe sets flip 0, reorder 0, jump 1 and both rates 0; the
shape wipe resets the breakpoint, segments and drift separately.

### The dedicated LFO

The phase LFO is the existing LFO shape, one instance per operator per part:

- Rate 0..20,000,000 raw on the logarithmic `hz` curve, default 44,739 (0.5 Hz).
- Depth -100..100%. Bipolar is `-depth..+depth`, unipolar is `0..depth`.
- Wave 0..5: sine, triangle, saw, inverse saw, square, random.
- `rate fade` and `depth fade` 0..99 with the existing fade law and shared graph.
- The LFO free-runs per part. A note does not reset it.

It runs at the control tick because it only moves the breakpoint, and the fade
levels use the same Q31 step law as every other LFO, so the timing matches the
rest of the instrument.

### The dedicated signed envelope

The envelope is the feedback envelope's shape:

- `on`, three rates `r1..r3` 0..99, defaults 80, 60, 50;
- three signed levels `l1..l3` -100..100, defaults 0;
- release rate `rel` 0..99, default 80, and release level `rl` -100..100, default
  0.
- mode 0..3, default 1, with the signed `mod_env` semantics.

The levels are absolute per-mille of the breakpoint field, so level 100 covers
the whole field and level -50 takes half of it away. There is no separate depth
knob to keep in step.

| Part mode | Envelope trigger |
| --- | --- |
| poly | every note-on on the part |
| unison | every note-on on the part |
| mono | the first note of a phrase, when the part had no sounding voice |
| legato | the first note of a phrase, when the part had no sounding voice |

Release starts when the part's last voice releases. The envelope is per part and
runs at the control tick. A poly retrigger reshapes held notes too. That is the
shared-map limit.

### Key and velocity follow

The phase breakpoint joins the follow-target set. Each operator's three amounts
are scaled by the existing key or velocity factor, a Q15 push, and converted to
per-mille:

```text
follow_q15 = key_scale(note, breakpoint, ks_lo, ks_hi)
           + vel_scale(velocity, vs)            // both Q15, summed
follow_milli = follow_q15 * 1000 / 32768
```

The result is added to the breakpoint sum before the fold. The conversion is in
per-mille because the breakpoint is a per-mille quantity, and the Q15 factor is
the same one the level and feedback follows already use. `followTargets()` grows
from 15 to 19 entries, and the follow cards' `wipe all` clears the new amounts
with the rest.

The per-target amounts are per part and operator. The key/velocity enables and
the key-follow breakpoint are part parameters (`key_sens_on.pN`,
`vel_sens_on.pN` and `breakpoint.pN`). Changing them on one part does not move
the other. The shared macro target enum is unchanged.

The velocity factor had an inert `p1_vel_scale`, because a divisor of 3,276,700
made every velocity follow 32,767 times too small. The corrected `amount * vel /
100` returns Q15, and the phase, level, feedback and envelope follows all move
again. The default patch has zero follow amounts, so existing renders do not
move.

### The 1× read and the recorded limit

The map and the table read run at the core's 96 kHz. The 2× read, the 65-tap
half-band decimator and the 16-sample alignment delay are not built. The node
graph is one-rate, and the generated DSP follows the graph. A 2× path would need
a second map and table read for every mapped operator, a 65-tap half-band filter
to bring each pair back to the core rate, and a delay on the unmapped operators
inside the same voice so the carrier and the modulator stay aligned, which is a
second engine path rather than a flag on the existing one.

The measured 1× worst case before the post-F table was 2.01× the phase-off
baseline: 24 voices, four operators on, 32 segments, the maximum event rates,
both modulation sources, wave 14 and 1,000 blocks. The post-F table removes the
per-sample segment lookup, so the current worst case is about 1.5× the baseline
(the minimum of interleaved runs. The static map falls from 81.5 to 66.1 ms and
the worst from 83.5 to 78.4 ms in the baseline build). The 1.6× figure was the
budget for the 2× design. The current 1× path leaves almost no room under it, so
the 2× path is not built.

The joins are step discontinuities, and the reason is that the table is
band-limited whilst the map is not, so the 20.5–24 kHz fold-back is unmeasured
and recorded as a limit. No join ramp is added. A reorder jump is the intended
inharmonic event, and a short crossfade stays a future option if a listening
test asks for it.

### The post-F direct table

The per-sample read is `q = F[x >> 2] << 2`, then the segment lookup and the
segment interpolation. `q` is always a multiple of four, so a 1024-entry table
indexed by `q >> 2` replaces the segment lookup exactly. The 4095 clamp uses one
tail entry, read with `pt[(q + 3) >> 2]`. The table depends on the segment
layout, not on `F`, so a breakpoint sweep (the knob, the LFO, the envelope, key
and velocity follow) does not rebuild it. It is rebuilt on segment, mask, drift,
flip and reorder changes.

The perceptual battery (`plugin/tests/phase_map_perceptual.cpp` and
`phase_map_perceptual_compare.cpp`) renders 140 pre-seeded scenarios: waves 0,
11, 12, 13 and 14, notes 24–96, breakpoints 1–999, 1–32 segments, drift, flips
and reorder at 2–20 Hz, the phase LFO at 0–20 Hz, the phase envelope, the
wave-14 morph and an automated morph sweep, note releases and chords. Each
scenario starts from `Engine::reset()`, so the seed is the fixed `0x9E3779B9 +
part*4` and the event sequence is reproducible across builds. The comparator
first requires the geometry and stochastic timeline to be identical, then
measures per-frame log-spectral distance, 1/3-octave bands, centroid, 95%
rolloff, flatness, harmonic levels, the non-harmonic ratio, the 5 ms RMS and
peak envelopes and attack/release times. The gate is per-frame LSD 0.5 dB max
and 0.25 dB at the 95th percentile, 0.5 dB per 1/3-octave band, 2% centroid and
rolloff, 0.02 flatness, 0.5 dB RMS and peak, 1 ms attack and release, 0.5 dB
harmonic and +0.5 dB alias, with a −40 dB null floor.

The results are unambiguous:

- the exact 4096-entry input-phase table (mode 1) is sample-identical;
- the 1024-entry post-F table with interpolation (mode 10) is sample-identical,
  because its step is the 4-phase `q` grid and the interpolation fraction is
  always zero.
- the 1024-entry post-F direct read (mode 11) is sample-identical and drops the
  interpolation arithmetic.
- the 256/512 post-F tables (modes 7–9) fail. A reorder puts the intended step
  between two table samples. The 512 linear read smears it by up to 900 phase LSB
  (−25 dB null, 3.3 dB LSD at the 20 Hz reorder), which is the join itself, not a
  stale table.
- the input-phase tables (modes 2–6) fail even earlier: at `bp = 1` the F knee
  compresses the input, and a 1024 linear table misses by up to 1795 LSB.

Mode 11 is therefore the shipped read. It is bit-exact on all 140 scenarios and
all 17 engine tests. On the 24-voice, four-operator phase-map bench the static
map falls from 81.5 to 66.1 ms and the worst case from 83.5 to 78.4 ms (minimum
of six interleaved runs). On the modern AVX2 build the static figure falls from
77.3 to 67.6 ms and the worst case from 91.2 to 74.8 ms (four runs). The table
is 1025 `int16` per part. The phase-map state field is sized on its own (`18432
int16` for the two parts and the 4096 reference), and the oscillator, LFO,
envelope and delay pools return to `10880 int16`. `P1_PHASE_READ` defaults to
11. Modes 0 and 1 remain the current and exact references and 2–10 the rejected
candidates.


## Editor

### Tab and page

The strip has twelve labels:

0. `multi`
1. `macros`
2. `part mod`
3. `op envs`
4. `op lfos`
5. `op phase`
6. `op phase envs`
7. `op phase lfos`
8. `op sync`
9. `op spectra a`
10. `op spectra b`
11. `op spectra mod`

`buildUi`, `buildPage`, `showTab` and the processor's `getUiPage`/`setUiPage`
use the twelve-page range. `kUiPageLayout` is 6. `buildPage` case 5 is `op
phase`, cases 6, 7 and 8 are the phase envelope, phase LFO and sync pages, and
cases 9, 10 and 11 call the three spectra pages. The stored `uiPage` migration
for layout 3 and older keeps pages 0..3 and then follows the layout 4, 5 and 6
steps. Layout 5 inserts `macros` at 1; layout 6 inserts the three phase pages at
6/7/8, so the spectral pages move to 9/10/11. The phase-map layout constant is
4.

The page is one row of four 294 px columns, the same rhythm as `op lfos`:

| Block | Height | Contents |
| --- | --- | --- |
| operator header | 26 | `opN`, copy, paste, mute |
| oscillator strip | 60 | `ratio`, `detune`, `level`, `feedback` and the wave select |
| composed map | 80 | the plot, with no caption row |
| `shape` card | 172 | two rows: breakpoint/segments/drift/drift rate, then flip/flip rate/reorder/reord rate/reord jump; the three clock switches and `wipe` |
| `bp x lfo` card | 112 | four compact knobs in one row, with fades |
| `bp x env` card | 205 | graph, three rate/level rows with 2 px between them, mode, `on` |

The rows use 3 px above the map and 5 px between the rest, the column padding is
8 px, and the measured total is 673 px. The oscillator strip uses the operator
copy and paste in the header. It has no separate oscillator copy and paste. If
JUCE finds a clip, the map loses pixels before the value text does.

### Controls

The `shape` card's first row is `breakpoint x`, `segments`, `drift` and `drift
rate`. Its second row is `flip`, `flip rate`, `reorder`, `reord rate` and `reord
jump`. The jump sits with the reorder group. The knobs are 22 px dials with 10
px labels. The panel labels are shorter than the parameter names. The targets
keep `bp`, `segments`, `flip`, `flip_rate`, `reorder`, `reorder_rate`, `jump`,
`drift` and `drift_rate`, so automation and old presets continue to resolve.

The `on` switch is in the shape card header. The shape card has the `d sync`, `f
sync` and `r sync` clock switches below its second row, and each rate knob swaps
for a `d division`, `f division` or `r division` knob. The header also carries
`wipe` before `copy` and `paste`, which narrow to 44 px to keep the title clear.
`wipe` writes the clean transfer: `bp` 500, `segments` 1, `jump` 1, and `drift`,
`drift_rate`, `flip`, `flip_rate`, `reorder` and `reorder_rate` at 0. It leaves
the clocks, the `on` switch, the LFO and the envelope alone. The `bp x lfo` card
puts rate, depth, `rate fade` and `depth fade` in one row of 22 px dials, with
the wave select and `bipolar` below. The `bp x env` card uses a 46 px purple
graph, `r1..r3`, `l1..l3`, `rel rate`/`rl`/`mode` in compact rows, and `on` in
the header. The mode is a dropdown with `sustain off`, `sustain on`, the three
loops and the three loops through the release.

### Map display

`P1PhaseMap` is a borderless component on black with a faint `line` grid and no
drag. It draws:

- the composed transfer curve, green when forward and purple when flipped;
- locked segments at 35% opacity;
- a pink dashed vertical at each order jump;
- the fixed y boundaries as faint horizontal rules;
- `F` as a faint `lineStrong` polyline;
- the breakpoint as a pink vertical at the folded `xb`, and the phase dot as a
  white 2 px dot at the newest voice.

The preview has no caption row, so the map gets the full 44 px. The shape card
carries the numeric breakpoint and segment values.

The snapshot is published per operator per part through three buffers with an
atomic handoff, the same three-buffer pattern the scope and morph taps use. The
writer owns one buffer, the reader owns another, and the middle index carries a
new-data bit, so the writer never writes the buffer the UI is copying. The audio
thread publishes on each core chunk. The UI timer samples the latest snapshot
when it paints. The audio thread writes only the fixed snapshot: no allocation,
lock or file access. The UI timer reads the latest snapshot and draws. It does
not read engine internals. When `phase on` is off, the plot draws the neutral
parameter geometry, not the last live map, so the display resets with the switch
and with a patch load. When `voices == 0` the last live map stays on screen and
the dot stops. The next note resumes it. Parameter edits rebuild the static
geometry immediately.

### Copy and paste

- `OperatorSection::phaseShape` copies the on switch, the breakpoint, the segment
  count, the drift and drift rate, the five event controls, and the six clock
  values.
- `OperatorSection::phaseLfo` copies the nine LFO parameters, including the on
  switch.
- `OperatorSection::phaseEnvelope` copies the ten envelope parameters.
- `copyOperator`/`pasteOperator` include all three groups, so an operator moves
  whole.
- The three cards carry `copy` and `paste` in their headers.
- The snapshot sweep writes a value into each source and checks every destination,
  including `phase_on`, `phase_bp`, `phase_lfo_depth` and `phase_env_l1`. It also
  calls the wipe action and checks the nine base values.

### Goldens

- `editor-op-phasemap.png`: all four operators off with the neutral geometry,
  covering the empty state.
- `editor-op-phasemap-live.png`: the demo below. The captured state shows the
  composed plot, the locked spans at 35% and the LFO-moved breakpoint. At 2 Hz and
  1.5 Hz the eight snapshot blocks do not reach the first flip or reorder event,
  so the still shows the forward segments only. The engine test covers those
  layers.

The demo settings on op1 are:

```text
phase on, bp 620, segments 8, flip 25%, flip rate 2.0 Hz,
reorder 30%, reorder rate 1.5 Hz, jump 2, drift 35%, drift rate 1.2 Hz;
phase lfo rate 0.5 Hz, depth +22%, sine, bipolar, rate fade 20, depth fade 40;
phase env on, r 80/60/50, l 12/28/0, rel 80, rel level 0, mode hold.
```

`manifest.json` is regenerated. The pages that show the scope trace moved with
the audio change and were re-accepted in the same pass.

## Persistence

> **This section records the phase-map slice (version 16).** The current preset
> and state versions are 25 and 19, and the current manifest/part counts are
> 2,355/1,145. See the current-state box at the top. The counts and version below
> are the values at this slice, kept as history.

The manifest moves from 1,744 to 1,976 parameters, and the part block moves from
865 to 981. The two parts account for 1,962, and the 14 global parameters bring
the total to 1,976.

- `PRESET_VERSION` 15 → 16.
- `kStateVersion` 13 → 14.
- `kUiPageLayout` 3 → 4.
- Each part record grows by 116 values at the end, grouped per operator: op1's 26
  phase parameters and 3 follow amounts, then op2's 29, and so on. Nothing
  existing moves, so the v15→v16 migration is an append.
- The migration chain runs in `PresetStore::migratePartBank`. `v15Count` is
  `kPartParamCount - 116`, `v14Count` is `v15Count - 34` (831), `v14aCount` is
  `v14Count - 2` (829) and `v13Count` is `v14aCount - 8` (821). The version 14
  shape has two forms because the filter envelope became absolute without a
  version bump: the 829 record still carries the filter depth, and the 831 record
  does not.
- The version 13 to 14a step handles the four spectral envelopes. Each depth sat
  46 slots before its rate block, and the block grew from seven rates and levels
  to ten, so the step removes the depth, grows each block by three and maps the
  old r4 to the release rate. The 14a to 14 step grows the filter block from eight
  to ten in place. The 14 to 15 step inserts the 34 fades, then 116 phase defaults
  are appended for version 16. A record with the 829 count takes only the filter,
  fade and phase steps. Older records (v10, v12, v13) still load. The new phase
  values default to phase off, env on and the neutral geometry, so an old record
  renders the current render.
- `preset_smoke` pins the current `kP1PartParamCount` at 994, because the chain
  derives every historical count from it. At this slice it was 981. It loads
  version 10, 12, 13, 14a and 14 records and checks the operator, pan, offset,
  filter, spectral, fade and phase blocks, and the current test also checks the
  version 17 to 18 key-follow append. The version 10, 12 and 13 records are
  written at their real historical indices.
- Every `PresetStore` that reads an old bank configures the same envelope, offset,
  absolute, fade and operator indices. The temporary disk store in `saveLibrary`
  did not, so an old record was migrated with `-1` bases and written back
  corrupted. The disk store now calls the same configuration function as the
  in-memory store.
- The plugin state migration sets the new parameters to their defaults. The
  `uiPage` remap is in the Editor section.
- The CC map is regenerated. `param_to_cc` grows to 1,976 entries, every new
  parameter maps to 255, and `CC_PARAMS` stays 55.

## Evidence

The measured state on 2026-11-22, with the current totals updated on 2026-11-25.
`plugin/tests/phase_map.cpp`, registered as `phase_map`, runs the phase_map
checks in one process and prints the fold range, the lock counts, the drift
slopes, the follow positions and the CPU ratio.

| Check | What it renders or reads | Result |
| --- | --- | --- |
| off path | two fresh engines, map parameters inert | 0 differing samples in 4,096 frames |
| `F` at 0.500 | breakpoint 500 | 0 at 0, 512 at 0.5, 1023 at the end |
| `F` at 0.750 | breakpoint 750 | 512 at 0.75, 170 at 0.25 |
| fold | 100% triangle LFO, 2,000,000 raw | 2..998, one tick at each edge, reflects |
| locks | sine, 32 requested | 31 active, 3 locked, crossing span locked |
| flips | 100%, 20 events | every unlocked span flips, the second event restores |
| reorder | 16 segments, `jump` 1, 400 events | permutation held, neighbours only, locked spans still |
| reset | off/on and a patch-load reset | order identity and flips cleared |
| drift | 16 segments, 120 events | slopes 0.5001..2.6584, x sorted |
| envelope | +25% and -25%, mode hold | breakpoint 750 and 250 |
| LFO | +50% and -50% | the pooled value inverts exactly |
| fades | rate and depth fade 99 | both full on the first tick |
| key follow | notes 48 and 72, amounts -100/+100 | 301 and 679 |
| velocity follow | velocities 20 and 120, amount 25 | 539 and 736 |
| trigger | poly and legato | poly resets, legato holds |
| parts | part 0 and part 1 | separate breakpoints, counts and seeds |
| wave 14 | a/b spectra and base morph | mask non-empty and unchanged by segment count |
| render | 48,000 frames | finite and not silent |
| CPU | 24 voices, four operators, worst case | about 1.5× the phase-off baseline; static 66.1 vs 81.5 ms |

The velocity row is measured after the `p1_vel_scale` fix. The old divisor made
the Q15 factor 32,767 times too small, so every velocity follow, including the
existing level, feedback and envelope follows, was inert. The corrected factor
is `amount * vel / 100`, and the default patch has zero amounts, so the existing
renders do not move.

There is no 2× test because the path does not exist. The render is the 1×
render, and the aliasing limit is recorded below.

| Other evidence | Result |
| --- | --- |
| `preset_smoke` | old versions load through the current version 25 remap; the part block is 1,145 values |
| snapshots | 31 PNGs and the manifest; the two phase pages are new |
| manifest | 2,355 parameters and a 1,145-value part block |
| suite | 18/18 on Linux and 17/17 on Windows; the feature run also passed macOS, TSan and CodeQL |

### Existing checks

- `engine_parity`: the phase-off reference is unchanged and the new parameter
  defaults do not move existing renders.
- `preset_smoke`: versions 13, 14 and 15 load with the phase block appended. The
  current part count is 1,145 and the defaults are in place.
- `editor_snapshot`: the copy/paste checks, the two new goldens and the follow
  target count changing from 15 to 19.
- `plugin_smoke`, `rate_bridge`, `lfo_fades`, `spectral_bench`: unchanged, run
  after the manifest and tab changes.
- The full Linux CTest suite and the macOS/Windows CI matrix.

### Gates and failure criteria

- **CPU:** baseline 24 voices, four operators, phase off, measured on the 48 kHz
  core at the time. Worst case 24 voices, four operators all on, 32 segments, the
  maximum event rates, 100% flip and reorder, both modulation sources, wave 14.
  Render 1,000 blocks and divide by the baseline. The current read is about
  **1.5×** with the post-F table. The static map is 66.1 ms against 81.5 ms in the
  baseline build. The 1.6× gate was the budget for the 2× design. The current 1×
  leaves almost no room, and the 2× path is not shipped. The ratio is recorded
  rather than rounded down.
- **Aliasing:** the 2× read and the half-band filter are not built, so the 20.5–24
  kHz fold-back is **unmeasured**. The joins are step discontinuities and the
  feature does not promise a clean spectrum.
- **Timing:** a mapped carrier and an unmapped modulator stay aligned at 1×
  because there is one read and no filter delay. The 16-sample alignment problem
  belongs to the unbuilt 2× path.
- **Display:** the four columns do not clip at 1,240 × 985, and the map stays
  readable at 270 × 86. The snapshot at 1,240 × 985 is the evidence.

## Limits

- **The read is 1×, not 2×.** The 2× map read, the half-band decimator and the
  16-sample alignment delay are not built. The join aliasing is unmeasured, and
  the current 1× cost is about 1.5× the phase-off baseline.
- **No join ramp.** A reorder jump is a step discontinuity and is heard as the
  intended inharmonic event. A short crossfade remains a future option.
- **The map is per part.** A new note can reshape held notes in poly mode. The
  envelope cannot follow each voice separately.
- **Locks can reduce the active count.** A waveform with many protected spans may
  not fit 32 requested segments, and the display shows the actual count.
- **The spectral mask uses the base morph.** A voice's live morph modulation is
  not in the lock mask.
- **The breakpoint fold is a reflection.** At the edge the geometry turns around.
  It does not continue past the edge or wrap.
- **Reorder is local reflected swaps.** It is not the lab's full permutation or
  its forward jump with wraparound. The `jump` knob widens the distance, and a
  jump past the last position reflects back into the active range.
- **The map is not a new oscillator.** The 14 waves and the additive bank are
  unchanged. Only the phase walking through them moves.
- **No factory preset.** The init state is fully off. The demo above is for the
  golden, not a bank slot.

## Risks and fallback

- **CPU.** The 2× path plus the filter was the original risk. The current 1× path
  measures about 1.5× the phase-off baseline, close to the 1.6× budget for 2×, so
  the 2× branch is not built. The per-sample read is now one F lookup and one
  post-F table lookup. The table is rebuilt only on a segment, mask, drift, flip
  or reorder change, not on a breakpoint sweep.
- **Timing.** At 1× there is one read and no filter delay, so a mapped carrier and
  an unmapped modulator stay aligned. A future 2× path would need the per-voice
  alignment delay described in the 1× section above.
- **Locks.** The full lab rule is in the node: the fixed waves build a mask from
  their mip-0 table, and wave 14 interpolates the a and b masks at the base morph.
  A voice's live morph is not in the mask. That is the recorded limit.
- **Clicks.** Reorder jumps are intentional and no crossfade was added. If a
  listening test asks for one, add a short crossfade at the join and re-measure.
  The contract would then record the ramp.
- **Display.** If the 30 Hz snapshot reads as a stutter, raise the UI timer or
  interpolate the dot. Do not move the map computation to the UI thread.
- **Migration.** The 116 values are appended, but the existing fade insertion uses
  the current target count. Set `v15Count` and `v14Count` as above and test v15
  before v14/v13. Otherwise the fade slots land in the wrong place.
- **Rollback.** Remove the tab and the 232 phase parameters. A rollback after the
  current version must keep preset version 25 and add a removal migration. Do not
  return the version byte to 15.

## Files

- **Engine and generation:** `engine/gen/params.json`, `dsp.h`,
  `type_p_alpha_dsp.c`, `tables.c`, `cc_map.h`, `engine/hal/p1_math.h`.
  `.dev/modules/nodes/phase_map/`, `phase_add/`, `phasor/` and
  `macros/fm_op/macro.json`. `_frontend.py` for the macro fan-out.
- **Plugin and state:** `plugin/ui/ParamIDs.h`, `plugin/ui/Widgets.h/.cpp`,
  `plugin/juce/PluginProcessor.h/.cpp`, `plugin/juce/PluginEditor.h/.cpp`,
  `plugin/preset/PresetStore.hpp/.cpp`, `plugin/engine/PhaseMapLayout.h`.
- **Editor:** `plugin/juce/Pages.h`, `plugin/juce/PagesPhase.cpp` (new),
  `plugin/juce/CMakeLists.txt`.
- **Tests:** `plugin/tests/phase_map.cpp` (new),
  `plugin/tests/phase_map_perceptual.cpp`,
  `plugin/tests/phase_map_perceptual_compare.cpp`, `engine_parity.cpp`,
  `preset_smoke.cpp`, `editor_snapshot.cpp`,
  `plugin/tests/snapshots/linux-x86_64/`.
- **Docs:** this contract, `design/mockup.html`, `design/README.md`,
  `design/juce.md`, `docs/research/stochastic-phaseshaping.md`,
  `docs/research/stochastic-phaseshaping-lab.html`, `README.md`,
  `plugin/README.md`.

## Research

The lab, the listening notes and the questions it left open are in
[`../docs/research/stochastic-phaseshaping.md`](../docs/research/stochastic-phaseshaping.md).
The browser instrument is
[`../docs/research/stochastic-phaseshaping-lab.html`](../docs/research/stochastic-phaseshaping-lab.html).
The sharing question, one map for phase distortion and phase modulation, stays
open. The map sits before the FM offset, so the modulator is outside it.
