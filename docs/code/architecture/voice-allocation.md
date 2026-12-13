# Voice allocation

The allocator is in the generated `type_p_alpha_dsp_note_on_ch_s`,
`type_p_alpha_dsp_note_off_ch_s`, `type_p_alpha_dsp_all_notes_off_ch_s` and
`type_p_alpha_dsp_set_bend_ch_q16_s` functions. The plugin feeds it through
`p1::MidiBridge`. What follows traces the actual branches.

## The pool

The pool has 24 voices. Each voice has a part, a note, a velocity, a gate, a
release counter, an age and a pitch increment. The per-voice arrays are:

```c
uint32_t voice_age[NVOICE];
int32_t voice_velocity[NVOICE];
uint32_t voice_delay[NVOICE];
uint32_t voice_inc[NVOICE];
uint32_t voice_target_inc[NVOICE];
int32_t voice_detune[NVOICE];
uint8_t voice_gate[NVOICE];
uint8_t voice_trig[NVOICE];
uint8_t voice_note[NVOICE];
uint8_t voice_part[NVOICE];
uint16_t voice_rel[NVOICE];
```

The mono tables are:

```c
uint8_t mono_held[N_PART][128];
uint32_t mono_order[N_PART][128];
uint8_t part_mono_voice[N_PART][8];
uint8_t part_mono_count[N_PART];
```

`voice_rel` is a `uint32_t` release counter. A released voice keeps rendering
until the counter reaches zero. The note-off path sets it to 90,000 control
blocks, about 60 s, and the voice block decrements it once per control block.
The counter is only a backstop: the voice block clears it as soon as the four
amp envelopes are silent (exactly the condition the audio loop uses to skip a
released voice), so an ordinary release is freed when it ends and is never cut
short. The backstop covers the through-release loop modes, whose level keeps
cycling; their scaled output is silent once the fade reaches zero, which the
slowest rate needs about 44 s for.

`voice_delay` is the part delay in samples. A part delay of one millisecond is
96 samples at 96 kHz, so the note-on path stores `part_delay * 96`. A delayed
voice is not gated yet. The pre-block counts the delay down and opens the gate
when it reaches zero. This is how the part delay avoids starting a note in the
middle of a block.

`voice_age` is a monotonically increasing serial. It is used for stealing and
for the "newest voice" phase-map display. A higher age is newer.

## Channel and key-zone routing

A note-on arrives with a MIDI channel, or with `0xFFFFFFFF` for omni. The
allocator visits both parts:

```c
if (part_channel[p] != -1 && channel != 0xFFFFFFFFu &&
    part_channel[p] != (int32_t)channel) continue;
if (note < part_low[p] || note > part_high[p]) continue;
if (part_level[p] == 0) continue;
```

A part channel of -1 is omni. A note below the low key or above the high key
does not reach that part. A part at level 0 is silent and skipped, so a silent
part on the same channel does not consume a voice from the audible part; turning
its level up applies to the next note. If the note reaches two audible parts,
each part gets its own voice. That is how a layered patch works.

The note-off path computes a `part_match` table first and then applies it to
both the mono and poly paths. A note-off on channel 3 therefore releases only
the parts that listen to channel 3. The omni panic `all_notes_off` ignores the
channel.

## Poly allocation

The poly path allocates one voice per matching part. The pick loop is:

```c
uint32_t best = 0xFFFFFFFFu, bp = 0;
for (uint32_t v = 0; v < NVOICE; v++) {
    if (chosen[v]) continue;
    uint32_t score = (voice_gate[v] || voice_delay[v] > 0u ||
                      voice_pending[v])
        ? 0x80000000u + voice_age[v]
        : voice_age[v] + 1u;
    if (score < best) { best = score; bp = v; }
}
chosen[bp] = 1;
```

The score has two ranges. A free voice has score `age + 1`, which is small. An
active, delayed or pending voice has score `0x80000000 + age`, which is always
larger. The allocator therefore prefers any free voice, and when none is free it
steals the oldest active voice. `chosen` is shared across the two parts in the
same note-on, so a layered note cannot pick the same voice twice.

The selected voice gets the part, the note, the velocity, the age and the
detune. In poly the detune is `p1_tune_q16(transpose, detune)` applied to a
unity 65,536 base, so every voice of the part shares it. A mono stack voice
multiplies that base by its own unison offset. The note increment is

```c
voice_target_inc = (note_to_inc(note) * voice_detune) >> 16;
```

A fully released voice starts the new note at once. When the picked voice is
still gated or inside its release tail, the allocator keeps the old note for 128
samples, stores the new note in the pending fields and ramps the voice gain to
zero. At the end of the fade the pending note takes the voice with
`voice_hard_trig`, so the new attack starts from zero. The old note fades out
instead of being cut, and the new slow attack is not skipped. The operator
phases keep running; only the envelope articulates the new note.

Mono retriggers are different: the same voice carries the phrase, so the
amplitude envelope keeps its current level and starts the attack from there.
That is the legato/no-thump path, not the steal path.

A delayed note stores the gate closed and lets the pre-block open it when the
delay expires. That path recomputes the note increment, sets `voice_trig` and
updates the operator increments.

## Mono allocation

Mono mode is selected by `part_mode == 1`. The part keeps a stack of held notes
in `mono_held` and a serial in `mono_order`. `voice_mono_active` chooses the
active note under the part's note priority:

| Priority | Choice |
| ---: | --- |
| 0 | the most recently held note |
| 1 | the highest note |
| 2 | the lowest note |

The mono path also supports unison. `part_mono_count` is the number of stacked
voices. The code grows or shrinks the stack when the unison count changes. The
unison detune is spread from `-span/2` to `+span/2` across the stack, where each
cent is `38` in the Q16 detune scale. The stack voices are chosen from the free
or oldest voices in the same way as poly.

`part_mono_voice[p][0]` is the lead voice for priority and legato. If the active
note changes, every stacked voice is retuned. The `legato` flag decides whether
the envelopes retrigger. `voice_trig` stays 0 when legato is on and a note was
already sounding. When the envelopes do retrigger, the amplitude envelope
attacks from its current level rather than from zero, so a repeated note does
not thump. The `portamento` flag decides whether the increment snaps or glides.
The pre-block glides toward `voice_target_inc` with

```c
step = (target * 21845 / portamento) >> 16;
```

and clamps at the target. The 21,845 is the scaling that makes the longest
portamento the expected musical time.

A delayed first note after silence is handled by `was`, which is the gate of the
lead voice before the new note. The part delay applies only when `was` is false,
so a legato note does not restart the delay.

## Note-off

The note-off path first removes the note from the mono held table:

```c
if (mono_held[p][note]) mono_held[p][note]--;
active = voice_mono_active(p, priority);
```

If no held note remains, every stacked voice gets `gate = 0` and `release =
90000`. If another note remains, the stack retunes to the new active note. Legato
decides whether the envelopes retrigger. Portamento decides whether the
increment snaps.

The poly path is:

```c
for (v = 0; v < NVOICE; v++)
    if (voice_note[v] == note && part_match[voice_part[v]]) {
        voice_gate[v] = 0;
        voice_rel[v] = 90000u;
        voice_delay[v] = 0;
    }
```

A voice can be released while it is still delayed, in which case the delay is
cleared and the voice never sounds. The release counter keeps the voice in the
render loop. `type_p_alpha_dsp_quiet_s` reports a voice as active while its gate
is open, so a release tail does not keep the host's "quiet" check busy.

## All notes off and panic

`all_notes_off_ch` releases the voices on the matching parts. It sets gate 0,
release 0 and delay 0, so the voices stop immediately rather than running the
release tail. It clears the mono held table for the matching parts.

`all_notes_off` is the omni wrapper. `releaseResources` calls it when the host
releases the processor.

The MIDI CC 123 path in `engine/runtime/synth_midi.c` calls `all_off_ch` for the
channel and clears the sustain state and the deferred note-offs for that
channel. CC 64 sustain defers note-offs per channel. A fresh note-on cancels a
deferred off for the same note.

## Bend

The bend path receives a 14-bit value with 8,192 as centre. It subtracts 8,192,
multiplies by the part bend range and scales to cents:

```c
b = bend - 8192;
cents = b * part_bend_range * 100 / 8192;
```

It converts the cents to octave, semitone and cent, then calls `p1_tune_q16` to
get the part ratio. The part ratio is stored in `part_bend_q16`. Every gated
voice recomputes its operator increments through `type_p_alpha_note_derived`.

## The plugin chunk note set

`p1::ChunkNoteSet` is a 16 by 128 bit array. It tracks the notes that started in
the current control chunk. At 96 kHz the processor resets it at the start of
each 64-sample block. A note-off for a note that started in the same chunk is
deferred to `deferredOffs_` and applied after the chunk renders. That gives the
note one control block of sound instead of cancelling it before the first
sample.

The set is keyed by MIDI channel and note, so two channels can hold the same
pitch without deferring each other's releases.

At a host rate other than 96 kHz the processor resets the set at the start of
the host block, feeds any scheduled events that are still pending, then maps the
new host events to core frames and stores them in `scheduled_`. The `coreChunk`
callback resets the chunk set, feeds the events whose core frame is inside the
next control block, and then publishes the tap and snapshot data.

## The tests

`plugin/tests/voice_alloc.cpp` covers the pool, the two parts, poly stealing,
mono priority and the release tail. `plugin/tests/plugin_smoke.cpp` covers the
host MIDI path, the chunk note set, the channel routing and the sustain
deferral. `plugin/tests/engine_parity.cpp` checks that the note-derived path
matches the reference render. The full test list is in
[`reference/tests.md`](../reference/tests.md).
