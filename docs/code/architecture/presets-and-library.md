# Presets and library

The preset layer has a byte-exact record format, a versioned migration chain and
a read-merge-write library. The format is shared with the device history, so the
record functions in `engine/runtime/presets.c` are the reference for the layout.
The plugin store is `plugin/preset/PresetStore.cpp`.

## The library file

A library is:

```text
7 bytes   magic "P1LIB3\n"
4 bytes   revision, little-endian
4 bytes   part-bank size
N bytes   part bank, 128 records
4 bytes   multi-bank size
M bytes   multi bank, 64 records
```

A version 2 file has no revision field, so it loads as revision 0. The reader
checks the magic, the sizes and the exact tail. A short file is rejected. A file
that exists but cannot be parsed is left untouched by a save and reported as
unreadable.

The part bank is 128 records of

```c
PP_RECORD(N) = 1 + 33 + N * 4 + 4
```

bytes. `N` is 1,145 for the current part block, so a record is 4,618 bytes. The
record is one version byte, a 33-byte name field, the parameters as
little-endian `int32_t`, and a CRC-32. `0xFF` in the version byte means an empty
slot.

The multi bank is 64 records of

```c
MP_RECORD(P) = 1 + 33 + P + P * 5 * 4 + PRESET_MACRO_BYTES + 4
```

bytes. `P` is 2, so a record is 494 bytes. The record is the version, the name,
the two part-slot bytes, five arrays of two `int32_t` values (level, delay,
channel, low, high), the 54-int macro block and six 33-byte macro names, then
the CRC. The old macro-less record is 80 bytes and still loads.

`preset_crc32` is the usual reflected CRC-32 with polynomial `0xEDB88320` over
the version byte and the body. A record is self-validating. The unpack functions
return 0 on an empty slot or a CRC mismatch and leave the outputs untouched.

## The part block

The part block holds 1,145 values: the four operators, the envelopes, the LFOs,
the filter, the spectral levels, the phase-map controls, the ringmod block, the
key-follow block, the version 20 fixed/LFO-sync/phase-clock block, the version
22 LFO on/off block and the version 23 sync/frequency-envelope/random block. The
block is mirrored for `.p0` and `.p1`. Five per-part routing parameters
(channel, low, high, level and delay) live outside the block and are stored in
the multi record. The manifest has 2,355 parameters: 1,150 `.p0` values, the
same 1,150 `.p1` values and 55 global values. The part block is 1,145 because
the five routing values are not part of it.

The block is stored in spec order, not manifest order. The parameter index is
the part-block index for a `.p0` value. The version 20 rows are listed next to
their controls in the manifest, but `gen_params.py` and `gen_macro_targets.py`
append them to the end of each part group, so every earlier index keeps its
position and an old record reads without a remap.

## The version chain

`PRESET_VERSION` is 27. The record version byte is the first byte of every part
record. The migration chain in `PresetStore::migratePartBank` reads the version
and the record size and applies the steps in order.

| Version | Change |
| ---: | --- |
| 6 | the earlier cutoff law and the pre-operator-block layout |
| 7 | the cutoff law conversion (historical; current loads keep the raw position) |
| 10 | the operator envelope grew from 7 to 8 values |
| 11 | the pan envelope reorder |
| 12 | the five offset envelope blocks |
| 13 | those five blocks gain their release slot |
| 14 | the filter and spectral envelopes become absolute |
| 15 | the 34 LFO fade slots |
| 16 | the 116 phase-map parameters |
| 17 | the 10 ringmod parameters |
| 18 | the three key-follow parameters |
| 19 | the half-square waveform and the two inserted algorithms |
| 20 | the fixed-operator, LFO-sync and phase-clock blocks |
| 21 | the two inserted algorithms |
| 22 | the LFO on/off block |
| 23 | the sync, frequency-envelope and phase-random block |
| 24 | the 96 kHz rate conversion; no record length change |
| 25 | the three new algorithms after 6; old 7 to 11 move to 10 to 14 |
| 26 | the pitch inputs become octaves; no record length change |
| 27 | the amplitude, spectral and phase LFO depths move to finer units |

The current part record is 1,145 values. The version 20 step appends 74
defaults: four fixed/Hz pairs, 21 LFO sync/division pairs (the amplitude,
feedback, freq, spectral, phase and pitch LFOs) and 12 phase-clock sync/division
pairs. The earlier counts are derived by subtracting the appended block sizes
from the 994-value version 19 layout (the current part block is 1,145 values;
the new version 23 block is 56 of them), so a record without the key-follow
block is 991, without ringmod 981, without phase 865, without fades 831, and so
on. The code pins the current count in `preset_smoke` so a future parameter
insertion cannot silently shift the chain.

The version 21 step does not change the record length. It inserts one algorithm
after 3 and one after 5, so the post-version-19 algorithms 4 to 9 move to 5, 6,
8, 10, 9 and 11. The version 19 insertion runs first for an older record.

The version 22 step appends one on/off default for each LFO: the amplitude,
feedback, frequency, spectral and phase LFO of each operator and the part pitch
LFO, 21 values per part. The version 23 step appends the 56 per-part values of
the new blocks: three CSM-sync values, ten frequency-envelope values and one
phase-random switch for each operator. Both blocks come after every earlier part
row and keep their defaults for old records, whose LFOs ran before the switches
existed. A new part starts with them off, together with the filter, pitch, pan,
feedback, spectral and phase envelopes; the operator amplitude envelope stays
active. Both parts start on MIDI channel 1, and every operator starts at level
85, with operators 2 to 4 muted and part 2's level at 0. No existing index
moves.

The version 24 step does not change the record length. It halves every Q32 LFO
and phase-clock rate that was present in the old record, because the core moved
from 48 kHz to 96 kHz. A rate parameter introduced after the record's version
(the phase-clock and phase-LFO rates arrived in version 16) was never in that
record: its slot came from the current defaults, so it is left alone. The state
loader halves its `_rate.p0`/`_rate.p1` children the same way, but it only sees
the parameters the old state actually contained.

The version 26 step also keeps the record length. It rewrites the pitch inputs
from the old linear frequency offset (`1 + raw/32768`) to the octave scale
(`2^(raw/32768)`): the part pitch LFO depth, the four pitch envelope levels and
the four per-operator frequency LFO depths. The frequency LFO was clamped at
±32768 before that conversion, so its stored value is clamped first to keep
what the old engine produced; the new raw is `32768 * log2(1 + raw/32768)` and
is bounded by the parameter's current range.

The version 27 step keeps the length too. It scales the per-operator amplitude
and spectral LFO depths by 100 (they are stored in hundredths of a level or a
morph step) and the phase LFO depth by 10 (tenths of a percent, the phase map's
0.1% breakpoint step). Zero stays zero and the result is bounded by the new
parameter ranges, so an older record keeps the depth it had at the old
resolution.

The version 25 step also keeps the record length. It inserts the three new
algorithms after 6, so a stored algorithm from 7 to 11 gets three added and 0 to
6 stay where they are. The default all-carrier algorithm moves from 11 to 14,
but the routing is the same, so the init patch and the engine reference do not
change. The state loader does the same shift for `algorithm.p0` and
`algorithm.p1`.

### The value remaps

The version 19 step does not change the record length. It changes the meaning of
two stored values:

- algorithm `5→6`, `6→7`, `7→9` because two algorithms were inserted,
- waveform `11→12`, `12→13`, `13→14` because `half square` was inserted at 11.

Version 21 remaps the algorithm again, after the version 19 step for an older
record: `4→5`, `5→6`, `6→8`, `7→10`, `8→9` and `9→11`. The waveform values do
not move again.

`PresetStore::setInsertionIndices` receives the part-block index of `algorithm`
and the four `opN_waveform` values from the plugin. The remap runs on the
same-size load path in `loadPartBank`, on the grow path in `migratePartBank`,
and in the staging store used by `loadLibrary`.

The earlier migrations are index remaps:

- version 10: each operator envelope grows from seven to eight values, so each
  later block shifts by one.
- version 11: the pan block changes from `on, r1..r4, l1..l4, depth` to `on,
  r1..r3, l1..l3, rel rate, rel level, mode`.
- version 12: the five offset envelope blocks arrive: the four feedback envelopes
  and the pitch envelope.
- version 13: those five blocks gain `rel rate`, `rel level` and `mode`, so the
  fourth level becomes the release level and the block grows by one.
- version 14: the filter and spectral envelopes become absolute. Each spectral
  block drops its separate depth and gains `on`, two rates and a mode, and the
  depth moves into the block, netting two values per operator. The filter block
  grows by two in the following step and keeps its version byte.
- version 15: 34 LFO fade values are inserted.
- version 16: 116 phase-map values are appended.
- version 17: 10 ringmod values are appended.
- version 18: 3 key-follow values are appended.

The append steps copy the prefix and fill the tail with defaults. The insert
steps use the indices supplied by the plugin. A missing index means the caller
has no layout, so the append-only path runs rather than corrupting the record.

## The store

`PresetStore` owns:

```cpp
std::vector<Part> parts_;   // 128
std::vector<Multi> multis_; // 64
std::vector<int32_t> defaults_;
```

A `Part` has `used`, `name` and `params`. A `Multi` has `used`, `name`, the two
part slots and the five per-part routing arrays, plus the macro block and names.

`savePart` truncates the name to 32 characters and stores the parameter vector.
`loadPart` returns the stored vector. `deletePart` marks the slot unused and
dirty, clears any part source that pointed at it, and deletes the multi-patches
that refer to it. `deleteMulti` does the same for a multi-patch and its
current-multi marker. `partRecordSize` and `multiRecordSize` return the byte
sizes for the current part count.

`packPartBank` writes all 128 records with `preset_part_pack` and leaves unused
slots at `0xFF`. `loadPartBank` accepts the current size or an older size. An
older size is migrated by `migratePartBank`. The current size is unpacked
directly, then the insertion remap and the cutoff conversion run.

`packMultiBank` and `loadMultiBank` do the same for the 64 multi records. The
multi loader accepts the old macro-less size and leaves `macro` empty, so the
editor applies the macro defaults.

## The change set and merge

The store keeps a change set:

```cpp
std::array<bool, 128> dirtyParts_;
std::array<bool, 64> dirtyMultis_;
std::array<Part, 128> baseParts_;
std::array<Multi, 64> baseMultis_;
```

`baseParts_` and `baseMultis_` hold the value each slot had when the store
loaded. A slot is dirty when the local value differs from the base. That is how
a merge can tell a local edit from a change that arrived on disk.

`mergeInto(disk)` walks the dirty slots. If the disk slot still equals the local
base, the local edit is copied to the disk store. If the disk slot changed, the
slot is a conflict and is left out. The local store keeps its value and clears
the dirty flag, so the player can save the edit to another slot. The result is a
list of conflicts with the bank, the slot and the local name. A delete is just a
dirty slot whose local value is unused, so the same rule removes the disk slot
when it still matches the base.

`adoptLibrary(other)` replaces the banks with the merged disk banks but keeps
the current multi-patch and the two part sources. That is the routing state the
player chose, not library content.

## Saving

`TypePAlphaAudioProcessor::saveLibrary` holds a process-wide
`juce::CriticalSection` and a named `juce::InterProcessLock`. The process lock
covers two plugin instances in the same host. The interprocess lock covers the
standalone and the DAW. The lock is held across the read, the merge and the
write.

The first save writes the local bank as revision 1. A later save loads the disk
library into a temporary store with the same migration indices, calls
`presets_.mergeInto(disk)`, sets the revision to `max(local, disk) + 1`, writes
the merged bytes and calls `markSaved`. A conflict leaves the disk version in
place and reports the first conflict to the editor.

The library path is

```text
<user application data>/P1Onken/Type P.alpha/library.p1lib
```

`setLibraryFileForTesting` overrides it for the tests.

## Project state

`getStateInformation` embeds the packed part and multi banks as base64 in the
project state. The banks are a portable snapshot, not the shared library. A
project load restores the APVTS, the names, the UI page, the part sources and the
program-change recall switch, but it does not write the embedded banks to disk.
That prevents an old project from replacing a newer shared library.

`setStateInformation` migrates the older state versions before restoring the
APVTS:

- cutoff positions are stored raw; version 5 is not converted,
- version 15 remaps the algorithm and waveform values,
- version 16 remaps the algorithm values to the 12-algorithm order used then,
- version 18 halves the stored Q32 LFO and clock rates for the 96 kHz core,
- version 19 remaps the inserted algorithms,
- version 20 converts the pitch values from the linear frequency offset to the
  octave scale,
- version 21 scales the amplitude, spectral and phase LFO depths to their finer
  units,
- the `uiPageLayout` property remaps the page index for layouts 2, 3, 4, 5 and 6.

The state version is 21. The `kStateVersion`, `kInsertionStateVersion`,
`kAlgorithmStateVersion`, `kPitchStateVersion` and `kDepthStateVersion`
constants are in `PluginProcessor.cpp`.

## The tests

`preset_smoke` covers:

- the current 1,145-value part record,
- the 32-character name,
- the `P1LIB3` library and the v2 file without a revision,
- the version 6, 10, 12, 13, 14, 16 and 17 records,
- the version 18 to 19 value remap,
- the version 19 to 20 default append,
- the version 23 sync, frequency-envelope and random-switch append,
- the version 24 96 kHz rate conversion, including the version 15 phase-rate
  default,
- the version 25 algorithm renumber,
- the version 19 to 21 algorithm remap,
- the pre-macro multi record,
- the merge conflicts and the revision,
- the truncated and unreadable files.

`plugin_smoke` covers the project state round trip, the embedded banks not
overwriting the shared library, the UI page migrations and the old cutoff
migration. The full list is in [`reference/tests.md`](../reference/tests.md).
