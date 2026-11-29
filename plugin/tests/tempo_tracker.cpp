/* SPDX-License-Identifier: GPL-3.0-only */
/* The tempo resolver: host tempo first, MIDI clock when the host gives none,
 * and the manual value as the fallback or the forced choice. */
#include <cmath>
#include <cstdio>

#include "TempoTracker.h"

namespace {

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("tracker: %-64s %s\n", what, ok ? "ok" : "FAIL");
    if (!ok)
        ++failures;
}

} // namespace

int main()
{
    std::setvbuf(stdout, nullptr, _IONBF, 0);

    {
        p1::TempoTracker tracker;
        tracker.reset(100.0);
        check(std::abs(tracker.bpm(0.0) - 100.0) < 0.01,
              "the manual value is the initial tempo");
        check(tracker.source(0.0) == 3, "the initial source is manual");

        tracker.setHostBpm(128.0);
        check(std::abs(tracker.bpm(0.0) - 128.0) < 0.01,
              "the host tempo wins over manual");
        check(tracker.source(0.0) == 1, "the host is reported");

        tracker.setManualSource(true);
        check(std::abs(tracker.bpm(0.0) - 100.0) < 0.01,
              "the manual switch forces the manual value");
        check(tracker.source(0.0) == 3, "the forced choice reports manual");
    }

    {
        p1::TempoTracker tracker;
        tracker.reset(90.0);
        tracker.resetClock(0.0);
        for (int i = 1; i <= 96; ++i)
            tracker.observeClock(static_cast<double>(i) * 0.02);
        check(std::abs(tracker.bpm(2.0) - 125.0) < 0.5,
              "24 clocks every 20 ms resolve to 125 BPM");
        check(tracker.source(2.0) == 2, "the clock is the active source");

        check(std::abs(tracker.bpm(5.0) - 90.0) < 0.01,
              "a stale clock falls back to manual");
        check(tracker.source(5.0) == 3, "a stale clock reports manual");
    }

    {
        p1::TempoTracker tracker;
        tracker.reset(120.0);
        tracker.observeClock(0.0);
        tracker.observeClock(0.025);
        check(std::abs(tracker.bpm(0.025) - 100.0) < 0.01,
              "24 clocks every 25 ms resolve to 100 BPM");
        tracker.observeClock(0.040);
        check(tracker.bpm(0.040) < 160.0 && tracker.bpm(0.040) > 100.0,
              "a short interval is smoothed, not jumped");
    }

    std::printf("tracker: %s\n", failures ? "FAILED" : "passed");
    return failures == 0 ? 0 : 1;
}
