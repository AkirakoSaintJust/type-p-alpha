/* SPDX-License-Identifier: GPL-3.0-only */
/* The exponential pitch scale: a Q15 octave offset, 32768 = one octave. The
 * table interpolation, the clamp and the migration formula are checked against
 * the exact 2^(raw/32768). */

#include <cmath>
#include <cstdint>
#include <cstdio>

#include "p1_math.h"

namespace {

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("pitch_scale: %-52s %s\n", what, ok ? "ok" : "FAIL");
    if (!ok)
        ++failures;
}

double ratio(int32_t raw)
{
    return static_cast<double>(p1_pitch_ratio_q16(raw)) / 65536.0;
}

} // namespace

int main()
{
    check(p1_pitch_ratio_q16(0) == 65536, "zero offset is exactly unity");
    check(p1_pitch_ratio_q16(32768) == 131072, "one octave is exactly 2x");
    check(p1_pitch_ratio_q16(-32768) == 32768, "minus one octave is exactly 1/2");
    check(p1_pitch_ratio_q16(65536) == 262144, "two octaves is 4x");
    check(p1_pitch_ratio_q16(131072) == 1048576, "four octaves is 16x");
    check(p1_pitch_ratio_q16(-131072) == 4096, "minus four octaves is 1/16");
    check(p1_pitch_ratio_q16(131073) == 1048576 &&
              p1_pitch_ratio_q16(-131073) == 4096,
          "the ratio is clamped at the frequency LFO's extreme");

    check(p1_detune_pitch[1200] == 0, "detune 0 cents is unity");
    check(p1_detune_pitch[2400] == 32768, "detune +12 st is a 2x ratio");
    check(p1_detune_pitch[0] == -16384, "detune -12 st is a 1/2 ratio");
    check(p1_detune_pitch[1800] == 13573, "detune +6 st is the square-root ratio");

    double worst = 0.0;
    for (int32_t raw = -131072; raw <= 131072; raw += 137) {
        const double want = std::pow(2.0, static_cast<double>(raw) / 32768.0);
        const double err = std::abs(ratio(raw) - want) / want;
        if (err > worst)
            worst = err;
    }
    check(worst < 5.0e-4, "the interpolation stays within half a cent");

    /* Version 26 migration: 32768 * log2(1 + old/32768) keeps the frequency
     * ratio the linear scale gave the old raw value. */
    double worstMigration = 0.0;
    for (int32_t old = -30000; old <= 32768; old += 97) {
        const int32_t now = static_cast<int32_t>(
            std::llround(32768.0 * std::log2(1.0 + old / 32768.0)));
        const double want = 1.0 + old / 32768.0;
        const double err = std::abs(ratio(now) - want) / want;
        if (err > worstMigration)
            worstMigration = err;
    }
    check(worstMigration < 5.0e-4,
          "the pitch migration reproduces the old frequency ratio");

    const uint32_t base = 11700000u;
    check(p1_pitch_step_q32(base, 0, 0) == base,
          "a zero pitch offset returns the base exactly");
    check(p1_pitch_step_q32(base, 0, 933) ==
              static_cast<uint32_t>(
                  (static_cast<uint64_t>(base) * (32768 + 933)) >> 15),
          "the detune multiply is the old Q15 path");
    check(p1_pitch_step_q32(base, 32768, 0) == base * 2u,
          "one octave doubles the step");

    if (failures != 0)
        std::printf("pitch_scale: FAILED\n");
    else
        std::printf("pitch_scale: passed\n");
    return failures == 0 ? 0 : 1;
}
