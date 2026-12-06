# JUCE mapping

This is how the p1onken interface language becomes a JUCE editor. The visual
reference is `design/mockup.html`, the source values are `tokens.json`, and the
product rules are in `README.md`.

Scope: the Type P.alpha plugin host and its generated project. The targets are
VST3, CLAP and the standalone app on Linux, Windows and macOS.

Status: Milestone 3 implements this mapping. `plugin/tools/gen_tokens.py` emits
`UiTokens.h`; the editor lives in `plugin/juce/PluginEditor.*` and
`plugin/ui/*`; and `plugin_editor_snapshot` renders the pages and dialogs for
review.

I wrote this mapping because the browser mockup and the JUCE editor are two
renderers of the same design. The only way I've found to keep them honest is to
make the tokens the single place where a number changes. The rules below are
what keep the editor from drifting into a second design.

## Token source

Retype a colour, a size or a metric in C++ and it will drift. Generate
`UiTokens.h` from `tokens.json` at configure time, or commit the generated
header and check it in a test. Every value in the editor comes from that header.

Suggested shape:

```cpp
namespace p1::tokens {
inline constexpr auto bg = 0xff000000;
inline constexpr auto pink = 0xffff2e7e;
inline constexpr float baseText = 16.0f;
inline constexpr int windowWidth = 1240;
}
```

The generator is part of the plugin host, and it keeps the design tokens and the
JUCE header from drifting apart.

## Colour

Map each hex token to a `juce::Colour` with opaque alpha, and draw fills with
`fillRect` and `fillPath`. Keep gradients, rounded rectangles, blur and glow out
of the editor.

- Window ground `bg`.
- Section fills `panel`.
- Dialogs `popup`.
- Structural lines `lineStrong`.
- Hairlines `line`.
- Primary values `pinkBright`.
- Carriers, active tab and unmuted tiles `pink`.
- Selection and modulation `purple`.
- Signal, enabled state and active part `green`.
- Body text `text`, labels `dim`, hints `faint`.

Colour is the easiest place to cheat, so I keep the list short and forbid the
extras. A gradient or a rounded corner looks fine in a mockup, then costs me an
afternoon in JUCE. The flat black is the identity anyway.

## Fonts

Bundle DotGothic16 and Zen Dots as binary resources; both are SIL Open Font
License. Don't load either from the network in the plugin.

- Zen Dots: the wordmark, section titles, tabs, operator and part names, dialog
  titles, toolbar labels, status and the algorithm number.
- DotGothic16: everything else, including values, labels, buttons and notes.
- Digital Desolation Plus: not used in the interface and not bundled. The wordmark
  is Zen Dots plus the Unbounded `a`.

JUCE takes a font height in logical pixels, so use the CSS pixel sizes from
`tokens.json` directly at 1x. Keep the whole editor on one uniform scale factor
instead of scaling individual fonts and strokes.

JUCE draws both families about 4px smaller than the browser at the same nominal
height. `plugin/ui/Theme.cpp` therefore adds a 4px optical correction to every
generated size. Keep `tokens.json` as the design value and apply the correction
in the mapping; editing the tokens would pull the scale away from the mockup.

Fonts are the other place where the mockup and the plugin disagree, because the
browser and JUCE rasterise the same family at different optical sizes. The 4px
correction is a fudge, but it's a measured one. I'd rather keep it in one
mapping file than scatter it through the pages.

Check Japanese glyph coverage for the brand line `p1onken // パンク派第１音響合成研究班` and
the 猫 legend glyph. DotGothic16 covers both.

## Layout

- Design at 1240 logical pixels wide.
- Fix the height at 985 logical pixels and share it across every page, so changing
  page never resizes the editor.
- When the host gives a different editor size, apply one uniform scale to the
  whole 1240-wide layout. Never reflow the design.
- Use integer rectangles and align 1px strokes to the pixel grid.
- Page padding is 14 top, 16 sides and 16 bottom.
- Grid gap is 10, card padding is 9, and operator columns add 8 padding plus a 6
  gap.
- Put card actions at the left of a header and keep a 16px gap before a mute
  switch. Put a mode's knobs next to its buttons with a 32px gap.
- At startup, size the 1240 by 985 canvas to the display's `userArea`, which
  already excludes the taskbar or dock, then subtract the chrome the window
  actually adds. Measure that chrome as the difference between the peer bounds and
  the editor bounds, so the system title bar and any host menu are counted rather
  than guessed. Use the largest scale that fits, up to the 2480 by 1970 resize
  limit, and keep applying the fit for a moment because a host can set its own
  size after the editor attaches.

Every page fills the same height:

- `multi`: two part cards, each with seven knobs, a level slider, a pan slider and
  a scope and spectro that grow to fill the remaining card height, followed by the
  voice mode block. The factory patch puts both parts on MIDI channel 1, every
  operator at level 85, operators 2 to 4 muted and part 2's level at 0.
- `macros`: six cards in a two by three grid, about 599 by 222 each. The knob sits
  on the left and the routing on the right, which leaves room for a long target
  name.
- `part mod`: a four by two grid. `filter`, the filter envelope, the pitch LFO and
  the pitch envelope fill the first row; pan envelope, key follow and velocity
  fill the second. Every card header carries a `to 1` or `to 2` action that copies
  the card to the other part. The two follow cards are separate, and each has its
  own on switch, `wipe all` button and copy action. The pitch LFO carries its
  `bipolar` switch beside the wave select.
- `op envs`: four columns with oscillator, a 214 px `amp env` and a 222 px `fb
  env`, separated by 6 px gaps. The envelope cards put 2 px between their graph,
  rate and level rows. The amplitude envelope puts `atk warmup`, `atk surge`,
  decay1 and decay2 on the first row, the two decay levels and the release rate on
  the second, and the mode dropdown below. The feedback envelope uses R1 to R3 and
  L1 to L3, with signed levels, a mode dropdown and an on switch in the card
  header. The signed sum of the feedback knob, the envelope and the LFO picks the
  feedback family, so a negative level can cross zero from any knob setting. Both
  envelope cards carry copy and paste in their headers, and their graphs mark the
  sustain and loop boundaries with a dotted pink vertical line, a 2 px dash and a
  2 px gap. The amp env and fb env mode selects are 150 px wide and 18 px tall,
  the same width as the wave select and the same height as the spectrum header
  selects.
- `op lfos`: four operator columns, an 84 px oscillator card, then the 165 px `amp
  lfo`, `fb lfo` and `freq lfo` cards with 16 px gaps and a 10 px gap above the
  first. The scope and spectro pair is gone, so the cards get the height and the
  44 px dials read at a glance. Each LFO card carries copy and paste and an on/off
  toggle in its header, puts rate, depth, `rate fade` and `depth fade` in one row,
  and keeps the wave select, `bipolar` switch and `sync` switch below. The compact
  oscillator card puts the fixed toggle under the wave select. Frequency LFO depth
  is ±48 st, and a green line under the depth knob shows the absolute ratio at the
  depth extreme including operator detune, or the fixed Hz in fixed mode.
- `op phase`: four 294 px operator columns, each with the header, a 60 px
  oscillator strip, an 80 px live map preview, a 172 px `shape` card, a 112 px `bp
  x lfo` card and a 205 px `bp x env` card. The cards use 3 px above the map and 5
  px between the rest, for a 673 px column total. The oscillator strip carries
  `ratio`, `detune`, `level` and `feedback` as 22 px dials with the wave select
  beside them, and uses the operator copy, paste and mute in the header. The map
  is a read-only `P1PhaseMap` fed by the 30 Hz `PhaseMapSnapshot`. It draws the
  composed segments, the locks, the order jumps, the faint `F`, the breakpoint and
  the phase dot, with no caption row. When `on` is off, the map draws the neutral
  parameter geometry and the live dot disappears.
- `op phase envs` and `op phase lfos`: the map paired with the signed `bp x env`
  card and the `bp x lfo` card respectively. The cards keep the same geometry,
  labels and behaviour as the phase page; splitting them gives the envelope and
  the LFO a page each.
- `op sync`: the frequency LFO page, where the sync switches and rate divisions
  live.
- `op spectra a`: four operator and oscillator cards across the top, a 6 px empty
  band, then four spectrum cards of 124 px. Each card header carries `range`,
  `mask`, `selection`, `group`, `load spectrum template...`, `norm`, `to b`, copy
  and paste. The body holds the 64-bar editor and the group legend on the left and
  the `tilt`, `level` and `formant` springs on the right, with the formant picker
  beside the formant lever. The four cards fit under the strip without a scroll.
- `op spectra b`: the same page for spectrum b, with `to a` in place of `to b`.
  Each card carries its own range, its own 64 levels and its own template button.
- `op spectra mod`: four operator columns with 10 px gaps under the operator
  header, the oscillator card, a 130 px `spectra` display, the `morph env` card
  and the 106 px `morph lfo` card. The display draws the stored a and b. The
  marker and the faint waveform follow the live morph of the newest rendering
  voice, so they advance with the envelope and the LFO while a note sounds. The
  display takes no drag. When a and b use different ranges, the display zooms out
  to the union of the two spans. The envelope card carries the graph, the on
  switch, R1 to R3, L1 to L3, the release rate and level, and the 96 by 18 mode
  dropdown. The morph LFO card puts rate, depth, `rate fade` and `depth fade` in
  one row of 22 px dials, with the wave select and `bipolar` switch below.

The current layout has twelve tabs: `multi` at 0, `macros` at 1, `part mod` at
2, `op envs` at 3, `op lfos` at 4, `op phase` at 5, `op phase envs` at 6, `op
phase lfos` at 7, `op sync` at 8, `op spectra a` at 9, `op spectra b` at 10 and
`op spectra mod` at 11. The page order moves with each layout addition, so the
processor remaps the stored `uiPage` when an old state restores. A four-tab
state maps 1 to 2, 2 to 3 and 3 to 1. A six-tab state maps the mod page from 5
to 6. A seven-tab state maps 4 to 5, 5 to 6 and 6 to 7. Layout 5 inserted
`macros` at 1 and moved every later page up one. Layout 6 inserted the three
phase pages at 6, 7 and 8, which moved the spectral pages from 6/7/8 to 9/10/11.
The phase-map insertion layout is 4, and `uiPageLayout` is now 6.

## Header

- Draw `TYPE P.` in Zen Dots at the 30px wordmark size, with the dot in pink, then
  a lowercase `a` in Unbounded at the same height, slightly heavier than the
  regular face. Keep the solid `brandShadow` offset behind the whole wordmark.
- The algorithm block is a button. Draw the 30px number, the caret and the 240 by
  128 graph. Centre the graph content in its viewBox so the header and the picker
  tiles share one optical centre.
- Clicking the algorithm block opens the picker. Turning the mouse wheel over the
  block cycles the active part's algorithm and must not open the picker.
- In the picker, reserve the caption line below each graph. Centre the graph in
  the remaining figure area so it can't clip or touch `alg n`.
- The multi-patch block sits above its buttons: `loaded multi-patch:` in Zen Dots,
  the multi-patch name in DotGothic16 below it, then the `multi-patch library...`
  control and the `rename` button. The tempo group is centred on that row. The
  library popup has one row of init, rename, load and save above import/export and
  cancel.
- The output section carries a `volume` slider under the scope. The `volume`
  caption sits left and the value sits right in `pinkBright`, and the 330 by 38
  control fills the same column as the plot. The track is purple from the left to
  the fader position, with a `dim` unity mark at 75 percent. The fader position is
  the parameter, so the fill is linear in position whilst the gain follows the law
  in `VolumeLaw.h`: silent at 0, a logarithmic rise to 0 dB at 75 percent, then a
  quadratic rise to +12 dB at the top. The value reads in dB, with `silent` at the
  floor.

## Shape and borders

- Radius is 0. Use `fillRect` and `drawRect`, not rounded helpers.
- Surfaces have no border. Only controls, selected states and the structural frame
  carry a 1px stroke.
- The plugin frame is 1px `lineStrong`, with 11 by 11 pink corner brackets at the
  top left and bottom right in a 2px stroke.
- The active tab is a `juce::Path` built from the token polygon, filled pink with
  the text in black. Inactive tabs have no dividers.
- The first tab keeps the token polygon. Every later tab shifts its left edge 10px
  left so the active tail overlaps the tab before it. Set the tab to paint
  unclipped, or the tail is cut at the component edge.
- Focus rings are 1px: green for text entry, pink for selects.

## Controls

Knobs are custom painted: a 270 degree track, a pink arc from the start to the
value, a white pointer, a name below and a value below that. Click the value to
type a number. Enter commits, Escape cancels, and the value is clamped and
stepped.

A toggle reads its current state as `on` or `off` beside the track, with the
control name when it needs one (`bipolar on`). The mouse wheel moves 2 percent
of the range per notch; shift moves 0.5 percent. The default 15 percent is too
coarse for a level or a rate.

The knob and the toggle are the two controls I use everywhere, so they carry
most of the interaction rules. If a new control needs a third behaviour, I'd
rather make it a button than teach the knob another trick.

Selects are 18 px tall wherever the row allows it, which is the spectrum card
header height. A select sharing a row with a switch keeps the switch on the same
line. The wave select and the envelope mode selects are 150 px wide.

Context sizes:

- default 52 cell, 42 dial
- operator envelope 37 cell, 34 dial
- operator oscillator and LFO 56 cell, 34 dial
- operator feedback envelope 37 cell, 34 dial
- part settings 62 cell, 38 dial
- pitch envelope 52 cell, 38 dial
- key follow and velocity 64 cell, 42 dial

Mute controls are tiles. Active is a solid pink tile with a black label such as
`op1` or `p1`; muted is a black tile with a pink outline and pink label. The 猫
squares in the toolbar legend are illustrative only. Part and operator mute
switches use the inline form `active [track] mute`, with the current state in
pink and the other word faint.

The level slider is a 14px track with a purple fill and a `level` caption.

A spectrum card draws 64 columns across its left side, writes the level under
the pointer and follows a horizontal drag. It writes a bar only when the bar is
inside the selection window and passes the live or dead mask, so the window
narrows both the freehand editor and the springs. The formant ignores the group
and the mask but stays inside the window. Bars outside the window are dimmed.
Bar labels show every eighth harmonic, and the members of the selected group are
green.

A spring control is a 10px track. The drag previews one curve from the 64 levels
captured at pointer down, written to the members the group and mask select, and
the release leaves the result in place, so repeated gestures never compound the
same curve. Tilt up is the reverse tilt, with highs louder and lows quieter;
tilt down is the normal tilt, with lows louder and highs quieter. The `load
spectrum template...` button opens the fourteen wave names and writes that
analysis into the row without changing the waveform.

The spectrum card is the most complicated control in the panel, and the
selection window is what keeps it usable. Without the window, a drag on a 64-bar
row is a recipe for a smeared spectrum, and the springs would fight the freehand
editor. The window is the shared boundary between the two, so I keep it visible
even when the mask hides most of the bars.

The envelope graph weights each stage by the square of its distance from rate
99. A rate of 99 has no horizontal run and reads as vertical whatever its target
    level, whilst the usual settings still fill the graph.

The wave select lists the fourteen names in `waveforms.md` in stored order.
`rect tri` is value 9, `pulse`, `half square`, `square` and `saw` are 10 to 13,
and `spectrum` is 14. The `wave` display reads the stored value.

List dialogs fill the dialog body with 24px slot rows, use a thin scrollbar and
keep names at the preset record limit of 32 characters. The multi-patch library
has one footer row of init, rename, load and save above the import/export and
cancel row. The single parts library has four columns for init, rename, load and
save, with a part button in each row and the same bottom row.

## Visualisers

- Scope: green trace on black, no frame.
- Spectro: pink bars with a purple band every fifth band.
- Amplitude and pitch envelopes: purple.
- Filter envelope and pitch LFO: green.
- Two-spectrum display: a purple filled outline for spectrum a, a pink outline for
  spectrum b, a green marker for the morph value and a faint green waveform trace.
  The marker and the trace follow the live morph of the newest rendering voice
  rather than the base parameter.
- Routing graph: white modulators, pink carriers, grey modulation lines, purple
  downward arrows under every carrier. When several arrows meet one carrier, the
  heads fan across its top edge instead of stacking on the centre, so algorithm 4
  reads as three separate routes.
- Phase map: green forward segments, purple flipped segments at full opacity,
  locked segments at 35%, a pink dashed vertical at an order jump, a faint `line`
  polyline for `F`, the pink breakpoint vertical and a white dot at the newest
  voice's phase. The caption is `bp 0.500 · π`, the active and requested segment
  counts, and the locked count. It is a read-only view fed by `PhaseMapSnapshot`.

Repaint with a `juce::Timer` at about 30 Hz, fed from a lock-free ring buffer
written by the audio thread. No allocation, locks or file access on the audio
thread. The visualisers are optional, so they must degrade to a flat line when
the host disables them.

The timer is change-gated. Each phase-map view hashes the snapshot it would
draw; the envelope views hash their rates, levels, mode and start values; the
scope and spectrogram setters compare the incoming buffer; the wave preview and
spectrum display hash their parameters. A static or silent widget skips the
repaint, and a changing phase map still repaints at most at the 30 Hz timer
rate, never at the 220 Hz stochastic event rate. `p1_ui_frame_bench` records the
frame cost: scope ~190-200 µs, spectrogram ~17 µs, full phase page ~11.5 ms and
spectra page ~4.1 ms. The full-page cost is knob and text rasterisation, not a
vector loop, and the modern AVX2 build isn't faster there. I don't cache a
whole-page image because every knob drag or live update would invalidate it.

## Parameters

`synth/patch.json` is the only reference. The plugin exposes the same parameter
set and ranges, grouped to match the pages rather than the JSON order.

- multi: parts, keyzones, levels, delays, voice mode.
- part mod: filter, filter envelope, pitch LFO, pitch envelope, pan envelope, key
  and velocity, in a four by two grid.
- op envs: four sets of oscillator, amplitude envelope, feedback envelope and the
  three LFO parameters.
- op phase: per operator, the phase map's nine knobs and `on`, the phase LFO's six
  values and the signed envelope's ten values. The page is page 5, after `op
  lfos`, and the map view reads the per-part snapshot rather than the parameters.
- op phase envs, op phase lfos and op sync: the phase envelope, phase LFO and sync
  controls, split out at pages 6, 7 and 8.
- op spectra a and op spectra b: per operator, the 64 a levels, the 64 b levels,
  the two ranges, the morph value, the morph envelope and the morph LFO. The
  waveform parameter grows to 0 to 14, with `spectrum` at 14.
- global: algorithm and patch name.

Use stable parameter IDs derived from the manifest, and make host automation,
state save and restore agree on them.

The parameter list is generated from the manifest, so the editor doesn't
maintain a second list. That is the only reason I can add a control on one page
and trust host automation to find it on the next build.

## Audio

The engine core runs at 96 kHz with a 64-sample control block, so the control
tick stays 32/48000 s. A 96 kHz host takes the core output untouched and the
processor bypasses the bridge. Every other rate goes through the 128-tap
polyphase bridge: 44.1, 48 and 192 kHz hosts are resampled at the output. The
bridge latency is 29 host samples at 44.1 kHz, 32 at 48, 0 at 96 and 127 at 192.
Leave the input and the core rate untouched.

## Licensing

- Plugin code: GPL-3.0-only, the same licence as my personal framework tooling.
- Fonts: DotGothic16 and Zen Dots under the SIL Open Font License. Include the
  licence text with the binaries.
- Brand font: not bundled. The wordmark uses Zen Dots with an Unbounded lowercase
  `a`, and Digital Desolation Plus stays out of the binary.
- JUCE: use the AGPLv3 path or a commercial JUCE licence, and record the JUCE
  version in the build manifest. JUCE 9 isn't GPLv3, and the source stays
  GPL-3.0-only, where GPLv3 section 13 permits the combined binary.

## Open items

- Brand font licence: no longer a blocker. The wordmark uses Zen Dots with an
  Unbounded `a`, and Digital Desolation Plus isn't used or bundled.
- macOS DAW matrix: needs a Mac with two hosts before it can run.
- In-plugin 64 multi and 128 part banks: in. SysEx import isn't part of this
  product.
