# Engine performance: baseline and branches

This is an experiment branch, not a product change. The goal is to make the
96 kHz engine cheaper without changing the output or giving up a feature.

## Measurement setup

- Release build, Linux x86_64, 24 voices.
- 96 kHz core, 64-sample control block.
- 10 seconds of a sustained 24-note chord, measured per control block.
- Every figure is the time spent rendering, not wall time including the host.
- The rate-bridge rows use a 512-sample host block at 44.1, 48 and 192 kHz.

The bench is `plugin/tests/engine_bench.cpp`; build the `engine_bench` target and
run it with the release build.

## Baseline

Release build with `P1_MODERN=ON`, idle machine:

| Case | Mean | p95 | Max | % realtime |
| --- | ---: | ---: | ---: | ---: |
| Four operators, 24 voices | 82.1 us | 90.2 us | 473.8 us | 12.3% |
| One carrier, 24 voices | 79.0 us | 88.8 us | 259.4 us | 11.9% |
| All four operators muted | 82.6 us | 89.9 us | 448.3 us | 12.4% |
| No voices | 0.4 us | 0.4 us | 9.1 us | 0.07% |
| Release tail | 82.4 us | 89.4 us | 198.1 us | 12.4% |
| Four spectral operators | 104.4 us | 113.0 us | 414.7 us | 15.7% |
| Bridge 44.1 kHz | 1606 us | 1721 us | 3049 us | 13.8% |
| Bridge 48 kHz | 1472 us | 1545 us | 1907 us | 13.8% |
| Bridge 192 kHz | 444 us | 485 us | 1100 us | 16.6% |

The first three rows are the important result: four operators, one carrier and
all-muted cost essentially the same. The engine is doing the full four-operator
work even when three operators are silent. The AVX2 release flags do not change
the picture; the generated audio loop is scalar and dependency-bound.

## What the baseline says

- **Sparse patches are not cheaper.** A one-carrier patch and an all-muted patch
  cost about the same as four operators. Active-operator skipping is the highest
  value change, provided phase and envelope state still advance while an
  operator is inaudible.
- **Release tails are not cheaper.** A released voice keeps rendering the full
  chain for the release countdown even after its carriers are silent. Early
  release only after a zero-level threshold should cut this; verify the tail
  with a null test.
- **AVX2 flags alone are not enough.** `P1_MODERN=ON` changes little because the
  hot loop is serial per voice. Control-rate SIMD is easier than audio-rate SIMD;
  audio-rate SIMD needs the sample-outer rewrite.
- **Spectral mode costs more at the read path.** Four spectral operators cost
  about 4–5 percentage points more than four wavetable operators; the table
  regeneration itself is not the main cost when the pitch is steady.
- **The bridge is visible.** 192 kHz hosts pay the 128-tap FIR at every output
  sample; 44.1/48 kHz pay it at lower rates. This is the first target for
  non-96 kHz users.

The important result is the first three rows: four operators, one carrier and
all-muted cost essentially the same. The engine is doing the full four-operator
work even when three operators are silent.

## What to look at first

1. **Muted and zero-level operators still run.** The mute is applied at the
   output stage, so a muted operator's oscillator, envelope, filter and feedback
   are already computed. The same is true for level 0. A sparse patch should not
   cost the same as four full operators.
2. **Released voices stay in the voice loop for the full release-tail countdown**
   even after their amp envelope is silent. A released voice can probably stop
   rendering audio once all its carriers are at zero, while still allowing the
   envelope and modulation state to finish.
3. **The rate bridge is a 128-tap polyphase FIR per output sample.** For 44.1,
   48 and 192 kHz hosts this is paid on top of the 96 kHz core. It is the first
   place to look for non-96 kHz users.
4. **`syncParams` walks all 2,355 parameters every control block.** That is a
   wrapper cost rather than an engine cost, but it is paid 1,500 times a second.
5. **The control prologue is block-rate and largely independent per voice.** It
   is a good candidate for SIMD across voices, unlike the per-sample audio loop.
6. **The audio loop is voice-outer, sample-inner.** It is cache-friendly but
   blocks SIMD across voices. A sample-outer, 8-voice AVX2 layout is the largest
   possible win and the largest rewrite.

## LTO experiment

`P1_LTO=ON` adds interprocedural optimisation to `p1_engine` and the bench.
With `P1_MODERN=ON`:

| Case | Mean | % realtime |
| --- | ---: | ---: |
| Four operators | 79.5 us | 11.9% |
| One carrier | 75.9 us | 11.4% |
| All muted | 81.0 us | 12.2% |
| Spectral four ops | 103.8 us | 15.6% |
| Bridge 192 kHz | 426 us/block | 16.0% |

That is roughly 3–4% off the core cases and keeps the output semantics
unchanged. The gain is real but modest; it should be combined with a structural
change rather than presented as the main fix.

A fresh eight-pair A/B on the current host is noisier: four operators averaged
77.7 us with LTO and 78.7 us without, so expect low single digits rather than a
fixed percentage.

The earlier blocker was tooling, not code: the CI image had no `llvm-ar`, so
CMake fell back to `CMAKE_CXX_COMPILER_AR-NOTFOUND`. `docker/Dockerfile` now
installs the `llvm` package, which provides `llvm-ar` and `llvm-ranlib`. LTO is
enabled for release builds in `beta.yml` (Linux x86_64/aarch64 and macOS) and
through `windows/build.ps1 -Lto` on Windows.

Bit-exactness: an LTO build and a non-LTO build with the same `P1_MODERN=ON`
produce **byte-identical** editor snapshots. The 23 images that differ from the
checked-in goldens differ in exactly the same way in both, so the cause is
`P1_MODERN=ON` (which the release already used), not LTO. The `lto check`
workflow builds and runs the suite with LTO on x86_64 and aarch64.

## Rate-bridge experiment

The bridge now uses a mirrored float ring and a contiguous 128-tap fast path.
The accumulation order is unchanged, and `rate_bridge` still passes every
bit-exact history check.

| Host rate | Before | After | Change |
| --- | ---: | ---: | ---: |
| 44.1 kHz | 1606 us/block | 1529 us/block | −4.8% |
| 48 kHz | 1472 us/block | 1411 us/block | −4.1% |
| 192 kHz | 444 us/block | 383 us/block | −13.7% |

The bridge is still core-bound at 44.1/48 kHz, but the 192 kHz output path gains
meaningfully without touching the kernel or the sound.

## Silent release-tail experiment

A released voice whose four amp envelopes are zero, with no pending note or
steal fade, cannot sound again before it is reused. The experiment skips its
audio path while the release countdown finishes:

| Case | Before | After | Change |
| --- | ---: | ---: | ---: |
| Release tail | 82.4 us | 28.0 us | −66% |
| Four operators | 79.0 us | 79.0 us | unchanged |
| One carrier | 75.5 us | 75.5 us | unchanged |

Full release suite: **24/24 passed**, including `voice_alloc`, the editor
snapshots and the audio tests. This is the first safe candidate: it does not
touch a sound that can still be heard, and note-on resets the voice before it
can produce audio again.

## Dirty-parameter sync experiment

`syncParams` used to load and compare all 2,355 parameters every control block.
The branch registers an APVTS listener and sets one bit in a lock-free dirty
word when a parameter changes. `syncParams` scans the 74 dirty words and only
touches the parameters that changed. The map from parameter id to index is built
once and is read-only afterwards.

Correctness: full release suite **24/24 passed**, including state restore,
automation-driven parameter changes and the editor snapshots.

The wrapper bench (`p1_processor_bench`, 24 voices, 512-frame host blocks):

| Build | Mean | p95 | % realtime |
| --- | ---: | ---: | ---: |
| Before | 740–767 us | 802–880 us | 13.9–14.4% |
| Dirty sync | 649–692 us | 678–832 us | 12.2–13.0% |

That is roughly **10–13%** off the wrapper path, with the same audio.

## Control-rate prologue: the macro kernel

Instrumenting one control block (`clock_gettime` around the two halves of
`type_alpha_render_voices_block`) showed the control prologue at **33%** of the
voice-block time and the audio loop at 67%. Removing the block-derived pass (the
per-voice level, rate, LFO and phase values) dropped the prologue from 2597 ms
to 929 ms in the profile run, so that pass was about **two thirds of the
prologue** and roughly **a fifth of the whole engine**.

Ablating the named kernels one at a time gave: envelopes 600 ms, LFOs 334 ms,
key/velocity scaling 156 ms, `key_apply` 125 ms. The surprise was the macro
helpers: a constant-return ablation removed **1162 ms**, far more than any
single envelope. The reason was in `engine/runtime/macro_apply.h`:
`p1_macro_velocity_role_offset` was `static inline` but the compiler never
inlined it (it is a 6x3 table walk), so the generated tail made about 62 real
calls per voice per block even when every macro source was off.

The fix keeps the same arithmetic and splits the helper into a tiny
`always_inline` guard and an out-of-line slow path:

- the guard loads the six source selectors and returns 0 when none is the
  velocity source (the common case; the general path would sum to 0 anyway),
- only a patch that actually uses the velocity macro enters the slow path,
- the six typed macro helpers are `always_inline` so the guard is visible at
  every call site.

This is bit-exact for both the off and on cases.

Measurements on the same host:

| Bench | Before | After | Change |
| --- | ---: | ---: | ---: |
| engine, four operators | 85–87 us | 74–76 us | -12% |
| engine, one carrier | 81–83 us | 69–71 us | -14% |
| engine, release tail | 30 us | 21–22 us | -28% |
| control prologue (instrumented) | 2597 ms | 1548 ms | -40% |
| wrapper, 24 voices x 512 frames | 649–692 us | 569–583 us | -15% |

Correctness: full release suite **24/24 passed**, including `engine_parity`,
`spectral`, `preset_smoke`, `plugin_smoke` and the editor snapshots.

The remaining prologue is now about 15 us per block. The envelope and LFO
kernels are the next candidates, but they are already much smaller than the
macro path was; splitting them into separate part-major loops is only worth it
if a later profile shows one of them dominating again.

## Part-invariant block fields

The block-derived pass recomputes every voice-scaled value once per control
block. 56 of its 347 fields depend only on the voice's part: the LFO bases,
rate steps and depth steps, the oscillator wave selection, and the filter
resonance constant. The generator now emits a small part-major pass that
evaluates those 56 values once per part and broadcasts them to that part's
voices, then runs the remaining per-voice fields in their original order. The
spectral tick stays in the per-voice pass because it commits one bank per block
and must keep its side effect.

This is bit-exact: same fields, same values, same write set (the broadcast keeps
the `gate || rel` guard), and the per-voice pass still runs after the broadcast
so the oscillator table base can read the hoisted wave selection.

A/B on the same host, alternating the old and new binaries:

| Bench | Old | New |
| --- | ---: | ---: |
| engine, four operators | 79.5–83.5 us | 74.2–81.5 us |
| engine, release tail | 21–22 us | 18.6–19.6 us |

That is about **4%** off the engine path; the wrapper bench is within its own
run-to-run noise. Correctness: full release suite **24/24 passed**.

## Re-profile after the macro and part passes

Instrumenting the control block again after both passes puts the control
prologue at **22%** of the voice-block time (it was 33% before the macro fix).
The prologue now splits roughly as: block-derived values 600 ms, envelopes
584 ms, LFOs 312 ms, and the rest of the control nodes. No single kernel
dominates any more.

The envelope bodies are a chain of `if (stage == N)` blocks. Converting them to
a `switch` is not equivalent, because a stage can advance into the next stage in
the same control tick (for example warm to surge to decay). The chain is also
cheap next to the one-pole math inside the active stage, so stage dispatch is
not worth a rewrite.

Smaller ideas were tried and dropped: early-out branches for
`p1_key_scale`/`p1_key_apply`/`p1_vel_scale` when the follow amount is zero
measured neutral, because the branch costs as much as the multiply it skips.

The audio loop is now **78%** of the voice-block time. The next large step is
the sample-outer AVX2 rewrite, which is a separate project with a high
bit-exactness risk. Until that is taken on, the remaining cheap work is release
engineering, not the control path.

## Sample-outer SIMD feasibility probe

`plugin/tests/voice_simd_probe.cpp` (target `voice_simd_probe`, not a ctest)
models the dominant per-sample chain with the real wavetable: 24 voices, 64
samples and a four-operator serial chain (phase add, FM offset, table read, Q15
gain), a one-pole low pass and a panned stereo mix. The scalar path is the
current voice-outer shape; the vector path processes `P1_SIMD_LANES` voices at
a time.

The backend is selected at compile time in `engine/hal/p1_simd.h`: AVX2
(8 lanes) on x86-64, NEON (4 lanes) on aarch64, scalar elsewhere. Only the
selected path is compiled; the others are preprocessed out.

The `simd probe` workflow (`.github/workflows/simd-probe.yml`) builds and runs
the same file on `ubuntu-22.04` (x86_64 AVX2) and `ubuntu-24.04-arm` (aarch64
NEON), three runs each. Both jobs pass. The numbers below are from that
workflow, so they compare the same code and inputs on each architecture:

| Arch | Path | Time per block | Speedup | Bit-exact |
| --- | --- | ---: | ---: | --- |
| x86-64 | scalar | 31.5 us | 1.0x | — |
| x86-64 | AVX2 (8 lanes) | 10.9 us | **2.90x** | yes |
| aarch64 | scalar | 23.4 us | 1.0x | — |
| aarch64 | NEON (4 lanes) | 15.5 us | **1.51x** | yes |

NEON gains less because it has no hardware gather (the table read is four
scalar lane loads). It still removes a third of the modelled chain on ARM, so
it is worth keeping in the same code path rather than falling back to scalar.
Unrolling NEON to two 4-lane chains per iteration was measured at 1.52x, the
same as the single 4-lane chain (1.51x): the lane count is not the limit on
ARM, the scalar gather is. A wider unroll will not help; reducing the gather
cost will.

Local x86-64 numbers on this machine are a little lower in absolute terms
(22.9 us scalar, 8.0 us vector, 2.86x) but the same ratio.

That is 2.9x on about 40% of the real audio loop (the loop is ~55 us), which
suggests a full vector path could remove roughly a quarter of the engine time.
The probe also settled these integration constraints:

- The wavetable is `int16_t`, and neither AVX2 nor NEON has a 16-bit gather.
  Expand it once to a parallel `int32_t` table (188 KB, L2-resident) so the
  vector read is a plain gather (AVX2) or four scalar lanes (NEON). The values
  are sign-extended, so the result is unchanged.
- AVX2 has no 32-bit saturating add. Emulate it with an overflow sign test and a
  blend; NEON has `vqaddq_s32` natively. The probe uses saturating adds for the
  route sum and still reaches 2.9x.
- The real one-pole multiplies a 32-bit difference by a coefficient up to 65536,
  so it needs the high half of a 64-bit product. The probe uses a smaller
  coefficient to keep `d * coeff` in 32 bits; the engine rewrite needs a
  high-multiply step for the real range.
- Saturating addition is not associative, so the bus and taps must be folded in
  voice order. The probe stores the lane results and adds them back in order
  instead of a horizontal reduction; this is what keeps it bit-exact.

The integration plan, in order:

1. Add a generator voice-vector mode that emits
   `for each group of voices { for each sample { SIMD } }`, with the existing
   scalar loop as the fallback for a partial group and for configurations the
   vector path does not cover yet.
2. Add the int32 wavetable at state init.
3. Add the vector math layer: Q15 multiply, saturating add, gathers, per-voice
   masks for the block-constant conditions, with AVX2 and NEON behind
   `p1_simd.h`.
4. Vectorise the operator chain first, then the filter, then the mix and taps.
   Keep the bus/taps fold in voice order.
5. Start with fixed-wave operators and no phase map, sync or spectral bank; the
   phase map is off by default, so most patches take that path. Add the other
   paths only once the first one is bit-exact.
6. Gate every step on `engine_parity`, `beta4_engine`, `spectral` and the full
   test suite.

Steps 2 and 3 are in: `dsp_state_init` now builds a file-scope int32 copy of the
wavetable (AVX2 has no 16-bit gather and NEON has no gather), and
`engine/hal/p1_simd_math.h` carries the bit-exact vector primitives (Q15
multiply, saturating add, gather, high multiply for the one-pole). The
`simd_math` ctest checks every operation against a scalar int64 reference on
the configured backend; the `simd probe` workflow runs it on x86_64 (AVX2) and
aarch64 (NEON).

The Q15 helper is `(a*b + 2^14) >> 15`, matching `p1_q15_mul`, not the
`(a*b + 2^15) >> 16` form the probe used; the vector layer was corrected to
the engine form and the test reference follows it. The one-pole high multiply
is the rounded `(a*b + 2^15) >> 16`.

### Voice-vector path

The path is gated so it cannot change any patch outside its supported set:

- any algorithm 0–14 on every part that has an active voice,
- all four operators on waveforms 0–14; wave 14 reads the spectral bank with
  scalar per-lane reads inside the vector stage,
- filter on or off,
- fixed operators, including the 0 Hz DC source,
- any feedback level, positive or negative,
- sync on or off, including the timer reset and gain decay,
- ring modulation on or off,
- phase map off.

An idle part does not block the gate, so a single-part patch with the default
idle part 1 still takes the fast path. If the phase map was on in the previous
block, the gate runs one scalar block first, so the scalar off path resets the
map's `LASTON`/`SEEDED` state; the vector path resumes on the next block.

The sample order is:

1. scalar router per voice from the **delayed** operator outputs (all 15
   algorithms, with the ring products and carrier gates when ring is on), with
   a shortcut when every active voice is on algorithm 14 with ring off,
2. vector operator stage over groups of `P1_V_LANES` voices: sync timer and
   gain, phase add, the FM offset (`q15(route_mod, vel_fm)` plus the feedback
   delay), int32 wavetable gather at the per-voice wave/mip base, scalar
   per-lane spectral read for wave 14, Q15 amp/TL gain, the feedback tap
   (sign, one-pole average and state), the fixed 0 Hz DC source, and mute,
3. scalar filter (when enabled), mix and taps, folding the bus in voice order
   with the saturating add and updating the delay state.

The operator stage is the bulk; the router, filter, spectral read and mix stay
scalar so the delay-one sample order, the filter state, the spectral bank and
the saturating bus fold remain bit-exact. A block with no feedback, no 0 Hz
fixed operator and no running sync uses a lean operator loop without those
masks, so the common case does not pay for them. The gate is checked once per
control block.

**Validated.** `engine_parity` renders the same patch with the path off and on
across algorithms {0, 1, 5, 11, 14}, waveforms {0, 10, 13, 14}, filter
off/on, plus fixed 0 Hz / fixed Hz, feedback, sync, ring and combined cases,
and compares the audio bit for bit; AVX2 and NEON must both pass. On the
96 kHz, 24-voice bench (same build, `voice_simd` toggled):

| Case | Scalar | Vector | Change |
| --- | ---: | ---: | ---: |
| Four operators | 76.7 us | 43.0 us | **-44%** |
| Four ops + filter | 89.9 us | 60.7 us | **-32%** |
| Spectral four ops | 105 us | 83.5 us | **-20%** |
| One carrier | ~70 us | ~44 us | -37% |
| All muted | ~75 us | ~43 us | -43% |
| Release tail | ~21 us | ~18 us | -14% |

The path is disabled by setting `state.voice_simd = 0`; the
`state.voice_simd_blocks` counter lets the test prove it actually ran. The
phase map is the only remaining configuration that stays on the scalar loop.

## Proposed branches

Create these from `experiment/engine-performance`, one experiment each:

| Branch | Change | Status |
| --- | --- | --- |
| `experiment/engine-perf-flags` | LTO, `restrict`, alignment, PGO experiment | LTO option merged; not enabled by default |
| `experiment/engine-perf-bridge` | Mirrored ring and contiguous bridge path | Merged; bit-exact |
| `experiment/engine-perf-release` | Skip silent released-voice audio | Merged; 24/24 |
| `experiment/engine-perf-active-ops` | Skip muted operators | Prototype rejected; state not preserved |
| `experiment/engine-perf-sync` | Dirty-parameter set instead of walking all parameters | Merged; 24/24, 10–13% off the wrapper |
| `experiment/engine-perf-control-simd` | Compiler vectorisation pragma on the voice prologue | Kept as evidence; Clang cannot vectorise the loop |
| `experiment/engine-perf-control-kernels` | Split the macro kernel into an inline guard and an out-of-line slow path | Merged; 24/24, 12% off the engine |
| `experiment/engine-perf-part-fields` | Hoist the part-invariant block-derived fields | 24/24, merge candidate; ~4% off the engine |
| `experiment/engine-perf-sample-simd` | Sample-outer AVX2/NEON across voice groups | Probe merged; 2.9x bit-exact on the modelled chain |
| `experiment/engine-perf-simd-portable` | Compile-time AVX2/NEON/scalar backends and CI probe | 25/25; ARM timings from the `simd probe` workflow |
| `experiment/engine-perf-voice-vector` | Gated vector operator path (algorithms 0–14, waves 0–14, filter, fixed, feedback, sync, ring) | Merged; 25/25, AVX2+NEON bit-exact, −44% core, −32% filter, −20% spectral |

## Quality gate

A performance branch only counts if it passes:

- `engine_parity` and `beta4_engine`, bit-exact against the current engine,
- `spectral`, `rate_bridge`, `preset_smoke`, `plugin_smoke`,
- the full 24-test suite and the editor snapshots,
- a null test against `main` at 96 kHz for the core-only branches,
- the rate-bridge null test at 44.1, 48, 88.2 and 192 kHz for bridge changes.

Do not use `-ffast-math` or relax fixed-point rounding. The engine is integer;
the bridge is the only float path that matters for audio quality.

## Current recommendation

The merged performance work is the bridge fast path, the silent release-tail
skip, the dirty-parameter sync and the macro inline guard. The LTO option is
available but should be enabled only after the release builds are checked with
it. The muted-operator prototype stays out until the silent path preserves
filter and feedback state.

The control prologue is now much smaller, and the block-derived pass is the
place to look next: hoisting its part-invariant values (LFO bases and steps,
oscillator wave selection) into a per-part kernel is the cheapest remaining
step. Split the envelope and LFO state machines only if a new profile shows one
of them dominating again. Only attempt the sample-outer AVX2 rewrite if those
leave a meaningful gap and the worst-case block time is still the limiting
factor.
