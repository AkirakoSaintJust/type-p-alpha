# Hi-res core experiment

> **Status (beta 5):** the shipping engine now runs at 96 kHz. This directory is
> the earlier 48 → 96/192 study that motivated the migration. Its build script
> expects the pre-migration 48 kHz `engine/gen`; the current tree is 96 kHz, so
> use it as a historical record, or check out the commit before the migration to
> rerun it. `tools/gen_hires_engine.py` refuses a non-48 kHz source. The current
> engine uses a 64-sample block and 15 algorithms (old 7..11 are now 10..14);
> presets are version 25 and state is 19.

This directory holds the offline experiment behind one question: does a *true*
96 or 192 kHz engine core remove aliasing, or does the existing 48 kHz core with
a rate bridge already cover it?

At the time, the shipping engine was generated for a fixed 48 kHz core
(`engine/gen`, `CONTROL_BLOCK` 32). `plugin/engine/RateBridge.cpp` upsampled
that 48 kHz output for 96/192 kHz hosts, so it could not remove aliases the core
had already folded in. This experiment retargets the same engine sources to 96
and 192 kHz and measures the difference.

## Files

| File | Purpose |
| --- | --- |
| `build_hires_bench.sh` | Generates the 96/192 variants and headers, builds and runs all three cores. |
| `hires_bench.cpp` | The benchmark: patch setup, rendering, 20 kHz decimation, Goertzel metrics. |
| `../tools/gen_hires_engine.py` | Produces `experiment/gen96` and `experiment/gen192` from `engine/gen`. |
| `gen96/`, `gen192/`, `generated/`, `build/` | Generated output, git-ignored. |

## What the generator changes

`tools/gen_hires_engine.py` copies `engine/gen` and changes only the pieces that
depend on the sample rate:

- `P1_SAMPLE_RATE` (96000/192000) and `P1_RATE_MULT` (2/4);
- `CONTROL_BLOCK` 64/128, so the control-tick *duration* stays `32/48000 s` and
  the envelope-rate table remains valid;
- `note_inc_c9` returns the 48 kHz increment **divided** by `P1_RATE_MULT`, and
  `p1_hz_to_inc` divides by `P1_SAMPLE_RATE`. A phase increment is `f / rate *
  2^32`, so keeping the period when the rate doubles means halving the increment,
  not doubling it;
- the VCF one-pole table is regenerated for the new rate;
- the tempo-sync divisor becomes `60 * P1_SAMPLE_RATE`;
- the render loop advances by `CONTROL_BLOCK`, and the per-block accumulator clear
  is widened to `CONTROL_BLOCK` (the 48 kHz source hard-codes 32; leaving it fixed
  leaves stale samples in the extra taps and raises the noise floor).

Free-running LFO and phase-map clock *rate parameters* are still expressed in 48
kHz units. The benchmark patch keeps those LFOs off; scaling them is the
remaining work for a production hi-res core.

## Benchmark patch

A single fixed 10 kHz operator phase-modulates a second fixed 10 kHz operator
(algorithm 8, old numbering). The modulator level controls the FM index. Because
both operators are fixed and the carrier is phase-modulated, the sidebands sit
at multiples of 10 kHz and are invariant across rates; only how each core
represents (or folds) them changes.

- At 48 kHz, the 30 kHz third sideband folds to **18 kHz** and the 50 kHz fifth
  sideband folds to **2 kHz**. Neither frequency is a real partial.
- At 96/192 kHz those partials are generated below Nyquist, so the 20 kHz
  anti-alias filter removes them before decimation to 48 kHz.

The reference render is 2 s. The 96/192 variants run the same 2 s, then a
Kaiser-windowed sinc (β = 10, 20 kHz cutoff, 255 taps at 96 kHz, 511 at 192 kHz)
decimates to 48 kHz. The measured window starts at 0.5 s to skip the filter
warm-up.

## How to run

Windows, inside the project build image:

```sh
docker run --rm -v "${PWD}:/work" -w /work type-p-alpha-build:ci \
    sh experiment/build_hires_bench.sh
```

Linux/macOS with clang and python3:

```sh
sh experiment/build_hires_bench.sh
```

Set `PATCH` to choose the test:

| `PATCH` | Patch |
| ---: | --- |
| 0 (default) | Fixed 10 kHz FM pair (the bright, rate-invariant sideband test). |
| 1 | C4 held note, 1x hard-synced sine, fixed formant swept 1760 → 220 Hz by the frequency envelope. |
| 2 | Same held hard-synced sine with a static formant; set `FORMANT` to the formant in Hz. |

```sh
docker run --rm -e PATCH=1 -v "${PWD}:/work" -w /work \
    type-p-alpha-build:ci sh experiment/build_hires_bench.sh

docker run --rm -e PATCH=2 -e FORMANT=880 -v "${PWD}:/work" -w /work \
    type-p-alpha-build:ci sh experiment/build_hires_bench.sh
```

Each line of output is one core. Patch 0 prints:

```
rate=<core rate> ratio=<core / 48k> control=<block> core=<frames> out=<frames>
engine_s=<render time> filter_s=<decimation time> rtf=<speedup over real time>
patch=0 fund=<10 kHz magnitude> alias=<18 kHz magnitude> alias2=<2 kHz magnitude>
rms=<window rms> maxgap=<longest run of exact zero samples>
```

Patches 1 and 2 print `harm_db` instead of the fixed alias bins. The held
hard-sync signal is periodic at C4, so the wanted energy sits on `n * 261.6256
Hz`. `harm_db` is the off-harmonic power relative to the on-harmonic power, and
folded partials land between the harmonics, so this is the alias floor. The
guard band is 30 Hz. For patch 1 the sweep is a slow amplitude modulation and
slightly broadens each harmonic, so its `harm_db` is a *bound* (it includes some
legitimate sweep sidebands). Patch 2 with a static formant is the clean
measurement.

A `maxgap=0` and `out=96000` mean the 2 s render produced exactly `rate * 2`
frames and the decimator produced exactly `48000 * 2` frames, with no dropped
block. I also ran the benchmark with render block sizes of 37 and 100 samples.
The frame counts and spectra were identical, so the larger control block does
not lose samples on non-multiple block sizes.

## Results

Here is a representative run at modulator level 60 (`P1_BENCH_MOD_LEVEL`), clang
`-O3`, inside `type-p-alpha-build:ci`. The alias magnitudes are stable between
runs. The RTF varies by roughly ±10% with container load, so I show it as a
range.

| Core | out frames | RTF | fund 10 kHz | alias 18 kHz | alias 2 kHz | rms | max gap |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 48 kHz | 96000 | 175–198 | 0.112284 | 0.011094 | 0.000239 | 0.173211 | 0 |
| 96 kHz | 96000 | 57–68 | 0.100290 | 0.000067 | 0.000051 | 0.146075 | 0 |
| 192 kHz | 96000 | 30–40 | 0.094058 | 0.000038 | 0.000024 | 0.137685 | 0 |

Relative to the 48 kHz core:

- the 18 kHz alias falls by **44 dB (≈166×)** at 96 kHz and **49 dB (≈292×)** at
  192 kHz;
- the output is 1.5–2.0 dB quieter in RMS, because the 48 kHz core is adding
  folded energy, not because the higher-rate core is losing level;
- rendering costs **2.9×** at 96 kHz and **5.4×** at 192 kHz, including the
  decimation filter.

The 192 kHz core is only ~5 dB better than 96 kHz. At a high FM index the
sidebands extend past both Nyquists, so some high-order products still fold. The
96 kHz result is already near the filter stopband and the measurement floor. A
higher rate only helps a signal whose bandwidth actually fits under the new
Nyquist.

### Brightness sweep

The benefit grows with the FM index, because a brighter signal has more
sidebands above the 48 kHz Nyquist. `alias` is the 18 kHz bin:

| Modulator level | 48 kHz | 96 kHz | 192 kHz |
| ---: | ---: | ---: | ---: |
| 40 | 0.000586 | 0.000079 | 0.000035 |
| 60 | 0.011094 | 0.000067 | 0.000038 |
| 70 | 0.049584 | 0.000014 | 0.000056 |
| 80 | 0.058749 | 0.000194 | 0.000026 |

Past level ~70 the 96/192 numbers stop improving. The source bandwidth has
outgrown even the higher Nyquist, and the residual is the filter stopband plus
numerical noise.

## Sync'd sine with a formant sweep

This is the hard-sync case. One sine operator is held at C4 (MIDI 60, 261.6256
Hz) with **1x sync** and **fixed** frequency, so the sync timer follows the note
and the fixed frequency is the formant. The frequency envelope sweeps the
formant from 1760 Hz down to 220 Hz. The sync reset discontinuity is the alias
source, and it is much harsher than the FM pair.

### Static formant (clean measurement)

`PATCH=2`, 2 s held note, 0.5 s analysis window, 30 Hz guard band. `harm_db` is
the off-harmonic floor relative to the on-harmonic energy. For the 96/192 cores
it is a conservative *upper bound*, because the true alias is below the
measurement floor:

| Formant | 48 kHz | 96 kHz | 192 kHz | 96k improvement |
| ---: | ---: | ---: | ---: | ---: |
| 1760 Hz | −27.6 dB | −88.9 dB | −88.9 dB | 61 dB |
| 880 Hz | −28.5 dB | −83.6 dB | −83.6 dB | 55 dB |
| 440 Hz | −27.4 dB | −85.5 dB | −85.5 dB | 58 dB |
| 220 Hz | −28.6 dB | −81.6 dB | −81.6 dB | 53 dB |

The RMS matches across rates to within 0.1% (for example 0.17583 vs 0.17573 vs
0.17582 at 1760 Hz), so the higher-rate cores are not losing level. The 48 kHz
core is folding the sync harmonics back into the band.

The 96 and 192 kHz columns are identical to the last digit. At 96 kHz the first
fold starts at 48 kHz, where the 1/f hard-sync harmonic envelope is already low.
The residual is at the measurement floor (Hann-window leakage from nearby
harmonics and the FIR stopband), not a real alias. A guard-band check confirms
it: widening the guard from 30 to 60 Hz drops the 96/192 floor from −89 dB to
−104 dB while the 48 kHz floor stays around −35 dB. Going to 192 kHz cannot
improve a floor that is already below the measurement.

### Swept formant

`PATCH=1`, the same note but the formant sweeps 1760 → 220 Hz, with windows
early in the sweep (high formant) and late (low formant):

| Core | RMS | `harm_db` early | `harm_db` late | max gap |
| --- | ---: | ---: | ---: | ---: |
| 48 kHz | 0.175866 | −28.9 dB | −28.1 dB | 1 |
| 96 kHz | 0.175871 | −53.1 dB | −54.2 dB | 0 |
| 192 kHz | 0.175847 | −53.7 dB | −55.3 dB | 0 |

The swept numbers are a bound, not a pure alias measurement. The sweep is a slow
amplitude modulation and broadens each harmonic by a few tens of Hz, so some
legitimate sidebands fall outside the 30 Hz guard. The clean static table above
shows the true floor. The important point is that the sweep does not introduce
any extra alias mechanism: the 48 kHz core stays near −28 dB, and the 96/192
cores stay at least 24 dB below it throughout the sweep, with no gaps.

### Note-increment correction

This patch exposed a bug in the first variant generator: it *multiplied* the
note increment by `P1_RATE_MULT`. A phase increment is `f / rate * 2^32`, so at
96 kHz the increment must be **halved** to keep the period. With the multiply,
the C4 sync ran 4x too fast at 96 kHz and 16x too fast at 192 kHz, which made
the formant/sync ratio completely different. The generator now divides, and the
static and swept tables above are from the corrected variant. The
fixed-frequency FM patch was unaffected because it never takes the note path.

## Conclusion

- **Sample continuity:** the 96/192 cores render the exact expected frame count,
  with no zero gaps, including odd render block sizes. The larger control block is
  handled correctly.
- **Aliasing, FM patch:** a true 96 kHz core removes the 18 kHz alias by ~44 dB
  and a 192 kHz core by ~49 dB versus the 48 kHz core on a bright, rate-invariant
  FM patch. The existing 48→96/192 bridge cannot do this, because it only
  upsamples the already-aliased 48 kHz output.
- **Aliasing, hard sync:** much larger. A 1x-synced sine held at C4 with a fixed
  formant has a −28 dB non-harmonic floor at 48 kHz and −82 to −89 dB at 96/192
  kHz on every static formant from 1760 to 220 Hz (53–61 dB better). 192 kHz adds
  nothing over 96 kHz here; the 1/f sync spectrum is already below the measurement
  floor once the first fold moves to 48 kHz. The swept formant keeps the same
  separation throughout the sweep.
- **Cost:** roughly 3×/5.4× the render time, plus a small FIR cost. That is the
  trade-off for a production hi-res mode, and the sync case shows where it pays
  off most.

This is an offline experiment from before the migration. It is not wired into
the shipping plugin. The remaining work listed at the time was rate-scaling the
LFO/phase-clock parameters, scaling the voice-steal fade, and choosing whether
the plugin should run one core rate per host rate or keep the bridge.

## Pitfall found

The first generated variants only widened the render loop but left the `bus[i] =
0` / `bus_r[i] = 0` clears at 32 samples. With a 64/128-sample control block the
extra taps accumulated stale audio, which showed up as a raised noise floor and
spurious sidebands. `tools/gen_hires_engine.py` now widens those clears too.

The first variants also multiplied the note increment by the rate multiple
instead of dividing it. The fixed-frequency FM patch hides this because it never
uses the note path. The C4 sync patch exposed it immediately. Both fixes are in
the generator, and the numbers above are from the corrected variants.
