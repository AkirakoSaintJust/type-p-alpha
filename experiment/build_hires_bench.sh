#!/bin/sh
# SPDX-License-Identifier: GPL-3.0-only
#
# Build and run the hi-res anti-aliasing benchmark for the 48, 96 and 192 kHz
# cores. Run from anywhere; paths are resolved from the repository root.
#
# On Windows, run inside the project build image:
#   docker run --rm -v "${PWD}:/work" -w /work type-p-alpha-build:ci \
#       sh experiment/build_hires_bench.sh
#
# The generated engines, headers and objects land in experiment/ and are
# git-ignored; only the generator, this script, the benchmark and the README
# are checked in.

set -eu
cd "$(dirname "$0")/.."

CC=${CC:-clang}
CXX=${CXX:-clang++}
PATCH=${PATCH:-0}
FORMANT=${FORMANT:-1760}
BUILD=experiment/build
GEN=experiment/generated

python3 tools/gen_hires_engine.py --rate 96000 --out experiment/gen96
python3 tools/gen_hires_engine.py --rate 192000 --out experiment/gen192

mkdir -p "$GEN" "$BUILD"
python3 plugin/tools/gen_params.py engine/gen/params.json "$GEN/Params.h"
python3 plugin/tools/gen_macro_targets.py synth/macros.json \
    engine/gen/params.json engine/gen/tables.c \
    "$GEN/MacroTargets.h" "$GEN/macro_target_ids.h"

# rate, generated engine directory
for cfg in "48000 engine/gen" "96000 experiment/gen96" "192000 experiment/gen192"; do
    set -- $cfg
    rate=$1
    src=$2
    "$CC" -std=c11 -O3 -I"$src" -I"$GEN" -Iengine/hal -Iengine/runtime \
        -c "$src/type_p_alpha_dsp.c" -o "$BUILD/dsp_$rate.o"
    "$CC" -std=c11 -O3 -I"$src" -I"$GEN" -Iengine/hal -Iengine/runtime \
        -c "$src/tables.c" -o "$BUILD/tables_$rate.o"
    "$CXX" -std=c++20 -O3 -DP1_BENCH_RATE="$rate" -DP1_BENCH_PATCH="$PATCH" \
        -DP1_BENCH_STATIC_HZ="$FORMANT" \
        -I"$src" -I"$GEN" -Iengine/hal -Iengine/runtime \
        -c experiment/hires_bench.cpp -o "$BUILD/bench_$rate.o"
    "$CXX" "$BUILD/bench_$rate.o" "$BUILD/dsp_$rate.o" \
        "$BUILD/tables_$rate.o" -o "$BUILD/bench_$rate"
    echo "=== $rate Hz core (patch $PATCH, formant $FORMANT Hz) ==="
    "$BUILD/bench_$rate"
done
