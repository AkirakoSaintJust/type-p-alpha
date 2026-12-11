# Type P.α

Hey, it's Akirako Saint-Just from the パンク派第１音響合成研究班, or Punk Faction, Sound
Synthesis Research Unit Number 1 (P1Onken for short.) Through my commitment to
punk, post-punk, techno and industrial politics and aesthetics, I've come to be
a fanatic of DX-style phase modulation synths, so over the years I've been
accumulating ideas about things I wish I had in a PM synth, which features from
which DX-style synths are best, and how to balance ease of use with synthesis
power. My inspirations are what I've learned from playing the Yamaha synths and
emulations I've used, and in general Yamaha's OPN, OPM, OPP, OPL3 and OPZ chips
plus the Reface DX for phase modulation. I've also been curious about how other
techniques compose with PM, whether they offer anything of interest, and how to
implement them without overcomplicating patch design. On that front, my
references are Roland's D50 and D110 and Casio's CZ series for the character of 
phase distortion sounds, Kleimola-Lazzarini-Timoney-Välimäki's paper on vector
phaseshaping for details about phase distortion DSP, Xenakis' granular and
stochastic techniques, and the Kawai K5 for my implementation of spectral synthesis.

_Type P_, where _P_ stands for _phase_, is the name for the general project of
developing this kind of expanded DX-style++ synth. I've tried several
experimental implementations, like _Type P.a_, which was implemented in
allocation-free C# and had a complex modular architecture, _Type P.b_, which was
radically simplified following lessons taken from _Type P.a_; and _Type P.fm1_,
which was constrained by the CPU, memory and UI limits of the M-VAVE FM1. **Type
P.α** (_α_ as in _alpha_, distinct from the _a_ in _Type P.a_) is the current
iteration, presented as a VST3 plugin, a CLAP plugin and a standalone app, made
with JUCE (and using my personal framework tooling.)

The reasons for abandoning Type P.fm1 are that I've decided to disengage from
the custom firmware community for highly personal and slightly political
reasons, and that being free from the FM1's limited screen, controls and CPU
power allows for a kind of research into synthesis techniques that I really want
to try.

**Beta 11 is on the [releases
page](https://github.com/AkirakoSaintJust/type-p-alpha/releases/tag/v0.1.0-beta.11)**
as Windows x86_64 and Linux x86_64/aarch64 VST3, CLAP and standalone builds,
plus experimental macOS universal AU, CLAP and standalone builds.

Nobody at P1Onken has a Mac, so the macOS packages are built and checked by CI
but haven't been played in a host. I can't promise they'll run at all. In case
your macOS DAW doesn't scan the plugin, try copying the path to it and running
```terminal
xattr -rd com.apple.quarantine the-path-to-the-plugin
```
where `the-path-to-the-plugin` is (at the risk of sounding redundant lol) the
path to the plugin. Remember to escape any spaces etc!

## Current synth architecture

**Type P.α** runs at 96kHz and has 24 voices, split across two 4-operator parts, organised according to 15 algorithms (all possible 4-op algorithms not involving audible modulators, feedback stacks, or modulators jumping across different stages in the diagram. I believe a matrix setup would be better for those, and I might experiment with that in a different iteration of Type P, but P.α is an algorithmic synth.)

Operators have:

- The usual output level, frequency ratio and detune controls.
- Bipolar phase modulation feedback, with a dedicated LFO and envelope.
- 14 waveforms: the full OPL3 and OPZ/TX81z/DX11/V50 set, plus `rect tri`
  and `half square` (useful for Alpha Juno-style saw PWM if you ringmod it with a saw!)
  The tables aren't the exact Yamaha waveforms, though. I've generated them using their respective functions. The most harmonically complex of them are mipmapped for antialiasing.
- A special 15th waveform: two freely editable 64-harmonic tables, with spectral editing controls
  inspired by the Kawai K5, plus an LFO and envelope for morphing between the two tables.
- An amplitude LFO and an amplitude envelope with attack warm-up (concave stage), attack surge (convex stage),
  two decay stages, a release stage, and eight modes (sustain off, sustain after
  decay2, three loop modes, and the same loops but with the loop continuing through the release stage).
- A pitch LFO and a pitch envelope for evolving PM timbres and CSM formant shifts.
- A rate fade-in and a depth fade-in on every LFO (i.e. an attack stage).
- Phaseshaping for PWM and phase distortion.
- Stochastic phaseshaping inspired by Xenakis, although I wonder if its much of a success because it doesn't break down the barrier between composition and synthesis the way Xenakis' ideas did, and it doesn't allow for density distribution-based synthesis or composition. So it's inspired by Xenakis and it's an experiment I wouldn't remove from the synth, but it isn't entirely successful either.
- Yamaha CSM-style oscillator sync (special thanks to GENATARI for the OPN2 CSM tutorial!)

Each part has:

- A bipolar pitch envelope.
- A pitch LFO.
- A polyphonic, multimode, resonant filter with a dedicated envelope.
- Key scaling and velocity sensitivity for a lot of params.
- Detune and transposition.
- One stereo panning parameter with a panning envelope.
- One ring modulator/amplitude modulator for each pair of carriers.

You can stack the parts, assign them to different MIDI channels, and/or split them into
keyboard zones. Each part also has a delay stage, so the two can follow each
other in time. Pitch bend range is set per part, from 0 to 24 semitones.

Two 4-operator parts feels like the sweet spot between accessibility and synthesis power and accessibility to me. 
In particular, I think it's an architecture that lends itself well to partial-based sound design, which I think is especially useful with phase modulation.
For the record, there only 5 algorithms out of the DX7's 32 you can't replicate on this architecture,
but the feedback on every operator and the extra waveforms can make up for it most of the time.

I've tried my best not to make the synth overwhelming. The engine is split into (mostly) cohesive "functional areas" and "components", each with a restricted parameter count: never more than 8 knobs.
Pages show all 4 operators' state, and their basic tuning and timbral params are accessible from every tab.
Mutes are also always accessible. Additionally, I've tried to provide a lot of graphs and scopes as a guide so that, hopefully, the user can keep track of their edits' effects.

Phase modulation indices are calibrated to sound closer Yamaha's OPN, OPM, OPL
and OPZ families, rather than the softer sound of synths like the DX7, DX9 and
Reface DX. Feedback scales with the operator's amplitude, as it does on Yamaha's
traditional DX synths and unlike the Reface DX, but like the Reface DX's
feedback, it's bipolar, with the negative (or more accurately, rectified) half
adding odd harmonics when applied to a sine. Feedback also gets its own LFO
and envelope per operator, which I think is a powerful addition. I'm well
chuffed with how it works, though I do wonder whether a feedback envelope would
make more sense with Reface DX-style amplitude-independent feedback. Anyway, for
more details see the [operator feedback](plugin/feature-contract-feedback.md)
and [operator LFOs](plugin/feature-contract-operator-lfos.md) contracts, and
[the feedback research study](docs/research/README.md).

Results so far seem fit for intent. I've been able to program rudimentary
additive patches that sound a bit like the PPG sounds Tangerine Dream used
around Exit, plus additive brass, woodwinds and strings. Pairing saw operators
with sine operators at 20–35% feedback gives them a ramp waveform, which gets
pseudo-PWM pads and leads, although you can use phase distortion for that.
Converting OPM patches to Type P ranges gives spectrally similar results to the originals,
and I reckon they're easy to edit afterwards. I've made decent hoovers, basses, cyber pads, and so on.

## Potential things I'm considering

1. Sustain and release stages for the LFO rate and depth fades? I don't know how to implement that without overcomplicating       the huge amount of LFO panels the synth has.
2. Documentation and graphic design. The panel is mostly okay, but I'd like to work
   on the wordmark, a nicely designed (and human-written manual), and
   complementary materials such as posters and web graphics. I'm also open to suggestions about the panel.

## Done

1. More precise spectrograms: a 2,048-point FFT, a dB-scaled logarithmic axis
   and a hover frequency/level readout. Being able to reliably see the spectra
   is essential for additive-style synthesis.
2. A 64-harmonic spectral oscillator per operator, with two editable spectra, a
   morph envelope and a morph LFO, and K5-style editing controls expanded and
   modified for the Type P (see the [additive synthesis
   note](docs/research/additive-synthesis.md) and [the spectral
   contract](plugin/feature-contract-spectral.md)).
3. A 96 kHz core with a 128-tap output bridge, so a 96 kHz host takes the core
   output untouched and the other rates are resampled at the boundary. See the [96
   kHz contract](plugin/feature-contract-96k-core.md).
4. Giving the filter an SH-101-ish character (see [the filter
   law](plugin/feature-contract-filter-law.md) contract.)
5. Envelope redesign.
6. Per-part stereo panning.
7. Library synchronisation across running instances.
8. Rate and depth fades on every LFO, with the envelope rate table's time scale and
   a two-line graph.
9. Per-operator stochastic phaseshaping, with a live composed map, zero-crossing
   locks, drift, flips, a local reorder, and a dedicated LFO and signed envelope on
   the `op phase` tab (see [the stochastic phaseshaping
   contract](plugin/feature-contract-stochastic-phaseshaping.md)).
10. Six macros with relative CC, wheel and velocity sources, per-voice operator
    levels, feedbacks, morphs, envelope rates and LFO rates and depths, and a macros
    page (see [the macro contract](plugin/feature-contract-macros.md)).
11. Ring modulation between consecutive carriers, with three pairs, a per-pair level
    and one original-output gate per carrier (see [the ringmod
    contract](plugin/feature-contract-ringmod.md)).
12. Fixed-frequency operators with a 0 to 20kHz knob. At 0Hz carriers become useless, but a modulator's
    amplitude envelope will turn into a phaseshaper for its target operator, with feedback biasing the phase offsets.
14. Tempo sync for all 21 LFOs and the 12 stochastic phase clocks, with a per-item
    switch and 27 straight, dotted and triplet divisions. The tempo comes from the
    host, a MIDI clock or the manual BPM in the header.
15. A +/- 48st frequency LFO per operator, with a green absolute ratio or fixed-Hz
    readout under the depth knob.
16. On/off switches for every LFO, an init patch that makes more sense, and some UI/component restructuring for ease of use.
17. Operator sync with a formant width shaper, inspired by Yamaha's CSM mode, plus a
    per-op frequency envelope for, for instance, formant shifts.
18. Refining the stochastic phaseshaping semantics.
19. More envelope loop modes, and refining the rate behaviour so that flat stages
    aren't skipped.
20. Three more algorithms (7-9) and the old 7-11 renumbered to 10-14, with the
    picker laid out as three rows of five. Preset 25 and state 19 shift the old
    algorithm values on load. See [the algorithm
    page](docs/code/architecture/algorithms.md).
21. Heavy engine optimisation.

## Empyrical stuff I'd like to try

1. Replicating DX7 patches to find the limitations of Type P.α's architecture in
   comparison to 6-op architectures. For the record, if you use both parts, only 5 algorithms out of the DX7's 32 aren't possible on Type P.alpha, but of course the phase modulation index and feedback behaviour are different.
2. Having other people try the synth and provide feedback on UX and sound.
3. Trying wild PM techniques from chiptune composers like blobnote and GENATARI.
4. Making more spectral patches and finding which other K5-style editing tools
   might be worth adding.
5. Documenting the pseudo-virtual analogue experience.

## Graphic design references for future work

I'd like to make a better wordmark and complementary materials such as posters
and a web site with custom assets. I reckon the panel is mostly OK, but I suppose
everything can always be refined.

I don't know which direction to take with the wordmark yet. A cut-up and layered Rexlia is one idea,
or maybe a mix of cut-up typefaces. The alpha can be built from existing bits and pieces, since
most free fonts have no Greek glyphs. The mark will probably work better as
vector art than as an embedded font, which also makes the licensing simpler.
The truth is I've got some 100+ experimental type layouts and I'm waiting
to have the money to print them out properly and do proper experiments on tracing paper.

References:

- A Novarese (Eurostile, Stop)
- Openmind (Amon Tobin's Foley Room)
- R Mitchell (Corporate)
- The Designer's Republic (Wipeout and Autechre covers)
- N2-Antireal (Terminal)
- Maniackers
- Nakamura Y and Hashimoto K (Gona)
- VDL (Line, Giga)
- R Larabie (Rexlia)

## Compiling

The build fetches JUCE 9.0.5 and the pinned `clap-juce-extensions` commit while
it configures. You'll need CMake 3.22, Ninja, clang and the platform JUCE
dependencies. The manifest currently has 2,355 parameters: 1,150 values for each
part plus 55 global. The part block itself is 1,145 fields, because the five routing
values (channel, low, high, level and delay) are global. Current preset version is
v25, and saved engine state is v19. I don't expect anyone to have older presets, but they should convert correctly when loaded.

```sh
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_C_COMPILER=clang -DCMAKE_CXX_COMPILER=clang++ \
  -DCMAKE_EXE_LINKER_FLAGS=-fuse-ld=lld \
  -DCMAKE_SHARED_LINKER_FLAGS=-fuse-ld=lld \
  -DCMAKE_MODULE_LINKER_FLAGS=-fuse-ld=lld
cmake --build build
ctest --test-dir build --output-on-failure
```

Add `-DP1_MODERN=ON` if you want the AVX2 / arm-tuned build. `P1_PHASE_READ`
picks the phase-map read: the default `11` is the exact 1024-entry post-F table,
and `0` keeps the F/segment reference.

On Debian or Ubuntu, install the toolchain and build packages first:

```sh
sudo apt install clang lld cmake ninja-build libasound2-dev libfreetype6-dev \
  libx11-dev libxext-dev libxinerama-dev libxrandr-dev libxcursor-dev \
  libxcomposite-dev libxrender-dev
```

The Docker image and the Windows script just wrap the same steps:

```sh
docker/build.sh linux/amd64
```

```powershell
.\windows\build.ps1
.\windows\build.ps1 -Modern
```

The compiler is clang on every platform: the Windows script uses clang-cl with
lld-link, and macOS uses AppleClang. The modern Windows package is
`Type-P.alpha-windows-x86_64-avx2.zip`; the baseline is
`Type-P.alpha-windows-x86_64.zip`. Releases also attach the modern universal
macOS package, `Type-P.alpha-macos-universal-modern.zip`. For the platform
matrix, the sanitizer build and the clang tooling, see
[`docker/README.md`](docker/README.md).

The plugin compiles into `build/plugin/juce/type_p_alpha_artefacts/Release/`:

- `VST3/Type P.alpha.vst3`
- `CLAP/Type P.alpha.clap`
- `Standalone/Type P.alpha`

The tests cover engine parity, the rate bridge, preset storage, separate-process
library concurrency, a processor smoke test, a stability pass, editor snapshots,
the phase-map perceptual battery and the Linux DAW matrix. The `linux_daws` test
needs Ardour, Carla, JACK and Xvfb, so use `ctest -E linux_daws` if you don't
have them. `p1_ui_frame_bench` is a manual frame benchmark for the live editor.

## Code map

A list and explanation of the hand-written types and functions, the files generated from DSP node templates using my personal framework tools, and the AI-automated cleanup findings is at [`docs/codebase-audit.md`](docs/codebase-audit.md).
For the visual language, design references and the panel rules, see
[`design/README.md`](design/README.md).

## Installation

The release packages contain the VST3 and CLAP plugins, the standalone app and
the licences. Copy the VST3 or CLAP into your plugin folder, or just run the
standalone. The modern AVX2 Windows package comes from `windows/build.ps1
-Modern`. The release workflow attaches the baseline and modern Windows
packages, plus the modern macOS universal.

## Licensing

The source is GPL-3.0-only. The plugin binary also links JUCE 9 under the
AGPL-3.0-only terms, and the bundled fonts are SIL Open Font License 1.1. Read
[`LICENSING.md`](LICENSING.md) before you package a binary. The repository is
the corresponding source for every release, and release packages carry the
licensing notices in `licences/`.

## Status

The plugin passes pluginval at strictness 5 on Linux x86_64 and Windows x86_64,
with the editor open and the audio, state and automation checks included. The
CLAP validator reports no failures and one warning (the random-state
test loads garbage without crashing.) The Linux suite runs in CTest, and the
Windows clang-cl, macOS universal, macOS arm and arm64 Linux builds all pass in
CI. The modern macOS universal package builds successfuly and and is validated by the
macOS-modern Github Actions job. The Linux DAW matrix checks the plugin loads on Ardour and Carla, with JACK audio, but macOS DAW validation is still untested until one of us gets an actual Mac.
