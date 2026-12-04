# SPDX-License-Identifier: GPL-3.0-only
# Copyright (C) 2026 P1Onken
"""Shared preset-order rules for the parameter generators.

The spec order is the part record order and the macro member id. A parameter
added in version 20, 22 or 23 is listed next to the control it belongs to in the
manifest, but it must sit at the end of its part group so every pre-existing
index keeps its position. Version 20 rows come first, then the version 22 LFO
on/off rows and the version 23 sync/frequency-envelope/random rows. Both
`gen_params.py` and `gen_macro_targets.py` apply these rules, in the same order,
so the spec array, the part record and the macro member ids agree.
"""

from __future__ import annotations

import re
from typing import TypeVar

T = TypeVar("T")

# The parameters introduced by preset version 20, by base name.
V20_PATTERNS = (
    re.compile(r"^op[1-4]_fixed(_hz)?$"),
    re.compile(r"^op[1-4]_(trem|fblfo|dlfo|spec_lfo|phase_lfo)_(sync|division)$"),
    re.compile(r"^pitch_(sync|division)$"),
    re.compile(r"^op[1-4]_phase_(flip|reorder|drift)_(sync|division)$"),
)

V20_APPEND_COUNT = 74

# The parameters introduced by preset version 22: one on/off per LFO.
V22_PATTERNS = (
    re.compile(
        r"^op[1-4]_(trem|fblfo|dlfo|spec_lfo|phase_lfo)_on$"
    ),
    re.compile(r"^pitch_on$"),
)

V22_APPEND_COUNT = 21

# The parameters introduced by preset version 23: per-operator CSM sync, the
# frequency envelope and the phase random switch.
V23_PATTERNS = (
    re.compile(r"^op[1-4]_sync_(on|ratio|width)$"),
    re.compile(
        r"^op[1-4]_freq_env_(on|r1|r2|r3|l1|l2|l3|relr|rell|mode)$"
    ),
    re.compile(r"^op[1-4]_phase_random_on$"),
)

V23_APPEND_COUNT = 56


def is_v20_append(name: str) -> bool:
    base = name.rsplit(".", 1)[0]
    return any(pattern.match(base) for pattern in V20_PATTERNS)


def is_v22_append(name: str) -> bool:
    base = name.rsplit(".", 1)[0]
    return any(pattern.match(base) for pattern in V22_PATTERNS)


def is_v23_append(name: str) -> bool:
    base = name.rsplit(".", 1)[0]
    return any(pattern.match(base) for pattern in V23_PATTERNS)


def _name(entry: object) -> str:
    if isinstance(entry, dict):
        return str(entry.get("name", ""))
    return str(entry)


def reorder_v20(params: list[T]) -> list[T]:
    """Move the version 20 parameters to the end of each part group.

    Existing rows keep their relative order, so a version 19 part record reads
    with the same indices; only the new rows are appended.
    """
    p1_start = next(
        (i for i, entry in enumerate(params) if _name(entry).endswith(".p1")),
        None,
    )
    if p1_start is None:
        return params
    p1_end = next(
        (
            i
            for i in range(p1_start + 1, len(params))
            if not _name(params[i]).endswith(".p1")
        ),
        len(params),
    )

    def move(group: list[T]) -> list[T]:
        appended20 = [entry for entry in group if is_v20_append(_name(entry))]
        appended22 = [entry for entry in group if is_v22_append(_name(entry))]
        appended23 = [entry for entry in group if is_v23_append(_name(entry))]
        kept = [
            entry
            for entry in group
            if not is_v20_append(_name(entry))
            and not is_v22_append(_name(entry))
            and not is_v23_append(_name(entry))
        ]
        return kept + appended20 + appended22 + appended23

    return (
        move(params[:p1_start])
        + move(params[p1_start:p1_end])
        + params[p1_end:]
    )
