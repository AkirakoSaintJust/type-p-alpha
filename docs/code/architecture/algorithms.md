# The algorithms

An algorithm is a wiring diagram for the four operators. It decides two things:
who phase-modulates whom, and which operators reach the output. The operators
are numbered O1 to O4 in the panel, so an arrow from O1 to O2 means O1's output
is added to O2's phase. Operators with a path to the output are the carriers;
the rest are modulators. Feedback and the frequency envelope stay on the
operator itself and are not part of the diagram.

The picker shows the fifteen algorithms as three rows of five. Algorithms 0 to 6
are the original OPZ set. Algorithms 7 to 9 are the new ones. Algorithms 10 to
14 are the old 7 to 11, renumbered so the new ones can sit after 6.

## The three new ones

**Algorithm 7** — O1 and O3 both feed O2 and O4, and O2 and O4 are the carriers.
This is the "two sources, two destinations" layout: either source can brighten
either carrier, which makes the pair move together without a shared stack.

```text
  O1   O3        modulators
   │╲  │╲
   ▼ ▼ ▼ ▼
  O2   O4        carriers
```

**Algorithm 8** — O1 feeds O2, while O3 feeds both O2 and O4. O2 and O4 are the
carriers. The asymmetry is the point: O1 only colours O2, and O3 colours the
whole pair, so the two carriers can drift apart with one shared modulator.

```text
  O1   O3        modulators
   │   │╲
   ▼   ▼ ▼
  O2   O4        carriers
```

**Algorithm 9** — O1 feeds O3, O3 feeds O2, and O2 and O4 are the carriers. O4
is left alone. This is a short chain into one carrier with a free second voice,
useful when you want a moving timbre on one side and a clean tone on the other.

```text
  O1 ──► O3     modulators
          │
          ▼
  O2     O4     carriers
```

## The full set

The arrows are "modulates", and the bold names are the carriers.

| # | wiring | carriers |
| ---: | --- | --- |
| 0 | O1 → O2 → O3 → O4 | O4 |
| 1 | O1 + O2 → O3 → O4 | O4 |
| 2 | O1 + (O2 → O3) → O4 | O4 |
| 3 | O1 → O2, O1 → O3, O2 + O3 → O4 | O4 |
| 4 | O1 + O2 + O3 → O4 | O4 |
| 5 | O1 → O2, O3 → O4 | O2, O4 |
| 6 | O1 → O3, O3 → O2, O3 → O4 | O2, O4 |
| 7 | O1 → O2 and O4, O3 → O2 and O4 | O2, O4 |
| 8 | O1 → O2, O3 → O2 and O4 | O2, O4 |
| 9 | O1 → O3, O3 → O2 | O2, O4 |
| 10 | O1 and O3 → O2 | O2, O4 |
| 11 | O1 → O2, O3 and O4 | O2, O3, O4 |
| 12 | O1 → O2 and O3, O4 free | O2, O3, O4 |
| 13 | O1 → O2, O3 and O4 free | O2, O3, O4 |
| 14 | all four in parallel | O1, O2, O3, O4 |

The routing table in `engine/gen/tables.c` stores the same wires as four
modulation rows and one carrier row per algorithm. The audio router in
`engine/gen/type_p_alpha_dsp.c` is the specialised switch over that table, and
the macro role groups read the same carrier row, so a carrier-level macro reaches
the operators the diagram marks as carriers.

## Renumbering and old patches

Preset version 25 is the one that inserts 7, 8 and 9 and moves the old 7 to 11
to 10 to 14. The migration is a direct shift: a stored value from 7 to 11 gets
three added, and 0 to 6 stay put. The state version 19 does the same for DAW
projects. The all-carrier default is now 14; it sounds identical to the old 11,
so the init patch and the engine reference do not change.
