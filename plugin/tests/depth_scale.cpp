/* SPDX-License-Identifier: GPL-3.0-only */
/* The finer LFO depth units: the amplitude level runs in hundredths, so a
 * depth of one hundredth is far below the old whole-level step while the full
 * range is unchanged. The gain interpolation is checked directly and the
 * engine gain is tracked over an LFO cycle. */

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "Engine.hpp"
#include "Params.h"
#include "p1_math.h"

namespace {

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("depth_scale: %-56s %s\n", what, ok ? "ok" : "FAIL");
    if (!ok)
        ++failures;
}

uint32_t param_id(const char* name)
{
    for (const auto& spec : kP1ParamSpecs) {
        if (std::strcmp(spec.id, name) == 0)
            return static_cast<uint32_t>(spec.engineId);
    }
    return ~0u;
}

bool set_param(p1::Engine& engine, const char* name, int32_t value)
{
    const uint32_t id = param_id(name);
    if (id == ~0u) {
        std::printf("depth_scale: missing parameter %s\n", name);
        return false;
    }
    engine.setParam(id, value);
    return true;
}

bool setup(p1::Engine& engine, int32_t depth)
{
    bool ok = true;
    ok &= set_param(engine, "algorithm.p0", 14);
    ok &= set_param(engine, "op1_waveform.p0", 0);
    ok &= set_param(engine, "op1_ratio.p0", 65536);
    ok &= set_param(engine, "op1_level.p0", 85);
    ok &= set_param(engine, "op1_level_ks_lo.p0", 0);
    ok &= set_param(engine, "op1_level_ks_hi.p0", 0);
    ok &= set_param(engine, "op1_level_vs.p0", 0);
    ok &= set_param(engine, "op1_mute.p0", 0);
    ok &= set_param(engine, "op2_level.p0", 0);
    ok &= set_param(engine, "op3_level.p0", 0);
    ok &= set_param(engine, "op4_level.p0", 0);
    ok &= set_param(engine, "op2_mute.p0", 1);
    ok &= set_param(engine, "op3_mute.p0", 1);
    ok &= set_param(engine, "op4_mute.p0", 1);
    ok &= set_param(engine, "attack.p0", 99);
    ok &= set_param(engine, "release.p0", 99);
    ok &= set_param(engine, "op1.eg.d1l.p0", 99);
    ok &= set_param(engine, "op1.eg.d2l.p0", 99);
    ok &= set_param(engine, "filter_on.p0", 0);
    ok &= set_param(engine, "pitch_depth.p0", 0);
    ok &= set_param(engine, "op1_trem_rate.p0", 2000000);
    ok &= set_param(engine, "op1_trem_wave.p0", 0);
    ok &= set_param(engine, "op1_trem_mode.p0", 1);
    ok &= set_param(engine, "op1_trem_depth.p0", depth);
    return ok;
}

/* The range of the block-derived level gain over an LFO cycle. */
int32_t gain_range(int32_t depth, bool& ok)
{
    p1::Engine engine;
    engine.reset();
    ok = setup(engine, depth);
    engine.noteOn(60, 100, 0);
    std::vector<int32_t> out(64 * 2, 0);
    int32_t low = 32768;
    int32_t high = 0;
    for (int block = 0; block < 600; ++block) {
        engine.render(out.data(), 64);
        const int32_t gain = static_cast<int32_t>(engine.state()->op1_tl_gain[0]);
        low = std::min(low, gain);
        high = std::max(high, gain);
    }
    return high - low;
}

} // namespace

int main()
{
    check(p1_level_gain100(8500) == p1_level_gain[85],
          "an integer level returns the table entry exactly");
    check(p1_level_gain100(8550) > p1_level_gain[85] &&
              p1_level_gain100(8550) < p1_level_gain[86],
          "a half-hundredth level interpolates");
    check(p1_level_gain100(9900) == p1_level_gain[99],
          "the top reaches the maximum gain");
    check(p1_level_gain100(0) == 0, "zero is silent");

    bool ok = true;
    const int32_t zero = gain_range(0, ok);
    const bool zeroOk = ok;
    const int32_t fine = gain_range(1, ok);
    const bool fineOk = ok;
    const int32_t one = gain_range(100, ok);
    const bool oneOk = ok;
    const int32_t full = gain_range(9900, ok);
    const bool fullOk = ok;
    check(zeroOk && fineOk && oneOk && fullOk, "the engine renders the four depths");
    check(zero == 0, "depth 0 is a constant gain");
    check(fine > 0 && one > fine * 40,
          "one hundredth is far finer than the old whole level");
    check(one > 0 && full > one * 4,
          "the full depth still covers the whole level range");

    if (failures != 0)
        std::printf("depth_scale: FAILED\n");
    else
        std::printf("depth_scale: passed\n");
    return failures == 0 ? 0 : 1;
}
