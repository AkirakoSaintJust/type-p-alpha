/* SPDX-License-Identifier: GPL-3.0-only */
/* Compile-time SIMD backend selection.
 *
 * The build already chooses the instruction set: the modern x86-64 build uses
 * `-march=x86-64-v3` (AVX2) and the aarch64 build uses the default ARMv8
 * NEON. This header turns that into one backend macro so a translation unit
 * compiles exactly one vector path and discards the others. Portable code
 * checks `P1_SIMD_AVX2`, `P1_SIMD_NEON` or `P1_SIMD_SCALAR` and never tests a
 * compiler builtin directly. */
#pragma once

#if defined(__AVX2__)
#define P1_SIMD_AVX2 1
#define P1_SIMD_LANES 8
#elif defined(__ARM_NEON) || defined(__ARM_NEON__)
#define P1_SIMD_NEON 1
#define P1_SIMD_LANES 4
#else
#define P1_SIMD_SCALAR 1
#define P1_SIMD_LANES 1
#endif
