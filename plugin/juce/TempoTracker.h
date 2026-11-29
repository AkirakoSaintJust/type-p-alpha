/* SPDX-License-Identifier: GPL-3.0-only */
#pragma once

namespace p1 {

inline constexpr const char* kTempoParamID = "tempo_bpm";
inline constexpr const char* kTempoManualParamID = "tempo_manual";
inline constexpr double kTempoMin = 20.0;
inline constexpr double kTempoMax = 300.0;
inline constexpr double kTempoDefault = 120.0;

/* Resolves the effective tempo once per block. The host playhead is first, an
 * incoming MIDI clock is the fallback when the host gives no tempo, and the
 * manual BPM is the last resort. The manual switch forces the manual value, so
 * a DAW that reports a tempo cannot overwrite a deliberate setting. */
class TempoTracker {
public:
    /* Restore the tracker to the manual value with no host or clock source. */
    void reset(double manual = kTempoDefault)
    {
        hostBpm_ = 0.0;
        clockBpm_ = 0.0;
        clockAt_ = -1.0e9;
        lastClock_ = -1.0e9;
        manual_ = manual > 0.0 ? manual : kTempoDefault;
        manualOn_ = false;
    }

    /* The BPM the header knob holds. */
    void setManual(double bpm)
    {
        if (bpm > 0.0)
            manual_ = bpm;
    }

    /* The header switch. True forces the manual value over the host. */
    void setManualSource(bool manual) { manualOn_ = manual; }

    /* The host playhead's tempo, when it reports one. */
    void setHostBpm(double bpm)
    {
        if (bpm > 0.0)
            hostBpm_ = bpm;
    }

    /* A start or continue rewinds the clock window. The first clock after it
     * is only a reference point, not a measured interval. */
    void resetClock(double now)
    {
        lastClock_ = now;
        clockBpm_ = 0.0;
        clockAt_ = -1.0e9;
    }

    /* `now` is in seconds and is the estimated arrival time of the clock tick.
     * 24 clocks make a quarter note, so the instantaneous tempo is 2.5 / dt. */
    void observeClock(double now)
    {
        if (lastClock_ > -1.0e8) {
            const double dt = now - lastClock_;
            if (dt >= 0.004 && dt <= 1.0) {
                const double instant = 2.5 / dt;
                if (instant >= kTempoMin && instant <= kTempoMax) {
                    clockBpm_ = clockBpm_ > 0.0
                                    ? clockBpm_ + (instant - clockBpm_) * 0.25
                                    : instant;
                    clockAt_ = now;
                }
            }
        }
        lastClock_ = now;
    }

    double bpm(double now) const
    {
        if (manualOn_)
            return manual_;
        if (hostBpm_ > 0.0)
            return hostBpm_;
        if (clockBpm_ > 0.0 && now - clockAt_ < 2.0)
            return clockBpm_;
        return manual_;
    }

    /* 0 none, 1 host, 2 MIDI clock, 3 manual. */
    int source(double now) const
    {
        if (manualOn_)
            return 3;
        if (hostBpm_ > 0.0)
            return 1;
        if (clockBpm_ > 0.0 && now - clockAt_ < 2.0)
            return 2;
        return 3;
    }

private:
    double hostBpm_ = 0.0;
    double clockBpm_ = 0.0;
    double clockAt_ = -1.0e9;
    double lastClock_ = -1.0e9;
    double manual_ = kTempoDefault;
    bool manualOn_ = false;
};

} // namespace p1
