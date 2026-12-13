# Type, class, struct, union and enum index

Every type definition found in the tracked C, C++ and Python sources. The
field list is representative for the large generated state, which has its own
field index in `state-fields.md`.

| Type | Kind | File:Line | Fields | Description |
| --- | --- | --- | ---: | --- |
| `type_p_alpha_state` | typedef | `engine/gen/dsp.h:13` | 1 | The generated engine state. One instance per plugin instance. |
| `type_p_alpha_init_entry` | typedef | `engine/gen/dsp.h:2027` | 1 |  |
| `type_p_alpha_state` | typedef | `engine/gen/type_p_alpha_dsp.c:14` | 1 | The generated engine state. One instance per plugin instance. |
| `dsp_param` | typedef | `engine/gen/type_p_alpha_dsp.c:2080` | 1 |  |
| `type_p_alpha_slot_t` | typedef | `engine/gen/type_p_alpha_dsp.c:4439` | 1 |  |
| `p1_fft_cfg` | typedef | `engine/hal/p1_math.h:468` | 1 |  |
| `p1_fft_cpx` | typedef | `engine/hal/p1_math.h:469` | 1 |  |
| `p1_v32` | typedef | `engine/hal/p1_simd_math.h:27` | 1 |  |
| `p1_v32` | typedef | `engine/hal/p1_simd_math.h:168` | 1 |  |
| `p1_v32` | typedef | `engine/hal/p1_simd_math.h:292` | 1 | One-lane fallback so the layer and its test build without SIMD. The engine itself uses the existing scalar loop in this configuration. |
| `synth_midi_ctx` | typedef | `engine/runtime/synth_midi.h:20` | 1 |  |
| `type_p_alpha_state` | typedef | `experiment/gen192/dsp.h:15` | 1 | The generated engine state. One instance per plugin instance. |
| `type_p_alpha_init_entry` | typedef | `experiment/gen192/dsp.h:2021` | 1 |  |
| `type_p_alpha_state` | typedef | `experiment/gen192/type_p_alpha_dsp.c:15` | 1 | The generated engine state. One instance per plugin instance. |
| `dsp_param` | typedef | `experiment/gen192/type_p_alpha_dsp.c:2073` | 1 |  |
| `type_p_alpha_slot_t` | typedef | `experiment/gen192/type_p_alpha_dsp.c:4432` | 1 |  |
| `type_p_alpha_state` | typedef | `experiment/gen96/dsp.h:15` | 1 | The generated engine state. One instance per plugin instance. |
| `type_p_alpha_init_entry` | typedef | `experiment/gen96/dsp.h:2021` | 1 |  |
| `type_p_alpha_state` | typedef | `experiment/gen96/type_p_alpha_dsp.c:15` | 1 | The generated engine state. One instance per plugin instance. |
| `dsp_param` | typedef | `experiment/gen96/type_p_alpha_dsp.c:2073` | 1 |  |
| `type_p_alpha_slot_t` | typedef | `experiment/gen96/type_p_alpha_dsp.c:4432` | 1 |  |
| `TargetInfo` | struct | `experiment/generated/MacroTargets.h:9` | 2 |  |
| `TargetMember` | struct | `experiment/generated/MacroTargets.h:88` | 3 |  |
| `P1ParamSpec` | struct | `experiment/generated/Params.h:6` | 12 | One manifest parameter description from the generated params header. |
| `AliasReport` | struct | `experiment/hires_bench.cpp:406` | 4 |  |
| `PhaseMapSnapshot` | struct | `plugin/engine/Engine.hpp:15` | 13 | The display view of one per-part phase map. It is a copy of the map pool geometry plus the newest voice's mapped phase, so the UI never reads the engine state directly. |
| `Engine` | class | `plugin/engine/Engine.hpp:34` | 17 | One generated engine state behind a small C++ interface. There is no JUCE and no audio backend here, because the wrappers are the only place the host touches the generated C API. |
| `Engine` | class forward declaration | `plugin/engine/MidiBridge.hpp:10` | 0 | The C++ interface over one generated engine state. |
| `MidiBridge` | class | `plugin/engine/MidiBridge.hpp:14` | 4 | The device MIDI handler for one engine. The sustain state is stored in the context, so each bridge keeps its own pedal state. |
| `Engine` | class forward declaration | `plugin/engine/RateBridge.hpp:10` | 0 | The C++ interface over one generated engine state. |
| `RateBridge` | class | `plugin/engine/RateBridge.hpp:15` | 18 | Output-only 128-tap Kaiser-windowed sinc polyphase resampler. The core runs at 96 kHz, whilst the bridge converts to the host rate, and at 96 kHz the processor bypasses it so the core output stays bit-exact there. |
| `ChunkNoteSet` | class | `plugin/juce/ChunkNoteSet.h:12` | 3 | Tracks the notes that started in the current control chunk, by MIDI channel and pitch, so a release in the same chunk waits for the chunk to render. Two channels can hold the same pitch without deferring each other's releases. |
| `ModeButton` | class | `plugin/juce/Pages.cpp:15` | 1 |  |
| `PartCard` | class | `plugin/juce/Pages.cpp:50` | 10 |  |
| `VoiceMode` | class | `plugin/juce/Pages.cpp:149` | 7 |  |
| `PatchPage` | class | `plugin/juce/Pages.cpp:235` | 2 |  |
| `InlineMuteSwitch` | class | `plugin/juce/Pages.h:55` | 2 |  |
| `CardHeader` | class | `plugin/juce/Pages.h:96` | 7 |  |
| `OscillatorCard` | class | `plugin/juce/Pages.h:154` | 12 |  |
| `OperatorTop` | class | `plugin/juce/Pages.h:264` | 9 | The operator heading, scope, spectrogram and full oscillator card shared by the phase, phase-envelope, phase-LFO, sync and LFO pages. |
| `OscillatorStrip` | class | `plugin/juce/Pages.h:343` | 11 |  |
| `OscillatorMiniCard` | class | `plugin/juce/Pages.h:435` | 1 | The oscillator card for pages where the operator controls are a reference rather than the focus, such as the op LFOs tab. |
| `AmplitudeEnvelopeCard` | class | `plugin/juce/Pages.h:464` | 3 |  |
| `FeedbackEnvelopeCard` | class | `plugin/juce/Pages.h:537` | 5 |  |
| `LfoCard` | class | `plugin/juce/Pages.h:624` | 13 |  |
| `FilterCard` | class | `plugin/juce/PagesFxMod.cpp:12` | 5 |  |
| `FilterEnvelopeCard` | class | `plugin/juce/PagesFxMod.cpp:63` | 7 |  |
| `PitchLfoCard` | class | `plugin/juce/PagesFxMod.cpp:144` | 12 |  |
| `PitchEnvelopeCard` | class | `plugin/juce/PagesFxMod.cpp:228` | 7 |  |
| `PanEnvelopeCard` | class | `plugin/juce/PagesFxMod.cpp:308` | 7 |  |
| `FollowCard` | class | `plugin/juce/PagesFxMod.cpp:386` | 13 |  |
| `RingGraph` | class | `plugin/juce/PagesFxMod.cpp:528` | 4 |  |
| `RingmodCard` | class | `plugin/juce/PagesFxMod.cpp:619` | 10 |  |
| `FxModPage` | class | `plugin/juce/PagesFxMod.cpp:782` | 8 |  |
| `MacroRange` | class | `plugin/juce/PagesMacros.cpp:16` | 7 | The compact bipolar range a macro card uses. The stored value sits at the right and the fill runs from the centre, so a destination or source range reads as a signed amount. |
| `MacroTargetChoice` | class | `plugin/juce/PagesMacros.cpp:111` | 5 | The target menu with its eight section headings. The item id is the target enum plus one, so `none` is 1 and the parameter value is the id minus one. |
| `MacroCard` | class | `plugin/juce/PagesMacros.cpp:162` | 13 |  |
| `MacrosPage` | class | `plugin/juce/PagesMacros.cpp:295` | 2 |  |
| `OpColumn` | class | `plugin/juce/PagesOperators.cpp:20` | 10 |  |
| `OpLfoColumn` | class | `plugin/juce/PagesOperators.cpp:105` | 6 |  |
| `OperatorsPage` | class | `plugin/juce/PagesOperators.cpp:173` | 2 |  |
| `OperatorLfosPage` | class | `plugin/juce/PagesOperators.cpp:206` | 2 |  |
| `PhaseMapView` | class | `plugin/juce/PagesPhase.cpp:60` | 6 | The static parameter preview is the fallback until the part's map has been seeded. Once the engine publishes one, the same plot uses the real composed geometry and the newest voice's mapped phase. |
| `PhaseShapeCard` | class | `plugin/juce/PagesPhase.cpp:241` | 8 |  |
| `PhaseRandomCard` | class | `plugin/juce/PagesPhase.cpp:320` | 11 |  |
| `PhaseEnvelopeCard` | class | `plugin/juce/PagesPhase.cpp:421` | 5 |  |
| `SyncCard` | class | `plugin/juce/PagesPhase.cpp:510` | 3 |  |
| `FreqEnvelopeCard` | class | `plugin/juce/PagesPhase.cpp:558` | 9 |  |
| `PhaseShapeColumn` | class | `plugin/juce/PagesPhase.cpp:671` | 4 |  |
| `PhaseEnvelopeColumn` | class | `plugin/juce/PagesPhase.cpp:715` | 3 |  |
| `PhaseLfoColumn` | class | `plugin/juce/PagesPhase.cpp:754` | 3 |  |
| `SyncColumn` | class | `plugin/juce/PagesPhase.cpp:803` | 4 |  |
| `OperatorColumnPage` | class | `plugin/juce/PagesPhase.cpp:865` | 2 |  |
| `SpringSlider` | class | `plugin/juce/PagesSpectral.cpp:83` | 7 |  |
| `MaskRow` | class | `plugin/juce/PagesSpectral.cpp:179` | 2 |  |
| `P1MorphMeter` | class | `plugin/juce/PagesSpectral.cpp:231` | 1 |  |
| `AuditionButton` | class | `plugin/juce/PagesSpectral.cpp:282` | 3 |  |
| `MorphEnvelopeCard` | class | `plugin/juce/PagesSpectral.cpp:323` | 5 |  |
| `SpectrumRow` | class | `plugin/juce/PagesSpectral.cpp:411` | 27 |  |
| `SpectraOperatorCard` | class | `plugin/juce/PagesSpectral.cpp:905` | 8 |  |
| `SpectraModColumn` | class | `plugin/juce/PagesSpectral.cpp:980` | 8 |  |
| `OperatorSpectraPage` | class | `plugin/juce/PagesSpectral.cpp:1076` | 4 |  |
| `OperatorSpectraModPage` | class | `plugin/juce/PagesSpectral.cpp:1130` | 2 |  |
| `PatchButton` | class | `plugin/juce/PluginEditor.cpp:17` | 0 |  |
| `SegmentButton` | class | `plugin/juce/PluginEditor.cpp:38` | 1 |  |
| `PartChoiceButton` | class | `plugin/juce/PluginEditor.cpp:72` | 1 |  |
| `Header` | class | `plugin/juce/PluginEditor.cpp:108` | 17 |  |
| `HistoryButton` | class | `plugin/juce/PluginEditor.cpp:296` | 1 |  |
| `Toolbar` | class | `plugin/juce/PluginEditor.cpp:342` | 8 |  |
| `ListBody` | class | `plugin/juce/PluginEditor.cpp:498` | 4 |  |
| `SlotListBody` | class | `plugin/juce/PluginEditor.cpp:560` | 2 |  |
| `ModeListBody` | class | `plugin/juce/PluginEditor.cpp:594` | 1 |  |
| `AlgTile` | class | `plugin/juce/PluginEditor.cpp:616` | 3 |  |
| `AlgPickerBody` | class | `plugin/juce/PluginEditor.cpp:662` | 3 |  |
| `RenameBody` | class | `plugin/juce/PluginEditor.cpp:710` | 2 |  |
| `LibraryFooter` | class | `plugin/juce/PluginEditor.cpp:747` | 4 | The library dialogs use a grid footer: action columns above, import/export on the left and cancel on the right. |
| `Item` | struct | `plugin/juce/PluginEditor.cpp:749` | 2 |  |
| `Header` | class forward declaration | `plugin/juce/PluginEditor.h:16` | 0 |  |
| `Toolbar` | class forward declaration | `plugin/juce/PluginEditor.h:17` | 0 |  |
| `P1Canvas` | class | `plugin/juce/PluginEditor.h:21` | 1 |  |
| `PageBase` | class | `plugin/juce/PluginEditor.h:26` | 1 |  |
| `PluginEditor` | class | `plugin/juce/PluginEditor.h:34` | 75 | The JUCE editor for the whole panel. |
| `PartFxSection` | enum | `plugin/juce/PluginEditor.h:36` | 7 |  |
| `OperatorSection` | enum | `plugin/juce/PluginEditor.h:46` | 16 |  |
| `LockRelease` | struct | `plugin/juce/PluginProcessor.cpp:1509` | 1 |  |
| `ScopeRing` | class | `plugin/juce/PluginProcessor.h:29` | 6 | The single-producer/single-consumer scope ring. |
| `LibrarySaveResult` | struct | `plugin/juce/PluginProcessor.h:46` | 7 | The outcome of a library save. A conflict means another instance wrote the slot first, so the disk version stayed and the local edit is still only in memory. `unreadable` means the file exists but could not be parsed, so nothing was written over it. |
| `TypePAlphaAudioProcessor` | class | `plugin/juce/PluginProcessor.h:56` | 126 | The JUCE audio processor and the host-facing plugin object. |
| `MacroFeedback` | struct | `plugin/juce/PluginProcessor.h:151` | 3 | What a macro destination does to one parameter right now. The stored value stays in the parameter. The `effective` value is the raw value the engine receives, which differs whenever a macro with a range deviates from its knob. |
| `HistoryParam` | struct | `plugin/juce/PluginProcessor.h:187` | 3 |  |
| `HistoryText` | struct | `plugin/juce/PluginProcessor.h:192` | 4 |  |
| `HistoryEntry` | struct | `plugin/juce/PluginProcessor.h:198` | 3 |  |
| `ScheduledEvent` | struct | `plugin/juce/PluginProcessor.h:224` | 2 |  |
| `TempoTracker` | class | `plugin/juce/TempoTracker.h:16` | 6 | Resolves the effective tempo once per block. The host playhead is first, an incoming MIDI clock is the fallback when the host gives no tempo, and the manual BPM is the last resort. The manual switch forces the manual value, so a DAW that reports a tempo cannot overwrite a deliberate setting. |
| `SpecBlock` | struct | `plugin/preset/PresetStore.cpp:915` | 3 | The spectral blocks: version 14 target, version 13 rates base and the separate version 13 depth. |
| `PresetStore` | class | `plugin/preset/PresetStore.hpp:16` | 73 | The in-memory preset bank. The byte layout comes from the engine's presets.c record functions, so a plugin bank round-trips with the device. |
| `Part` | struct | `plugin/preset/PresetStore.hpp:24` | 3 | One part record in the preset store. |
| `Multi` | struct | `plugin/preset/PresetStore.hpp:30` | 10 | One multi-patch record in the preset store. |
| `Conflict` | struct | `plugin/preset/PresetStore.hpp:93` | 3 | A slot that changed on disk since this instance loaded it. `multi` says which bank, and the name is the local name so the message can quote it. |
| `RateIndex` | struct | `plugin/preset/PresetStore.hpp:169` | 2 | The part-block indices whose raw value is a Q32 LFO/clock phase increment. Version 24 moves the core to 96 kHz, so an older record's raw rate is halved to keep the same displayed Hz. `minVersion` is the preset version that introduced the parameter: a record older than that only gained the slot from the current defaults, so its value must not be halved a second time. |
| `PitchIndex` | struct | `plugin/preset/PresetStore.hpp:185` | 4 | The part-block indices whose raw value is an octave-domain pitch offset. The engine used to scale the pitch inputs linearly in frequency (1 + raw/32768); the exponential scale makes 32768 exactly one octave, so an older record's raw value is converted with 32768 * log2(1 + raw/32768). The frequency LFO (dlfo) used to be clamped at +/-32768, so its audible value is clamped before the conversion; `min`/`max` bound the result to the parameter's current range. |
| `DepthIndex` | struct | `plugin/preset/PresetStore.hpp:219` | 4 | The part-block indices whose raw depth moved to a finer destination unit. Version 27 stores the amplitude and spectral LFO depth in hundredths and the phase LFO depth in tenths, so an older record is multiplied by `scale` and bounded by the current range. |
| `WaveTable` | struct | `plugin/tests/additive_bench.cpp:245` | 3 |  |
| `Stats` | struct | `plugin/tests/engine_bench.cpp:103` | 5 |  |
| `Spectrum` | struct | `plugin/tests/feedback_bipolar.cpp:88` | 4 |  |
| `Window` | struct | `plugin/tests/feedback_envelope.cpp:91` | 2 |  |
| `Ramp` | struct | `plugin/tests/lfo_fades.cpp:121` | 4 |  |
| `Scenario` | struct | `plugin/tests/phase_map_perceptual.cpp:54` | 24 |  |
| `Transfer` | struct | `plugin/tests/phase_map_perceptual.cpp:293` | 3 |  |
| `Case` | struct | `plugin/tests/phase_map_perceptual.cpp:373` | 3 |  |
| `Scenario` | struct | `plugin/tests/phase_map_perceptual_compare.cpp:52` | 16 |  |
| `Manifest` | struct | `plugin/tests/phase_map_perceptual_compare.cpp:71` | 4 |  |
| `Metrics` | struct | `plugin/tests/phase_map_perceptual_compare.cpp:78` | 19 |  |
| `Fft` | class | `plugin/tests/phase_map_perceptual_compare.cpp:242` | 3 |  |
| `Frame` | struct | `plugin/tests/phase_map_perceptual_compare.cpp:306` | 4 |  |
| `Analysis` | struct | `plugin/tests/phase_map_perceptual_compare.cpp:313` | 7 |  |
| `Gate` | struct | `plugin/tests/phase_map_perceptual_compare.cpp:734` | 3 |  |
| `Peak` | struct | `plugin/tests/plugin_stability.cpp:27` | 2 |  |
| `Measurement` | struct | `plugin/tests/rate_bridge_test.cpp:19` | 3 |  |
| `CoreCapture` | struct | `plugin/tests/rate_bridge_test.cpp:127` | 3 |  |
| `TickResult` | struct | `plugin/tests/spectral_bench.cpp:30` | 3 |  |
| `BlockResult` | struct | `plugin/tests/spectral_bench.cpp:112` | 3 |  |
| `State` | struct | `plugin/tests/voice_simd_probe.cpp:38` | 8 |  |
| `ParamDoc` | class | `plugin/tools/gen_params.py:28` | 0 | One generated manifest row. |
| `ParamsDoc` | class | `plugin/tools/gen_params.py:45` | 0 | The generated params.json document. |
| `_TokenFile` | class | `plugin/tools/gen_tokens.py:15` | 0 |  |
| `FollowTarget` | struct | `plugin/ui/ParamIDs.h:381` | 4 |  |
| `P1LookAndFeel` | class | `plugin/ui/Theme.h:31` | 5 |  |
| `KnobLookAndFeel` | class | `plugin/ui/Theme.h:53` | 1 |  |
| `Item` | struct | `plugin/ui/Widgets.cpp:2513` | 2 |  |
| `Layout` | struct | `plugin/ui/Widgets.cpp:2565` | 6 |  |
| `RingBox` | struct | `plugin/ui/Widgets.cpp:2596` | 4 |  |
| `MacroFeedbackTarget` | class | `plugin/ui/Widgets.h:35` | 2 | A control whose parameter can be a macro destination. The editor asks the processor once per refresh and the control draws the stored value with the effective value beside it while a macro deviates. |
| `ParamValueLabel` | class | `plugin/ui/Widgets.h:46` | 6 | The value line of a knob. A plain value draws in its stored colour. When a targeted parameter has an effective value, the stored value keeps its unit and the effective value follows in smaller green type without a unit. |
| `ParamKnob` | class | `plugin/ui/Widgets.h:59` | 33 | A parameter-bound rotary knob with a value line and macro feedback. |
| `KnobSlider` | class | `plugin/ui/Widgets.h:87` | 8 | Arrow keys step a detented ratio knob to the next detent instead of nudging the raw value, which would snap straight back to where it was. |
| `P1Button` | class | `plugin/ui/Widgets.h:156` | 1 |  |
| `P1MuteTile` | class | `plugin/ui/Widgets.h:163` | 1 |  |
| `P1Toggle` | class | `plugin/ui/Widgets.h:171` | 4 |  |
| `P1Choice` | class | `plugin/ui/Widgets.h:184` | 0 |  |
| `ParamChoice` | class | `plugin/ui/Widgets.h:189` | 6 |  |
| `P1TabBar` | class | `plugin/ui/Widgets.h:204` | 11 |  |
| `Tab` | class | `plugin/ui/Widgets.h:215` | 3 |  |
| `P1Scope` | class | `plugin/ui/Widgets.h:231` | 3 |  |
| `P1Spectro` | class | `plugin/ui/Widgets.h:241` | 27 |  |
| `P1SpectralBars` | class | `plugin/ui/Widgets.h:280` | 22 | The editable 64-bar spectral level display. |
| `P1SpectrumDisplay` | class | `plugin/ui/Widgets.h:314` | 14 | The a/b spectral display with the live morph cursor. |
| `EnvelopeShape` | enum | `plugin/ui/Widgets.h:341` | 3 |  |
| `P1Envelope` | class | `plugin/ui/Widgets.h:347` | 15 | The envelope graph for the operator, filter, pan and spectral envelopes. |
| `P1Wave` | class | `plugin/ui/Widgets.h:376` | 7 | The small waveform preview. |
| `P1LevelSlider` | class | `plugin/ui/Widgets.h:390` | 18 |  |
| `P1VolumeSlider` | class | `plugin/ui/Widgets.h:422` | 10 | The master output fader. The parameter is the fader position, so the fill is linear in position whilst the gain follows the law in VolumeLaw.h, and the unity mark sits at 75 percent of the track. |
| `P1Card` | class | `plugin/ui/Widgets.h:440` | 14 | The shared card frame and header. |
| `P1AlgorithmBlock` | class | `plugin/ui/Widgets.h:466` | 14 |  |
| `P1Dialog` | class | `plugin/ui/Widgets.h:489` | 13 |  |
| `Function` | class | `tools/gen_code_docs.py:52` | 0 |  |
| `Type` | class | `tools/gen_code_docs.py:65` | 0 |  |
| `Symbol` | class | `tools/gen_code_docs.py:77` | 0 |  |

## Details

### `type_p_alpha_state`

`typedef` at `engine/gen/dsp.h:13` through line 2008.

The generated engine state. One instance per plugin instance.

Fields and enumerators:

- `struct type_p_alpha_state { uint32_t op1_ph_inc[NVOICE]; uint32_t op1_ph_phase[NVOICE]; uint32_t op1_ph_step[NVOICE]; uint32_t op1_ph_mip[NVOICE]; uint32_t op1_sync_phase[NVOICE]; uint32_t op1_sync...`

### `type_p_alpha_init_entry`

`typedef` at `engine/gen/dsp.h:2027` through line 2027.

Fields and enumerators:

- `struct { uint16_t id; int32_t value; }`

### `type_p_alpha_state`

`typedef` at `engine/gen/type_p_alpha_dsp.c:14` through line 2009.

The generated engine state. One instance per plugin instance.

Fields and enumerators:

- `struct type_p_alpha_state { uint32_t op1_ph_inc[NVOICE]; uint32_t op1_ph_phase[NVOICE]; uint32_t op1_ph_step[NVOICE]; uint32_t op1_ph_mip[NVOICE]; uint32_t op1_sync_phase[NVOICE]; uint32_t op1_sync...`

### `dsp_param`

`typedef` at `engine/gen/type_p_alpha_dsp.c:2080` through line 2081.

Fields and enumerators:

- `struct { uint32_t id; const char *name; int32_t min, max, def; uint8_t curve; uint8_t rate; const char *unit; }`

### `type_p_alpha_slot_t`

`typedef` at `engine/gen/type_p_alpha_dsp.c:4439` through line 4439.

Fields and enumerators:

- `struct { uint32_t off; uint8_t part; }`

### `p1_fft_cfg`

`typedef` at `engine/hal/p1_math.h:468` through line 468.

Fields and enumerators:

- `kiss_fft_cfg`

### `p1_fft_cpx`

`typedef` at `engine/hal/p1_math.h:469` through line 469.

Fields and enumerators:

- `kiss_fft_cpx`

### `p1_v32`

`typedef` at `engine/hal/p1_simd_math.h:27` through line 27.

Fields and enumerators:

- `__m256i`

### `p1_v32`

`typedef` at `engine/hal/p1_simd_math.h:168` through line 168.

Fields and enumerators:

- `int32x4_t`

### `p1_v32`

`typedef` at `engine/hal/p1_simd_math.h:292` through line 294.

One-lane fallback so the layer and its test build without SIMD. The engine itself uses the existing scalar loop in this configuration.

Fields and enumerators:

- `struct { int32_t v[1]; }`

### `synth_midi_ctx`

`typedef` at `engine/runtime/synth_midi.h:20` through line 32.

Fields and enumerators:

- `struct { void (*note_on)(uint32_t note, uint32_t velocity, uint32_t channel); void (*note_off)(uint32_t note, uint32_t channel); void (*all_off)(void); void (*all_off_ch)(uint32_t channel); int (*s...`

### `type_p_alpha_state`

`typedef` at `experiment/gen192/dsp.h:15` through line 2002.

The generated engine state. One instance per plugin instance.

Fields and enumerators:

- `struct type_p_alpha_state { uint32_t op1_ph_inc[NVOICE]; uint32_t op1_ph_phase[NVOICE]; uint32_t op1_ph_step[NVOICE]; uint32_t op1_ph_mip[NVOICE]; uint32_t op1_sync_phase[NVOICE]; uint32_t op1_sync...`

### `type_p_alpha_init_entry`

`typedef` at `experiment/gen192/dsp.h:2021` through line 2021.

Fields and enumerators:

- `struct { uint16_t id; int32_t value; }`

### `type_p_alpha_state`

`typedef` at `experiment/gen192/type_p_alpha_dsp.c:15` through line 2002.

The generated engine state. One instance per plugin instance.

Fields and enumerators:

- `struct type_p_alpha_state { uint32_t op1_ph_inc[NVOICE]; uint32_t op1_ph_phase[NVOICE]; uint32_t op1_ph_step[NVOICE]; uint32_t op1_ph_mip[NVOICE]; uint32_t op1_sync_phase[NVOICE]; uint32_t op1_sync...`

### `dsp_param`

`typedef` at `experiment/gen192/type_p_alpha_dsp.c:2073` through line 2074.

Fields and enumerators:

- `struct { uint32_t id; const char *name; int32_t min, max, def; uint8_t curve; uint8_t rate; const char *unit; }`

### `type_p_alpha_slot_t`

`typedef` at `experiment/gen192/type_p_alpha_dsp.c:4432` through line 4432.

Fields and enumerators:

- `struct { uint32_t off; uint8_t part; }`

### `type_p_alpha_state`

`typedef` at `experiment/gen96/dsp.h:15` through line 2002.

The generated engine state. One instance per plugin instance.

Fields and enumerators:

- `struct type_p_alpha_state { uint32_t op1_ph_inc[NVOICE]; uint32_t op1_ph_phase[NVOICE]; uint32_t op1_ph_step[NVOICE]; uint32_t op1_ph_mip[NVOICE]; uint32_t op1_sync_phase[NVOICE]; uint32_t op1_sync...`

### `type_p_alpha_init_entry`

`typedef` at `experiment/gen96/dsp.h:2021` through line 2021.

Fields and enumerators:

- `struct { uint16_t id; int32_t value; }`

### `type_p_alpha_state`

`typedef` at `experiment/gen96/type_p_alpha_dsp.c:15` through line 2002.

The generated engine state. One instance per plugin instance.

Fields and enumerators:

- `struct type_p_alpha_state { uint32_t op1_ph_inc[NVOICE]; uint32_t op1_ph_phase[NVOICE]; uint32_t op1_ph_step[NVOICE]; uint32_t op1_ph_mip[NVOICE]; uint32_t op1_sync_phase[NVOICE]; uint32_t op1_sync...`

### `dsp_param`

`typedef` at `experiment/gen96/type_p_alpha_dsp.c:2073` through line 2074.

Fields and enumerators:

- `struct { uint32_t id; const char *name; int32_t min, max, def; uint8_t curve; uint8_t rate; const char *unit; }`

### `type_p_alpha_slot_t`

`typedef` at `experiment/gen96/type_p_alpha_dsp.c:4432` through line 4432.

Fields and enumerators:

- `struct { uint32_t off; uint8_t part; }`

### `TargetInfo`

`struct` at `experiment/generated/MacroTargets.h:9` through line 12.

Fields and enumerators:

- `const char* name;`
- `const char* section;`

### `TargetMember`

`struct` at `experiment/generated/MacroTargets.h:88` through line 92.

Fields and enumerators:

- `int32_t id;`
- `uint8_t op;`
- `uint8_t log;`

### `P1ParamSpec`

`struct` at `experiment/generated/Params.h:6` through line 19.

One manifest parameter description from the generated params header.

Fields and enumerators:

- `int32_t engineId;`
- `const char* id;`
- `const char* name;`
- `const char* unit;`
- `const char* display;`
- `int32_t min;`
- `int32_t max;`
- `int32_t def;`
- `bool logarithmic;`
- `bool modulatable;`
- `bool automatable;`
- `bool audioRate;`

### `AliasReport`

`struct` at `experiment/hires_bench.cpp:406` through line 411.

Fields and enumerators:

- `double alias_db = 0.0;`
- `double worst_hz = 0.0;`
- `double signal = 0.0;`
- `double alias = 0.0;`

### `PhaseMapSnapshot`

`struct` at `plugin/engine/Engine.hpp:15` through line 29.

The display view of one per-part phase map. It is a copy of the map pool geometry plus the newest voice's mapped phase, so the UI never reads the engine state directly.

Fields and enumerators:

- `bool valid = false;`
- `int bp = 500;`
- `int segments = 8;`
- `int active = 8;`
- `int voices = 0;`
- `uint16_t phaseQ = 0;`
- `uint16_t phaseY = 0;`
- `std::array<uint16_t, 33> x{};`
- `std::array<uint16_t, 32> y0{};`
- `std::array<int32_t, 32> slope{};`
- `std::array<uint8_t, 32> flip{};`
- `std::array<uint8_t, 32> order{};`
- `std::array<uint8_t, 32> locked{};`

### `Engine`

`class` at `plugin/engine/Engine.hpp:34` through line 68.

One generated engine state behind a small C++ interface. There is no JUCE and no audio backend here, because the wrappers are the only place the host touches the generated C API.

Fields and enumerators:

- `void reset();`
- `int setParam(uint32_t id, int32_t value);`
- `int32_t getParam(uint32_t id);`
- `void noteOn(uint32_t note, uint32_t velocity, uint32_t channel = 0xFFFFFFFFu);`
- `void noteOff(uint32_t note, uint32_t channel = 0xFFFFFFFFu);`
- `void allNotesOff(uint32_t channel = 0xFFFFFFFFu);`
- `void setBend(uint32_t bend14, uint32_t channel = 0xFFFFFFFFu);`
- `void setTempo(double bpm);`
- `void render(int32_t* out, uint32_t frames);`
- `uint32_t lit(uint32_t base);`
- `bool quiet();`
- `const int32_t* tap(uint32_t channel);`
- `int specMorph(int op, int part) const;`
- `bool phaseMapSnapshot(int op, int part, PhaseMapSnapshot& out) const;`
- `void resetPhaseMaps();`
- `P1_STATE* state();`
- `std::unique_ptr<P1_STATE> state_;`

Methods:

- `Engine(const Engine&) = delete;`
- `Engine& operator=(const Engine&) = delete;`

### `Engine`

`class forward declaration` at `plugin/engine/MidiBridge.hpp:10` through line 10.

The C++ interface over one generated engine state.

### `MidiBridge`

`class` at `plugin/engine/MidiBridge.hpp:14` through line 24.

The device MIDI handler for one engine. The sustain state is stored in the context, so each bridge keeps its own pedal state.

Fields and enumerators:

- `void feed(uint8_t status, uint8_t data1, uint8_t data2);`
- `void reset();`
- `Engine& engine_;`
- `synth_midi_ctx ctx_{};`

### `Engine`

`class forward declaration` at `plugin/engine/RateBridge.hpp:10` through line 10.

The C++ interface over one generated engine state.

### `RateBridge`

`class` at `plugin/engine/RateBridge.hpp:15` through line 56.

Output-only 128-tap Kaiser-windowed sinc polyphase resampler. The core runs at 96 kHz, whilst the bridge converts to the host rate, and at 96 kHz the processor bypasses it so the core output stays bit-exact there.

Fields and enumerators:

- `void prepare(double hostRate, int maxBlock);`
- `void reset();`
- `void process(Engine& engine, float* left, float* right, int frames, CoreTapCallback onCore = nullptr, void* context = nullptr);`
- `void pushCore(const int32_t* interleaved, int frames);`
- `void pull(float* left, float* right, int frames);`
- `int latencySamples() const;`
- `bool hasCore(int hostFrames) const;`
- `static constexpr int kTaps = 128;`
- `static constexpr int kPhases = 1024;`
- `void renderChunk(Engine& engine, int frames, CoreTapCallback onCore, void* context);`
- `double hostRate_ = 96000.0;`
- `double ratio_ = 1.0;`
- `int ringSize_ = 0;`
- `std::vector<float> ringLeft_;`
- `std::vector<float> ringRight_;`
- `std::vector<float> kernel_;`
- `int64_t coreGenerated_ = 0;`
- `int64_t outputIndex_ = 0;`

Methods:

- `double ratio() const`

### `ChunkNoteSet`

`class` at `plugin/juce/ChunkNoteSet.h:12` through line 35.

Tracks the notes that started in the current control chunk, by MIDI channel and pitch, so a release in the same chunk waits for the chunk to render. Two channels can hold the same pitch without deferring each other's releases.

Fields and enumerators:

- `static constexpr int kChannels = 16;`
- `static constexpr int kNotes = 128;`
- `std::array<uint8_t, kChannels * kNotes> held_{};`

Methods:

- `void reset()`
- `void noteOn(int channel, int note)`
- `bool held(int channel, int note) const`

### `ModeButton`

`class` at `plugin/juce/Pages.cpp:15` through line 48.

Fields and enumerators:

- `bool active_ = false;`

Methods:

- `explicit ModeButton(const juce::String& label) : juce::Button(label)`
- `void setActive(bool active)`
- `void paintButton(juce::Graphics& g, bool highlighted, bool) override`

### `PartCard`

`class` at `plugin/juce/Pages.cpp:50` through line 147.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int part_ = 0;`
- `bool active_ = false;`
- `CardHeader header_;`
- `std::array<std::unique_ptr<ParamKnob>, 7> knobs_{};`
- `std::unique_ptr<P1LevelSlider> level_;`
- `std::unique_ptr<P1LevelSlider> pan_;`
- `P1Scope scope_;`
- `P1Spectro spectro_;`
- `std::array<float, 2048> scratch_{};`

Methods:

- `PartCard(PluginEditor& editor, int part, bool active) : editor_(editor), part_(part), active_(active), header_(true, true, [this] { editor_.showRenameDialog(true, part_); }, [this] { editor_.copyPa...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`

### `VoiceMode`

`class` at `plugin/juce/Pages.cpp:149` through line 233.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int part_ = 0;`
- `std::array<juce::String, 4> modeNames_{{"poly", "mono", "legato", "unison"}};`
- `std::array<std::unique_ptr<ModeButton>, 4> modes_{};`
- `std::unique_ptr<ParamKnob> unison_;`
- `std::unique_ptr<ParamKnob> detune_;`
- `std::unique_ptr<ParamKnob> porta_;`

Methods:

- `explicit VoiceMode(PluginEditor& editor, int part) : editor_(editor), part_(part)`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`

### `PatchPage`

`class` at `plugin/juce/Pages.cpp:235` through line 275.

Fields and enumerators:

- `std::array<std::unique_ptr<PartCard>, 2> parts_{};`
- `std::array<std::unique_ptr<VoiceMode>, 2> voices_{};`

Methods:

- `explicit PatchPage(PluginEditor& editor)`
- `void resized() override`
- `void tick() override`

### `InlineMuteSwitch`

`class` at `plugin/juce/Pages.h:55` through line 94.

Fields and enumerators:

- `std::function<bool()> getMuted_;`
- `std::function<void(bool)> setMuted_;`

Methods:

- `InlineMuteSwitch(std::function<bool()> getMuted, std::function<void(bool)> setMuted) : getMuted_(std::move(getMuted)), setMuted_(std::move(setMuted))`
- `void paint(juce::Graphics& g) override`
- `void mouseUp(const juce::MouseEvent&) override`

### `CardHeader`

`class` at `plugin/juce/Pages.h:96` through line 152.

Fields and enumerators:

- `bool partLayout_ = true;`
- `bool withRename_ = true;`
- `bool wideHeader_ = false;`
- `P1Button rename_{"rename", true};`
- `P1Button copy_{"copy", true};`
- `P1Button paste_{"paste", true};`
- `std::unique_ptr<InlineMuteSwitch> mute_;`

Methods:

- `CardHeader(bool partLayout, bool withRename, std::function<void()> onRename, std::function<void()> onCopy, std::function<void()> onPaste, std::function<bool()> getMuted, std::function<void(bool)> s...`
- `void resized() override`
- `void tick()`

### `OscillatorCard`

`class` at `plugin/juce/Pages.h:154` through line 253.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `P1Toggle fixed_;`
- `ParamKnob ratio_;`
- `ParamKnob fixedHz_;`
- `ParamKnob detune_;`
- `ParamKnob level_;`
- `ParamKnob feedback_;`
- `ParamChoice wave_;`
- `std::unique_ptr<ParamKnob> morph_;`
- `bool fixedMode_ = false;`

Methods:

- `OscillatorCard(PluginEditor& editor, int op, int part, bool withMorph = false) : P1Card("oscillator", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::osc...`
- `void tick()`
- `void resized() override`
- `void updateFixedMode()`

### `OperatorTop`

`class` at `plugin/juce/Pages.h:264` through line 341.

The operator heading, scope, spectrogram and full oscillator card shared by the phase, phase-envelope, phase-LFO, sync and LFO pages.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `int oscHeight_ = 136;`
- `CardHeader header_;`
- `P1Scope scope_;`
- `P1Spectro spectro_;`
- `OscillatorCard osc_;`
- `std::array<float, 2048> scratch_{};`

Methods:

- `OperatorTop(PluginEditor& editor, int op, int part, int oscHeight = 136) : editor_(editor), op_(op), part_(part), oscHeight_(oscHeight), header_(false, false, {}, [this, op, &editor] { editor.copyO...`
- `static int preferredHeight()`
- `int height() const`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`

### `OscillatorStrip`

`class` at `plugin/juce/Pages.h:343` through line 431.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `ParamKnob ratio_;`
- `ParamKnob fixedHz_;`
- `ParamKnob detune_;`
- `ParamKnob level_;`
- `ParamKnob feedback_;`
- `P1Toggle fixed_;`
- `ParamChoice wave_;`
- `bool fixedMode_ = false;`

Methods:

- `OscillatorStrip(PluginEditor& editor, int op, int part) : editor_(editor), op_(op), part_(part), ratio_(editor.state(), params::opRatio(op, part), "ratio", 22.0f, 9.0f), fixedHz_(editor.state(), pa...`
- `void tick()`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void updateFixedMode()`

### `OscillatorMiniCard`

`class` at `plugin/juce/Pages.h:435` through line 462.

The oscillator card for pages where the operator controls are a reference rather than the focus, such as the op LFOs tab.

Fields and enumerators:

- `OscillatorStrip strip_;`

Methods:

- `OscillatorMiniCard(PluginEditor& editor, int op, int part) : P1Card("oscillator", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::oscillator); }, [&ed = ...`
- `void tick()`
- `void resized() override`

### `AmplitudeEnvelopeCard`

`class` at `plugin/juce/Pages.h:464` through line 535.

Fields and enumerators:

- `P1Envelope envView_;`
- `ParamChoice mode_;`
- `std::array<std::unique_ptr<ParamKnob>, 7> knobs_{};`

Methods:

- `AmplitudeEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("amp env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::amplitudeEnvelope); }, ...`
- `void resized() override`
- `void tick()`

### `FeedbackEnvelopeCard`

`class` at `plugin/juce/Pages.h:537` through line 622.

Fields and enumerators:

- `P1Envelope envView_;`
- `P1Toggle on_;`
- `ParamChoice mode_;`
- `std::array<std::unique_ptr<ParamKnob>, 4> rates_{};`
- `std::array<std::unique_ptr<ParamKnob>, 4> levels_{};`

Methods:

- `FeedbackEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("fb env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::feedbackEnvelope); }, [&e...`
- `void resized() override`
- `void tick()`

### `LfoCard`

`class` at `plugin/juce/Pages.h:624` through line 745.

Fields and enumerators:

- `ParamKnob rate_;`
- `ParamKnob division_;`
- `ParamKnob depth_;`
- `ParamKnob rateFade_;`
- `ParamKnob depthFade_;`
- `ParamChoice wave_;`
- `P1Toggle mode_;`
- `P1Toggle sync_;`
- `P1Toggle on_;`
- `juce::Label absolute_;`
- `std::function<juce::String()> absoluteReadout_;`
- `bool compact_ = false;`
- `float knobSize_ = 44.0f;`

Methods:

- `LfoCard(PluginEditor& editor, juce::String title, juce::String rateID, juce::String onID, juce::String syncID, juce::String divisionID, juce::String depthID, juce::String waveID, juce::String modeI...`
- `void setAbsoluteReadout(std::function<juce::String()> readout)`
- `void tick()`
- `void resized() override`

### `FilterCard`

`class` at `plugin/juce/PagesFxMod.cpp:12` through line 61.

Fields and enumerators:

- `ParamKnob cutoff_;`
- `ParamKnob res_;`
- `ParamChoice type_;`
- `P1Toggle on_;`
- `P1Button to_;`

Methods:

- `FilterCard(PluginEditor& editor, juce::String title, juce::String cutoffID, juce::String resID, juce::String typeID, juce::String onID, std::function<void()> onToPart = {}, juce::String toLabel = "...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`

### `FilterEnvelopeCard`

`class` at `plugin/juce/PagesFxMod.cpp:63` through line 142.

Fields and enumerators:

- `int part_ = 0;`
- `P1Envelope envView_;`
- `P1Toggle on_;`
- `ParamChoice mode_;`
- `P1Button to_;`
- `std::array<std::unique_ptr<ParamKnob>, 4> rates_{};`
- `std::array<std::unique_ptr<ParamKnob>, 4> levels_{};`

Methods:

- `FilterEnvelopeCard(PluginEditor& editor, int part, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("filter envelope"), part_(part), envView_(editor.state(), {params::fi...`
- `void resized() override`
- `void tick()`

### `PitchLfoCard`

`class` at `plugin/juce/PagesFxMod.cpp:144` through line 226.

Fields and enumerators:

- `int part_ = 0;`
- `P1Wave waveView_;`
- `ParamKnob rate_;`
- `ParamKnob division_;`
- `ParamKnob depth_;`
- `ParamKnob rateFade_;`
- `ParamKnob depthFade_;`
- `ParamChoice wave_;`
- `P1Toggle mode_;`
- `P1Toggle sync_;`
- `P1Toggle on_;`
- `P1Button to_;`

Methods:

- `explicit PitchLfoCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pitch lfo"), part_(editor.activePart()), waveView_(editor.state(), params::...`
- `void resized() override`
- `void tick()`

### `PitchEnvelopeCard`

`class` at `plugin/juce/PagesFxMod.cpp:228` through line 306.

Fields and enumerators:

- `int part_ = 0;`
- `P1Envelope envView_;`
- `P1Toggle on_;`
- `ParamChoice mode_;`
- `P1Button to_;`
- `std::array<std::unique_ptr<ParamKnob>, 4> rates_{};`
- `std::array<std::unique_ptr<ParamKnob>, 4> levels_{};`

Methods:

- `explicit PitchEnvelopeCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pitch envelope"), part_(editor.activePart()), envView_(editor.state(),...`
- `void resized() override`
- `void tick()`

### `PanEnvelopeCard`

`class` at `plugin/juce/PagesFxMod.cpp:308` through line 384.

Fields and enumerators:

- `int part_ = 0;`
- `P1Envelope envView_;`
- `P1Toggle on_;`
- `ParamChoice mode_;`
- `P1Button to_;`
- `std::array<std::unique_ptr<ParamKnob>, 4> rates_{};`
- `std::array<std::unique_ptr<ParamKnob>, 4> levels_{};`

Methods:

- `explicit PanEnvelopeCard(PluginEditor& editor, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card("pan envelope"), part_(editor.activePart()), envView_(editor.state(), {pa...`
- `void resized() override`
- `void tick()`

### `FollowCard`

`class` at `plugin/juce/PagesFxMod.cpp:386` through line 526.

Fields and enumerators:

- `PluginEditor& editor_;`
- `bool key_ = true;`
- `int part_ = 0;`
- `std::array<params::FollowTarget, 19> targets_{};`
- `P1Choice target_;`
- `P1Toggle on_;`
- `P1Button wipe_{"wipe all", true};`
- `P1Button to_;`
- `std::unique_ptr<ParamKnob> breakpoint_;`
- `std::unique_ptr<ParamKnob> below_;`
- `std::unique_ptr<ParamKnob> above_;`
- `std::unique_ptr<ParamKnob> amount_;`
- `int selected_ = 0;`

Methods:

- `FollowCard(PluginEditor& editor, bool key, juce::String title, std::function<void()> onToPart = {}, juce::String toLabel = "to 2") : P1Card(std::move(title)), editor_(editor), key_(key), part_(edit...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void refresh()`
- `juce::StringArray targetItems() const`
- `void updateTarget()`
- `void wipe()`

### `RingGraph`

`class` at `plugin/juce/PagesFxMod.cpp:528` through line 617.

Fields and enumerators:

- `int a_ = 0;`
- `int b_ = 0;`
- `bool directA_ = false;`
- `bool directB_ = false;`

Methods:

- `void setPair(int a, int b)`
- `void setDirect(bool a, bool b)`
- `void paint(juce::Graphics& g) override`

### `RingmodCard`

`class` at `plugin/juce/PagesFxMod.cpp:619` through line 780.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int part_ = 0;`
- `std::array<RingGraph, 3> graph_{};`
- `std::array<std::unique_ptr<P1Toggle>, 3> on_{};`
- `std::array<std::unique_ptr<ParamKnob>, 3> level_{};`
- `std::array<std::unique_ptr<P1Toggle>, 4> out_{};`
- `juce::Label noRing_;`
- `juce::Label original_;`
- `std::array<int, 4> carriers_{};`
- `int carrierCount_ = 0;`

Methods:

- `RingmodCard(PluginEditor& editor, int part) : P1Card("ringmod"), editor_(editor), part_(part)`
- `void resized() override`
- `void tick()`
- `bool carrierOutOn(int op) const`
- `bool isCarrier(int op) const`
- `void updateCarriers()`
- `void layout()`

### `FxModPage`

`class` at `plugin/juce/PagesFxMod.cpp:782` through line 862.

Fields and enumerators:

- `std::unique_ptr<FilterCard> filter1_;`
- `std::unique_ptr<FilterEnvelopeCard> filterEnv_;`
- `std::unique_ptr<PitchLfoCard> pitchLfo_;`
- `std::unique_ptr<PitchEnvelopeCard> pitchEnv_;`
- `std::unique_ptr<PanEnvelopeCard> panEnv_;`
- `std::unique_ptr<FollowCard> keyFollow_;`
- `std::unique_ptr<FollowCard> velFollow_;`
- `std::unique_ptr<RingmodCard> ringmod_;`

Methods:

- `explicit FxModPage(PluginEditor& editor)`
- `void resized() override`
- `void tick() override`

### `MacroRange`

`class` at `plugin/juce/PagesMacros.cpp:16` through line 107.

The compact bipolar range a macro card uses. The stored value sits at the right and the fill runs from the centre, so a destination or source range reads as a signed amount.

Fields and enumerators:

- `APVTS& state_;`
- `juce::String paramID_;`
- `juce::Colour fill_;`
- `const P1ParamSpec* spec_ = nullptr;`
- `float value_ = 0.0f;`
- `juce::Rectangle<int> track_;`
- `std::unique_ptr<juce::ParameterAttachment> attach_;`

Methods:

- `MacroRange(APVTS& state, juce::String paramID, juce::Colour fill) : state_(state), paramID_(std::move(paramID)), fill_(fill)`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void mouseDown(const juce::MouseEvent& event) override`
- `void mouseDrag(const juce::MouseEvent& event) override`
- `void mouseUp(const juce::MouseEvent&) override`
- `void setFromMouse(const juce::MouseEvent& event)`

### `MacroTargetChoice`

`class` at `plugin/juce/PagesMacros.cpp:111` through line 160.

The target menu with its eight section headings. The item id is the target enum plus one, so `none` is 1 and the parameter value is the id minus one.

Fields and enumerators:

- `APVTS& state_;`
- `juce::String paramID_;`
- `juce::ComboBox combo_;`
- `std::unique_ptr<juce::ParameterAttachment> attach_;`
- `bool updating_ = false;`

Methods:

- `MacroTargetChoice(APVTS& state, juce::String paramID) : state_(state), paramID_(std::move(paramID))`
- `void resized() override`

### `MacroCard`

`class` at `plugin/juce/PagesMacros.cpp:162` through line 293.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int index_ = 0;`
- `ParamKnob knob_;`
- `ParamChoice source_;`
- `MacroRange midiRange_;`
- `std::array<std::unique_ptr<MacroTargetChoice>, 3> targets_{};`
- `std::array<std::unique_ptr<MacroRange>, 3> ranges_{};`
- `P1Button rename_{"rename", true};`
- `juce::Rectangle<int> midiRow_;`
- `std::array<juce::Rectangle<int>, 3> destRows_{};`
- `std::array<bool, 3> destinationOn_{};`
- `bool midiOn_ = false;`
- `juce::String name_;`

Methods:

- `MacroCard(PluginEditor& editor, int index) : editor_(editor), index_(index), knob_(editor.state(), params::macroValue(index), "", 92.0f), source_(editor.state(), params::macroMidi(index), {"off", "...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`
- `juce::String title() const`

### `MacrosPage`

`class` at `plugin/juce/PagesMacros.cpp:295` through line 332.

Fields and enumerators:

- `PluginEditor& editor_;`
- `std::array<std::unique_ptr<MacroCard>, 6> cards_{};`

Methods:

- `explicit MacrosPage(PluginEditor& editor) : editor_(editor)`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick() override`

### `OpColumn`

`class` at `plugin/juce/PagesOperators.cpp:20` through line 103.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `CardHeader header_;`
- `P1Scope scope_;`
- `P1Spectro spectro_;`
- `OscillatorCard osc_;`
- `AmplitudeEnvelopeCard amp_;`
- `FeedbackEnvelopeCard fb_;`
- `std::array<float, 2048> scratch_{};`

Methods:

- `OpColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), header_(false, false, {}, [this, on...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`

### `OpLfoColumn`

`class` at `plugin/juce/PagesOperators.cpp:105` through line 171.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `OperatorTop top_;`
- `LfoCard ampLfo_;`
- `LfoCard feedbackLfo_;`

Methods:

- `OpLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), top_(editor, op, part_), ampLfo_...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`

### `OperatorsPage`

`class` at `plugin/juce/PagesOperators.cpp:173` through line 204.

Fields and enumerators:

- `PluginEditor& editor_;`
- `std::array<std::unique_ptr<OpColumn>, 4> columns_{};`

Methods:

- `explicit OperatorsPage(PluginEditor& editor) : editor_(editor)`
- `void resized() override`
- `void tick() override`

### `OperatorLfosPage`

`class` at `plugin/juce/PagesOperators.cpp:206` through line 237.

Fields and enumerators:

- `PluginEditor& editor_;`
- `std::array<std::unique_ptr<OpLfoColumn>, 4> columns_{};`

Methods:

- `explicit OperatorLfosPage(PluginEditor& editor) : editor_(editor)`
- `void resized() override`
- `void tick() override`

### `PhaseMapView`

`class` at `plugin/juce/PagesPhase.cpp:60` through line 239.

The static parameter preview is the fallback until the part's map has been seeded. Once the engine publishes one, the same plot uses the real composed geometry and the newest voice's mapped phase.

Fields and enumerators:

- `APVTS& state_;`
- `TypePAlphaAudioProcessor& processor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `uint64_t lastSignature_ = 0;`
- `bool haveSignature_ = false;`

Methods:

- `PhaseMapView(PluginEditor& editor, int op, int part) : state_(editor.state()), processor_(editor.processor()), op_(op), part_(part)`
- `void tick()`
- `void paint(juce::Graphics& g) override`

### `PhaseShapeCard`

`class` at `plugin/juce/PagesPhase.cpp:241` through line 318.

Fields and enumerators:

- `P1Toggle on_;`
- `P1Button wipe_{"wipe", true};`
- `ParamKnob bp_;`
- `ParamKnob segments_;`
- `ParamKnob drift_;`
- `ParamKnob driftRate_;`
- `ParamKnob driftDivision_;`
- `P1Toggle driftSync_;`

Methods:

- `PhaseShapeCard(PluginEditor& editor, int op, int part) : P1Card("shape", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseShape); }, [&ed = editor, o...`
- `void resized() override`
- `void tick()`

### `PhaseRandomCard`

`class` at `plugin/juce/PagesPhase.cpp:320` through line 419.

Fields and enumerators:

- `P1Toggle on_;`
- `P1Button wipe_{"wipe", true};`
- `ParamKnob flip_;`
- `ParamKnob reorder_;`
- `ParamKnob jump_;`
- `ParamKnob flipRate_;`
- `ParamKnob reorderRate_;`
- `ParamKnob flipDivision_;`
- `ParamKnob reorderDivision_;`
- `P1Toggle flipSync_;`
- `P1Toggle reorderSync_;`

Methods:

- `PhaseRandomCard(PluginEditor& editor, int op, int part) : P1Card("random", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseRandom); }, [&ed = editor...`
- `void resized() override`
- `void tick()`

### `PhaseEnvelopeCard`

`class` at `plugin/juce/PagesPhase.cpp:421` through line 508.

Fields and enumerators:

- `P1Envelope envView_;`
- `P1Toggle on_;`
- `ParamChoice mode_;`
- `std::array<std::unique_ptr<ParamKnob>, 4> rates_{};`
- `std::array<std::unique_ptr<ParamKnob>, 4> levels_{};`

Methods:

- `PhaseEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("bp x env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::phaseEnvelope); }, [&ed = ...`
- `void resized() override`
- `void tick()`

### `SyncCard`

`class` at `plugin/juce/PagesPhase.cpp:510` through line 556.

Fields and enumerators:

- `P1Toggle on_;`
- `ParamKnob ratio_;`
- `ParamKnob width_;`

Methods:

- `SyncCard(PluginEditor& editor, int op, int part) : P1Card("sync", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::sync); }, [&ed = editor, op, part] { ed...`
- `void resized() override`
- `void tick()`

### `FreqEnvelopeCard`

`class` at `plugin/juce/PagesPhase.cpp:558` through line 669.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `P1Envelope envView_;`
- `P1Toggle on_;`
- `ParamChoice mode_;`
- `std::array<std::unique_ptr<ParamKnob>, 4> rates_{};`
- `std::array<std::unique_ptr<ParamKnob>, 4> levels_{};`
- `bool fixed_ = false;`

Methods:

- `FreqEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("freq env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::freqEnvelope); }, [&ed = ed...`
- `void resized() override`
- `void tick()`

### `PhaseShapeColumn`

`class` at `plugin/juce/PagesPhase.cpp:671` through line 713.

Fields and enumerators:

- `OperatorTop top_;`
- `PhaseMapView map_;`
- `PhaseShapeCard shape_;`
- `PhaseRandomCard random_;`

Methods:

- `PhaseShapeColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, editor.activePart()), sha...`
- `void resized() override`
- `void tick()`

### `PhaseEnvelopeColumn`

`class` at `plugin/juce/PagesPhase.cpp:715` through line 752.

Fields and enumerators:

- `OperatorTop top_;`
- `PhaseMapView map_;`
- `PhaseEnvelopeCard env_;`

Methods:

- `PhaseEnvelopeColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, editor.activePart()), ...`
- `void resized() override`
- `void tick()`

### `PhaseLfoColumn`

`class` at `plugin/juce/PagesPhase.cpp:754` through line 801.

Fields and enumerators:

- `OperatorTop top_;`
- `PhaseMapView map_;`
- `LfoCard lfo_;`

Methods:

- `PhaseLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart()), map_(editor, op, editor.activePart()), lfo_(...`
- `void resized() override`
- `void tick()`

### `SyncColumn`

`class` at `plugin/juce/PagesPhase.cpp:803` through line 862.

Fields and enumerators:

- `OperatorTop top_;`
- `SyncCard sync_;`
- `LfoCard freqLfo_;`
- `FreqEnvelopeCard freqEnv_;`

Methods:

- `SyncColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : top_(editor, op, editor.activePart(), 116), sync_(editor, op, editor.activePart()), fre...`
- `void resized() override`
- `void tick()`

### `OperatorColumnPage`

`class` at `plugin/juce/PagesPhase.cpp:865` through line 900.

Fields and enumerators:

- `PluginEditor& editor_;`
- `std::array<std::unique_ptr<Column>, 4> columns_{};`

Methods:

- `explicit OperatorColumnPage(PluginEditor& editor) : editor_(editor)`
- `void resized() override`
- `void tick() override`

### `SpringSlider`

`class` at `plugin/juce/PagesSpectral.cpp:83` through line 177.

Fields and enumerators:

- `juce::String label_;`
- `double amount_ = 0.0;`
- `float startY_ = 0.0f;`
- `bool dragging_ = false;`
- `std::function<void()> onBegin_;`
- `std::function<void(double)> onChange_;`
- `std::function<void()> onEnd_;`

Methods:

- `SpringSlider(juce::String label, std::function<void()> onBegin, std::function<void(double)> onChange, std::function<void()> onEnd = {}) : label_(std::move(label)), onBegin_(std::move(onBegin)), onC...`
- `void paint(juce::Graphics& g) override`
- `void mouseDown(const juce::MouseEvent& event) override`
- `void mouseDrag(const juce::MouseEvent& event) override`
- `void mouseUp(const juce::MouseEvent&) override`
- `juce::String valueText() const`
- `void setAmount(double amount)`

### `MaskRow`

`class` at `plugin/juce/PagesSpectral.cpp:179` through line 229.

Fields and enumerators:

- `std::function<void(int)> onChange;`
- `int index_ = 2;`

Methods:

- `explicit MaskRow(int initial) : index_(juce::jlimit(0, 2, initial))`
- `int index() const`
- `void paint(juce::Graphics& g) override`
- `void mouseDown(const juce::MouseEvent& event) override`

### `P1MorphMeter`

`class` at `plugin/juce/PagesSpectral.cpp:231` through line 280.

Fields and enumerators:

- `double morph_ = -1.0;`

Methods:

- `P1MorphMeter()`
- `void setMorph(double morph)`
- `void paint(juce::Graphics& g) override`

### `AuditionButton`

`class` at `plugin/juce/PagesSpectral.cpp:282` through line 321.

Fields and enumerators:

- `std::function<void()> onStart;`
- `std::function<void()> onEnd;`
- `bool active_ = false;`

Methods:

- `AuditionButton() : P1Button("", true)`
- `void mouseDown(const juce::MouseEvent&) override`
- `void mouseUp(const juce::MouseEvent&) override`
- `void mouseExit(const juce::MouseEvent&) override`

### `MorphEnvelopeCard`

`class` at `plugin/juce/PagesSpectral.cpp:323` through line 409.

Fields and enumerators:

- `P1Envelope env_;`
- `P1Toggle on_;`
- `ParamChoice mode_;`
- `std::array<std::unique_ptr<ParamKnob>, 4> rates_{};`
- `std::array<std::unique_ptr<ParamKnob>, 4> levels_{};`

Methods:

- `MorphEnvelopeCard(PluginEditor& editor, int op, int part) : P1Card("morph env", [&ed = editor, op, part] { ed.copyOperatorSection( op, part, PluginEditor::OperatorSection::spectrumEnvelope); }, [&e...`
- `void resized() override`
- `void tick()`

### `SpectrumRow`

`class` at `plugin/juce/PagesSpectral.cpp:411` through line 903.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `bool isA_ = true;`
- `P1SpectralBars bars_;`
- `ParamChoice range_;`
- `juce::Label rangeLabel_;`
- `MaskRow mask_;`
- `juce::Label maskLabel_;`
- `P1Choice selection_;`
- `juce::Label selectionLabel_;`
- `P1Choice group_;`
- `juce::Label groupLabel_;`
- `P1Button template_{"load spectrum template...", true};`
- `P1Button norm_{"norm", true};`
- `P1Button toOther_{"to b", true};`
- `SpringSlider tilt_;`
- `SpringSlider level_;`
- `SpringSlider formant_;`
- `juce::ComboBox centre_;`
- `juce::Label legend_;`
- `P1MorphMeter morph_;`
- `AuditionButton audition_;`
- `double morphBeforeAudition_ = 0.0;`
- `bool auditioning_ = false;`
- `std::vector<double> snapshot_;`
- `int lastFirst_ = -1;`

Methods:

- `SpectrumRow(PluginEditor& editor, int op, int part, bool a) : P1Card("op" + juce::String(op + 1) + " spectrum " + (a ? "a" : "b"), [&ed = editor, op, part, a] { ed.copyOperatorSection( op, part, a ...`
- `~SpectrumRow() override`
- `void tick()`
- `void resized() override`
- `int firstHarmonic() const`
- `void refreshGroupTest()`
- `std::pair<int, int> windowFor(int index) const`
- `void refreshSelectionItems()`
- `void applySelection()`
- `bool editable(int harmonic, double level) const`
- `bool selected(int index) const`
- `void beginMacro()`
- `void endMacro()`
- `void applyTilt(double amount)`
- `void applyLevel(double amount)`
- `void applyFormant(double amount)`
- `void normalise()`
- `void copyToOther()`
- `void showTemplateMenu()`
- `void loadTemplate(int wave)`
- `void beginAudition()`
- `void endAudition()`
- `void refreshLegend()`

### `SpectraOperatorCard`

`class` at `plugin/juce/PagesSpectral.cpp:905` through line 978.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `CardHeader header_;`
- `P1Scope scope_;`
- `P1Spectro spectro_;`
- `OscillatorCard osc_;`
- `std::array<float, 2048> scratch_{};`

Methods:

- `SpectraOperatorCard(PluginEditor& editor, int op) : editor_(editor), op_(op), part_(editor.activePart()), header_( false, false, {}, [&ed = editor, op] { ed.copyOperator(op); }, [&ed = editor, op] ...`
- `void resized() override`
- `void tick()`
- `void paint(juce::Graphics& g) override`

### `SpectraModColumn`

`class` at `plugin/juce/PagesSpectral.cpp:980` through line 1074.

Fields and enumerators:

- `PluginEditor& editor_;`
- `int op_ = 0;`
- `int part_ = 0;`
- `CardHeader header_;`
- `OscillatorCard osc_;`
- `P1SpectrumDisplay display_;`
- `MorphEnvelopeCard env_;`
- `LfoCard lfo_;`

Methods:

- `SpectraModColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy, std::function<void(int)> onPaste) : editor_(editor), op_(op), part_(editor.activePart()), header_(false, false, {}, [...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`

### `OperatorSpectraPage`

`class` at `plugin/juce/PagesSpectral.cpp:1076` through line 1128.

Fields and enumerators:

- `std::array<std::unique_ptr<SpectraOperatorCard>, 4> opcards_{};`
- `std::array<std::unique_ptr<SpectrumRow>, 4> rows_{};`
- `juce::Component content_;`
- `juce::Viewport viewport_;`

Methods:

- `OperatorSpectraPage(PluginEditor& editor, bool a)`
- `void resized() override`
- `void tick() override`

### `OperatorSpectraModPage`

`class` at `plugin/juce/PagesSpectral.cpp:1130` through line 1162.

Fields and enumerators:

- `PluginEditor& editor_;`
- `std::array<std::unique_ptr<SpectraModColumn>, 4> columns_{};`

Methods:

- `explicit OperatorSpectraModPage(PluginEditor& editor) : editor_(editor)`
- `void resized() override`
- `void tick() override`

### `PatchButton`

`class` at `plugin/juce/PluginEditor.cpp:17` through line 36.

Methods:

- `PatchButton() : juce::Button("multi-patch library...")`
- `void paintButton(juce::Graphics& g, bool highlighted, bool) override`

### `SegmentButton`

`class` at `plugin/juce/PluginEditor.cpp:38` through line 70.

Fields and enumerators:

- `bool active_ = false;`

Methods:

- `explicit SegmentButton(const juce::String& label) : juce::Button(label)`
- `void setActive(bool active)`
- `void paintButton(juce::Graphics& g, bool highlighted, bool) override`

### `PartChoiceButton`

`class` at `plugin/juce/PluginEditor.cpp:72` through line 104.

Fields and enumerators:

- `bool active_ = false;`

Methods:

- `explicit PartChoiceButton(const juce::String& label) : juce::Button(label)`
- `void setActive(bool active)`
- `void paintButton(juce::Graphics& g, bool highlighted, bool) override`

### `Header`

`class` at `plugin/juce/PluginEditor.cpp:108` through line 294.

Fields and enumerators:

- `PluginEditor& editor_;`
- `p1::ui::P1AlgorithmBlock alg_;`
- `PatchButton patch_;`
- `p1::ui::P1Button rename_{"rename"};`
- `p1::ui::P1Scope scopeView_;`
- `p1::ui::P1Spectro spectroView_;`
- `p1::ui::P1VolumeSlider volume_;`
- `p1::ui::ParamKnob bpm_;`
- `p1::ui::P1Toggle manual_;`
- `juce::String tempoStatus_{"manual 120.0"};`
- `SegmentButton scopeSeg_{"scope"};`
- `SegmentButton spectroSeg_{"spectro"};`
- `bool spectroMode_ = false;`
- `std::array<float, 2048> scratch_{};`
- `std::array<float, 2048> lastScratch_{};`
- `bool haveScratch_ = false;`
- `juce::String multiName_{"init patch"};`

Methods:

- `explicit Header(PluginEditor& editor) : editor_(editor), volume_(editor.state(), p1::kVolumeParamID), bpm_(editor.state(), p1::kTempoParamID, "tempo", 30.0f), manual_(editor.state(), p1::kTempoManu...`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void tick()`
- `void setPatchName(const juce::String& name)`
- `void setSpectroMode(bool spectro)`
- `void drawWordmark(juce::Graphics& g)`

### `HistoryButton`

`class` at `plugin/juce/PluginEditor.cpp:296` through line 340.

Fields and enumerators:

- `bool redo_ = false;`

Methods:

- `explicit HistoryButton(bool redo) : juce::Button(redo ? "redo" : "undo"), redo_(redo)`
- `void paintButton(juce::Graphics& g, bool hover, bool down) override`

### `Toolbar`

`class` at `plugin/juce/PluginEditor.cpp:342` through line 491.

Fields and enumerators:

- `PluginEditor& editor_;`
- `std::array<std::unique_ptr<p1::ui::P1MuteTile>, 4> opTiles_{};`
- `std::array<std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment>, 4> opAttach_{};`
- `std::array<std::unique_ptr<p1::ui::P1MuteTile>, 2> partTiles_{};`
- `std::array<std::unique_ptr<PartChoiceButton>, 2> partButtons_{};`
- `std::unique_ptr<HistoryButton> undoButton_{};`
- `std::unique_ptr<HistoryButton> redoButton_{};`
- `PartChoiceButton edit_{"part library actions..."};`

Methods:

- `explicit Toolbar(PluginEditor& editor) : editor_(editor)`
- `void resized() override`
- `void paint(juce::Graphics& g) override`
- `void refreshPartNames()`
- `void tick()`
- `void drawLegend(juce::Graphics& g)`

### `ListBody`

`class` at `plugin/juce/PluginEditor.cpp:498` through line 558.

Fields and enumerators:

- `virtual void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) = 0;`
- `int count_ = 0;`
- `int selected_ = 0;`
- `juce::ListBox list_;`

Methods:

- `ListBody(int count, int rowHeight, int selected, const juce::String& name) : count_(juce::jmax(0, count)), selected_(juce::jlimit(0, juce::jmax(0, count_ - 1), selected)), list_(name, this)`
- `int selected() const`
- `void resized() override`
- `int getNumRows() override`
- `void paintListBoxItem(int row, juce::Graphics& g, int width, int height, bool selected) override`
- `void listBoxItemClicked(int row, const juce::MouseEvent&) override`

### `SlotListBody`

`class` at `plugin/juce/PluginEditor.cpp:560` through line 592.

Fields and enumerators:

- `std::function<juce::String(int)> nameFor_;`
- `std::function<bool(int)> usedFor_;`

Methods:

- `SlotListBody(int count, std::function<juce::String(int)> nameFor, std::function<bool(int)> usedFor, int selected) : ListBody(count, 24, selected, "slots"), nameFor_(std::move(nameFor)), usedFor_(st...`
- `void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) override`

### `ModeListBody`

`class` at `plugin/juce/PluginEditor.cpp:594` through line 614.

Fields and enumerators:

- `juce::StringArray modes_;`

Methods:

- `ModeListBody(juce::StringArray modes, int selected) : ListBody(modes.size(), 28, selected, "modes"), modes_(std::move(modes))`
- `void paintRow(juce::Graphics& g, int row, juce::Rectangle<int> area, bool selected) override`

### `AlgTile`

`class` at `plugin/juce/PluginEditor.cpp:616` through line 660.

Fields and enumerators:

- `int index_ = 0;`
- `bool selected_ = false;`
- `std::function<void(int)> onSelect_;`

Methods:

- `AlgTile(int index, std::function<void(int)> onSelect) : juce::Button("alg"), index_(index), onSelect_(std::move(onSelect))`
- `void setSelected(bool selected)`
- `void paintButton(juce::Graphics& g, bool highlighted, bool) override`
- `void mouseUp(const juce::MouseEvent&) override`

### `AlgPickerBody`

`class` at `plugin/juce/PluginEditor.cpp:662` through line 708.

Fields and enumerators:

- `int selected_ = 4;`
- `std::array<std::unique_ptr<AlgTile>, 15> tiles_{};`
- `juce::Label note_;`

Methods:

- `explicit AlgPickerBody(int selected) : selected_(juce::jlimit(0, 14, selected))`
- `int selected() const`
- `void resized() override`
- `void select(int index)`

### `RenameBody`

`class` at `plugin/juce/PluginEditor.cpp:710` through line 743.

Fields and enumerators:

- `juce::TextEditor editor_;`
- `juce::Label note_;`

Methods:

- `explicit RenameBody(const juce::String& initial)`
- `juce::String text() const`
- `void focus()`
- `void resized() override`

### `LibraryFooter`

`class` at `plugin/juce/PluginEditor.cpp:747` through line 808.

The library dialogs use a grid footer: action columns above, import/export on the left and cancel on the right.

Fields and enumerators:

- `struct Item { juce::String label; std::function<void()> onClick; };`
- `int columns_ = 1;`
- `std::vector<std::unique_ptr<p1::ui::P1Button>> top_;`
- `std::vector<std::unique_ptr<p1::ui::P1Button>> bottom_;`

Methods:

- `LibraryFooter(std::vector<Item> top, int columns, Item exportItem, Item importItem, Item cancelItem) : columns_(juce::jmax(1, columns))`
- `void resized() override`
- `void add(std::vector<std::unique_ptr<p1::ui::P1Button>>& list, Item item)`

### `Item`

`struct` at `plugin/juce/PluginEditor.cpp:749` through line 752.

Fields and enumerators:

- `juce::String label;`
- `std::function<void()> onClick;`

### `Header`

`class forward declaration` at `plugin/juce/PluginEditor.h:16` through line 16.

### `Toolbar`

`class forward declaration` at `plugin/juce/PluginEditor.h:17` through line 17.

### `P1Canvas`

`class` at `plugin/juce/PluginEditor.h:21` through line 24.

Fields and enumerators:

- `void paint(juce::Graphics& g) override;`

### `PageBase`

`class` at `plugin/juce/PluginEditor.h:26` through line 30.

Fields and enumerators:

- `virtual void tick() = 0;`

Methods:

- `~PageBase() override = default;`

### `PluginEditor`

`class` at `plugin/juce/PluginEditor.h:34` through line 160.

The JUCE editor for the whole panel.

Fields and enumerators:

- `enum class PartFxSection { filter, filterEnvelope, pitchLfo, pitchEnvelope, panEnvelope, keyFollow, velocityFollow, };`
- `enum class OperatorSection { oscillator, amplitudeEnvelope, feedbackEnvelope, amplitudeLfo, feedbackLfo, detuneLfo, phaseShape, phaseRandom, phaseLfo, phaseEnvelope, sync, freqEnvelope, spectrumA, ...`
- `void paint(juce::Graphics& g) override;`
- `void resized() override;`
- `void timerCallback() override;`
- `void setActivePart(int part);`
- `void showTab(int tab);`
- `void refreshNames();`
- `void reportLibrarySave(const LibrarySaveResult& result);`
- `void showAlgorithmPicker();`
- `void applyAlgorithm(int algorithm);`
- `void showRenameDialog(bool part, int index, std::function<void()> returnTo = {});`
- `void showRenameMacro(int index);`
- `void showSinglePartsBrowser();`
- `void exportLibrary();`
- `void importLibrary();`
- `void showPatchBrowser();`
- `void showPatchSaveMode(int slot);`
- `void copyPart(int part);`
- `void pastePart(int part);`
- `void copyOperator(int op);`
- `void pasteOperator(int op);`
- `void copyOperatorSection(int op, int part, OperatorSection section);`
- `void pasteOperatorSection(int op, int part, OperatorSection section);`
- `void resetPhaseShape(int op, int part);`
- `void resetPhaseRandom(int op, int part);`
- `void convertFreqEnvelopeForFixed(int op, int part, bool toFixed);`
- `void copyPartFxSection(PartFxSection section);`
- `void initPart(int part);`
- `void initMultiPatch();`
- `void togglePartMute(int part, bool muted);`
- `void savePartToSlot(int part, int slot);`
- `void loadPartFromSlot(int part, int slot);`
- `void deletePartFromSlot(int slot);`
- `void savePatchToSlot(int slot, int mode = 0, bool samePart = false);`
- `void loadPatchFromSlot(int slot);`
- `void deleteMultiFromSlot(int slot);`
- `void showConfirm(const juce::String& message, std::function<void()> onConfirm, const juce::String& title = "confirm save", const juce::String& confirm = "save");`
- `void closeDialog();`
- `void updateVisualizers();`
- ... and 35 more fields.

Methods:

- `TypePAlphaAudioProcessor& processor()`
- `juce::AudioProcessorValueTreeState& state()`
- `int activePart() const`
- `int activeTab() const`

### `PartFxSection`

`enum` at `plugin/juce/PluginEditor.h:36` through line 44.

Fields and enumerators:

- `filter`
- `filterEnvelope`
- `pitchLfo`
- `pitchEnvelope`
- `panEnvelope`
- `keyFollow`
- `velocityFollow`

### `OperatorSection`

`enum` at `plugin/juce/PluginEditor.h:46` through line 63.

Fields and enumerators:

- `oscillator`
- `amplitudeEnvelope`
- `feedbackEnvelope`
- `amplitudeLfo`
- `feedbackLfo`
- `detuneLfo`
- `phaseShape`
- `phaseRandom`
- `phaseLfo`
- `phaseEnvelope`
- `sync`
- `freqEnvelope`
- `spectrumA`
- `spectrumB`
- `spectrumEnvelope`
- `spectrumLfo`

### `LockRelease`

`struct` at `plugin/juce/PluginProcessor.cpp:1509` through line 1512.

Fields and enumerators:

- `juce::InterProcessLock& lock;`

Methods:

- `~LockRelease()`

### `ScopeRing`

`class` at `plugin/juce/PluginProcessor.h:29` through line 40.

The single-producer/single-consumer scope ring.

Fields and enumerators:

- `void push(const float* data, int count);`
- `int read(float* destination, int count);`
- `static constexpr int kCapacity = 2048;`
- `juce::AbstractFifo fifo_{kCapacity};`
- `std::array<float, kCapacity> buffer_{};`
- `std::array<float, kCapacity> scratch_{};`

### `LibrarySaveResult`

`struct` at `plugin/juce/PluginProcessor.h:46` through line 54.

The outcome of a library save. A conflict means another instance wrote the slot first, so the disk version stayed and the local edit is still only in memory. `unreadable` means the file exists but could not be parsed, so nothing was written over it.

Fields and enumerators:

- `bool written = false;`
- `bool unreadable = false;`
- `bool conflict = false;`
- `bool busy = false;`
- `bool multi = false;`
- `int slot = -1;`
- `std::string name;`

### `TypePAlphaAudioProcessor`

`class` at `plugin/juce/PluginProcessor.h:56` through line 292.

The JUCE audio processor and the host-facing plugin object.

Fields and enumerators:

- `void prepareToPlay(double sampleRate, int samplesPerBlock) override;`
- `void releaseResources() override;`
- `bool isBusesLayoutSupported(const BusesLayout& layouts) const override;`
- `void processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi) override;`
- `juce::AudioProcessorEditor* createEditor() override;`
- `void getStateInformation(juce::MemoryBlock& destData) override;`
- `void setStateInformation(const void* data, int sizeInBytes) override;`
- `juce::String undoText() const;`
- `juce::String redoText() const;`
- `void undo();`
- `void redo();`
- `void ensureLibraryLoaded();`
- `void resetPhaseMaps();`
- `LibrarySaveResult saveLibrary();`
- `juce::File libraryFile() const;`
- `bool loadMultiSlot(int slot);`
- `int readOutputScope(float* destination, int count);`
- `int readTapScope(int channel, float* destination, int count);`
- `double specMorph(int op, int part) const;`
- `bool phaseMap(int op, int part, p1::PhaseMapSnapshot& out) const;`
- `juce::String getPartName(int part) const;`
- `void setPartName(int part, const juce::String& name);`
- `juce::String getMacroName(int index) const;`
- `void setMacroName(int index, const juce::String& name);`
- `double macroEffectiveValue(int index) const;`
- `struct MacroFeedback { bool targeted = false; bool hasEffective = false; double effective = 0.0; };`
- `MacroFeedback macroFeedback(int index) const;`
- `static juce::AudioProcessorValueTreeState::ParameterLayout createLayout();`
- `static void feedMessage(p1::MidiBridge& midi, const juce::MidiMessage& message);`
- `void handleAsyncUpdate() override;`
- `void parameterChanged(const juce::String& parameterID, float) override;`
- `void markAllParamsDirty();`
- `void captureProgramChange(const juce::MidiMessage& message);`
- `void applyPartParams(int part, const std::vector<int32_t>& params);`
- `void applyRouting(int field, int part, int value);`
- `void applyMacroParams(const std::vector<int32_t>& params);`
- `void syncParams();`
- `void syncMacros();`
- `void updateTempo(const juce::MidiBuffer& midi, int frames);`
- `void renderCore(int32_t* out, int frames);`
- ... and 86 more fields.

Methods:

- `bool hasEditor() const override`
- `const juce::String getName() const override`
- `bool acceptsMidi() const override`
- `bool producesMidi() const override`
- `bool isMidiEffect() const override`
- `double getTailLengthSeconds() const override`
- `int getNumPrograms() override`
- `int getCurrentProgram() override`
- `void setCurrentProgram(int) override`
- `const juce::String getProgramName(int) override`
- `void changeProgramName(int, const juce::String&) override`
- `bool canUndo() const`
- `bool canRedo() const`
- `void setLibraryFileForTesting(const juce::File& file)`
- `juce::AudioProcessorValueTreeState& parameters()`
- `p1::PresetStore& presets()`
- `const p1::PresetStore& presets() const`
- `bool midiProgramChange() const`
- `void setMidiProgramChange(bool on)`
- `double tempoBpm() const`
- `int tempoSource() const`
- `juce::String getPatchName() const`
- `void setPatchName(const juce::String& name)`
- `int getUiActivePart() const`
- `void setUiActivePart(int part)`
- `int getUiPage() const`
- `void setUiPage(int page)`

### `MacroFeedback`

`struct` at `plugin/juce/PluginProcessor.h:151` through line 155.

What a macro destination does to one parameter right now. The stored value stays in the parameter. The `effective` value is the raw value the engine receives, which differs whenever a macro with a range deviates from its knob.

Fields and enumerators:

- `bool targeted = false;`
- `bool hasEffective = false;`
- `double effective = 0.0;`

### `HistoryParam`

`struct` at `plugin/juce/PluginProcessor.h:187` through line 191.

Fields and enumerators:

- `int index = 0;`
- `float oldValue = 0.0f;`
- `float newValue = 0.0f;`

### `HistoryText`

`struct` at `plugin/juce/PluginProcessor.h:192` through line 197.

Fields and enumerators:

- `uint8_t kind = 0;`
- `int index = 0;`
- `juce::String oldText;`
- `juce::String newText;`

### `HistoryEntry`

`struct` at `plugin/juce/PluginProcessor.h:198` through line 202.

Fields and enumerators:

- `std::vector<HistoryParam> params;`
- `std::vector<HistoryText> texts;`
- `juce::String label;`

### `ScheduledEvent`

`struct` at `plugin/juce/PluginProcessor.h:224` through line 227.

Fields and enumerators:

- `juce::MidiMessage message;`
- `int64_t coreFrame = 0;`

### `TempoTracker`

`class` at `plugin/juce/TempoTracker.h:16` through line 104.

Resolves the effective tempo once per block. The host playhead is first, an incoming MIDI clock is the fallback when the host gives no tempo, and the manual BPM is the last resort. The manual switch forces the manual value, so a DAW that reports a tempo cannot overwrite a deliberate setting.

Fields and enumerators:

- `double hostBpm_ = 0.0;`
- `double clockBpm_ = 0.0;`
- `double clockAt_ = -1.0e9;`
- `double lastClock_ = -1.0e9;`
- `double manual_ = kTempoDefault;`
- `bool manualOn_ = false;`

Methods:

- `void reset(double manual = kTempoDefault)`
- `void setManual(double bpm)`
- `void setManualSource(bool manual)`
- `void setHostBpm(double bpm)`
- `void resetClock(double now)`
- `void observeClock(double now)`
- `double bpm(double now) const`
- `int source(double now) const`

### `SpecBlock`

`struct` at `plugin/preset/PresetStore.cpp:915` through line 919.

The spectral blocks: version 14 target, version 13 rates base and the separate version 13 depth.

Fields and enumerators:

- `int targetBase = -1;`
- `int oldBase = -1;`
- `int depthBase = -1;`

### `PresetStore`

`class` at `plugin/preset/PresetStore.hpp:16` through line 311.

The in-memory preset bank. The byte layout comes from the engine's presets.c record functions, so a plugin bank round-trips with the device.

Fields and enumerators:

- `static constexpr int kPartSlots = 128;`
- `static constexpr int kMultiSlots = 64;`
- `static constexpr int kNameLen = 32;`
- `static constexpr int kMacroCount = 6;`
- `static constexpr int kMacroParams = 54;`
- `struct Part { bool used = false; std::string name; std::vector<int32_t> params; };`
- `struct Multi { bool used = false; std::string name; std::vector<uint8_t> partSlot; std::vector<int32_t> level; std::vector<int32_t> delay; std::vector<int32_t> channel; std::vector<int32_t> low; st...`
- `std::size_t partRecordSize() const;`
- `std::size_t multiRecordSize() const;`
- `bool savePart(int slot, const std::string& name, const std::vector<int32_t>& params);`
- `bool deletePart(int slot);`
- `bool loadPart(int slot, std::string& name, std::vector<int32_t>& params) const;`
- `bool partUsed(int slot) const;`
- `std::string partName(int slot) const;`
- `const std::vector<int32_t>& partParams(int slot) const;`
- `std::vector<int> multiSlotsUsingPart(int partSlot) const;`
- `bool saveMulti(int slot, const std::string& name, const std::vector<uint8_t>& partSlot, const std::vector<int32_t>& level, const std::vector<int32_t>& delay, const std::vector<int32_t>& channel, co...`
- `bool deleteMulti(int slot);`
- `bool loadMulti(int slot, Multi& out) const;`
- `bool multiUsed(int slot) const;`
- `std::string multiName(int slot) const;`
- `std::vector<uint8_t> packPartBank() const;`
- `bool loadPartBank(const uint8_t* data, std::size_t size);`
- `std::vector<uint8_t> packMultiBank() const;`
- `bool loadMultiBank(const uint8_t* data, std::size_t size);`
- `std::vector<uint8_t> packLibrary() const;`
- `bool loadLibrary(const uint8_t* data, std::size_t size);`
- `struct Conflict { bool multi = false; int slot = -1; std::string name; };`
- `std::vector<Conflict> mergeInto(PresetStore& disk);`
- `void adoptLibrary(const PresetStore& other);`
- `struct RateIndex { int index = -1; uint8_t minVersion = 0; };`
- `struct PitchIndex { int index = -1; int32_t min = -32768; int32_t max = 32767; bool clamp_source = false; };`
- `struct DepthIndex { int index = -1; int32_t scale = 1; int32_t min = -32768; int32_t max = 32767; };`
- `void markSaved();`
- `bool hasChanges() const;`
- `int findFreePartSlot() const;`
- `int findFreeMultiSlot() const;`
- `void setCurrentMulti(int slot);`
- `int partSource(int part) const;`
- `void setPartSource(int part, int slot);`
- ... and 33 more fields.

Methods:

- `int partParamCount() const`
- `int partCount() const`
- `uint32_t revision() const`
- `void setRevision(uint32_t revision)`
- `void setOperatorEnvelopeIndices(const std::array<int, 4>& indices)`
- `void setPanEnvelopeIndex(int index)`
- `void setOffsetEnvelopeIndices(const std::array<int, 4>& feedback, int pitch)`
- `void setAbsEnvelopeIndices(int filter, const std::array<int, 4>& spectral)`
- `void setLfoFadeIndices(const std::array<int, 34>& indices)`
- `void setInsertionIndices(int algorithm, const std::array<int, 4>& waves)`
- `void setRateIndices(const std::vector<RateIndex>& indices)`
- `static int32_t migratePitchValue(const PitchIndex& entry, int32_t value)`
- `void setPitchIndices(const std::vector<PitchIndex>& indices)`
- `static int32_t migrateDepthValue(const DepthIndex& entry, int32_t value)`
- `void setDepthIndices(const std::vector<DepthIndex>& indices)`
- `int currentMulti() const`

### `Part`

`struct` at `plugin/preset/PresetStore.hpp:24` through line 28.

One part record in the preset store.

Fields and enumerators:

- `bool used = false;`
- `std::string name;`
- `std::vector<int32_t> params;`

### `Multi`

`struct` at `plugin/preset/PresetStore.hpp:30` through line 43.

One multi-patch record in the preset store.

Fields and enumerators:

- `bool used = false;`
- `std::string name;`
- `std::vector<uint8_t> partSlot;`
- `std::vector<int32_t> level;`
- `std::vector<int32_t> delay;`
- `std::vector<int32_t> channel;`
- `std::vector<int32_t> low;`
- `std::vector<int32_t> high;`
- `std::vector<int32_t> macro;`
- `std::array<std::string, kMacroCount> macroNames;`

### `Conflict`

`struct` at `plugin/preset/PresetStore.hpp:93` through line 97.

A slot that changed on disk since this instance loaded it. `multi` says which bank, and the name is the local name so the message can quote it.

Fields and enumerators:

- `bool multi = false;`
- `int slot = -1;`
- `std::string name;`

### `RateIndex`

`struct` at `plugin/preset/PresetStore.hpp:169` through line 172.

The part-block indices whose raw value is a Q32 LFO/clock phase increment. Version 24 moves the core to 96 kHz, so an older record's raw rate is halved to keep the same displayed Hz. `minVersion` is the preset version that introduced the parameter: a record older than that only gained the slot from the current defaults, so its value must not be halved a second time.

Fields and enumerators:

- `int index = -1;`
- `uint8_t minVersion = 0;`

### `PitchIndex`

`struct` at `plugin/preset/PresetStore.hpp:185` through line 190.

The part-block indices whose raw value is an octave-domain pitch offset. The engine used to scale the pitch inputs linearly in frequency (1 + raw/32768); the exponential scale makes 32768 exactly one octave, so an older record's raw value is converted with 32768 * log2(1 + raw/32768). The frequency LFO (dlfo) used to be clamped at +/-32768, so its audible value is clamped before the conversion; `min`/`max` bound the result to the parameter's current range.

Fields and enumerators:

- `int index = -1;`
- `int32_t min = -32768;`
- `int32_t max = 32767;`
- `bool clamp_source = false;`

### `DepthIndex`

`struct` at `plugin/preset/PresetStore.hpp:219` through line 224.

The part-block indices whose raw depth moved to a finer destination unit. Version 27 stores the amplitude and spectral LFO depth in hundredths and the phase LFO depth in tenths, so an older record is multiplied by `scale` and bounded by the current range.

Fields and enumerators:

- `int index = -1;`
- `int32_t scale = 1;`
- `int32_t min = -32768;`
- `int32_t max = 32767;`

### `WaveTable`

`struct` at `plugin/tests/additive_bench.cpp:245` through line 249.

Fields and enumerators:

- `int size = 0;`
- `int harmonics = 0;`
- `std::vector<std::vector<int16_t>> mips;`

### `Stats`

`struct` at `plugin/tests/engine_bench.cpp:103` through line 109.

Fields and enumerators:

- `double totalMs = 0.0;`
- `double meanUs = 0.0;`
- `double p95Us = 0.0;`
- `double maxUs = 0.0;`
- `double realtime = 0.0;`

### `Spectrum`

`struct` at `plugin/tests/feedback_bipolar.cpp:88` through line 93.

Fields and enumerators:

- `std::array<double, 9> a{};`
- `double dc = 0.0;`
- `double hf = 0.0;`
- `double peak = 0.0;`

### `Window`

`struct` at `plugin/tests/feedback_envelope.cpp:91` through line 94.

Fields and enumerators:

- `std::array<double, 7> a{};`
- `double centroid = 0.0;`

### `Ramp`

`struct` at `plugin/tests/lfo_fades.cpp:121` through line 126.

Fields and enumerators:

- `int rateEnd = -1;`
- `int depthEnd = -1;`
- `uint32_t rateFirst = 0;`
- `uint32_t depthFirst = 0;`

### `Scenario`

`struct` at `plugin/tests/phase_map_perceptual.cpp:54` through line 79.

Fields and enumerators:

- `std::string id;`
- `int note = 60;`
- `int note1 = -1;`
- `int chord = -1;`
- `int wave = 12;`
- `int bp = 500;`
- `int segments = 8;`
- `int flip = 0;`
- `int flipHz = 0;`
- `int reorder = 0;`
- `int reorderHz = 0;`
- `int jump = 1;`
- `int drift = 0;`
- `int driftHz = 0;`
- `int morph = 0;`
- `int morphSweep = 0;`
- `int lfoDepth = 0;`
- `int lfoHz = 0;`
- `int lfoWave = 0;`
- `int lfoMode = 0;`
- `int envOn = 0;`
- `int envMode = 0;`
- `int releaseAt = -1;`
- `int frames = 36000;`

### `Transfer`

`struct` at `plugin/tests/phase_map_perceptual.cpp:293` through line 297.

Fields and enumerators:

- `uint32_t maxAbs = 0u;`
- `double rms = 0.0;`
- `uint32_t worstX = 0u;`

### `Case`

`struct` at `plugin/tests/phase_map_perceptual.cpp:373` through line 377.

Fields and enumerators:

- `uint32_t n;`
- `uint32_t step;`
- `bool linear;`

### `Scenario`

`struct` at `plugin/tests/phase_map_perceptual_compare.cpp:52` through line 69.

Fields and enumerators:

- `std::string id;`
- `int note = 0;`
- `int note1 = -1;`
- `int chord = -1;`
- `int wave = 0;`
- `int bp = 0;`
- `int segments = 0;`
- `int flip = 0, flipHz = 0;`
- `int reorder = 0, reorderHz = 0, jump = 0;`
- `int drift = 0, driftHz = 0;`
- `int morph = 0, morphSweep = 0;`
- `int lfoDepth = 0, lfoHz = 0, lfoWave = 0, lfoMode = 0;`
- `int envOn = 0, envMode = 0;`
- `int releaseAt = -1;`
- `int frames = 0;`
- `double f0 = 0.0;`

### `Manifest`

`struct` at `plugin/tests/phase_map_perceptual_compare.cpp:71` through line 76.

Fields and enumerators:

- `int mode = -1;`
- `int sampleRate = 0;`
- `int channels = 0;`
- `std::vector<Scenario> scenarios;`

### `Metrics`

`struct` at `plugin/tests/phase_map_perceptual_compare.cpp:78` through line 98.

Fields and enumerators:

- `double nullDb = 0.0;`
- `double rmsDeltaDb = 0.0;`
- `double peakDeltaDb = 0.0;`
- `double lsdMax = 0.0;`
- `double lsdP95 = 0.0;`
- `double bandMax = 0.0;`
- `double centroidPct = 0.0;`
- `double rolloffPct = 0.0;`
- `double flatness = 0.0;`
- `double envMax = 0.0;`
- `double envP95 = 0.0;`
- `double harmMax = 0.0;`
- `double aliasDelta = 0.0;`
- `double attackMs = 0.0;`
- `double releaseMs = 0.0;`
- `bool haveAttack = false;`
- `bool haveRelease = false;`
- `int frames = 0;`
- `bool bitExact = false;`

### `Fft`

`class` at `plugin/tests/phase_map_perceptual_compare.cpp:242` through line 289.

Fields and enumerators:

- `int n_;`
- `std::vector<int> rev_;`
- `std::vector<std::complex<double>> tw_;`

Methods:

- `explicit Fft(int n) : n_(n), rev_(static_cast<std::size_t>(n)), tw_(static_cast<std::size_t>(n))`
- `void run(std::vector<std::complex<double>>& a) const`

### `Frame`

`struct` at `plugin/tests/phase_map_perceptual_compare.cpp:306` through line 311.

Fields and enumerators:

- `double centroid = 0.0;`
- `double rolloff = 0.0;`
- `double flatness = 0.0;`
- `std::vector<double> band;`

### `Analysis`

`struct` at `plugin/tests/phase_map_perceptual_compare.cpp:313` through line 321.

Fields and enumerators:

- `std::vector<double> rms;`
- `std::vector<double> peak;`
- `std::vector<Frame> frames;`
- `std::vector<std::vector<double>> harmonic;`
- `std::vector<double> alias;`
- `double totalPower = 0.0;`
- `double peakPower = 0.0;`

### `Gate`

`struct` at `plugin/tests/phase_map_perceptual_compare.cpp:734` through line 738.

Fields and enumerators:

- `const char* name;`
- `double value;`
- `double limit;`

### `Peak`

`struct` at `plugin/tests/plugin_stability.cpp:27` through line 30.

Fields and enumerators:

- `bool finite = true;`
- `float peak = 0.0f;`

### `Measurement`

`struct` at `plugin/tests/rate_bridge_test.cpp:19` through line 23.

Fields and enumerators:

- `std::vector<float> left;`
- `std::vector<float> right;`
- `int latency = 0;`

### `CoreCapture`

`struct` at `plugin/tests/rate_bridge_test.cpp:127` through line 131.

Fields and enumerators:

- `p1::Engine* reference = nullptr;`
- `p1::RateBridge* bridge = nullptr;`
- `std::vector<int32_t> chunk;`

### `TickResult`

`struct` at `plugin/tests/spectral_bench.cpp:30` through line 34.

Fields and enumerators:

- `double mean = 0.0;`
- `double worst = 0.0;`
- `int over50us = 0;`

### `BlockResult`

`struct` at `plugin/tests/spectral_bench.cpp:112` through line 116.

Fields and enumerators:

- `double changeMean = 0.0;`
- `double changeWorst = 0.0;`
- `double steadyMean = 0.0;`

### `State`

`struct` at `plugin/tests/voice_simd_probe.cpp:38` through line 47.

Fields and enumerators:

- `uint32_t phase[kOps][kVoices];`
- `uint32_t step[kOps][kVoices];`
- `int32_t level[kOps][kVoices];`
- `int32_t feedback[kVoices];`
- `int32_t filter[kVoices];`
- `int32_t gain[kVoices];`
- `int32_t pan_l[kVoices];`
- `int32_t pan_r[kVoices];`

### `ParamDoc`

`class` at `plugin/tools/gen_params.py:28` through line 42.

One generated manifest row.

### `ParamsDoc`

`class` at `plugin/tools/gen_params.py:45` through line 50.

The generated params.json document.

### `_TokenFile`

`class` at `plugin/tools/gen_tokens.py:15` through line 21.

### `FollowTarget`

`struct` at `plugin/ui/ParamIDs.h:381` through line 386.

Fields and enumerators:

- `const char* name;`
- `juce::String keyLo;`
- `juce::String keyHi;`
- `juce::String velocity;`

### `P1LookAndFeel`

`class` at `plugin/ui/Theme.h:31` through line 51.

Fields and enumerators:

- `void drawComboBox(juce::Graphics& g, int width, int height, bool isButtonDown, int buttonX, int buttonY, int buttonW, int buttonH, juce::ComboBox& box) override;`
- `void positionComboBoxText(juce::ComboBox& box, juce::Label& label) override;`
- `void drawPopupMenuBackground(juce::Graphics& g, int width, int height) override;`
- `void drawPopupMenuItem(juce::Graphics& g, const juce::Rectangle<int>& area, bool isSeparator, bool isActive, bool isHighlighted, bool isTicked, bool hasSubMenu, const juce::String& text, const juce...`
- `void drawScrollbar(juce::Graphics& g, juce::ScrollBar& bar, int x, int y, int width, int height, bool isScrollbarVertical, int thumbStartPosition, int thumbSize, bool isMouseOver, bool isMouseDown)...`

### `KnobLookAndFeel`

`class` at `plugin/ui/Theme.h:53` through line 58.

Fields and enumerators:

- `void drawRotarySlider(juce::Graphics& g, int x, int y, int width, int height, float sliderPos, float rotaryStartAngle, float rotaryEndAngle, juce::Slider& slider) override;`

### `Item`

`struct` at `plugin/ui/Widgets.cpp:2513` through line 2516.

Fields and enumerators:

- `int index = 0;`
- `int width = 0;`

### `Layout`

`struct` at `plugin/ui/Widgets.cpp:2565` through line 2572.

Fields and enumerators:

- `float x[4];`
- `float y[4];`
- `int edges[4][2];`
- `int edgeCount;`
- `int cars[4];`
- `int carCount;`

### `RingBox`

`struct` at `plugin/ui/Widgets.cpp:2596` through line 2601.

Fields and enumerators:

- `float cx = 0.0f;`
- `float y = 0.0f;`
- `int a = 0;`
- `int b = 0;`

### `MacroFeedbackTarget`

`class` at `plugin/ui/Widgets.h:35` through line 41.

A control whose parameter can be a macro destination. The editor asks the processor once per refresh and the control draws the stored value with the effective value beside it while a macro deviates.

Fields and enumerators:

- `virtual int macroParamIndex() const = 0;`
- `virtual void setMacroFeedback(bool targeted, bool hasEffective, double effective) = 0;`

Methods:

- `virtual ~MacroFeedbackTarget() = default;`

### `ParamValueLabel`

`class` at `plugin/ui/Widgets.h:46` through line 57.

The value line of a knob. A plain value draws in its stored colour. When a targeted parameter has an effective value, the stored value keeps its unit and the effective value follows in smaller green type without a unit.

Fields and enumerators:

- `void setStoredColour(juce::Colour colour);`
- `void setEffectiveText(const juce::String& text, juce::Colour colour);`
- `void paint(juce::Graphics& g) override;`
- `juce::String effective_;`
- `juce::Colour storedColour_;`
- `juce::Colour effectiveColour_;`

### `ParamKnob`

`class` at `plugin/ui/Widgets.h:59` through line 154.

A parameter-bound rotary knob with a value line and macro feedback.

Fields and enumerators:

- `void setParamID(const juce::String& paramID);`
- `void setModArc(double fraction);`
- `void setValueFormatter(std::function<juce::String(double)> formatter);`
- `void setMacroFeedback(bool targeted, bool hasEffective, double effective) override;`
- `void resized() override;`
- `void paint(juce::Graphics& g) override;`
- `std::function<void()> onUserEdit;`
- `std::function<void()> onUserEditEnd;`
- `class KnobSlider : public juce::Slider { public: bool keyPressed(const juce::KeyPress& key) override { if (onDetentKey && onDetentKey(key)) return true; if (onStepKey && onStepKey(key)) return true...`
- `void updateValueText();`
- `void refreshValueDisplay();`
- `void commitValue();`
- `void snapValue();`
- `bool stepRatio(const juce::KeyPress& key);`
- `bool stepValue(const juce::KeyPress& key);`
- `bool isRatio() const;`
- `APVTS& state_;`
- `juce::String paramID_;`
- `const P1ParamSpec* spec_ = nullptr;`
- `int specIndex_ = -1;`
- `KnobSlider slider_;`
- `juce::Label name_;`
- `ParamValueLabel value_;`
- `std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> attach_;`
- `float dialSize_ = 42.0f;`
- `std::function<juce::String(double)> valueFormatter_;`
- `float labelSize_ = 0.0f;`
- `bool hasName_ = true;`
- `bool snapping_ = false;`
- `bool semiDetent_ = false;`
- `bool macroTargeted_ = false;`
- `bool macroHasEffective_ = false;`
- `double macroEffective_ = 0.0;`

Methods:

- `void refreshValueText()`
- `int macroParamIndex() const override`

### `KnobSlider`

`class` at `plugin/ui/Widgets.h:87` through line 127.

Arrow keys step a detented ratio knob to the next detent instead of nudging the raw value, which would snap straight back to where it was.

Fields and enumerators:

- `void mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel) override;`
- `std::function<bool(const juce::KeyPress&)> onDetentKey;`
- `std::function<bool(const juce::KeyPress&)> onStepKey;`
- `std::function<void()> onUserEdit;`
- `std::function<void()> onUserEditEnd;`
- `bool fineDefault_ = false;`
- `int fineSensitivity_ = 2200;`
- `int coarseSensitivity_ = 220;`

Methods:

- `bool keyPressed(const juce::KeyPress& key) override`
- `void mouseDown(const juce::MouseEvent& event) override`
- `void mouseUp(const juce::MouseEvent& event) override`

### `P1Button`

`class` at `plugin/ui/Widgets.h:156` through line 161.

Fields and enumerators:

- `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override;`

### `P1MuteTile`

`class` at `plugin/ui/Widgets.h:163` through line 169.

Fields and enumerators:

- `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override;`

### `P1Toggle`

`class` at `plugin/ui/Widgets.h:171` through line 182.

Fields and enumerators:

- `void paintButton(juce::Graphics& g, bool shouldDrawButtonAsHighlighted, bool shouldDrawButtonAsDown) override;`
- `juce::String label_;`
- `bool showState_ = true;`
- `std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment> attach_;`

### `P1Choice`

`class` at `plugin/ui/Widgets.h:184` through line 187.

Methods:

- `P1Choice() = default;`

### `ParamChoice`

`class` at `plugin/ui/Widgets.h:189` through line 202.

Fields and enumerators:

- `void resized() override;`
- `void updateFromNormalized(float normalized);`
- `juce::ComboBox combo_;`
- `juce::RangedAudioParameter* param_ = nullptr;`
- `int min_ = 0;`
- `std::unique_ptr<juce::ParameterAttachment> attach_;`

### `P1TabBar`

`class` at `plugin/ui/Widgets.h:204` through line 229.

Fields and enumerators:

- `void setLabels(const juce::StringArray& labels);`
- `void setActive(int index);`
- `void setCompact(bool compact);`
- `void resized() override;`
- `void paint(juce::Graphics& g) override;`
- `std::function<void(int)> onTabChanged;`
- `class Tab : public juce::Button { public: Tab(const juce::String& text, int index, P1TabBar& owner); void paintButton(juce::Graphics& g, bool highlighted, bool down) override; private: int index_; ...`
- `std::vector<std::unique_ptr<Tab>> tabs_;`
- `juce::StringArray labels_;`
- `int active_ = 0;`
- `bool forcedCompact_ = false;`

### `Tab`

`class` at `plugin/ui/Widgets.h:215` through line 223.

Fields and enumerators:

- `void paintButton(juce::Graphics& g, bool highlighted, bool down) override;`
- `int index_;`
- `P1TabBar& owner_;`

### `P1Scope`

`class` at `plugin/ui/Widgets.h:231` through line 239.

Fields and enumerators:

- `void setSamples(const float* samples, int count);`
- `void paint(juce::Graphics& g) override;`
- `std::vector<float> samples_;`

### `P1Spectro`

`class` at `plugin/ui/Widgets.h:241` through line 278.

Fields and enumerators:

- `void setSampleRate(double sampleRate);`
- `void setSamples(const float* samples, int count);`
- `void appendSamples(const float* samples, int count);`
- `void paint(juce::Graphics& g) override;`
- `void mouseMove(const juce::MouseEvent& event) override;`
- `void mouseExit(const juce::MouseEvent& event) override;`
- `void rebuildBars();`
- `void updateHover(int x);`
- `static constexpr int kFftOrder = 11;`
- `static constexpr int kWindow = 1 << kFftOrder;`
- `static constexpr int kBars = 64;`
- `static constexpr double kMinHz = 40.0;`
- `static constexpr double kMaxHz = 20000.0;`
- `juce::dsp::FFT fft_{kFftOrder};`
- `std::array<float, 2 * kWindow> fftData_{};`
- `std::array<float, kWindow> window_{};`
- `std::array<int, kBars> barFirst_{};`
- `std::array<int, kBars> barLast_{};`
- `std::array<float, kBars> barHz_{};`
- `std::array<float, kBars> lastDb_{};`
- `std::array<float, kBars> displayDb_{};`
- `std::array<float, kWindow> history_{};`
- `int historyPos_ = 0;`
- `int historyCount_ = 0;`
- `double sampleRate_ = 96000.0;`
- `float windowSum_ = 1.0f;`
- `int hoverBar_ = -1;`

### `P1SpectralBars`

`class` at `plugin/ui/Widgets.h:280` through line 312.

The editable 64-bar spectral level display.

Fields and enumerators:

- `void paint(juce::Graphics& g) override;`
- `void mouseDown(const juce::MouseEvent& event) override;`
- `void mouseDrag(const juce::MouseEvent& event) override;`
- `std::vector<double> levels() const;`
- `void setLevels(const std::vector<double>& levels);`
- `void setFirstHarmonic(int first);`
- `void setGroupTest(std::function<bool(int)> test);`
- `void setEditWindow(int first, int last);`
- `void setEditTest(std::function<bool(int, double)> test);`
- `std::function<void()> onEdit;`
- `void setFromMouse(const juce::MouseEvent& event);`
- `double levelAt(int index) const;`
- `void setLevel(int index, double value);`
- `bool inWindow(int harmonic) const;`
- `APVTS& state_;`
- `juce::StringArray parameterIDs_;`
- `juce::Colour colour_;`
- `int firstHarmonic_ = 1;`
- `int windowFirst_ = 1;`
- `int windowLast_ = 128;`
- `std::function<bool(int)> groupTest_;`
- `std::function<bool(int, double)> editTest_;`

### `P1SpectrumDisplay`

`class` at `plugin/ui/Widgets.h:314` through line 339.

The a/b spectral display with the live morph cursor.

Fields and enumerators:

- `void paint(juce::Graphics& g) override;`
- `void tick();`
- `double levelAt(const juce::StringArray& ids, int index) const;`
- `APVTS& state_;`
- `juce::StringArray aIDs_;`
- `juce::StringArray bIDs_;`
- `juce::String morphID_;`
- `juce::String rangeAID_;`
- `juce::String rangeBID_;`
- `juce::Colour aColour_;`
- `juce::Colour bColour_;`
- `double liveMorph_ = -1.0;`
- `uint64_t lastSignature_ = 0;`
- `bool haveSignature_ = false;`

Methods:

- `void setLiveMorph(double value)`

### `EnvelopeShape`

`enum` at `plugin/ui/Widgets.h:341` through line 345.

Fields and enumerators:

- `legacyFourStage`
- `operatorAmp`
- `bipolar`

### `P1Envelope`

`class` at `plugin/ui/Widgets.h:347` through line 374.

The envelope graph for the operator, filter, pan and spectral envelopes.

Fields and enumerators:

- `void paint(juce::Graphics& g) override;`
- `void tick();`
- `APVTS& state_;`
- `juce::StringArray rateIDs_;`
- `juce::StringArray levelIDs_;`
- `juce::Colour colour_;`
- `double levelMin_ = 0.0;`
- `double levelMax_ = 99.0;`
- `bool zeroLine_ = false;`
- `EnvelopeShape shape_ = EnvelopeShape::legacyFourStage;`
- `juce::String modeID_;`
- `juce::String startID_;`
- `double startScale_ = 1.0;`
- `uint64_t lastSignature_ = 0;`
- `bool haveSignature_ = false;`

Methods:

- `void refresh()`

### `P1Wave`

`class` at `plugin/ui/Widgets.h:376` through line 388.

The small waveform preview.

Fields and enumerators:

- `void paint(juce::Graphics& g) override;`
- `void tick();`
- `APVTS& state_;`
- `juce::String waveID_;`
- `juce::Colour colour_;`
- `int lastWave_ = -1;`
- `bool haveWave_ = false;`

### `P1LevelSlider`

`class` at `plugin/ui/Widgets.h:390` through line 417.

Fields and enumerators:

- `void resized() override;`
- `void paint(juce::Graphics& g) override;`
- `void mouseDown(const juce::MouseEvent& event) override;`
- `void mouseDrag(const juce::MouseEvent& event) override;`
- `void setMacroFeedback(bool targeted, bool hasEffective, double effective) override;`
- `void setFromMouse(const juce::MouseEvent& event);`
- `APVTS& state_;`
- `juce::String paramID_;`
- `juce::String caption_;`
- `bool bipolar_ = false;`
- `const P1ParamSpec* spec_ = nullptr;`
- `int specIndex_ = -1;`
- `float value_ = 0.0f;`
- `juce::Rectangle<int> track_;`
- `std::unique_ptr<juce::ParameterAttachment> attach_;`
- `bool macroTargeted_ = false;`
- `bool macroHasEffective_ = false;`
- `double macroEffective_ = 0.0;`

Methods:

- `int macroParamIndex() const override`

### `P1VolumeSlider`

`class` at `plugin/ui/Widgets.h:422` through line 438.

The master output fader. The parameter is the fader position, so the fill is linear in position whilst the gain follows the law in VolumeLaw.h, and the unity mark sits at 75 percent of the track.

Fields and enumerators:

- `void resized() override;`
- `void paint(juce::Graphics& g) override;`
- `void mouseDown(const juce::MouseEvent& event) override;`
- `void mouseDrag(const juce::MouseEvent& event) override;`
- `void setFromMouse(const juce::MouseEvent& event);`
- `APVTS& state_;`
- `juce::String paramID_;`
- `int position_ = p1::kVolumeUnity;`
- `juce::Rectangle<int> track_;`
- `std::unique_ptr<juce::ParameterAttachment> attach_;`

### `P1Card`

`class` at `plugin/ui/Widgets.h:440` through line 464.

The shared card frame and header.

Fields and enumerators:

- `void paint(juce::Graphics& g) override;`
- `void resized() override;`
- `void setHeaderTrailingWidth(int width);`
- `void setHeaderActionWidth(int width);`
- `juce::Rectangle<int> headerTrailingBounds() const;`
- `juce::Rectangle<int> headerCopyBounds() const;`
- `juce::Rectangle<int> contentArea() const;`
- `juce::String title_;`
- `bool hasActions_ = false;`
- `int trailingWidth_ = 0;`
- `int actionWidth_ = 52;`
- `juce::Rectangle<int> copyBounds_;`
- `P1Button copy_{"copy", true};`
- `P1Button paste_{"paste", true};`

### `P1AlgorithmBlock`

`class` at `plugin/ui/Widgets.h:466` through line 487.

Fields and enumerators:

- `void setAlgorithm(int algorithm);`
- `void setRingMask(uint8_t mask);`
- `void setDirectMask(uint8_t mask);`
- `void paint(juce::Graphics& g) override;`
- `void mouseUp(const juce::MouseEvent& event) override;`
- `void mouseEnter(const juce::MouseEvent& event) override;`
- `void mouseExit(const juce::MouseEvent& event) override;`
- `void mouseWheelMove(const juce::MouseEvent& event, const juce::MouseWheelDetails& wheel) override;`
- `std::function<void()> onClick;`
- `std::function<void(int)> onWheel;`
- `int algorithm_ = 4;`
- `uint8_t ringMask_ = 0;`
- `uint8_t directMask_ = 0;`
- `bool hover_ = false;`

### `P1Dialog`

`class` at `plugin/ui/Widgets.h:489` through line 514.

Fields and enumerators:

- `void paint(juce::Graphics& g) override;`
- `void resized() override;`
- `void mouseUp(const juce::MouseEvent& event) override;`
- `juce::String title_;`
- `std::unique_ptr<juce::Component> body_;`
- `std::unique_ptr<juce::Component> footer_;`
- `int footerHeight_ = 0;`
- `juce::StringArray buttons_;`
- `std::vector<std::unique_ptr<P1Button>> buttonComponents_;`
- `std::function<void(int)> onButton_;`
- `std::function<void()> onClose_;`
- `juce::Rectangle<int> panel_;`
- `juce::Rectangle<int> closeArea_;`

### `Function`

`class` at `tools/gen_code_docs.py:52` through line 61.

### `Type`

`class` at `tools/gen_code_docs.py:65` through line 73.

### `Symbol`

`class` at `tools/gen_code_docs.py:77` through line 83.

