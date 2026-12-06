#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0-only
"""Build a rate-aware engine variant from the checked-in 48 kHz engine.

The public engine is generated for a 48 kHz core with a 32-sample control
block. This script retargets a copy of `engine/gen` to 96 or 192 kHz while
keeping the control-block *duration* at 32/48000 s (64 or 128 samples). The
envelope-rate table therefore stays valid, and only the sample-rate-dependent
pieces change:

- `p1_hz_to_inc` divides by the new rate and the note increment divides by
  rate/48000 (a phase increment is `f / rate * 2^32`),
- the VCF one-pole table is regenerated for the new rate,
- the tempo-sync divisor becomes 60 * rate,
- the render loop, control block and per-block accumulator clear use the
  larger block.

The variant writes to `experiment/gen<rate>` and is intended for the offline
anti-aliasing benchmark, not for the shipping plugin. Free-running LFO and
phase-map clock *rate parameters* are still in 48 kHz units; the benchmark
patch keeps those LFOs off. Scaling them is the next step for a full-rate
engine.
"""

from __future__ import annotations

import argparse
import math
import re
import shutil
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / "engine" / "gen"

FILTER_POS_MAX = 55296
FILTER_HZ_MIN = 3.5
FILTER_HZ_MAX = 20000.0
FILTER_OCTAVES = math.log2(FILTER_HZ_MAX / FILTER_HZ_MIN)
FILTER_STEPS = 256
FILTER_COEFF_MAX = 60756


def filter_table(rate: float) -> list[int]:
    values: list[int] = []
    for i in range(FILTER_STEPS + 1):
        position = i * FILTER_POS_MAX / FILTER_STEPS
        hz = FILTER_HZ_MIN * 2.0 ** (
            position / FILTER_POS_MAX * FILTER_OCTAVES
        )
        coefficient = 1.0 - math.exp(-2.0 * math.pi * hz / rate)
        values.append(
            min(FILTER_COEFF_MAX, max(0, int(round(coefficient * 65536.0))))
        )
    return values


def c_array(name: str, values: list[int], width: int = 8) -> str:
    lines = [f"static const int32_t {name}[{len(values)}] = {{"]
    row: list[str] = []
    for value in values:
        row.append(f"{value:>6d}")
        if len(row) == width:
            lines.append("    " + ", ".join(row) + ",")
            row = []
    if row:
        lines.append("    " + ", ".join(row) + ",")
    lines.append("};")
    return "\n".join(lines)


def replace_filter_table(header: str, rate: float) -> str:
    pattern = re.compile(
        r"static const int32_t p1_filter_g_q16\[257\] = \{.*?\n\};",
        re.DOTALL,
    )
    replacement = c_array("p1_filter_g_q16", filter_table(rate))
    if not pattern.search(header):
        raise SystemExit("p1_filter_g_q16 table not found in math_tables.h")
    return pattern.sub(replacement, header, count=1)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--rate", type=int, required=True, choices=(96000, 192000))
    parser.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()

    rate = args.rate
    mult = rate // 48000
    control_block = 32 * mult
    if control_block not in (64, 128):
        raise SystemExit("control block must be 64 or 128")
    source_cpp = (SRC / "type_p_alpha_dsp.c").read_text(encoding="utf-8")
    if "#define CONTROL_BLOCK 32" not in source_cpp:
        raise SystemExit(
            "this historical tool expects the pre-96k 48 kHz/32-sample engine; "
            "engine/gen is already a higher-rate core"
        )
    out = args.out
    if out.exists():
        shutil.rmtree(out)
    shutil.copytree(SRC, out)

    defines = (
        f"#define P1_SAMPLE_RATE {rate}u\n"
        f"#define P1_RATE_MULT {mult}u\n"
    )

    # The generated C defines its own CONTROL_BLOCK and includes p1_math.h
    # before it. Put the rate macros before the first include.
    cpp = out / "type_p_alpha_dsp.c"
    text = cpp.read_text(encoding="utf-8")
    text = text.replace(
        '#include "p1_math.h"',
        defines + '#include "p1_math.h"',
        1,
    )
    text = text.replace("#define CONTROL_BLOCK 32", f"#define CONTROL_BLOCK {control_block}", 1)
    text = text.replace(
        "return note_inc_c9[note % 12u] >> (10u - note / 12u);",
        "return (uint32_t)(((uint64_t)(note_inc_c9[note % 12u] >> "
        "(10u - note / 12u))) / P1_RATE_MULT);",
        1,
    )
    text = text.replace("2880000u", "(60u * P1_SAMPLE_RATE)")
    text = text.replace("b += 32u", "b += CONTROL_BLOCK")
    text = text.replace("f < b + 32u", "f < b + CONTROL_BLOCK")
    # The per-block accumulator clear is hard-coded to the 32-sample block.
    # Leaving it fixed would accumulate stale samples in the extra taps when
    # the control block grows.
    text = text.replace(
        "for (uint32_t i = 0; i < 32u; i++) bus[i] = 0;",
        "for (uint32_t i = 0; i < CONTROL_BLOCK; i++) bus[i] = 0;",
    )
    text = text.replace(
        "for (uint32_t i = 0; i < 32u; i++) bus_r[i] = 0;",
        "for (uint32_t i = 0; i < CONTROL_BLOCK; i++) bus_r[i] = 0;",
    )
    cpp.write_text(text, encoding="utf-8")

    dsp = out / "dsp.h"
    header = dsp.read_text(encoding="utf-8")
    header = header.replace(
        "#define CONTROL_BLOCK 32",
        defines + f"#define CONTROL_BLOCK {control_block}",
        1,
    )
    dsp.write_text(header, encoding="utf-8")

    tables = out / "math_tables.h"
    tables.write_text(
        replace_filter_table(tables.read_text(encoding="utf-8"), rate),
        encoding="utf-8",
    )

    print(f"wrote {out} at {rate} Hz, control block {control_block}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
