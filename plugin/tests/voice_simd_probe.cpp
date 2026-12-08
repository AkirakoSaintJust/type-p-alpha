/* SPDX-License-Identifier: GPL-3.0-only */
/* Cross-architecture probe for a sample-outer voice path.
 *
 * This is a bench, not a ctest: it does not touch the engine. It models the
 * per-sample chain that dominates the four-operator voice loop with the real
 * wavetable: a four-operator serial chain (phase add, FM offset, table read,
 * Q15 gain), a one-pole low pass and a panned mix into the stereo bus. The
 * scalar path is the current voice-outer shape; the vector path processes
 * P1_SIMD_LANES voices at a time.
 *
 * The backend is chosen at compile time by `p1_simd.h`: AVX2 on x86-64, NEON
 * on aarch64, scalar elsewhere. Only the selected backend is compiled. Every
 * vector path must be bit-identical to the scalar path (including the
 * saturating bus fold in voice order). */

#include <algorithm>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "p1_simd.h"
#include "wavetable.h"

#if defined(P1_SIMD_AVX2)
#include <immintrin.h>
#elif defined(P1_SIMD_NEON)
#include <arm_neon.h>
#endif

namespace {

constexpr int kVoices = 24;
constexpr int kOps = 4;
constexpr int kBlock = 64;

struct State {
    uint32_t phase[kOps][kVoices];
    uint32_t step[kOps][kVoices];
    int32_t level[kOps][kVoices];
    int32_t feedback[kVoices];
    int32_t filter[kVoices];
    int32_t gain[kVoices];
    int32_t pan_l[kVoices];
    int32_t pan_r[kVoices];
};

std::vector<int32_t> wave32(47104);

inline int32_t q15(int32_t a, int32_t b)
{
    return static_cast<int32_t>((static_cast<int64_t>(a) * b + (1 << 15)) >> 16);
}

inline int32_t sat_add32(int32_t a, int32_t b)
{
    const int64_t s = static_cast<int64_t>(a) + b;
    if (s > INT32_MAX)
        return INT32_MAX;
    if (s < INT32_MIN)
        return INT32_MIN;
    return static_cast<int32_t>(s);
}

inline uint32_t wave_at(uint32_t phase)
{
    return static_cast<uint32_t>(wave32[phase >> 22]);
}

void scalar_block(State& s, int32_t* bus_l, int32_t* bus_r)
{
    for (int v = 0; v < kVoices; ++v) {
        for (int f = 0; f < kBlock; ++f) {
            int32_t prev = s.feedback[v];
            int32_t sum = 0;
            for (int op = 0; op < kOps; ++op) {
                const uint32_t acc = s.phase[op][v];
                s.phase[op][v] += s.step[op][v];
                const uint32_t mod = static_cast<uint32_t>(prev) << 20;
                const int32_t w = static_cast<int32_t>(wave_at(acc + mod));
                const int32_t o = q15(w, s.level[op][v]);
                sum = sat_add32(sum, o);
                prev = o;
            }
            s.feedback[v] = prev;
            const int32_t d = sum - s.filter[v];
            /* The real one-pole uses a 64-bit product because its coefficient
             * can reach 65536. A probe coefficient of 4000 keeps `d * coeff`
             * inside int32 so the vector and scalar paths are comparable; the
             * engine rewrite needs a high-multiply step for the real range. */
            s.filter[v] += (d * 4000) >> 15;
            const int32_t mix = q15(s.filter[v], s.gain[v]);
            const int32_t l = static_cast<int32_t>(
                (static_cast<int64_t>(mix) * s.pan_l[v]) >> 16);
            const int32_t r = static_cast<int32_t>(
                (static_cast<int64_t>(mix) * s.pan_r[v]) >> 16);
            bus_l[f] = sat_add32(bus_l[f], l);
            bus_r[f] = sat_add32(bus_r[f], r);
        }
    }
}

#if defined(P1_SIMD_AVX2)

inline __m256i q15v(__m256i a, __m256i b)
{
    const __m256i prod = _mm256_mullo_epi32(a, b);
    return _mm256_srai_epi32(
        _mm256_add_epi32(prod, _mm256_set1_epi32(1 << 15)), 16);
}

/* AVX2 has no 32-bit saturating add. Emulate it with the overflow sign test. */
inline __m256i sat_add32v(__m256i a, __m256i b)
{
    const __m256i s = _mm256_add_epi32(a, b);
    const __m256i ovf = _mm256_srai_epi32(
        _mm256_and_si256(_mm256_xor_si256(a, s),
                         _mm256_xor_si256(b, s)),
        31);
    const __m256i sat = _mm256_xor_si256(
        _mm256_set1_epi32(INT32_MAX), _mm256_srai_epi32(a, 31));
    return _mm256_blendv_epi8(s, sat, ovf);
}

inline __m256i wave_atv(__m256i phase)
{
    const __m256i idx = _mm256_srli_epi32(phase, 22);
    return _mm256_i32gather_epi32(wave32.data(), idx, 4);
}

void vector_block(State& s, int32_t* bus_l, int32_t* bus_r)
{
    for (int v = 0; v < kVoices; v += 8) {
        __m256i phase[kOps], step[kOps], level[kOps];
        for (int op = 0; op < kOps; ++op) {
            phase[op] = _mm256_loadu_si256(
                reinterpret_cast<const __m256i*>(&s.phase[op][v]));
            step[op] = _mm256_loadu_si256(
                reinterpret_cast<const __m256i*>(&s.step[op][v]));
            level[op] = _mm256_loadu_si256(
                reinterpret_cast<const __m256i*>(&s.level[op][v]));
        }
        __m256i fb = _mm256_loadu_si256(
            reinterpret_cast<const __m256i*>(&s.feedback[v]));
        __m256i filt = _mm256_loadu_si256(
            reinterpret_cast<const __m256i*>(&s.filter[v]));
        const __m256i gain = _mm256_loadu_si256(
            reinterpret_cast<const __m256i*>(&s.gain[v]));
        const __m256i pan_l = _mm256_loadu_si256(
            reinterpret_cast<const __m256i*>(&s.pan_l[v]));
        const __m256i pan_r = _mm256_loadu_si256(
            reinterpret_cast<const __m256i*>(&s.pan_r[v]));

        for (int f = 0; f < kBlock; ++f) {
            __m256i prev = fb;
            __m256i sum = _mm256_setzero_si256();
            for (int op = 0; op < kOps; ++op) {
                const __m256i acc = phase[op];
                phase[op] = _mm256_add_epi32(phase[op], step[op]);
                const __m256i mod = _mm256_slli_epi32(prev, 20);
                const __m256i w = wave_atv(_mm256_add_epi32(acc, mod));
                const __m256i o = q15v(w, level[op]);
                sum = sat_add32v(sum, o);
                prev = o;
            }
            fb = prev;
            const __m256i d = _mm256_sub_epi32(sum, filt);
            filt = _mm256_add_epi32(
                filt, _mm256_srai_epi32(
                          _mm256_mullo_epi32(d, _mm256_set1_epi32(4000)), 15));
            const __m256i mix = q15v(filt, gain);
            const __m256i l = _mm256_srai_epi32(
                _mm256_mullo_epi32(mix, pan_l), 16);
            const __m256i r = _mm256_srai_epi32(
                _mm256_mullo_epi32(mix, pan_r), 16);
            /* The bus adds in voice order with a saturating add, because
             * saturating addition is not associative. Keep the lane results
             * and fold them back in lane order. */
            alignas(32) int32_t lane_l[8];
            alignas(32) int32_t lane_r[8];
            _mm256_store_si256(reinterpret_cast<__m256i*>(lane_l), l);
            _mm256_store_si256(reinterpret_cast<__m256i*>(lane_r), r);
            for (int i = 0; i < 8; ++i) {
                bus_l[f] = sat_add32(bus_l[f], lane_l[i]);
                bus_r[f] = sat_add32(bus_r[f], lane_r[i]);
            }
        }

        for (int op = 0; op < kOps; ++op) {
            _mm256_storeu_si256(
                reinterpret_cast<__m256i*>(&s.phase[op][v]), phase[op]);
        }
        _mm256_storeu_si256(
            reinterpret_cast<__m256i*>(&s.feedback[v]), fb);
        _mm256_storeu_si256(
            reinterpret_cast<__m256i*>(&s.filter[v]), filt);
    }
}

#elif defined(P1_SIMD_NEON)

inline int32x4_t q15v(int32x4_t a, int32x4_t b)
{
    const int32x4_t prod = vmulq_s32(a, b);
    return vshrq_n_s32(vaddq_s32(prod, vdupq_n_s32(1 << 15)), 16);
}

/* NEON has a native 32-bit saturating add. */
inline int32x4_t sat_add32v(int32x4_t a, int32x4_t b)
{
    return vqaddq_s32(a, b);
}

inline int32x4_t wave_atv(int32x4_t phase)
{
    const uint32x4_t idx =
        vshrq_n_u32(vreinterpretq_u32_s32(phase), 22);
    alignas(16) uint32_t index[4];
    alignas(16) int32_t value[4];
    vst1q_u32(index, idx);
    for (int i = 0; i < 4; ++i)
        value[i] = wave32[index[i]];
    return vld1q_s32(value);
}

static inline void neon_group(State& s, int v, int32_t* bus_l, int32_t* bus_r)
{
    {
        int32x4_t phase[kOps], step[kOps], level[kOps];
        for (int op = 0; op < kOps; ++op) {
            phase[op] = vld1q_s32(
                reinterpret_cast<const int32_t*>(&s.phase[op][v]));
            step[op] = vld1q_s32(
                reinterpret_cast<const int32_t*>(&s.step[op][v]));
            level[op] = vld1q_s32(&s.level[op][v]);
        }
        int32x4_t fb = vld1q_s32(&s.feedback[v]);
        int32x4_t filt = vld1q_s32(&s.filter[v]);
        const int32x4_t gain = vld1q_s32(&s.gain[v]);
        const int32x4_t pan_l = vld1q_s32(&s.pan_l[v]);
        const int32x4_t pan_r = vld1q_s32(&s.pan_r[v]);

        for (int f = 0; f < kBlock; ++f) {
            int32x4_t prev = fb;
            int32x4_t sum = vdupq_n_s32(0);
            for (int op = 0; op < kOps; ++op) {
                const int32x4_t acc = phase[op];
                phase[op] = vaddq_s32(phase[op], step[op]);
                const int32x4_t mod = vshlq_n_s32(prev, 20);
                const int32x4_t w = wave_atv(vaddq_s32(acc, mod));
                const int32x4_t o = q15v(w, level[op]);
                sum = sat_add32v(sum, o);
                prev = o;
            }
            fb = prev;
            const int32x4_t d = vsubq_s32(sum, filt);
            filt = vaddq_s32(
                filt, vshrq_n_s32(
                          vmulq_s32(d, vdupq_n_s32(4000)), 15));
            const int32x4_t mix = q15v(filt, gain);
            const int32x4_t l =
                vshrq_n_s32(vmulq_s32(mix, pan_l), 16);
            const int32x4_t r =
                vshrq_n_s32(vmulq_s32(mix, pan_r), 16);
            alignas(16) int32_t lane_l[4];
            alignas(16) int32_t lane_r[4];
            vst1q_s32(lane_l, l);
            vst1q_s32(lane_r, r);
            for (int i = 0; i < 4; ++i) {
                bus_l[f] = sat_add32(bus_l[f], lane_l[i]);
                bus_r[f] = sat_add32(bus_r[f], lane_r[i]);
            }
        }

        for (int op = 0; op < kOps; ++op)
            vst1q_s32(reinterpret_cast<int32_t*>(&s.phase[op][v]),
                      phase[op]);
        vst1q_s32(&s.feedback[v], fb);
        vst1q_s32(&s.filter[v], filt);
    }
}

void vector_block(State& s, int32_t* bus_l, int32_t* bus_r)
{
    /* Two independent 4-lane chains per iteration: 8 voices, matching the AVX2
     * lane count, so the compiler can interleave the two dependency chains. */
    for (int v = 0; v < kVoices; v += 8) {
        neon_group(s, v, bus_l, bus_r);
        neon_group(s, v + 4, bus_l, bus_r);
    }
}

#endif

void init_state(State& s)
{
    uint32_t seed = 0x12345678u;
    for (int op = 0; op < kOps; ++op) {
        for (int v = 0; v < kVoices; ++v) {
            seed = seed * 1664525u + 1013904223u;
            s.phase[op][v] = seed;
            s.step[op][v] = 178957u + static_cast<uint32_t>(v) * 7919u +
                            static_cast<uint32_t>(op) * 104729u;
            s.level[op][v] = 20000 + (v * 37 + op * 101) % 12000;
        }
    }
    for (int v = 0; v < kVoices; ++v) {
        s.feedback[v] = (v * 1237) % 20000;
        s.filter[v] = (v * 991) % 30000 - 15000;
        s.gain[v] = 22000 + (v * 13) % 8000;
        s.pan_l[v] = 32768 + (v * 257) % 30000;
        s.pan_r[v] = 65536 - s.pan_l[v];
    }
}

bool same_state(const State& a, const State& b)
{
    return std::memcmp(&a, &b, sizeof(State)) == 0;
}

const char* backend_name()
{
#if defined(P1_SIMD_AVX2)
    return "avx2 (8 lanes)";
#elif defined(P1_SIMD_NEON)
    return "neon (2x4 lanes)";
#else
    return "scalar";
#endif
}

} // namespace

int main()
{
    for (int i = 0; i < 47104; ++i)
        wave32[static_cast<std::size_t>(i)] = p1_wave[i];

    State base;
    init_state(base);

    State scalar;
    scalar = base;
    std::vector<int32_t> bus_l(kBlock), bus_r(kBlock);
    std::vector<int32_t> ref_l(64 * kBlock), ref_r(64 * kBlock);
    for (int b = 0; b < 64; ++b) {
        scalar_block(scalar, bus_l.data(), bus_r.data());
        std::copy(bus_l.begin(), bus_l.end(),
                  ref_l.begin() + b * kBlock);
        std::copy(bus_r.begin(), bus_r.end(),
                  ref_r.begin() + b * kBlock);
    }

    std::printf("voice simd probe: %d voices, %d samples, %d ops, backend %s\n",
                kVoices, kBlock, kOps, backend_name());

#if defined(P1_SIMD_AVX2) || defined(P1_SIMD_NEON)
    State vector_state = base;
    std::vector<int32_t> got_l(kBlock), got_r(kBlock);
    bool exact = true;
    for (int b = 0; b < 64; ++b) {
        vector_block(vector_state, got_l.data(), got_r.data());
        if (!std::equal(got_l.begin(), got_l.end(),
                        ref_l.begin() + b * kBlock) ||
            !std::equal(got_r.begin(), got_r.end(),
                        ref_r.begin() + b * kBlock))
            exact = false;
    }
    exact = exact && same_state(scalar, vector_state);

    constexpr int kBlocks = 20000;
    auto run = [&](void (*fn)(State&, int32_t*, int32_t*)) {
        State s = base;
        std::vector<int32_t> l(kBlock), r(kBlock);
        const auto start = std::chrono::steady_clock::now();
        for (int b = 0; b < kBlocks; ++b)
            fn(s, l.data(), r.data());
        return std::chrono::duration<double>(
                   std::chrono::steady_clock::now() - start)
                   .count() /
               kBlocks * 1.0e6;
    };

    const double scalar_us = run(scalar_block);
    const double vector_us = run(vector_block);
    std::printf("scalar %.2f us/block  vector %.2f us/block  speedup %.2fx  "
                "bit-exact %s\n",
                scalar_us, vector_us, scalar_us / vector_us,
                exact ? "yes" : "NO");
#else
    constexpr int kBlocks = 20000;
    State s = base;
    std::vector<int32_t> l(kBlock), r(kBlock);
    const auto start = std::chrono::steady_clock::now();
    for (int b = 0; b < kBlocks; ++b)
        scalar_block(s, l.data(), r.data());
    const double scalar_us =
        std::chrono::duration<double>(std::chrono::steady_clock::now() - start)
            .count() /
        kBlocks * 1.0e6;
    std::printf("scalar %.2f us/block  (no vector backend built)\n", scalar_us);
#endif
    return 0;
}
