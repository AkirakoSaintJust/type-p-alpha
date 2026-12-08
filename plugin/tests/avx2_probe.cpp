/* SPDX-License-Identifier: GPL-3.0-only */
/* Feasibility probe for a sample-outer AVX2 voice path.
 *
 * This is a bench, not a ctest: it does not touch the engine. It models the
 * per-sample chain that dominates the four-operator voice loop with the real
 * wavetable: a four-operator serial chain (phase add, FM offset, table read,
 * Q15 gain), a one-pole low pass and a panned mix into the stereo bus, with
 * eight voices per AVX2 vector. The scalar and vector paths must produce
 * bit-identical buses and state. */

#include <immintrin.h>

#include <algorithm>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "wavetable.h"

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

inline uint32_t wave_at(uint32_t /*op*/, uint32_t phase)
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
                const int32_t w = static_cast<int32_t>(wave_at(
                    static_cast<uint32_t>(op), acc + mod));
                const int32_t o = q15(w, s.level[op][v]);
                sum = sat_add32(sum, o);
                prev = o;
            }
            s.feedback[v] = prev;
            const int32_t d = sum - s.filter[v];
            s.filter[v] += (d * 20000) >> 15;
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

#ifdef __AVX2__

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

inline __m256i wave_atv(int /*op*/, __m256i phase)
{
    const __m256i idx = _mm256_srli_epi32(phase, 22);
    return _mm256_i32gather_epi32(wave32.data(), idx, 4);
}

void avx2_block(State& s, int32_t* bus_l, int32_t* bus_r)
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
                const __m256i w = wave_atv(op, _mm256_add_epi32(acc, mod));
                const __m256i o = q15v(w, level[op]);
                sum = sat_add32v(sum, o);
                prev = o;
            }
            fb = prev;
            const __m256i d = _mm256_sub_epi32(sum, filt);
            filt = _mm256_add_epi32(
                filt, _mm256_srai_epi32(
                          _mm256_mullo_epi32(d, _mm256_set1_epi32(20000)), 15));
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

} // namespace

int main()
{
    for (int i = 0; i < 47104; ++i)
        wave32[static_cast<std::size_t>(i)] = p1_wave[i];

    State base;
    init_state(base);

    State scalar;
    State vector_state;
    std::vector<int32_t> bus_l(kBlock), bus_r(kBlock);

    scalar = base;
    vector_state = base;
    std::vector<int32_t> ref_l(64 * kBlock), ref_r(64 * kBlock);
    for (int b = 0; b < 64; ++b) {
        scalar_block(scalar, bus_l.data(), bus_r.data());
        std::copy(bus_l.begin(), bus_l.end(),
                  ref_l.begin() + b * kBlock);
        std::copy(bus_r.begin(), bus_r.end(),
                  ref_r.begin() + b * kBlock);
    }

#ifdef __AVX2__
    init_state(vector_state);
    std::vector<int32_t> got_l(kBlock), got_r(kBlock);
    bool exact = true;
    for (int b = 0; b < 64; ++b) {
        avx2_block(vector_state, got_l.data(), got_r.data());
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
    const double vector_us = run(avx2_block);
    std::printf("avx2 probe: %d voices, %d samples, %d ops\n", kVoices, kBlock,
                kOps);
    std::printf("scalar %.2f us/block  avx2 %.2f us/block  speedup %.2fx  "
                "bit-exact %s\n",
                scalar_us, vector_us, scalar_us / vector_us,
                exact ? "yes" : "NO");
#else
    (void)vector_state;
    std::printf("avx2 probe: built without AVX2\n");
#endif
    return 0;
}
