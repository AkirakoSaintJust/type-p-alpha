# Hi-res core experiment

This directory holds the offline experiment behind the question: does a
*true* 96 or 192 kHz engine core remove aliasing, or does the existing 48 kHz
core with a rate bridge already cover it?

The shipping engine is generated for a fixed 48 kHz core (`engine/gen`,
`CONTROL_BLOCK` 32). `plugin/engine/RateBridge.cpp` upsamples that 48 kHz
output for 96/192 kHz hosts, so it cannot remove aliases that the core has
already folded in. This experiment retargets the same engine sources to 96 and
192 kHz and measures the difference.

## Files

| File | Purpose |
| --- | --- |
| `build_hires_bench.sh` | Generates the 96/192 variants and headers, builds and runs all three cores. |
| `hires_bench.cpp` | The benchmark: patch setup, rendering, 20 kHz decimation, Goertzel metrics. |
| `../tools/gen_hires_engine.py` | Produces `experiment/gen96` and `experiment/gen192` from `engine/gen`. |
| `gen96/`, `gen192/`, `generated/`, `build/` | Generated output, git-ignored. |

## What the generator changes

`tools/gen_hires_engine.py` copies `engine/gen` and changes only the pieces
that depend on the sample rate:

- `P1_SAMPLE_RATE` (96000/192000) and `P1_RATE_MULT` (2/4);
- `CONTROL_BLOCK` 64/128, so the control-tick *duration* stays `32/48000 s`
  and the envelope-rate table remains valid;
- `note_inc_c9` returns scaled by `P1_RATE_MULT`, and `p1_hz_to_inc` divides by
  `P1_SAMPLE_RATE`;
- the VCF one-pole table is regenerated for the new rate;
- the tempo-sync divisor becomes `60 * P1_SAMPLE_RATE`;
- the render loop advances by `CONTROL_BLOCK`, and the per-block accumulator
  clear is widened to `CONTROL_BLOCK` (the 48 kHz source hard-codes 32; leaving
  it fixed leaves stale samples in the extra taps and raises the noise floor).

Free-running LFO and phase-map clock *rate parameters* are still expressed in
48 kHz units. The benchmark patch keeps those LFOs off; scaling them is the
remaining work for a production hi-res core.

## Benchmark patch

A single fixed 10 kHz operator phase-modulates a second fixed 10 kHz operator
(algorithm 8). The modulator level controls the FM index. Because both
operators are fixed and the carrier is phase-modulated, the sidebands sit at
multiples of 10 kHz and are invariant across rates; only how each core
represents (or folds) them changes.

- At 48 kHz, the 30 kHz third sideband folds to **18 kHz** and the 50 kHz
  fifth sideband folds to **2 kHz**. Neither frequency is a real partial.
- At 96/192 kHz those partials are generated below Nyquist, so the 20 kHz
  anti-alias filter removes them before decimation to 48 kHz.

The reference render is 2 s. The 96/192 variants run the same 2 s, then a
Kaiser-windowed sinc (β = 10, 20 kHz cutoff, 255 taps at 96 kHz, 511 at
192 kHz) decimates to 48 kHz. The measured window starts at 0.5 s to skip the
filter warm-up.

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

Each line is one core:

```
rate=<core rate> ratio=<core / 48k> control=<block> core=<frames> out=<frames>
engine_s=<render time> filter_s=<decimation time> rtf=<speedup over real time>
fund=<10 kHz magnitude> alias=<18 kHz magnitude> alias2=<2 kHz magnitude>
rms=<window rms> maxgap=<longest run of exact zero samples>
```

`maxgap=0` and `out=96000` mean the 2 s render produced exactly
`rate * 2` frames and the decimator produced exactly `48000 * 2` frames, with
no dropped block. The benchmark was also run with render block sizes of 37 and
100 samples; the frame counts and spectra were identical, so the larger
control block does not lose samples on non-multiple block sizes.

## Results

Representative run, modulator level 60 (`P1_BENCH_MOD_LEVEL`), clang `-O3`,
inside `type-p-alpha-build:ci`. The alias magnitudes are stable between runs;
the RTF varies by roughly ±10% with container load, so it is shown as a range.

| Core | out frames | RTF | fund 10 kHz | alias 18 kHz | alias 2 kHz | rms | max gap |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 48 kHz | 96000 | 175–198 | 0.112284 | 0.011094 | 0.000239 | 0.173211 | 0 |
| 96 kHz | 96000 | 57–68 | 0.100290 | 0.000067 | 0.000051 | 0.146075 | 0 |
| 192 kHz | 96000 | 30–40 | 0.094058 | 0.000038 | 0.000024 | 0.137685 | 0 |

Relative to the 48 kHz core:

- the 18 kHz alias falls by **44 dB (≈166×)** at 96 kHz and **49 dB (≈292×)**
  at 192 kHz;
- the output is 1.5–2.0 dB quieter in RMS, because the 48 kHz core is adding
  folded energy, not because the higher-rate core is losing level;
- rendering costs **2.9×** at 96 kHz and **5.4×** at 192 kHz, including the
  decimation filter.

The 192 kHz core is only ~5 dB better than 96 kHz. At a high FM index the
sidebands extend past both Nyquists, so some high-order products still fold;
the 96 kHz result is already near the filter stopband / measurement floor. A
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

Past level ~70 the 96/192 numbers stop improving: the source bandwidth has
outgrown even the higher Nyquist, and the residual is the filter stopband
plus numerical noise.

## Conclusion

- **Sample continuity:** the 96/192 cores render the exact expected frame
  count, with no zero gaps, including odd render block sizes. The larger
  control block is handled correctly.
- **Aliasing:** a true 96 kHz core removes the 18 kHz alias by ~44 dB and a
  192 kHz core by ~49 dB versus the 48 kHz core on a bright, rate-invariant FM
  patch. The existing 48→96/192 bridge cannot do this, because it only
  upsamples the already-aliased 48 kHz output.
- **Cost:** roughly 3×/5.4× the render time, plus a small FIR cost. That is
  the trade-off for a production hi-res mode.

This is an offline experiment. It is not wired into the shipping plugin; the
remaining work is rate-scaling the LFO/phase-clock parameters, scaling the
voice-steal fade, and choosing whether the plugin should run one core rate per
host rate or keep the bridge.

## Pitfall found

The first generated variants only widened the render loop but left the
`bus[i] = 0` / `bus_r[i] = 0` clears at 32 samples. With a 64/128-sample
control block the extra taps accumulated stale audio, which showed up as a
raised noise floor and spurious sidebands. `tools/gen_hires_engine.py` now
widens those clears too; the numbers above are from the fixed generator.
