# p1onken interface language

This is the shared visual language for the Type P.alpha editor. I sketch the
layout first in the clickable mockup at `design/mockup.html`, then put the
values that matter into `tokens.json`, which is the machine-readable source. The
CSS projection is `tokens.css`. The platform notes live in `juce.md`, the
spectral control map in `spectral.md`, the filter law in `filter.md`, and the
waveform list and analysis in `waveforms.md`. The shipped panel is the JUCE
editor, so when the mockup and the editor disagree, the editor and `spectral.md`
carry the current layout.

Status: v1.7 draft, 2026-11-19. v1.6 brought in the spectrum template menus, the
multi-patch header block, the named part buttons, the centred tilt and the
vertical fast envelope stages. v1.7 added the SH-101 filter law and the single
spectrum card with its header selectors.

Historical note: that status is where this page was written. The shipped editor
has since moved to layout 6, with twelve tabs and fifteen algorithms.

I keep this file because the panel is the part of the project I can actually
see. A visual language that only exists in my head is one I break the moment I
add a page. The rules below are the ones I keep forgetting, so I write them down
before they turn into a debate with myself at two in the morning. The mockup is
the sketch, `tokens.json` is what the code reads, and the shipped panel wins
when the three of them disagree.

## Principles

1. Start from black. A surface doesn't need an outline to separate itself.
2. Pink carries identity and the value I want read first. Green means live signal
   or an active state. Purple means selection or modulation. No other hues.
3. Outline the controls, not the content. If you can't click it or type into it, it
   probably shouldn't have a border.
4. Square corners, flat fills. No gradients, blur or glow, and the only shadow is
   the solid offset behind the wordmark.
5. Keep type lowercase and pixel-sharp: Zen Dots for headers, DotGothic16 for
   everything else. The wordmark is `TYPE P.` in Zen Dots with a pink dot, then a
   lowercase `a` in Unbounded Bold. User-entered names keep their case.
6. Every label earns its place. I don't want filler such as voice counts, operator
   counts, or a `what this is` section. The page shows the product; save the words
   for the next action, the controls, or a real limit.
7. One algorithm per node, one meaning per colour, one home for every token.
8. Vertical breathing is part of the layout, not leftover space. A row keeps at
   least 2 px between a value and the control below it, and a label never clips its
   cell. When a card grows taller, split the extra height above and below the knob
   row instead of dumping it at the bottom. If a card can't hold its controls, grow
   the card or shorten the label; don't shrink the type.

## References

The language draws on these. Some shaped a decision directly; others are
typefaces I admire for the spirit they carry:

- A Novarese's Eurostile and Stop for the squared, technical letterforms.
- Openmind's work for Amon Tobin's Foley Room for the cut-up, layered surfaces.
- R Mitchell's Corporate for the restrained grid.
- TDR's Wipeout and Autechre covers for the high-contrast, print-like marks.
- N2-Antireal's Terminal for the terminal density.
- Maniackers, Nakamura Y and Hashimoto K's Gona for the compact, coded labels.
- VDL's Line and Giga for the thin rules and modular blocks.
- R Larabie's Rexlia for the wide, industrial display type.

The panel carries the language today, with `tokens.json` and the snapshots
keeping it honest. The front door carries the short list; this page records what
each reference contributes.

The wordmark, the manual, the posters and the web graphics are the next material
to design. They draw on the same references, and each one appears on the panel
first.

## Colour

| Token | Hex | Role |
| --- | --- | --- |
| bg | `#000000` | window and page ground |
| panel | `#070707` | section and operator fill |
| popup | `#1b1b1b` | dialogs, popovers |
| line | `#1c1c1c` | hairlines inside dark surfaces |
| lineStrong | `#4a4a4a` | structural dividers, control borders |
| text | `#d2d2d2` | body text |
| dim | `#adadad` | labels, secondary text |
| faint | `#7d7d7d` | hints, captions, inactive edges |
| white | `#ffffff` | dialog text, modulator blocks, high-contrast marks |
| pink | `#ff2e7e` | brand dot, carriers, primary values, active tab, unmuted tile |
| pinkBright | `#ff4d94` | knob values, hover on pink |
| purple | `#c780ff` | selection, modulation, pitch envelope, level fill, active scope mode |
| green | `#3dff9e` | live signal, enabled state, active part, output label |
| brandInk | `#d6d6d6` | wordmark |
| brandShadow | `#c2ad00` | solid wordmark shadow |

The palette is small on purpose. Pink carries the identity and the value I want
you to read first. Green carries anything live or enabled. Purple carries the
selected or modulating thing. When a new state needs a colour, I reuse one of
those three before I add a fourth, because the moment a colour means two things
the panel starts to look like a dashboard.

Rules:

- Pink is identity and primary emphasis. It is not a success colour.
- Green means signal or an active path. It is never decoration.
- Purple marks the selected or modulating thing. Filter envelope and pitch LFO
  curves are green; amplitude and pitch envelope curves are purple.
- Retire `panel2`, `green2`, `select` and `yellow` from new code. They were
  exploratory values and are not part of v1.

## Type

Families:

| Family | Use | Licence |
| --- | --- | --- |
| Zen Dots | wordmark, section titles, tabs, operator and part names, dialog titles, toolbar labels, status | SIL Open Font License |
| DotGothic16 | all other interface text, values, labels, buttons, notes | SIL Open Font License |
| Digital Desolation Plus | reserved, unused | not bundled, not needed |

The mockup loads both OFL families from Google Fonts after first paint. The JUCE
build bundles the OFL files as binary resources instead. Digital Desolation Plus
isn't used in the interface, so it stays out of the binary.

Type is the other half of the identity, and I've kept it cheap to render on
purpose. Zen Dots does the shouting, DotGothic16 does the reading, and Unbounded
appears only in the wordmark. A third family would give me one more thing to
license and one more way to make a label look important when it isn't.

### Wordmark

The shipped wordmark is `TYPE P.` in Zen Dots with a pink dot and an Unbounded
lowercase `a`. Both families are OFL, so they can travel in the binary and in
the mockup, and they fit the spirit. The compromise is visible: the `a` isn't a
Greek alpha and doesn't read as one, because I couldn't find an OFL family with
the Greek alphabet in the shape I wanted. Zen Dots also has caps that read odd
to me rather than futuristic or techno.

The panel token is 30px for the mark, with the solid 4px shadow and the 12px
brand line below it. The shadow and the caps make the mark read larger than its
nominal size, which is the optical weight I want in the header.

The next wordmark is still an experiment, not a decided design. The spirit is
the Foley Room-era Amon Tobin mark, and a cut-up, layered Rexlia is one
candidate. Rexlia is the contemporary industrial display in the list, and that's
the quality I want the custom mark to keep. The alpha can be built from existing
font components, since most free families have no Greek glyphs. It will probably
work better as vector art than as an embedded font: the alpha is easier to draw
and the licensing is simpler. Eurostile, Stop, Corporate and VDL's Line and Giga
stay references for the character, not models to trace. The wordmark is the
first material to design; the manual, the posters and the web graphics follow
it.

Scale:

| Role | Family | Size | Case |
| --- | --- | --- | --- |
| base | DotGothic16 | 16 | lower |
| knob name | DotGothic16 | 13 | lower |
| knob value | DotGothic16 | 16 | lower |
| inline label | DotGothic16 | 13 | lower |
| button | DotGothic16 | 12 | lower |
| button key hint | DotGothic16 | 11 | lower |
| mini button | DotGothic16 | 12 | lower |
| legend word | DotGothic16 | 11 | lower |
| switch state | DotGothic16 | 11 | lower |
| legend glyph | DotGothic16 | 12 | lower |
| mute tile label | DotGothic16 | 13 | lower |
| note | DotGothic16 | 13 | lower |
| dialog body | DotGothic16 | 14 | lower |
| slot row | DotGothic16 | 15 | lower |
| select text | DotGothic16 | 12 | lower |
| brand line | DotGothic16 | 12 | lower |
| section title | Zen Dots | 11 | lower |
| tab | Zen Dots | 12 | lower |
| operator name | Zen Dots | 14 | lower |
| part name | Zen Dots | 12 | lower |
| dialog title | Zen Dots | 11 | lower |
| toolbar label | DotGothic16 | 9 | lower |
| status | Zen Dots | 11 | lower |
| algorithm label | Zen Dots | 10 | lower |
| algorithm number | Zen Dots | 30 | lower |
| wordmark | Zen Dots + Unbounded | 30 | `TYPE P.` + `a` |

Tracking stays tight, between 0.01em and 0.06em, and section titles carry a `//`
prefix in `faint`. The wordmark is `TYPE P.` in Zen Dots at 30px, with a pink
dot after the `P` and a lowercase `a` in Unbounded Bold at the same height. It
keeps the solid shadow. Zen Dots uses its single weight; Unbounded uses Bold.
The select text at 9px is the one survivor from the old scale; review it when
the real control is rebuilt.

The JUCE projection adds 4px to every size in the table because DotGothic16 and
Zen Dots render smaller there than in the browser at the same nominal height.
The token scale stays the design value, and `plugin/ui/Theme.cpp` applies the
optical correction in the mapping. Don't edit the token sizes to compensate;
that would pull the token scale away from the mockup.

## Metrics

| Item | Value |
| --- | --- |
| window width | 1240 |
| window height | 985 |
| window height note | fixed across pages, set by the operator page |
| page padding | 14 top, 16 sides, 16 bottom |
| grid gap | 10 |
| card padding | 9 |
| operator column padding | 8 |
| operator card padding | 8 |
| header padding | 14 by 16 |
| toolbar padding | 7 by 16 |
| tab padding | 11 by 16 |
| status padding | 7 by 16 |

Knob cells and dials:

| Context | Cell | Dial |
| --- | --- | --- |
| default | 52 | 42 |
| operator envelope | 37 | 34 |
| operator oscillator and LFO | 56 | 34 |
| operator LFO fade pair | 140 | 28 |
| spectral LFO fade pair | 140 | 22 |
| part settings | 62 | 38 |
| pitch envelope | 52 | 38 |
| key follow and velocity | 64 | 42 |

Selects are 18px tall wherever the row allows it, which is the height the
spectrum card header uses. A select sharing a row with a switch keeps the switch
on that same 18px line. The wave select is 150 wide, and the envelope mode
selects match it.

The window is fixed because the pages are a grid, and a grid that reflows is a
grid I have to test twice. The operator page sets the height and every other
page fits inside it. At startup the editor sizes itself to the display's user
area less the window chrome it actually measured. If a page needs more room, I
tighten the card rather than making the window taller.

Borders:

| Item | Rule |
| --- | --- |
| plugin frame | 1px `lineStrong` |
| structural dividers | 1px `lineStrong` |
| surfaces and cards | none |
| buttons, toggles, selects, inputs, sliders | 1px `lineStrong` |
| active part | 1px `green` |
| selected slot or row | 1px `purple` |
| focus | 1px `green` for text inputs, 1px `pink` for selects |
| accent corners | 11 by 11, 2px `pink`, top left and bottom right of the window |

Shape:

- Radius is always 0.
- The active tab is a cut polygon: `polygon(5px 0, calc(100% - 12px) 0, 100% 50%,
  calc(100% - 7px) 100%, 0 100%, 5px 50%)`. The first tab keeps this shape. Every
  later tab runs its left edge 10px further left, so the active strip reaches into
  the tab before it. Paint the tab unclipped, or the tail is cut at the component
  edge.
- No gradients and no blurred shadows. The wordmark shadow is a solid 4 by 4
  offset in `brandShadow`.

## Components

### Header

The header runs brand on the left, algorithm centre-left, output scope on the
right and patch controls far right. The wordmark is `TYPE P.` in Zen Dots with a
pink dot and a lowercase `a` in Unbounded at a slightly heavier weight than the
regular face. Below it sits the brand line `p1onken // パンク派第１音響合成研究班` in 12px
DotGothic `dim`.

The algorithm block is a button. It shows a 30px Zen Dots number, a caret and
the routing graph. The graph is 240 by 128 in the viewBox, scaled to about 244
by 130, and its content is centred so the header and the picker tiles share one
optical centre. White operators are modulators; pink operators are carriers;
grey lines are modulation; purple downward arrows mark carrier output. Clicking
the block opens the picker. Turning the mouse wheel over the block cycles the
fifteen algorithms without opening the picker.

The output section is a label plus a `scope` and `spectro` segmented control,
with the active segment in purple. The plot is 50px high, borderless and black.
A `volume` slider fills the same column below it: caption on the left, value on
the right, purple track with a `dim` unity mark at 75 percent. The value reads
in dB, and the far left reads `silent`.

The multi-patch block sits above its buttons. `loaded multi-patch:` is Zen Dots,
the current multi-patch name sits below it in DotGothic16, then the `multi-patch
library...` control and the separate `rename` button. Clicking the control opens
the multi-patch library.

### Toolbar

The mute legend sits on the left. A small dark square with a pink outline and a
pink 猫 means muted; a solid pink square with a black 猫 means active. Next come
the real mute tiles for `op1` to `op4`, `p1` and `p2` at 36 by 22. An active
tile is solid pink with a black label; a muted tile is black with a pink outline
and a pink label. The 猫 is a legend glyph only, never a button label.

On the right, `now editing part:` is followed by `part 1: name`, `part 2: name`
and `single part library...`. The selected part button gets a green border and
green text, and a long part name truncates with an ellipsis.

### Tabs

The strip carries twelve labels: `multi`, `macros`, `part mod`, `op envs`, `op
lfos`, `op phase`, `op phase envs`, `op phase lfos`, `op sync`, `op spectra a`,
`op spectra b` and `op spectra mod`. There are no vertical dividers. The active
tab is a pink cut polygon rather than a rectangle, and inactive tabs are dim
text on black.

Historical note: the sections below still use the page names from the v1.7 draft
(`patch settings`, `part params`, `op phasemap`). The shipped labels are the
twelve above; layout 6 split the old phasemap page into `op phase`, `op phase
envs`, `op phase lfos` and `op sync`.

### Patch settings

Two part cards, each titled `part n: name` in Zen Dots. The active part gets a
green border; the inactive part has no visible border. At the left of each
header sit rename, copy and paste, with a mute switch at the right after a 16px
gap. The card then holds seven knobs, a wide `level` slider, a bipolar `pan`
slider beneath it, and two borderless visualisers — one scope, one spectro —
with no captions. The seven knobs are `midi channel`, `keyzone start`, `keyzone
end`, `tune`, `transpose`, `delay` and `bend`, where `tune` is part detune in
cents and `bend` is the pitch-bend range in semitones.

Below that comes the voice mode block: `poly`, `mono`, `legato`, `unison`, plus
the unison, detune and porta knobs. Those three knobs sit 32px from the mode
buttons rather than at the card edge. A retrigger, a mono note or a stolen poly
voice attacks from wherever the amplitude envelope already sits, so repeated
notes keep their articulation without a thump. A stolen poly voice is the
exception: it fades the old note for 64 samples and starts the new attack from
zero.

The seven knobs sit 6px below the card header, which clears the part name and
the rename, copy and paste row.

The factory init patch puts both parts on MIDI channel 1 and every operator at
level 85. Operators 2 to 4 are muted and part 2's level is 0, so the init sound
is still operator 1's sine on part 1. Unmuting an operator or raising part 2's
level brings that prepared level into the mix. A silent part doesn't allocate a
voice, so part 2's channel doesn't halve part 1's polyphony until it is turned
up.

### Part params

One page, a four by two grid that fills the window. The first row holds
`filter`, the filter envelope, the pitch LFO and the pitch envelope. Pan
envelope, key follow and velocity fill the second row, and the last cell stays
empty. The filter card carries cutoff and resonance; the filter envelope gets
its own card; key and velocity tracking live in the two follow cards rather than
on the filter card. The filter, its envelope and its two follow targets all
address the active part, because each part has its own filter and its own
envelope.

The pitch LFO card carries rate, depth, the wave select, the `bipolar` switch
and the `rate fade` and `depth fade` pair. Its `sync` switch sits under
`bipolar`, and its `to 2` action sits in the header to the left of the on/off
switch.

The pan envelope card has an on switch, three rates, three levels, a release
rate and level, a mode dropdown and the envelope graph. Its levels are absolute
percentage points across the field, and the envelope starts at the part's pan.
It retriggers when a note starts on the part and releases when the part's last
voice releases.

Every card in the grid carries a `to 1` or `to 2` action in its header that
copies the card to the other part. The label names the destination, so it flips
with the active part. The filter, its envelope, the pitch LFO and the pitch
envelope carry only the copy action and their on state. The follow cards put
copy immediately before `wipe all`.

Key follow and velocity are separate cards, each with an on switch, a `wipe all`
button and its own target selector. Key follow has a breakpoint plus below and
above amounts; velocity has one amount. `wipe all` sets every target amount to
0%, so you can clear the card without visiting each target. Both cards use the
same target set: operator level, feedback and amp envelope, pitch envelope,
filter cutoff, and filter envelope.

### Operators

Four borderless columns. Each starts with the operator name, copy and paste,
then a mute switch after a 16px gap, a scope and spectro pair, and three cards:
`oscillator`, `amp env`, `fb env`. The oscillator card holds ratio, detune,
level, feedback and the wave select. The wave select lists sine, triangle, half
sine, half tri, 2x sine, 2x tri, 2x half sine, 2x half tri, rect sine, rect tri,
pulse, square, saw and spectrum.

The `amp env` card puts the `atk warmup`, `atk surge`, decay1 and decay2 rates
on the first row, the two decay levels and the release rate on the second, and
the mode dropdown below. The `fb env` card puts R1 to R3 and the release rate on
the first row, then L1 to L3 and the release level on the second. Its levels are
signed and counted in feedback units, with a mode dropdown in the card and an
`on` switch in the header. Every envelope mode is a dropdown listing `sustain
off`, `sustain on`, `loop 1` and `loop 2`. Every envelope graph marks its
sustain and loop boundaries with a dotted pink vertical line — a 2 px dash and a
2 px gap — the same line the phase map uses at an order jump.

The signed sum of the feedback knob, the envelope and the LFO chooses the
feedback family, so a negative level can cross zero into the negative family.
Every envelope and LFO card carries `copy` and `paste` in its header, so a shape
or an LFO moves between operators without disturbing anything else. The four
oscillator knobs spread across the card, and the envelope rates and levels each
get their own row.

### Operator LFOs

Four borderless columns. Each carries the operator name, copy and paste, the
mute switch, an 84 px oscillator card, then three 165 px LFO cards with 16 px
gaps: `amp lfo`, `fb lfo` and `freq lfo`. The scope and spectro pair is gone, so
the cards take the height and their knobs grow to 44 px dials. The oscillator
card repeats ratio, detune, level, feedback, the fixed toggle and the wave
select, with the fixed toggle at the bottom left and the wave select beside it.
The compact card puts the fixed toggle under the wave select instead.

Each LFO card holds rate, depth, `rate fade` and `depth fade` in one row, with
the wave select and `bipolar` switch below, its sync switch in the bottom row,
and `copy`, `paste` and the on/off toggle in the header. Amplitude LFO depth is
in level steps; feedback LFO depth is a percentage of the feedback range;
frequency LFO depth is ±48 st. The frequency LFO card reserves 12 px under the
depth knob for a green readout of the absolute ratio at the depth extreme,
including the operator detune, or the fixed Hz in fixed mode. A negative depth
in bipolar mode inverts the LFO phase.

### Operator spectra a and b

One page per spectrum, `op spectra a` and `op spectra b`. Four borderless
operator strips run across the top. Each has the operator name on the left, copy
and paste after it, the mute switch on the right, then a scope and spectro pair
and an `oscillator` card. The card repeats the operator oscillator controls and
adds the `morph` knob. The fixed toggle sits at the bottom left, the wave select
to its right, and the wave select carries the mode: `spectrum` is the last
entry, and selecting it plays the stored spectra.

Under the strip, after a 6 px empty band, sits one 124 px card per operator. The
header carries `range`, `mask`, `selection`, `group`, the `load spectrum
template...` button, `norm`, `to b` or `to a`, copy and paste. The body holds
the 64-bar editor and the group legend on the left, and the `tilt`, `level` and
`formant` springs on the right, with the formant picker h1 to h64 beside the
formant lever. The selection offers seven windows that follow the card's range,
from the whole spectrum down to 16-harmonic blocks, and it gates both the
springs and the freehand editor. The group and the live/dead mask compose with
that window. `tilt` ramps gain from the first selected harmonic to the last, so
a window in one half still tilts across its own range. All four bands fit under
the strip without a scroll. The bars preview a spring curve from the levels at
the start of the drag, and release leaves the result in place.

The template button opens the fourteen wave names and writes that wave's
analysis into the row. It doesn't touch the waveform, so the stored levels wait
for `spectrum` in the wave select, a spectrum paste, the morph envelope switch,
or a morph LFO depth moved away from zero. Each spectrum has its own button, so
either one can start from a wave. The row header carries copy and paste for the
whole spectrum, so it can move between operators; `to b` or `to a` copies it to
the other spectrum of the same operator.

### Op spectra mod

Four columns. Each has the operator name, copy and paste, the mute switch, then
the 10 px gaps around the `oscillator` card, a 130 px `spectra` display, the
`morph env` card and a 106 px `morph lfo` card. The display draws the stored
spectra: spectrum a as a filled purple outline, spectrum b as a pink outline,
and a marker below them that runs from `a` to `b` at the current morph value.
The marker and the faint waveform follow the live morph of the newest rendering
voice. The display takes no drag.

The `morph env` card holds the graph, the on switch, R1 to R3, L1 to L3, the
release rate and level, and the mode dropdown. The `morph lfo` card holds rate,
depth, `rate fade` and `depth fade` in one row, with the wave select and
`bipolar` switch below.

### Op phasemap

Four borderless columns. Each has the operator name, copy and paste, the mute
switch, then a 60 px oscillator strip, an 80 px composed map preview, a 172 px
`shape` card, a 112 px `bp x lfo` card and a 205 px `bp x env` card. The cards
use 3 px above the map and 5 px between the rest. The oscillator strip carries
`ratio`, `detune`, `level` and `feedback` as 22 px dials with the wave select
beside them, and uses the operator copy and paste. The map draws the composed
transfer curve: green forward segments, purple flipped ones, locked segments at
35% opacity, a pink dashed vertical at each order jump, a faint `F` polyline,
the pink breakpoint vertical and a white dot at the newest voice's phase. It has
no caption row and takes no drag.

The `shape` card holds `on` in its header. Its 22 px dials and 10 px labels are
sized so the card reads at a glance. The first row puts `breakpoint x`,
`segments`, `drift` and `drift rate` across four cells. The second row puts
`flip`, `flip rate`, `reorder`, `reord rate` and `reord jump` across five, so
the reorder group stays together. A row of three clock switches closes the card:
`d sync`, `f sync` and `r sync`, and each rate knob swaps for its `d division`,
`f division` or `r division` counterpart. The header also carries a `wipe`
button before `copy` and `paste`, which are 44 px so the title keeps its air.
`wipe` returns the transfer to its clean base: breakpoint 0.500, one segment,
jump 1, and the drift and event values at 0.

The `bp x lfo` card puts rate, depth, `rate fade` and `depth fade` in one
compact row of 22 px dials, with the wave select and `bipolar` below. The `bp x
env` card is the signed envelope: a 46 px purple graph, `r1..r3`, `l1..l3`, `rel
rate`, `rl`, the mode dropdown and `on`, with 2 px between the rows. All three
cards carry `copy` and `paste` in their headers, and the operator header copies
and pastes the whole operator.

When `on` is off, the plot shows the neutral parameter geometry rather than the
last live map, so the switch and a patch load both reset the display. The map is
per part and shared by the voices, so a new note can reshape a held one. The
read is 1×, with the exact 1024-entry post-F table. The joins' aliasing stays a
recorded limit rather than a drawn quality.

Historical note: layout 6 split this work across `op phase`, `op phase envs`,
`op phase lfos` and `op sync`. The description above records the single-page `op
phasemap` design; the composed map and cards themselves did not change.

### Dialogs

Patch browser and part slot lists are vertical scrollers with a thin scrollbar.
Rows show the slot number, name and state; selected rows get a purple border and
purple text. Confirmations reuse the same dialog frame. The algorithm picker is
a wide dialog with fifteen routing tiles in a 3 by 5 grid. Each tile centres its
graph in the figure area and keeps `alg n` on its own line below, with enough
tile height that the graph can't clip or touch the caption.

The multi-patch library lists the 64 multi patches. One footer row holds `init
multi`, `rename multi`, `load multi` and `save multi`; the bottom row puts
`import library` and `export library` on the left and `cancel` on the right.
Export and import use the operating system file dialogs. Init multi asks `init
multi-patch? this wipes the current patch.` and offers `init` and `cancel`. The
save chooser is titled `save multi-patch` and carries `discard edits to parts`,
`save as new parts` and `mutate parts in place`.

The single parts library is titled `single parts`. It opens on the 128-slot
scroller with the active part's source slot selected. Four footer columns hold
`init part 1`/`init part 2`, `rename part 1`/`rename part 2`, `load part
1`/`load part 2` and `save part 1`/`save part 2`. The bottom row puts `import
library` and `export library` on the left and `cancel` on the right. A save
writes the chosen part into the selected slot; a load applies the selected slot
to the chosen part.

### Status

`midi` and `sync`, each with a green LED, and no editing text on the right.

## State language

| State | Visual |
| --- | --- |
| unmuted | solid pink tile, black label |
| muted | black tile, pink outline, pink label |
| switch active side | word `active` in pink, thumb left and pink |
| switch muted side | word `mute` in pink, thumb right and dark |
| state switch | word `on` or `off` beside the track, green when on and dim when off |
| active part | 1px green border, green part name |
| selected tab | pink cut polygon, black text |
| selected list row | purple border and text, faint purple fill |
| focus | green text input, pink select |
| hover | pink border on buttons, lighter knob name, underlined value, purple row |
| disabled | 30 to 35 percent opacity |

## Signal language

- Scope trace: green.
- Spectro bars: pink, with a purple band every fifth band.
- Amplitude and pitch envelopes: purple.
- Filter envelope and pitch LFO: green.
- Level slider fill: purple.
- Enabled switches: green.
- Active voice mode button: green.
- Routing: white modulator, pink carrier, purple carrier output arrow.

## Copy

- Lowercase everything except the wordmark and user-entered names.
- Labels are nouns: `oscillator`, not `pitch`.
- Note readouts show both forms, for example `60/c4` and `127/g9`.
- The mute words are `active` and `mute`.
- The patch control and its library call the item `multi` and `multi-patch`.
- A state switch reads `on` or `off`, and takes the control name when it needs
  one. The toggle reads `bipolar on`, not a bare `on`.
- Part titles are `part n: name`.
- Names use the preset record limit of 32 characters.
- No `what this is` section. The page shows the product; use the space for the
  next action, the controls, or a real limit.
- No `The... The...` lists. Drop the article, lead with the noun or verb, or write
  the list as prose.
- No wh-word headings or table labels. Use a noun phrase or an imperative: `Get
  started!`, `Navigation`, `Functionality`.
- No counted-couplet headings, captions or table descriptions. `One page, one
  job`, `Two sources, one filter` and `One phase, many amplitudes` sell a shape
  instead of naming the section. Use a noun phrase and put the count in the body.
- Use the panel value rather than the storage value. `ratio (0.50..16.00)`
  replaces `65536`, and `feedback (0..100%)` replaces `0..32767`.
- Don't describe the obvious.

## Platform mapping

- JUCE: see `juce.md`. Generate `UiTokens` from `tokens.json` instead of retyping
  the values, bundle the OFL fonts, and keep GPL-3.0-only.
- HiDPI: draw in logical units and scale the whole editor uniformly. Never scale
  an individual stroke or font size.

## Working method

I design the interface before I write it. Read the visual language and the panel
before changing the editor.

I map the controls and draw the mockup before touching the editor, because JUCE
is expensive to rearrange and HTML is cheap. The mockup is allowed to be wrong,
but it has to be wrong in a way I can see. Once the tokens and the layout agree,
the editor build is mostly transcription, and the snapshots catch the places
where the transcription drifted.

## Open items

- Digital Desolation Plus isn't used. The wordmark is Zen Dots with an Unbounded
  lowercase `a`, so the brand font licence doesn't block packaging.
- The `part settings` page is intentionally sparse at the top and fills with the
  two part visualisers. Don't add filler widgets just to fill space.
- The wordmark, the manual, the posters and the web graphics are still to be
  designed. The interface language is ahead of the surrounding material.
- A vector wordmark would remove Unbounded from the bundle, since it appears only
  in the wordmark. The licence list follows the binary, so update it when the mark
  lands.
