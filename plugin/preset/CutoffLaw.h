/* SPDX-License-Identifier: GPL-3.0-only */
/* The cutoff parameter is a log position, not a coefficient. Position 0 is
 * 3.5 Hz and position 55296 is 20 kHz, the top of the 48 kHz filter table.
 * These helpers are for the panel and the host text. */
#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace p1 {

inline constexpr int32_t kCutoffPositionMax = 55296;
inline constexpr double kCutoffMinHz = 3.5;
inline constexpr double kCutoffMaxHz = 20000.0;
inline constexpr double kCutoffOctaves = 12.480357457491845;
inline constexpr double kCutoffPi = 3.14159265358979323846;

inline double cutoffHzFromPosition(int32_t position)
{
    const double p = std::clamp(static_cast<double>(position), 0.0,
                                static_cast<double>(kCutoffPositionMax));
    return kCutoffMinHz * std::pow(2.0, kCutoffOctaves * p / kCutoffPositionMax);
}

inline int32_t cutoffPositionFromHz(double hz)
{
    if (hz <= kCutoffMinHz)
        return 0;
    const double p = std::log2(hz / kCutoffMinHz) / kCutoffOctaves *
                     static_cast<double>(kCutoffPositionMax);
    return static_cast<int32_t>(
        std::lround(std::clamp(p, 0.0, static_cast<double>(kCutoffPositionMax))));
}

} // namespace p1
