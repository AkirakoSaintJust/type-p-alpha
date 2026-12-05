# 01 · Make a sound

<p class="lede">Type P.α starts with one sine operator. Hold middle C and you'll
hear a single sine. I'll start with that one sound, add a second carrier, and shape
them with the controls you'll use in every patch.</p>

## The init patch

Load the init patch (the default patch) and hold middle C. You'll hear one sine at
the note. The algorithm is the all-carrier one, so every operator can reach the
output directly, but operators 2 to 4 are muted and part 2 is silent. That gives
you a clean starting point and leaves the four carriers ready when you want to add
a second pitch. No filter yet: the cutoff is open at 20 kHz and the resonance is 0.

Each operator card carries the same controls:

- **level** sets how much of the operator reaches the output.
- **ratio** multiplies the note frequency. 1.00 is the note, 2.00 is an octave,
  3.00 is an octave and a fifth.
- **waveform** chooses one of the fourteen single-cycle tables, plus the spectrum
  mode.
- **feedback** feeds the operator back into itself.
- **detune** moves the operator in cents.

<figure>
<img src="figures/editor-operator-envs.png" alt="The operator envs page, with four operator cards.">
<figcaption>The operator envs page. The four cards carry the oscillator, the level, the feedback and the amplitude envelope. The init patch starts with operator 1 as the only active carrier; the other three are muted.</figcaption>
</figure>

<div class="patch-card">
<h3>Init, one sine</h3>
<table>
<thead><tr><th>Operator</th><th>Ratio</th><th>Level</th><th>Waveform</th></tr></thead>
<tbody>
<tr><td>1</td><td>1.00</td><td>85</td><td>sine</td></tr>
</tbody>
</table>
<p>Operators 2 to 4 are muted at level 85, part 2 is silent, and the filter is off
at 20 kHz with 0 percent resonance.</p>
</div>

## One operator

The single sine at the note is the whole init patch. Raise operator 1's level to
99 and listen. The level is the operator's output level before the carrier sum, so
on a carrier it changes the mix, and on a modulator it changes the timbre.

## Add a fifth

Unmute operator 4 and set its ratio to 1.50. The sine at the fifth
joins the note. A ratio of 1.50 is the perfect fifth above the note, and the two
operators together sound like an interval rather than a chord. A fifth, then. I like this pair
because it's the smallest change that makes a two-operator patch sound
intentional.

Unmute operator 3, then set its ratio to 2.00 and its level to 60. The octave
thickens the top without adding a new pitch class. On a carrier algorithm the
ratio is a pitch
control. In the next chapter the same ratio becomes a timbre control when the
operator modulates another one.

<div class="patch-card">
<h3>A fifth</h3>
<table>
<thead><tr><th>Operator</th><th>Ratio</th><th>Level</th><th>Waveform</th></tr></thead>
<tbody>
<tr><td>1</td><td>1.00</td><td>85</td><td>sine</td></tr>
<tr><td>2</td><td>1.00</td><td>0</td><td>sine</td></tr>
<tr><td>3</td><td>2.00</td><td>60</td><td>sine</td></tr>
<tr><td>4</td><td>1.50</td><td>85</td><td>sine</td></tr>
</tbody>
</table>
<p>All four operators are carriers. The filter is off.</p>
</div>

## Change the waveform

Change operator 1's waveform to **triangle**. The sine's round top gains a few odd
harmonics and the tone softens. I'd try **rect sine** and **half sine** next. The
fourteen tables cover the OPL3 and OPZ families, plus `rect tri` and `half
square`, and the last entry is the additive spectrum mode, which the spectral
chapters cover.

The waveform control is a block-rate parameter, so it changes at the next control
block rather than the next sample. That's fast enough to feel immediate, and slow
enough that the engine never allocates in the audio callback.

## Shape the envelope

Open the **operator envs** page and find operator 1's amplitude envelope. The card
carries the graph, the warm-up and surge rates, decay 1 and decay 2, the release,
and the mode.

The init patch has the warm-up off, the surge at 80, decay 1 at 60 to a level of
93, decay 2 at 50 to a level of 87, and the mode at sustain. I'd set decay 1's level
to 50, decay 2's level to 50, and decay 1's rate to 80. The note falls to a lower
sustain and the sound becomes plucked rather than sustained. Set the mode to off and
the same envelope becomes a one-shot.

The eight modes are off, sustain, loop1, loop2, loop3 and the three loops
through the release. The loop modes repeat the decay stages; loop3 also visits
the full level, and the through-release versions keep looping after note-off
while a fade takes the loop to its final level. The graph shows the shape the engine is running, so
it's worth reading, and the warm-up and surge are drawn with the same bends the
engine uses whilst the decays and release stay straight in the display, which is
why the graph is a check on your ears rather than a decoration. The shape tells you which stage you're editing.

<figure>
<img src="figures/amp-envelope.svg" alt="A schematic amplitude envelope with the warm-up off, a surge, two decays, a sustain and a release.">
<figcaption>The amplitude envelope's stages. The warm-up is off in this patch, so the surge is the first rise. The double bars mark the start and end of the sustain.</figcaption>
</figure>

## Let the filter in

Open the **part fx/mod** page and switch the filter on. The cutoff sits at
20 kHz, the resonance at 0 percent, and the filter is after the four operators.
Lower the cutoff and the top of the sound closes. Raise the resonance and the
corner becomes a peak.

The resonance self-oscillates above about 79 percent. The output gate follows the
operators, so the loop only sounds while they do, and with the levels at zero the
filter is silent. That's the gate. I chose that behaviour because a filter
after an amplitude envelope should stop when the envelope stops, and it's why a
held note with a high resonance doesn't leave a tone behind.

## Sync and the frequency envelope

`op sync` adds two per-operator timbre tools. The sync timer follows the played
note and resets the operator phase every timer period; the ratio sets the timer
and the formant width sets how fast the loop decays. A width of 0 leaves the
formant off. The frequency envelope on the same page is an absolute pitch shape:
it starts at the operator's ratio (or fixed frequency), moves through three
levels and releases to its final level. In fixed mode the levels read as Hz, so
the same shape becomes a formant sweep; switching modes converts the levels to
keep the same absolute frequency at C4.

## The shape you made

You've made a sound from four carriers, changed its interval, changed a waveform,
shaped an amplitude envelope and moved a filter. That's one sound. In the next
chapter I'll use the same four operators as modulators and explain why the ratio
changes from a pitch to a timbre.
