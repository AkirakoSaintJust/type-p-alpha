/* SPDX-License-Identifier: GPL-3.0-only */
/* Bit-exactness test for the vector integer layer (`p1_simd_math.h`). It
 * compares every operation against a scalar int64 reference, including the
 * signed edge values that overflow the narrow paths. */

#include <cstdint>
#include <cstdio>
#include <cstdlib>

#include "p1_simd_math.h"

namespace {

constexpr int kCount = 128;
int failures = 0;

void check(bool ok, const char* what, int lanes)
{
    if (!ok) {
        std::printf("simd_math: %-48s FAIL (%d lanes)\n", what, lanes);
        ++failures;
    } else {
        std::printf("simd_math: %-48s ok\n", what);
    }
}

uint32_t rng_state = 0x12345678u;
int32_t next_random()
{
    rng_state = rng_state * 1664525u + 1013904223u;
    return static_cast<int32_t>(rng_state);
}

int32_t ref_q15(int32_t a, int32_t b)
{
    return static_cast<int32_t>(
        (static_cast<int64_t>(a) * b + (1 << 14)) >> 15);
}

int32_t ref_mul(int32_t a, int32_t b)
{
    return static_cast<int32_t>(static_cast<uint32_t>(a) *
                                static_cast<uint32_t>(b));
}

int32_t ref_sat_add(int32_t a, int32_t b)
{
    const int64_t s = static_cast<int64_t>(a) + b;
    if (s > INT32_MAX)
        return INT32_MAX;
    if (s < INT32_MIN)
        return INT32_MIN;
    return static_cast<int32_t>(s);
}

int32_t ref_mulshr16(int32_t a, int32_t b)
{
    return static_cast<int32_t>((static_cast<int64_t>(a) * b) >> 16);
}

int32_t ref_mulshr16_rnd(int32_t a, int32_t b)
{
    return static_cast<int32_t>(
        (static_cast<int64_t>(a) * b + (1 << 15)) >> 16);
}

template <typename Fn>
int binary_bad(const int32_t* a, const int32_t* b, Fn fn,
               int32_t (*ref)(int32_t, int32_t))
{
    int bad = 0;
    alignas(32) int32_t out[P1_V_LANES];
    for (int i = 0; i < kCount; i += P1_V_LANES) {
        p1_v_store(out, fn(p1_v_load(&a[i]), p1_v_load(&b[i])));
        for (int j = 0; j < P1_V_LANES; ++j) {
            if (out[j] != ref(a[i + j], b[i + j]))
                ++bad;
        }
    }
    return bad;
}

void fill(int32_t* a, int32_t* b, int32_t* qa, int32_t* qb, int32_t* index,
          int32_t* table)
{
    static const int32_t edges[] = {
        INT32_MIN, INT32_MAX, -1, 0, 1, 32767, -32768, 65535, -65536,
        2147483647 / 3, -2147483647 / 3, 123456789, -123456789, 99, -99,
    };
    const int edge_count = static_cast<int>(sizeof edges / sizeof edges[0]);
    for (int i = 0; i < kCount; ++i) {
        a[i] = i < edge_count ? edges[i] : next_random();
        b[i] = i < edge_count ? edges[(i * 5 + 3) % edge_count] : next_random();
        /* q15 is only defined for Q15 operands; keep the product in 32 bits. */
        qa[i] = a[i] % 32768;
        qb[i] = b[i] % 32768;
        index[i] = std::abs(next_random()) % 256;
    }
    for (int i = 0; i < 256; ++i)
        table[i] = next_random();
}

} // namespace

int main()
{
    int32_t a[kCount], b[kCount], qa[kCount], qb[kCount], index[kCount];
    int32_t table[256];
    fill(a, b, qa, qb, index, table);

    const char* backend =
#if defined(P1_SIMD_AVX2)
        "avx2";
#elif defined(P1_SIMD_NEON)
        "neon";
#else
        "scalar";
#endif
    std::printf("simd_math: backend %s, %d lanes\n", backend, P1_V_LANES);

    check(binary_bad(qa, qb, [](p1_v32 x, p1_v32 y) { return p1_v_q15(x, y); },
                     ref_q15) == 0,
          "q15 multiply", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32 y) { return p1_v_mul(x, y); },
                     ref_mul) == 0,
          "32-bit multiply (low half)", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32 y) { return p1_v_sat_add(x, y); },
                     ref_sat_add) == 0,
          "saturating 32-bit add", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32 y) { return p1_v_mulshr16(x, y); },
                     ref_mulshr16) == 0,
          "high multiply, >> 16", 0);
    check(binary_bad(a, b,
                     [](p1_v32 x, p1_v32 y) { return p1_v_mulshr16_rnd(x, y); },
                     ref_mulshr16_rnd) == 0,
          "high multiply, rounded >> 16", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32 y) { return p1_v_add(x, y); },
                     [](int32_t x, int32_t y) {
                         return static_cast<int32_t>(
                             static_cast<uint32_t>(x) + static_cast<uint32_t>(y));
                     }) == 0,
          "wrapping add", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32 y) { return p1_v_sub(x, y); },
                     [](int32_t x, int32_t y) {
                         return static_cast<int32_t>(
                             static_cast<uint32_t>(x) - static_cast<uint32_t>(y));
                     }) == 0,
          "wrapping subtract", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32) { return p1_v_shl(x, 5); },
                     [](int32_t x, int32_t) {
                         return static_cast<int32_t>(
                             static_cast<uint32_t>(x) << 5);
                     }) == 0,
          "shift left", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32) { return p1_v_shr(x, 5); },
                     [](int32_t x, int32_t) { return x >> 5; }) == 0,
          "arithmetic shift right", 0);
    check(binary_bad(a, b, [](p1_v32 x, p1_v32) { return p1_v_shr_u(x, 5); },
                     [](int32_t x, int32_t) {
                         return static_cast<int32_t>(
                             static_cast<uint32_t>(x) >> 5);
                     }) == 0,
          "logical shift right", 0);

    int gather_bad = 0;
    alignas(32) int32_t out[P1_V_LANES];
    for (int i = 0; i < kCount; i += P1_V_LANES) {
        p1_v_store(out, p1_v_gather(table, p1_v_load(&index[i])));
        for (int j = 0; j < P1_V_LANES; ++j) {
            if (out[j] != table[index[i + j]])
                ++gather_bad;
        }
    }
    check(gather_bad == 0, "gather from an int32 table", gather_bad);

    int copy_bad = 0;
    for (int i = 0; i < kCount; i += P1_V_LANES) {
        p1_v_store(out, p1_v_load(&a[i]));
        for (int j = 0; j < P1_V_LANES; ++j) {
            if (out[j] != a[i + j])
                ++copy_bad;
        }
    }
    check(copy_bad == 0, "load/store round trip", copy_bad);

    std::printf("simd_math: %s\n", failures == 0 ? "passed" : "FAILED");
    return failures == 0 ? 0 : 1;
}
