# Filter law and resonance

The filter is a four-pole ladder with a soft-clipped feedback path. I stayed
with the ladder in the end because the IR3109's implicit circuit solve at 176.4
kHz doesn't fit the 24-voice budget. What I have now is built from numbers in
the reference that should give the SH-101's general feel: exponential cutoff, a
linear resonance slider, bass thinning and input saturation.

I wrote this note after some empirical testing and a read through the Lemus
SH-101 model. The old filter had a linear coefficient and never self-oscillated,
which is a polite way of saying it didn't quite do what it was supposed to.

## Reference

The reference is the Lemus SH-101 model at tag `ro-mono-101-v0.1.3`, files
`machines/sh101/core/filter.{h,cpp}` and
`machines/sh101/core/vcf_ir3109.{h,cpp}`. Its `docs/model-filter.md` records the
following behaviour:

- FREQ covers about 12 octaves. The real unit runs from about 3.5 Hz to 14.7 kHz;
  Roland's runs from about 3.4 Hz to 15.6 kHz. The law is exponential below 10 kHz
  and compresses above it.
- The resonance pot is a linear B taper. Self-oscillation starts at VR18 around
  0.79 to 0.82, and the feedback loop's diodes bound the amplitude.
- ENV depth at maximum is about 7.0 to 7.65 octaves.

The phase splitter took some rethinking. TR26 and TR27 do two jobs at once on
the original circuit: the inverted path feeds the resonance loop through R129
and the diodes, whilst the non-inverted path goes forward into the output sum.
That output sum is what the `comp` default is trying to match. I trust the 22
percent figure more than the schematic's nominal parts, because it follows the
measurements in the Lemus docs.

## Engine law

The cutoff parameter is a log position from 0 to 55296. Position 0 is 3.5 Hz and
position 55296 is 20 kHz. The filter node turns that position into a 96 kHz
per-stage coefficient with the 257-entry `p1_filter_g_q16` table in
`engine/gen/math_tables.h`, interpolating between entries. The top entry is
47,835, the one-pole transform of 20 kHz at 96 kHz. The feedback soft clip
bounds the loop at the top of the range.

`tools/gen_math_tables.py` generates the table. Interpolation error stays below
4 cents above 50 Hz and lands around 10 cents at 20 Hz. At the 3.5 Hz bottom the
relative error is larger, but it's inaudible and below the panel's resolution.
The table has 257 entries because one entry per 1/256 of the range keeps the
linear interpolation below a cent in the musical range. The top pole sits at 20
kHz, comfortably below the 48 kHz Nyquist of the 96 kHz core, and the resonance
soft clip still does the work of keeping the loop bounded at the top.

## Resonance

The resonance parameter keeps its 0 to 41942 range and stays linear. The node
derives `res_k = res / 41942 * 6.25` in Q16. The four-pole loop reaches unity at
about 79 percent of the travel, inside the reference's 0.79 to 0.82 window, and
the cubic clip on the feedback path bounds the self-oscillation.

The ladder drops the passband by `1/(1 + res_k)`. The real SH-101 puts part of
that back at the output: R130 from OUT4 and R132 from TR26's emitter sum into
C53 and the VCA, so the output is `(1 + a) * OUT4 / 152` where `a` is the
resonance wiper. At `a = 0.75` the passband is -8.8 dB with the sum and -13.7 dB
without it.

The engine's `comp` runs from 0 to 100 percent of the `1 + res_k` makeup and
clamps negative values to 0. I've set the default at 22 percent (raw 7209),
which gives -8.95 dB at 75 percent and -9.69 dB at 100 percent in the ladder,
matching the SH-101 reference's measured passband. The control isn't on the Type
P panel because I don't think users are going to need it, but it stays in the
module for future synths and host automation.

I'd originally set `comp` to zero because I wanted the ladder's bass loss.
Reading the Lemus reference, I found that the SH-101 brings part of it back at
the output rather than at the input.

## Input saturation

The filter input passes through `p1_soft_clip`, `y = x - x^5/8`, with `x`
clamped at full scale. The fifth-order term is 0.2 percent at -12 dBFS, 2.5
percent at -3 dBFS and 12.5 percent at 0 dBFS. Normal levels stay clean, and a
hot mix compresses like the OTA input pair. The feedback clip stays separate, so
the self-oscillation amplitude doesn't follow the input level.

I measured the knee at -12, -6, -3 and 0 dBFS. The -12 dBFS figure is at the
integer floor, which is intended behaviour: hot inputs clip, normal inputs
don't.

## Output gate

The loop self-oscillates, and the output follows the carrier input, so it can't
sound on its own. The problem the gate fixes is structural. The filter sits
after the operator amplitude envelopes and there is no VCA after it, so a
resonant loop kept sounding with the operators silent and after a release. The
JUCE plugin and the standalone call the same generated engine, so the behaviour
was there too.

The gate rectifies the filter input, follows it with a 1.3 ms attack and a 42 ms
release, and opens above -60 dBFS. The gate itself fades over 0.3 ms in and 10.7
ms out, and it scales all four outputs. The engine test measures 6,422 RMS with
the carriers sounding at 90 percent resonance, then 1.0 RMS once the carriers
stop, and 0.0 at 48 percent.

The trade-off is that the filter is no longer a free-running oscillator. A patch
that wants a sine from the loop alone needs another source, and a very quiet
carrier can close the gate early. The threshold and the release are fixed for
now.

## Envelope position

The filter envelope is absolute. `fenv_on` enables it, the levels are 0 to 99
positions in the cutoff range, and the envelope replaces the cutoff while it is
on. It starts at the key- and velocity-followed cutoff. `cutoff_pos` carries
that both as a Q16 log position and as a 0 to 99 position, so the envelope start
doesn't have to read the filter output back. The old depth scaling is gone. The
version 13 migration maps the old depth to the on switch, `r4` to the release
rate and `l4` to the release level, with sustain on.

## No cutoff migration

The cutoff position is stored raw. A record from an older version keeps its
position and follows the 20 kHz law, so an old patch can open up by about half
an octave. That is deliberate: the position is the panel value, and there is no
second cutoff coefficient to recover. The preset and plugin-state migrations do
not rewrite cutoff.

## Limits

The resonance peak shape, the exact self-oscillation spectrum and the
compression above 10 kHz are approximations. The input knee is fixed rather than
a drive control, and key follow still uses the generic proportional push, so 100
percent doesn't track the keyboard at exactly one real octave per keyboard
octave.
