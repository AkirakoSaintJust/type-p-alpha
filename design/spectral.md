# Spectral oscillators

The engine carries fourteen waveform tables per operator. This feature adds a
second oscillator mode: 64 harmonic levels per spectrum, two spectra per
operator, and a morph between them. The mode is optional and off by default, so
a patch that doesn't enable it renders through the existing waveform path
without changing a sample.

The design uses three tabs: `op spectra a`, `op spectra b` and `op spectra mod`.
The first two edit the levels of one spectrum; the third shows both as a display
and carries the morph envelope and morph LFO.

I wrote this note because the spectral oscillator is the feature I most wanted
to get right, and the K5 is the reason. The first version had one spectrum per
operator and a single card. The second split it into two spectra and three
pages, and that is where the editing finally felt like the K5 rather than a
form.

## Tabs and page indices

At the time of this note the tab bar kept seven tabs, with `part params` next to
`patch settings`:

| Index | Tab |
| --- | --- |
| 0 | patch settings |
| 1 | part params |
| 2 | op envs |
| 3 | op lfos |
| 4 | op spectra a |
| 5 | op spectra b |
| 6 | op spectra mod |

The page order moves with each layout change, so restore remaps the stored page.
A four-tab session had operators at 1, op LFOs at 2 and part params at 3. A
six-tab session had part params at 1 and `op spectra mod` at 5. The split
inserts `op spectra b` at 5, so the mod page moves to 6. The remap keys on
`uiPageLayout`, which was 3 at the time; patch and multi data are unaffected.

The tab bar lays each label out at `textWidth(displayFont(textTab)) + 32`. The
seven labels took about 1,183 px of the 1,238 px strip at the 16 px JUCE tab
font, leaving about 55 px. The bar doesn't scroll or clip.

`showTab` clamps to 0 to 6 and gains cases 4, 5 and 6. `setUiPage` and state
restore clamp to 6. `buildPage` gains the two spectrum factories and the mod
factory at 6.

The editor window and page area don't move. The page is 1206 by 685 at (17,
255), the same as the op envs and op lfos pages.

Historical note: this tab numbering belongs to the three-spectrum-page layout.
Layout 6 now puts `op spectra a`, `op spectra b` and `op spectra mod` at 9, 10
and 11, after the phase pages. The page geometry and the spectral design below
are unchanged.

## Page geometry

`op spectra a` and `op spectra b`, per page:

| Part | Width | Height |
| --- | --- | --- |
| operator strip | 1,206 | 170 |
| empty band | 1,206 | 6 |
| four spectrum cards, 4 px gaps | 1,206 | 508 |

The page is 685 px high, so the 508 px of cards and the 6 px empty band fit
under the 170 px strip without a scroll. Each card is 124 px high. The header
holds the title, `range`, `mask`, `selection`, `group`, `load spectrum
template...`, `norm`, `to b` or `to a`, copy and paste. The body holds the
64-bar editor and group legend on the left, about 918 px, and the three spring
controls on the right, 280 px, with the formant picker beside the formant lever.
At 918 px each bar is about 14 px.

The operator strip is the op envs operator column reduced to a 30 px scope and
spectro pair plus the oscillator card. The operator name sits in a 24 px header,
so the scope starts below it and nothing clips.

`op spectra mod`, per column:

| Part | Height |
| --- | --- |
| operator header | 24 |
| empty band | 6 |
| oscillator card | 140 |
| spectrum display | 120 |
| morph envelope card | 220 |
| morph lfo card | 140 |
| four 4 px gaps | 16 |
| total | 666 |

The same 9 px remain. The 120 px visual is enough for two overlaid 64-harmonic
outlines and the live morph marker.

The spectrum pages keep the scope and spectro pair because they are operator
editing pages, and the pair is the operator's audio identity. The mod page drops
the pair: the two-spectrum visual already shows the operator's shape, and the
page needs the height for the envelope and LFO.

## Oscillator card

The mode is per operator. The wave select carries it, so there's no separate
switch. It lists fifteen entries: the fourteen waves, with `spectrum` at the
end. The two spectral pages add a `morph` knob to the oscillator row. The
operators and op LFO pages keep the current card and show the same wave select,
so `spectrum` is visible and selectable there too.

| Control | Meaning |
| --- | --- |
| ratio | oscillator ratio, as now |
| detune | oscillator detune in cents, as now |
| level | operator output level, as now |
| feedback | operator feedback, as now |
| wave | select a wave 0 to 13, or `spectrum` at 14 for the additive oscillator |
| morph | blend from spectrum a at 0 to spectrum b at 99 |

Selecting `spectrum` uses the stored a and b spectra. Selecting a wave returns
the operator to that wave and keeps the stored spectra for the next `spectrum`
selection.

The morph value is the envelope's start and the base when the envelope is off.
The engine computes

```
env = envOn ? envelope : morph
m = (env + lfo) / 99
m = clamp(m, 0, 1)
sample = (1 - m) * tableA + m * tableB
```

The envelope is an absolute 0 to 99 position, so it starts at the morph knob and
moves through its levels, release level and mode. Envelope and LFO run per
voice. The tables are shared per part, because the levels are part parameters
and don't vary per voice.

## Loading a spectrum template

Each row has a `load spectrum template...` button beside its range select. The
button opens the fourteen wave names. Choosing one analyses that wave's
1024-sample mip-0 table into 64 harmonic magnitudes, drops DC, scales the
largest harmonic to 99 and writes the result into that row's levels. Each
spectrum has its own button, so either one can start from a wave. The analysis
is a forward transform; the engine still rebuilds the time table from the
levels.

Loading a template doesn't change the waveform. The operator keeps its current
wave, and the new levels wait for `spectrum` in the wave select, a spectrum
paste or the morph envelope switch. A load writes 64 parameters, and a host undo
may not group them.

The wave select is the only mode switch. Selecting a wave keeps the stored
spectra; selecting `spectrum` plays them with the 10 ms crossfade. The morph
envelope switch, or a morph LFO depth the player moves away from zero, also
selects `spectrum` so the modulation has something to move.

A template is a starting point. A sine, triangle or half sine survives the
64-harmonic limit closely. A saw, square, pulse or rectified shape loses the
partials above 64, so the spectral version is duller above 4.2 kHz at C2 and
stays close to the full-band table towards the top of the keyboard, where those
partials sit above Nyquist. The transform also drops phase, so the waveform
shape, peak factor and oscilloscope trace change even when the harmonic
magnitudes match. Half-wave and rectified shapes carry a DC term, which the
table drops.

## Spectrum cards

Each operator has one card per spectrum, `opN spectrum a` and `opN spectrum b`,
with the same controls. The card header carries the range, mask, selection,
group, template, norm and copy controls. The 64 levels and the range are the
saved spectrum state. Both cards always show the stored levels, and the template
button fills one of them from a wave.

| Control | Meaning |
| --- | --- |
| `range` | the harmonic block the 64 bars address: 1-64 or 65-128 |
| `load spectrum template...` | analyse one of the fourteen waves into this row |
| 64 bars | the selected range, 0 to 99 per bar |
| `copy` / `paste` | move the whole spectrum to another operator |
| `to b` / `to a` | copy the 64 levels to the other spectrum of the operator |
| `norm` | scale the 64 levels so the tallest reads 99 |
| group | the harmonic series the spring controls select, from all, odd, even, octave P8, third P5, fifth M3, seventh m7, fifteenth M7, eleventh TT, thirteenth m6, ninth M2, twenty-first P4, nineteenth m3 and seventeenth m2 |
| mask | live, dead or both, so a gesture writes only the sounding, only the silent, or every selected member |
| selection | the harmonic window that gestures and freehand edits may touch: `edit 1-64`, `edit 1-32`, `edit 33-64`, `edit 1-16`, `edit 17-32`, `edit 33-48` or `edit 49-64`, and the same seven steps shifted to the 65-128 range |
| tilt | drag up for the reverse tilt, with the highs louder and the lows quieter, and down for the normal tilt, with the lows louder and the highs quieter |
| level | drag to add or remove level across the selected members |
| formant | place a peak at the picked harmonic and drag its amount |
| harmonic picker | the formant centre, h1 to h64, beside the formant lever |

The bar editor writes the level under the pointer and follows a drag across the
bars. A bar snaps to whole units from 0 to 99. The engine normalises the
generated table, so the bars set relative amplitudes and the operator level sets
loudness. The range shifts the whole block, so a row set to 65-128 edits
harmonics 65 to 128. A and b carry independent ranges, and the mod display zooms
to the union when they differ.

Group and mask limit which bars a spring control moves. With `third P5` selected
and `both` masked, a level drag writes harmonics 3, 6, 12, 24 and 48 and leaves
h1, h2 and h4 where they were. A `dead` mask writes only silent members, which
is the quick way to build a series from nothing.

The selection window sits after the mask in the card header and composes with
it. It offers seven steps whose labels follow the card's range, so `edit 1-32`
becomes `edit 65-96` when the range moves to 65-128. A spring gesture writes a
bar only when it is inside the window and passes the mask and group. Freehand
editing also stays inside the window and respects the live or dead mask, so a
narrowed window makes the bar editor direct and precise. Bars outside the window
are dimmed. The window is editor state; it isn't saved with the patch or written
to the manifest.

Each card carries `copy` and `paste` in its header, like every other operator
card, so a whole spectrum moves between operators. `norm` and `to b` or `to a`
sit in the same header.

## The spring controls

These are editing gestures, not parameters: the 64 levels are the host
parameters. Each drag starts from a snapshot of the 64 levels at pointer down,
applies one curve to the selected members of that snapshot and writes the
result. The control returns to rest on release. A second drag starts from the
committed levels, so repeated gestures never compound the same curve.

`a` is the drag amount from 0 to 1. `L[n]` is the level of harmonic n in the
snapshot, from 1 to 64, and `i` is its bar index from 0 to 63. `c` is the
formant centre and the bell width is 1.5 harmonics.

| Control | Curve |
| --- | --- |
| tilt | `L'[n] = L[n] * (1 + a * (i - 31.5) / 31.5)` |
| level | `L'[n] = L[n] + a * 99` |
| formant | `L'[n] = L[n] + a * 99 * exp(-((n - c)^2) / 4.5)` |

Every result clamps to 0 to 99, and only the selected members change. `norm`
scales every level by `99 / max(L)` and leaves a silent spectrum alone.

The curves are a factory setting. The listening test compares tilt amount and
formant width; the interaction stays the same if a curve changes.

## Morph envelope card

The card holds a graph, an on switch, three rates, three levels, a release rate
and level, and a mode. It uses the modulation envelope shape: the envelope
starts at the morph knob, moves to L1 over R1, then L2 over R2 and L3 over R3,
holds or loops by mode, and releases to RL over the release rate.

| Control | Meaning |
| --- | --- |
| on | bypasses the envelope and leaves the morph at the knob |
| R1 to R3 | envelope rates, 0 to 99 |
| L1 to L3 | envelope levels, 0 to 99 |
| release rate | the rate to the release level |
| release level | the level the release ends at |
| mode | sustain off, sustain on, loop1, loop2 |

The graph is the same envelope view as the pitch and feedback cards.

## Morph LFO card

The card matches the operator LFO cards in layout and behaviour.

| Control | Meaning |
| --- | --- |
| rate | 0 to 20 Hz |
| depth | how far the LFO moves the morph, -99 to +99 |
| wave | sine, triangle, saw, inverse saw, square, random |
| bipolar | bipolar or unipolar phase |

The LFO runs per voice with its own phase, like the amp, feedback and detune
LFOs. A depth of zero is the bypass.

## Spectrum display

The mod page shows spectrum a as a filled purple outline and spectrum b as a
pink outline, with the union of the two spans on one horizontal scale and 64
levels per outline. A marker under the outlines runs from `a` on the left to `b`
on the right and shows the current morph value. The visual is a display and
takes no drag.

The marker follows the base morph and the two modulation sources, so the move is
visible while a note sounds. The outlines don't move. The engine keeps the morph
each voice reads, and the editor polls the newest voice still rendering for the
part, so a chord shows the note played last instead of whichever voice ran last.
The faint waveform redraws at that value, so trace and cursor move together.
With no voice rendering, the display falls back to the base morph.

## Defaults

The waveform defaults to sine, so the init patch stays exact, and every patch
using waves 0 to 8 stays exact too. The `rect tri` insertion shifts old values
9, 10 and 11 to 10, 11 and 12; the preset version moved to 3 at that point. It
is now 25.

| Control | Default |
| --- | --- |
| waveform | sine (0) |
| spectrum a | h1 99, h2 to h64 zero |
| spectrum b | 99, 45, 30, 15, 55, 40, 25, 12, 8, 5, 3, 2, 1, then zero to h64 |
| morph | 0 |
| envelope | off |
| envelope rates | 80, 60, 50 |
| envelope levels | 99, 60, 0 |
| envelope release | 80, 0 |
| envelope mode | sustain on |
| lfo rate | 4.0 Hz |
| lfo depth | 0 |
| lfo wave | sine |
| lfo mode | bipolar |

Stored spectrum a is a sine, and spectrum b is a formant shape at h5. That gives
the morph an audible direction and shows the formant spring in context. The
template button loads a wave into either row without touching the waveform.

## Parameters

Every new parameter is per operator and per part. The ids below use `opN` for
operators 1 to 4 and `.pP` for parts 0 and 1, and all are block rate. The
existing waveform parameter grew from 0 to 11 to 0 to 14, where 14 selects
`spectrum`.

| Group | Id | Count | Range | Default |
| --- | --- | --- | --- | --- |
| range a | `opN_spec_range_a.pP` | 1 | 0 to 1 | 0 |
| range b | `opN_spec_range_b.pP` | 1 | 0 to 1 | 0 |
| spectrum a | `opN_spec_a1.pP` to `opN_spec_a64.pP` | 64 | 0 to 99 | 99, then zero |
| spectrum b | `opN_spec_b1.pP` to `opN_spec_b64.pP` | 64 | 0 to 99 | as the defaults table |
| morph | `opN_spec_morph.pP` | 1 | 0 to 99 | 0 |
| envelope on | `opN_spec_env_on.pP` | 1 | 0 to 1 | 0 |
| envelope rates | `opN_spec_env_r1.pP` to `opN_spec_env_r3.pP` | 3 | 0 to 99 | 80, 60, 50 |
| envelope levels | `opN_spec_env_l1.pP` to `opN_spec_env_l3.pP` | 3 | 0 to 99 | 99, 60, 0 |
| envelope release | `opN_spec_env_relr.pP`, `opN_spec_env_rell.pP` | 2 | 0 to 99 | 80, 0 |
| envelope mode | `opN_spec_env_mode.pP` | 1 | 0 to 3 | sustain on |
| lfo rate | `opN_spec_lfo_rate.pP` | 1 | 0 to 20 Hz | 4.0 Hz |
| lfo depth | `opN_spec_lfo_depth.pP` | 1 | -99 to +99 | 0 |
| lfo wave | `opN_spec_lfo_wave.pP` | 1 | six waves | sine |
| lfo mode | `opN_spec_lfo_mode.pP` | 1 | unipolar, bipolar | bipolar |

That is 145 parameters per operator, 580 per part, and 1,160 for the spectral
group. The part block grew from 228 to 800 at this slice, and the manifest from
470 to 1,614. The later envelope family moved the totals to 1,676 manifest
parameters and an 831 part block; the LFO fade family took it to 1,744 and 865.

Historical note: at the time of this note the totals were 2,243 manifest
parameters and a 1,089-value part block at preset version 22. The current part
block is 1,145 values and preset version 25; the manifest is now 2,355
parameters (1,150 per part plus 55 global).

Range is the harmonic block the 64 bars address: 0 is 1 to 64, 1 is 65 to 128. A
and b each carry their own, so the mod display zooms out to the union of both
spans when they differ.

## Engine contract

The engine generates a table bank per operator: two spectra for each of the two
parts, seven mip levels, 256 signed 16-bit samples, and one shadow spectrum per
part for the crossfade. The bank is 10,880 samples per operator, so 21,760 bytes
per operator and 87,040 bytes for four operators, both parts included.

The generator sums the 64 harmonic amplitudes into one table, finds the peak and
scales the table to full range. The first survey run lacked that normalisation,
so the table clipped at -23 dB and the alias floor read far better than the
table actually was. The normalisation is mandatory.

The bank is 256 samples per mip. The read uses a 24-bit phase fraction, so the
table's harmonic 1 is the note's fundamental. The first prototype used the
1024-sample shift (22 bits) and played the table four times too high. The
product uses 24 bits, and the spectral test checks the fundamental.

When a level changes, the engine sees the new hash on the 64-sample control
tick. It regenerates the affected spectrum, writes the new table into the shadow
while the current table keeps playing, and crossfades the read from old to new
over ten milliseconds. The update stays silent and the voice keeps running. The
morph blends the two existing tables per sample.

The mip selector keeps the top harmonic at or below Nyquist/2.25. At note 60 it
selects mip 2, whose table keeps all 64 harmonics, and a 64-level spectrum reads
the full set at mips 0 to 2 before dropping to 32, 16, 8, 4, 2 and 1 at mips 3
to 8. The read maps `level = clamp(mip - 2, 0, 6)`. Nyquist/2.25 recovers the
top octave with less alias headroom than the bright policy, and the listening
test can move it back.

These are the measured costs on this machine. The CPU clock moved the runs by up
to 25 percent, so treat them as a shape rather than a specification.

| Work | Cost |
| --- | --- |
| one spectrum, 64 harmonics, 256 samples, seven mips | 60 µs |
| eight spectra in one control tick | 482 µs |
| one engine block that changes all eight spectra | about 850 µs |
| one spectrum, 64 harmonics, 512 samples, seven mips | 120 µs |

A part regenerates a spectrum only when its levels change, so the steady cost is
the read path: it reads two tables and blends them once per sample, the same
work as the earlier 16-harmonic bank. The four operators share their banks
across all 24 voices because the levels are part parameters. In the 48 kHz
measurement the worst-case block took about a third of a 128-frame callback,
leaving two thirds of the budget; a 32-frame callback would not have held it.
The 512-sample table doubles generation and stays out of the default bank. The
control tick is now 64 samples at 96 kHz, which is still 1,500 Hz.

Historical note: the table of costs above and the callback fractions were
measured on the 48 kHz engine. The control tick kept its 32/48000 s period, so
per-tick control work is unchanged, but per-sample voice work doubles at 96 kHz.
Re-measure the callback headroom before treating the old third-of-a-buffer
figure as current.

The full graph read path measured 2.46% of one core at 20 voices, which scales
to about 2.95% at 24. That figure is also from the 48 kHz engine.

The cost model is why I kept the two spectra at 64 levels instead of 128. The
read path stays cheap because the tables are shared across voices, and
generation only appears when a level changes — exactly when the player expects a
small pause.

When `opN_waveform` is 14 the oscillator reads the additive bank. Values 0 to 13
read the wave table, and the additive bank isn't generated.

## Existing patches

The waveform defaults to sine, and the spectral levels default to a sine
a-spectrum. Waves 0 to 8 render the same samples. The `rect tri` insertion
shifted old values 9, 10 and 11 to 10, 11 and 12, so the preset version moved to
3; the 64-level change took it to 6 and regenerated the old test banks. The
engine parity test covers the wave path, and a table test covers the spectrum
mode.

The migration is the least glamorous part of the feature, and the part I'd keep
if I had to cut something else. An old patch that loads with a silent oscillator
is worse than one that refuses to load, because the refusal tells you what
happened.

## Open items

- Confirm the tilt amount, level amount and formant width by ear.
- Choose the mip brightness policy after the C7 listening test.
- Decide whether harmonic 128 in the 65-128 range earns a 512-sample table. The
  512-sample bank doubles generation and needs the work spread across ticks.
