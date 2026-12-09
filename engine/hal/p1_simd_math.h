/* SPDX-License-Identifier: GPL-3.0-only */
/* Vector integer primitives for the sample-outer voice path.
 *
 * `p1_simd.h` picks exactly one backend at compile time: AVX2 on x86-64,
 * NEON on aarch64, or a one-lane scalar fallback. This header only defines the
 * operations the operator chain needs, with the same fixed-point semantics as
 * the scalar helpers in `p1_math.h`:
 *
 *   p1_v_q15          (a*b + 2^14) >> 15          (p1_q15_mul)
 *   p1_v_mulshr16     (a*b) >> 16, low 32         (the one-pole shift)
 *   p1_v_mulshr16_rnd (a*b + 2^15) >> 16, low 32  (the one-pole rounding)
 *   p1_v_sat_add      signed 32-bit saturating add
 *   p1_v_gather       table[index] over an int32 table
 *
 * The vector paths must be bit-identical to the scalar reference; the
 * `simd_math` test checks every operation, including the edge values. */
#pragma once

#include <stdint.h>

#include "p1_simd.h"

#if defined(P1_SIMD_AVX2)

#include <immintrin.h>

typedef __m256i p1_v32;
#define P1_V_LANES 8

static inline p1_v32 p1_v_set1(int32_t x)
{
    return _mm256_set1_epi32(x);
}

static inline p1_v32 p1_v_load(const int32_t *p)
{
    return _mm256_loadu_si256((const __m256i *)(const void *)p);
}

static inline void p1_v_store(int32_t *p, p1_v32 v)
{
    _mm256_storeu_si256((__m256i *)(void *)p, v);
}

static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)
{
    return _mm256_add_epi32(a, b);
}

static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)
{
    return _mm256_sub_epi32(a, b);
}

static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)
{
    return _mm256_mullo_epi32(a, b);
}

static inline p1_v32 p1_v_shl(p1_v32 v, int n)
{
    return _mm256_sllv_epi32(v, _mm256_set1_epi32(n));
}

static inline p1_v32 p1_v_shr(p1_v32 v, int n)
{
    return _mm256_srav_epi32(v, _mm256_set1_epi32(n));
}

static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)
{
    return _mm256_srlv_epi32(v, _mm256_set1_epi32(n));
}

static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)
{
    const p1_v32 prod = _mm256_mullo_epi32(a, b);
    return _mm256_srai_epi32(
        _mm256_add_epi32(prod, _mm256_set1_epi32(1 << 14)), 15);
}

/* AVX2 has no 32-bit saturating add; emulate it with the overflow sign test. */
static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)
{
    const p1_v32 s = _mm256_add_epi32(a, b);
    const p1_v32 ovf = _mm256_srai_epi32(
        _mm256_and_si256(_mm256_xor_si256(a, s),
                         _mm256_xor_si256(b, s)),
        31);
    const p1_v32 sat = _mm256_xor_si256(
        _mm256_set1_epi32(INT32_MAX), _mm256_srai_epi32(a, 31));
    return _mm256_blendv_epi8(s, sat, ovf);
}

static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)
{
    return _mm256_i32gather_epi32(base, index, 4);
}

/* mask lanes are all-ones for true, zero for false. */
static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)
{
    return _mm256_blendv_epi8(if_false, if_true, mask);
}

static inline p1_v32 p1_v_abs(p1_v32 v)
{
    return _mm256_abs_epi32(v);
}

static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)
{
    return _mm256_and_si256(a, b);
}

static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)
{
    const p1_v32 sign = _mm256_set1_epi32(INT32_MIN);
    return _mm256_cmpgt_epi32(_mm256_xor_si256(a, sign),
                              _mm256_xor_si256(b, sign));
}

static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)
{
    return _mm256_or_si256(a, b);
}

static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)
{
    return _mm256_max_epi32(a, b);
}

/* (int64)a*b >> 16, keeping the low 32 bits. The even 32-bit lanes are the low
 * halves of the 64-bit products, the odd lanes the high halves. A logical right
 * shift is enough because only the low 32 bits of the result are kept. */
static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)
{
    const p1_v32 even = _mm256_srli_epi64(_mm256_mul_epi32(a, b), 16);
    const p1_v32 odd = _mm256_slli_epi64(
        _mm256_srli_epi64(
            _mm256_mul_epi32(_mm256_srli_epi64(a, 32),
                             _mm256_srli_epi64(b, 32)),
            16),
        32);
    return _mm256_blend_epi32(even, odd, 0xAA);
}

static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)
{
    const p1_v32 rnd = _mm256_set1_epi64x(1 << 15);
    const p1_v32 even = _mm256_srli_epi64(
        _mm256_add_epi64(_mm256_mul_epi32(a, b), rnd), 16);
    const p1_v32 odd = _mm256_slli_epi64(
        _mm256_srli_epi64(
            _mm256_add_epi64(
                _mm256_mul_epi32(_mm256_srli_epi64(a, 32),
                                 _mm256_srli_epi64(b, 32)),
                rnd),
            16),
        32);
    return _mm256_blend_epi32(even, odd, 0xAA);
}

#elif defined(P1_SIMD_NEON)

#include <arm_neon.h>

typedef int32x4_t p1_v32;
#define P1_V_LANES 4

static inline p1_v32 p1_v_set1(int32_t x)
{
    return vdupq_n_s32(x);
}

static inline p1_v32 p1_v_load(const int32_t *p)
{
    return vld1q_s32(p);
}

static inline void p1_v_store(int32_t *p, p1_v32 v)
{
    vst1q_s32(p, v);
}

static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)
{
    return vaddq_s32(a, b);
}

static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)
{
    return vsubq_s32(a, b);
}

static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)
{
    return vmulq_s32(a, b);
}

static inline p1_v32 p1_v_shl(p1_v32 v, int n)
{
    return vshlq_s32(v, vdupq_n_s32(n));
}

static inline p1_v32 p1_v_shr(p1_v32 v, int n)
{
    return vshlq_s32(v, vdupq_n_s32(-n));
}

static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)
{
    return vreinterpretq_s32_u32(
        vshlq_u32(vreinterpretq_u32_s32(v), vdupq_n_s32(-n)));
}

static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)
{
    return vshrq_n_s32(
        vaddq_s32(vmulq_s32(a, b), vdupq_n_s32(1 << 14)), 15);
}

static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)
{
    return vqaddq_s32(a, b);
}

static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)
{
    int32_t idx[4];
    int32_t value[4];
    vst1q_s32(idx, index);
    for (int i = 0; i < 4; ++i)
        value[i] = base[idx[i]];
    return vld1q_s32(value);
}

static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)
{
    return vbslq_s32(vreinterpretq_u32_s32(mask), if_true, if_false);
}

static inline p1_v32 p1_v_abs(p1_v32 v)
{
    return vabsq_s32(v);
}

static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)
{
    return vreinterpretq_s32_u32(
        vandq_u32(vreinterpretq_u32_s32(a), vreinterpretq_u32_s32(b)));
}

static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)
{
    return vreinterpretq_s32_u32(
        vcgtq_u32(vreinterpretq_u32_s32(a), vreinterpretq_u32_s32(b)));
}

static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)
{
    return vreinterpretq_s32_u32(
        vorrq_u32(vreinterpretq_u32_s32(a), vreinterpretq_u32_s32(b)));
}

static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)
{
    return vmaxq_s32(a, b);
}

static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)
{
    const int64x2_t lo = vmull_s32(vget_low_s32(a), vget_low_s32(b));
    const int64x2_t hi = vmull_s32(vget_high_s32(a), vget_high_s32(b));
    return vcombine_s32(vshrn_n_s64(lo, 16), vshrn_n_s64(hi, 16));
}

static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)
{
    const int64x2_t rnd = vdupq_n_s64(1 << 15);
    const int64x2_t lo = vaddq_s64(vmull_s32(vget_low_s32(a),
                                             vget_low_s32(b)), rnd);
    const int64x2_t hi = vaddq_s64(vmull_s32(vget_high_s32(a),
                                             vget_high_s32(b)), rnd);
    return vcombine_s32(vshrn_n_s64(lo, 16), vshrn_n_s64(hi, 16));
}

#else

/* One-lane fallback so the layer and its test build without SIMD. The engine
 * itself uses the existing scalar loop in this configuration. */
typedef struct {
    int32_t v[1];
} p1_v32;
#define P1_V_LANES 1

static inline p1_v32 p1_v_set1(int32_t x)
{
    p1_v32 r;
    r.v[0] = x;
    return r;
}

static inline p1_v32 p1_v_load(const int32_t *p)
{
    p1_v32 r;
    r.v[0] = p[0];
    return r;
}

static inline void p1_v_store(int32_t *p, p1_v32 v)
{
    p[0] = v.v[0];
}

static inline p1_v32 p1_v_add(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = (int32_t)((uint32_t)a.v[0] + (uint32_t)b.v[0]);
    return r;
}

static inline p1_v32 p1_v_sub(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = (int32_t)((uint32_t)a.v[0] - (uint32_t)b.v[0]);
    return r;
}

static inline p1_v32 p1_v_mul(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = (int32_t)((uint32_t)a.v[0] * (uint32_t)b.v[0]);
    return r;
}

static inline p1_v32 p1_v_shl(p1_v32 v, int n)
{
    p1_v32 r;
    r.v[0] = (int32_t)((uint32_t)v.v[0] << n);
    return r;
}

static inline p1_v32 p1_v_shr(p1_v32 v, int n)
{
    p1_v32 r;
    r.v[0] = v.v[0] >> n;
    return r;
}

static inline p1_v32 p1_v_shr_u(p1_v32 v, int n)
{
    p1_v32 r;
    r.v[0] = (int32_t)((uint32_t)v.v[0] >> n);
    return r;
}

static inline p1_v32 p1_v_q15(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = (int32_t)(((int64_t)a.v[0] * b.v[0] + (1 << 14)) >> 15);
    return r;
}

static inline p1_v32 p1_v_sat_add(p1_v32 a, p1_v32 b)
{
    const int64_t s = (int64_t)a.v[0] + b.v[0];
    p1_v32 r;
    r.v[0] = s > INT32_MAX ? INT32_MAX
                            : (s < INT32_MIN ? INT32_MIN : (int32_t)s);
    return r;
}

static inline p1_v32 p1_v_gather(const int32_t *base, p1_v32 index)
{
    p1_v32 r;
    r.v[0] = base[index.v[0]];
    return r;
}

static inline p1_v32 p1_v_select(p1_v32 mask, p1_v32 if_true, p1_v32 if_false)
{
    p1_v32 r;
    r.v[0] = mask.v[0] ? if_true.v[0] : if_false.v[0];
    return r;
}

static inline p1_v32 p1_v_abs(p1_v32 v)
{
    p1_v32 r;
    r.v[0] = v.v[0] < 0 ? -v.v[0] : v.v[0];
    return r;
}

static inline p1_v32 p1_v_and(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = a.v[0] & b.v[0];
    return r;
}

static inline p1_v32 p1_v_cmpgt_u(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = (uint32_t)a.v[0] > (uint32_t)b.v[0] ? -1 : 0;
    return r;
}

static inline p1_v32 p1_v_or(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = a.v[0] | b.v[0];
    return r;
}

static inline p1_v32 p1_v_max(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = a.v[0] > b.v[0] ? a.v[0] : b.v[0];
    return r;
}

static inline p1_v32 p1_v_mulshr16(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = (int32_t)(((int64_t)a.v[0] * b.v[0]) >> 16);
    return r;
}

static inline p1_v32 p1_v_mulshr16_rnd(p1_v32 a, p1_v32 b)
{
    p1_v32 r;
    r.v[0] = (int32_t)(((int64_t)a.v[0] * b.v[0] + (1 << 15)) >> 16);
    return r;
}

#endif
