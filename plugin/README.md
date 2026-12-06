# Type P.alpha plugin

This folder is the desktop plugin, and the pieces it builds come from three
places: the voice engine is generated into `../engine/gen`, the editor is split
between `juce/` and `ui/`, and the shared parameter table is built from
`engine/gen/params.json`, so nobody has to keep a second copy of the parameter
list in step with the first.

The feature contracts in this folder describe what the plugin does now. Each one
carries the current semantics, the measured evidence and a short note on the
research layers it replaced, whilst the research pages in `../docs/research/`
keep the measurements from the discarded experiments. The engine runs 24 voices
at 96 kHz with a 64-sample control block, and the current contracts cover the
filter law, the spectral oscillator, operator feedback, the envelope family, the
96 kHz core and the per-operator phase map.

## Build

```sh
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

The top-level `CMakeLists.txt` turns on the JUCE and CLAP builds and adds this
folder, so the configure step above is all this folder needs. The build fetches
JUCE 9.0.5 and the pinned `clap-juce-extensions` commit, and the artefacts are
`VST3/Type P.alpha.vst3`, `CLAP/Type P.alpha.clap` and `Standalone/Type P.alpha`
under `build/plugin/juce/type_p_alpha_artefacts/Release/`.

`-DP1_MODERN=ON` selects the AVX2 / arm-tuned build. The phase-map read is
selected by `P1_PHASE_READ`. The default `11` is the exact 1024-entry post-F
table, and `0` keeps the F/segment reference. `windows/build.ps1 -Modern` wraps
the Windows modern build.

## Tests

```sh
ctest --test-dir build --output-on-failure
```

Each test names its own subject, so a failure tells you which layer moved before
you go digging.

- `engine_parity` compiles the engine and checks the MIDI path.
- `filter_law` checks the cutoff table, the resonance onset and the input soft
  knee.
- `feedback_envelope` checks the per-operator envelope, the flat path, the partial
  negative level and the peak bound.
- `feedback_bipolar` checks the bipolar positive and negative halves and the
  signed envelope level.
- `rate_bridge` checks the output-rate adaptation and the exact core-rate bypass.
- `lfo_fades` checks the LFO rate and depth ramps, their shared time scale and the
  phase reset.
- `filter_envelope` checks the filter envelope rate resolution, from the slowest
  setting to instant.
- `phase_map` checks the per-operator map: the off path, `F`, the reflective fold,
  the locks, flips, reorder, drift, the LFO and envelope, per-part key and
  velocity follow, the trigger rule, the two parts, wave 14's spectral mask and
  the CPU ratio. The map runs at 1×. The 2× read is not built. The shipped read is
  the exact 1024-entry post-F table.
- `phase_map_perceptual` and `phase_map_perceptual_compare` are the pre-seeded
  perceptual harness: 140 scenarios, per-frame spectral, band, harmonic, alias,
  envelope and attack/release metrics. They are manual/CI comparison tools rather
  than CTest gates.
- `preset_smoke` checks the preset records, including the version 17 -> 18 append,
  the version 18 -> 19 value remap, the version 23 -> 24 rate migration and the
  current version 25 part layout.
- `plugin_smoke` checks the APVTS, the state and the automation.
- `plugin_stability` checks repeated load and render.
- `plugin_editor_snapshot` renders every page, and `plugin_editor_snapshot_diff`
  compares the goldens.
- `p1_ui_frame_bench` is the live editor frame benchmark (scope, spectrogram,
  phase page, spectra page, phase-page component tree). It is built but not a
  timing gate.
- `linux_daws` loads the VST3 and CLAP builds in Ardour and Carla. Use `ctest -E
  linux_daws` where those hosts are absent.

## Parameters

`plugin/tools/gen_params.py` turns `engine/gen/params.json` into the C++ table,
and `gen_tokens.py` turns `design/tokens.json` into `UiTokens.h`. The current
manifest is 2,355 parameters and the part block is 1,145 values.

Every manifest parameter must reach the APVTS, and the generator is the only
reference, so add a parameter to the manifest rather than typing it twice. The
editor shows the player-facing controls, and the filter's internal makeup is the
one manifest parameter that stays in the host automation only. I'd leave that
one alone until there's a control to go with it, because a parameter with no
panel control is easy to forget.

## Snapshots

The golden images are `plugin/tests/snapshots/linux-x86_64`, and the set is
pinned to the Linux container because font rasterisation differs on other hosts,
so a render on your own desktop isn't the image the gate compares. After a
deliberate editor change, review the diff and accept it:

```sh
python3 plugin/tools/snapshot_check.py --update \
  --actual build/plugin/juce/snapshots \
  --golden plugin/tests/snapshots/linux-x86_64
```

## Release

The `.github/workflows/release.yml` builds the Linux, Windows and macOS
artefacts on a tag and attaches the VST3, CLAP, standalone and source packages,
and each package carries the `licences/` folder. The modern AVX2 Windows package
is built with `windows/build.ps1 -Modern`, and the workflow also attaches the
modern universal macOS package. Read `../LICENSING.md` before publishing.
