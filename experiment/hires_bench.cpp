// SPDX-License-Identifier: GPL-3.0-only
// Offline anti-aliasing benchmark for the rate-aware engine variants.
//
// Build one executable per rate, with that variant's generated `dsp.h` on the
// include path. The 48 kHz core is the reference. The 96/192 kHz variants run
// the same patch for the same wall-clock duration, then a steep 20 kHz
// low-pass decimates to 48 kHz. The benchmark prints the real-time factor and
// the alias magnitude at 18 kHz, where a 30 kHz third harmonic folds at 48 kHz,
// plus a second image at 2 kHz (50 kHz folding to 2 kHz at 48 kHz).
//
// The patch is two fixed 10 kHz operators in an FM pair: one modulates the
// other. The modulator level sets the FM index. Because the carrier is phase
// modulated (not frequency modulated) the sidebands stay at multiples of the
// fixed frequency, so they are identical in the continuous-time signal at every
// core rate; only the folding differs.

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <vector>

#include "Params.h"
#include "dsp.h"

#ifndef P1_BENCH_RATE
#define P1_BENCH_RATE 48000
#endif
#ifndef P1_BENCH_FIXED_HZ
#define P1_BENCH_FIXED_HZ 10000
#endif
#ifndef P1_BENCH_FUND_HZ
#define P1_BENCH_FUND_HZ 10000.0
#endif
#ifndef P1_BENCH_ALIAS_HZ
#define P1_BENCH_ALIAS_HZ 18000.0
#endif
#ifndef P1_BENCH_ALIAS2_HZ
#define P1_BENCH_ALIAS2_HZ 2000.0
#endif
#ifndef P1_BENCH_FEEDBACK
#define P1_BENCH_FEEDBACK 0
#endif
#ifndef P1_BENCH_MOD_LEVEL
#define P1_BENCH_MOD_LEVEL 60
#endif
#ifndef P1_BENCH_BLOCK
#define P1_BENCH_BLOCK CONTROL_BLOCK
#endif
// 0 = fixed 10 kHz FM pair (the existing alias test).
// 1 = C4 held note, 1x hard-synced sine, fixed formant swept 1760 -> 220 Hz
//     by the operator frequency envelope.
#ifndef P1_BENCH_PATCH
#define P1_BENCH_PATCH 0
#endif
#ifndef P1_BENCH_NOTE
#define P1_BENCH_NOTE 60
#endif
#ifndef P1_BENCH_SYNC_HZ
#define P1_BENCH_SYNC_HZ 1760
#endif
#ifndef P1_BENCH_NOTE_HZ
#define P1_BENCH_NOTE_HZ 261.6255653005986
#endif
#ifndef P1_BENCH_SWEEP_RATE
#define P1_BENCH_SWEEP_RATE 50
#endif
#ifndef P1_BENCH_STATIC_HZ
#define P1_BENCH_STATIC_HZ 1760
#endif
#ifndef P1_BENCH_GUARD_HZ
#define P1_BENCH_GUARD_HZ 30.0
#endif

namespace {

constexpr double kPi = 3.14159265358979323846;
[[maybe_unused]] constexpr double kFundamentalHz = P1_BENCH_FUND_HZ;
[[maybe_unused]] constexpr double kAliasHz = P1_BENCH_ALIAS_HZ;
[[maybe_unused]] constexpr double kSecondAliasHz = P1_BENCH_ALIAS2_HZ;
[[maybe_unused]] constexpr double kNoteHz = P1_BENCH_NOTE_HZ;

int hz_to_pos(int hz)
{
    return static_cast<int>(std::lround(static_cast<double>(hz) * 65535.0 /
                                        20000.0));
}

uint32_t param_id(const char* name)
{
    for (const auto& spec : kP1ParamSpecs) {
        if (std::strcmp(spec.id, name) == 0)
            return static_cast<uint32_t>(spec.engineId);
    }
    return ~0u;
}

void set(type_p_alpha_state* state, const char* name, int32_t value)
{
    uint32_t id = param_id(name);
    if (id == ~0u) {
        char part[64];
        std::snprintf(part, sizeof(part), "%s.p0", name);
        id = param_id(part);
    }
    if (id != ~0u)
        type_p_alpha_dsp_set_param_s(state, id, value);
}

[[maybe_unused]] void set_fm_patch(type_p_alpha_state* state)
{
    // Algorithm 8 is (O1 -> O2), (O1 -> O3), (O1 -> O4) with O2/O3/O4 as
    // carriers. O1 at the fixed frequency phase-modulates O2, which is also at
    // the fixed frequency, so the sidebands sit at multiples of the fixed Hz
    // and are rate-invariant: only how the core represents them changes.
    set(state, "algorithm.p0", 8);
    set(state, "op1_fixed", 1);
    set(state, "op1_fixed_hz", P1_BENCH_FIXED_HZ);
    set(state, "op1_waveform", 0);
    set(state, "op1_ratio", 65536);
    set(state, "op1_detune", 0);
    set(state, "op1_level", P1_BENCH_MOD_LEVEL);
    set(state, "op1_feedback", P1_BENCH_FEEDBACK);
    set(state, "op1_mute", 0);
    set(state, "op2_fixed", 1);
    set(state, "op2_fixed_hz", P1_BENCH_FIXED_HZ);
    set(state, "op2_waveform", 0);
    set(state, "op2_ratio", 65536);
    set(state, "op2_detune", 0);
    set(state, "op2_level", 99);
    set(state, "op2_feedback", 0);
    set(state, "op2_mute", 0);
    for (int op = 3; op <= 4; ++op) {
        char name[32];
        std::snprintf(name, sizeof(name), "op%d_level", op);
        set(state, name, 0);
        std::snprintf(name, sizeof(name), "op%d_mute", op);
        set(state, name, 1);
    }
    set(state, "level.p0", 99);
    set(state, "filter_on", 0);
    set(state, "op1_trem_on", 0);
    set(state, "op1_dlfo_on", 0);
    set(state, "op1_fblfo_on", 0);
    set(state, "op1_spec_lfo_on", 0);
    set(state, "op1_phase_lfo_on", 0);
    set(state, "op1_spec_env_on", 0);
    set(state, "op1_phase_env_on", 0);
    set(state, "op1_phase_on", 0);
    set(state, "op1_phase_random_on", 0);
    set(state, "pitch_on", 0);
    set(state, "op1_trem_depth", 0);
    set(state, "op1_dlfo_depth", 0);
    set(state, "op1_fblfo_depth", 0);
    set(state, "op1_spec_lfo_depth", 0);
    set(state, "op1_phase_lfo_depth", 0);
    set(state, "op1.eg.warm", 0);
    set(state, "attack.p0", 99);
    set(state, "release.p0", 99);
    set(state, "op1.eg.d1r", 99);
    set(state, "op1.eg.d2r", 99);
    set(state, "op1.eg.d1l", 99);
    set(state, "op1.eg.d2l", 99);
    set(state, "op1.eg.mode", 1);
    set(state, "op2.eg.warm", 0);
    set(state, "op2.eg.d1r", 99);
    set(state, "op2.eg.d2r", 99);
    set(state, "op2.eg.d1l", 99);
    set(state, "op2.eg.d2l", 99);
    set(state, "op2.eg.mode", 1);
    for (int op = 1; op <= 2; ++op) {
        char name[48];
        const char* suffixes[] = {"_trem_on", "_dlfo_on", "_fblfo_on",
                                  "_spec_lfo_on", "_phase_lfo_on",
                                  "_spec_env_on", "_phase_env_on"};
        for (const char* suffix : suffixes) {
            std::snprintf(name, sizeof(name), "op%d%s", op, suffix);
            set(state, name, 0);
        }
    }
}

[[maybe_unused]] void set_sync_patch(type_p_alpha_state* state, int fixed_hz, bool sweep)
{
    // One sine operator, hard-synced at 1x to the held note. The operator is in
    // fixed mode, so the sync timer follows the voice fundamental and the fixed
    // frequency is the formant. The sync reset makes the waveform discontinuous
    // at every note period, which is the aliasing source. `sweep` enables the
    // frequency envelope that moves the formant from `fixed_hz` to 220 Hz.
    set(state, "algorithm.p0", 11);
    set(state, "op1_waveform", 0);
    set(state, "op1_ratio", 65536);
    set(state, "op1_detune", 0);
    set(state, "op1_level", 99);
    set(state, "op1_feedback", 0);
    set(state, "op1_mute", 0);
    set(state, "op1_fixed", 1);
    set(state, "op1_fixed_hz", fixed_hz);
    set(state, "op1_sync_on", 1);
    set(state, "op1_sync_ratio", 65536); // 1x, the note fundamental
    set(state, "op1_sync_width", 0);
    set(state, "op1_freq_env_on", sweep ? 1 : 0);
    set(state, "op1_freq_env_mode", 0);
    set(state, "op1_freq_env_r1", P1_BENCH_SWEEP_RATE);
    set(state, "op1_freq_env_r2", P1_BENCH_SWEEP_RATE);
    set(state, "op1_freq_env_r3", P1_BENCH_SWEEP_RATE);
    set(state, "op1_freq_env_l1", hz_to_pos(220));
    set(state, "op1_freq_env_l2", hz_to_pos(220));
    set(state, "op1_freq_env_l3", hz_to_pos(220));
    set(state, "op1_freq_env_relr", 50);
    set(state, "op1_freq_env_rell", hz_to_pos(220));
    for (int op = 2; op <= 4; ++op) {
        char name[32];
        std::snprintf(name, sizeof(name), "op%d_level", op);
        set(state, name, 0);
        std::snprintf(name, sizeof(name), "op%d_mute", op);
        set(state, name, 1);
    }
    set(state, "level.p0", 99);
    set(state, "filter_on", 0);
    set(state, "pitch_on", 0);
    set(state, "op1_trem_on", 0);
    set(state, "op1_dlfo_on", 0);
    set(state, "op1_fblfo_on", 0);
    set(state, "op1_spec_lfo_on", 0);
    set(state, "op1_phase_lfo_on", 0);
    set(state, "op1_spec_env_on", 0);
    set(state, "op1_phase_env_on", 0);
    set(state, "op1_phase_on", 0);
    set(state, "op1_phase_random_on", 0);
    set(state, "op1_trem_depth", 0);
    set(state, "op1_dlfo_depth", 0);
    set(state, "op1_fblfo_depth", 0);
    set(state, "op1_spec_lfo_depth", 0);
    set(state, "op1_phase_lfo_depth", 0);
    set(state, "op1.eg.warm", 0);
    set(state, "attack.p0", 99);
    set(state, "release.p0", 99);
    set(state, "op1.eg.d1r", 99);
    set(state, "op1.eg.d2r", 99);
    set(state, "op1.eg.d1l", 99);
    set(state, "op1.eg.d2l", 99);
    set(state, "op1.eg.mode", 1);
}

void set_patch(type_p_alpha_state* state)
{
#if P1_BENCH_PATCH == 1
    set_sync_patch(state, P1_BENCH_SYNC_HZ, true);
#elif P1_BENCH_PATCH == 2
    set_sync_patch(state, P1_BENCH_STATIC_HZ, false);
#else
    set_fm_patch(state);
#endif
}

double bessel_i0(double x)
{
    double sum = 1.0;
    double term = 1.0;
    for (int k = 1; k < 32; ++k) {
        const double factor = x / (2.0 * static_cast<double>(k));
        term *= factor * factor;
        sum += term;
        if (term < 1.0e-12 * sum)
            break;
    }
    return sum;
}

// Kaiser-windowed sinc, 20 kHz cutoff at the core rate. The stopband is about
// 100 dB, so a 30 kHz partial that the 48 kHz core folds to 18 kHz is removed
// before decimation in the higher-rate variants.
std::vector<double> make_lowpass(int rate, int taps)
{
    const double fs = static_cast<double>(rate);
    const double fc = 20000.0;
    const double beta = 10.0;
    const double i0beta = bessel_i0(beta);
    std::vector<double> h(static_cast<std::size_t>(taps), 0.0);
    const double centre = (taps - 1) * 0.5;
    double sum = 0.0;
    for (int i = 0; i < taps; ++i) {
        const double x = (i - centre) * 2.0 * fc / fs;
        const double sinc =
            std::abs(x) < 1.0e-12 ? 1.0 : std::sin(kPi * x) / (kPi * x);
        const double t = (i - centre) / (centre > 0.0 ? centre : 1.0);
        const double w =
            std::abs(t) >= 1.0
                ? 0.0
                : bessel_i0(beta * std::sqrt(1.0 - t * t)) / i0beta;
        h[static_cast<std::size_t>(i)] = sinc * w;
        sum += h[static_cast<std::size_t>(i)];
    }
    for (double& value : h)
        value /= sum;
    return h;
}

[[maybe_unused]] std::vector<double> decimate(const std::vector<double>& input,
                                             int rate, int ratio,
                                             double* filterSeconds)
{
    const int taps = rate == 96000 ? 255 : 511;
    const auto h = make_lowpass(rate, taps);
    const auto begin = std::chrono::steady_clock::now();
    const int centre = taps / 2;
    // The source has `rate * seconds` samples, so an exact integer decimation
    // produces `48000 * seconds` output frames. The convolution reads zeros
    // beyond either end, which is the filter warm-up and tail, not a gap.
    const std::size_t outputCount = input.size() / static_cast<std::size_t>(ratio);
    std::vector<double> out(outputCount, 0.0);
    for (std::size_t m = 0; m < outputCount; ++m) {
        const long long at = static_cast<long long>(m) * ratio + centre;
        double acc = 0.0;
        for (int k = 0; k < taps; ++k) {
            const long long index = at - (taps - 1 - k);
            if (index >= 0 && index < static_cast<long long>(input.size()))
                acc += h[static_cast<std::size_t>(k)] *
                       input[static_cast<std::size_t>(index)];
        }
        out[m] = acc;
    }
    const auto end = std::chrono::steady_clock::now();
    *filterSeconds = std::chrono::duration<double>(end - begin).count();
    return out;
}

double goertzel(const std::vector<double>& x, std::size_t start,
                std::size_t count, double hz, double fs)
{
    const double w = 2.0 * kPi * hz / fs;
    const double coeff = 2.0 * std::cos(w);
    double s0 = 0.0;
    double s1 = 0.0;
    double s2 = 0.0;
    double windowSum = 0.0;
    for (std::size_t i = 0; i < count; ++i) {
        const double window =
            0.5 - 0.5 * std::cos(2.0 * kPi * static_cast<double>(i) /
                                 static_cast<double>(count - 1));
        const double sample = x[start + i] * window;
        s0 = sample + coeff * s1 - s2;
        s2 = s1;
        s1 = s0;
        windowSum += window;
    }
    const double real = s1 - s2 * std::cos(w);
    const double imag = s2 * std::sin(w);
    return std::sqrt(real * real + imag * imag) /
           (windowSum > 0.0 ? windowSum : 1.0);
}

double rms(const std::vector<double>& x, std::size_t start, std::size_t count)
{
    double sum = 0.0;
    for (std::size_t i = start; i < start + count; ++i)
        sum += x[i] * x[i];
    return std::sqrt(sum / static_cast<double>(count));
}

// In-place radix-2 Cooley-Tukey FFT. `n` is a power of two.
[[maybe_unused]] void fft(std::vector<double>& re, std::vector<double>& im)
{
    const std::size_t n = re.size();
    for (std::size_t i = 1, j = 0; i < n; ++i) {
        std::size_t bit = n >> 1;
        for (; j & bit; bit >>= 1)
            j ^= bit;
        j ^= bit;
        if (i < j) {
            std::swap(re[i], re[j]);
            std::swap(im[i], im[j]);
        }
    }
    for (std::size_t len = 2; len <= n; len <<= 1) {
        const double ang = -2.0 * kPi / static_cast<double>(len);
        const double wlen_r = std::cos(ang);
        const double wlen_i = std::sin(ang);
        for (std::size_t i = 0; i < n; i += len) {
            double wr = 1.0;
            double wi = 0.0;
            for (std::size_t j = 0; j < len / 2; ++j) {
                const double ur = re[i + j];
                const double ui = im[i + j];
                const double vr = re[i + j + len / 2] * wr -
                                  im[i + j + len / 2] * wi;
                const double vi = re[i + j + len / 2] * wi +
                                  im[i + j + len / 2] * wr;
                re[i + j] = ur + vr;
                im[i + j] = ui + vi;
                re[i + j + len / 2] = ur - vr;
                im[i + j + len / 2] = ui - vi;
                const double nwr = wr * wlen_r - wi * wlen_i;
                wi = wr * wlen_i + wi * wlen_r;
                wr = nwr;
            }
        }
    }
}

struct AliasReport {
    double alias_db = 0.0;
    double worst_hz = 0.0;
    double signal = 0.0;
    double alias = 0.0;
};

// Split the spectrum into "near a harmonic of `f0`" and "everything else".
// The held hard-sync signal is periodic at the note, so the wanted energy sits
// on n*f0. Folded partials land between the harmonics, so the off-harmonic
// power is the alias floor. The formant sweep is a slow amplitude modulation,
// so it stays inside the guard band.
[[maybe_unused]] AliasReport harmonic_alias(const std::vector<double>& x, std::size_t start,
                           std::size_t n, double f0, double fs,
                           double guard_hz)
{
    std::vector<double> re(n, 0.0);
    std::vector<double> im(n, 0.0);
    for (std::size_t i = 0; i < n; ++i) {
        const double w =
            0.5 - 0.5 * std::cos(2.0 * kPi * static_cast<double>(i) /
                                 static_cast<double>(n - 1));
        re[i] = x[start + i] * w;
    }
    fft(re, im);
    AliasReport report;
    double worst = 0.0;
    for (std::size_t k = 1; k < n / 2; ++k) {
        const double hz = static_cast<double>(k) * fs / static_cast<double>(n);
        if (hz < 20.0)
            continue;
        const double nearest = std::round(hz / f0) * f0;
        const double power = re[k] * re[k] + im[k] * im[k];
        if (std::abs(hz - nearest) <= guard_hz) {
            report.signal += power;
        } else {
            report.alias += power;
            if (power > worst) {
                worst = power;
                report.worst_hz = hz;
            }
        }
    }
    report.alias_db = 10.0 * std::log10((report.alias + 1.0e-30) /
                                        (report.signal + 1.0e-30));
    return report;
}

} // namespace

int main()
{
    constexpr int kRate = P1_BENCH_RATE;
    constexpr int kRatio = kRate / 48000;
    const double audioSeconds = 2.0;
    const std::size_t coreFrames = static_cast<std::size_t>(kRate) * 2u;
    const std::size_t coreSamples = coreFrames * 2u;

    auto state = std::make_unique<type_p_alpha_state>();
    type_p_alpha_dsp_state_init(state.get());
    set_patch(state.get());
    type_p_alpha_dsp_note_on_ch_s(state.get(), P1_BENCH_NOTE, 100, 0);

    std::vector<int32_t> core;
    core.reserve(coreSamples);
    std::vector<int32_t> block(2u * std::max(CONTROL_BLOCK, P1_BENCH_BLOCK), 0);
    const auto begin = std::chrono::steady_clock::now();
    while (core.size() < coreSamples) {
        const std::size_t remaining = coreFrames - core.size() / 2u;
        const std::size_t frames =
            std::min<std::size_t>(P1_BENCH_BLOCK, remaining);
        std::fill(block.begin(), block.begin() + 2u * frames, 0);
        type_p_alpha_dsp_render_s(state.get(), block.data(),
                                  static_cast<uint32_t>(frames));
        core.insert(core.end(), block.begin(), block.begin() + 2u * frames);
    }
    const auto engineEnd = std::chrono::steady_clock::now();
    const double engineSeconds =
        std::chrono::duration<double>(engineEnd - begin).count();

    std::vector<double> mono(coreFrames, 0.0);
    for (std::size_t i = 0; i < coreFrames; ++i)
        mono[i] = static_cast<double>(core[2u * i]) / 32768.0;

    std::vector<double> audio;
    double filterSeconds = 0.0;
    if constexpr (kRatio > 1) {
        audio = decimate(mono, kRate, kRatio, &filterSeconds);
    } else {
        audio = mono;
    }

#ifdef P1_BENCH_DEBUG
    {
        const double fenv_hz =
            static_cast<double>(state->op1_freqenv_cv_x[0]) *
            static_cast<double>(kRate) / 4294967296.0;
        std::fprintf(stderr,
                     "debug rate=%d fenv=%.1f Hz sync_step=%u ph_step=%u "
                     "sync_on=%d\n",
                     kRate, fenv_hz, state->op1_sync_step[0],
                     state->op1_ph_step[0], state->op1_sync_on[0]);
        const std::size_t coreStart =
            static_cast<std::size_t>(kRate * 0.5);
        const std::size_t coreCount = 16384u;
        std::fprintf(stderr, "debug core rate=%d fund=%.6f\n", kRate,
                     goertzel(mono, coreStart, coreCount,
                              P1_BENCH_PATCH == 1 ? kNoteHz : kFundamentalHz,
                              static_cast<double>(kRate)));
        for (double hz = 0.0; hz < kRate / 2; hz += 500.0) {
            const double m =
                goertzel(mono, coreStart, coreCount, hz,
                         static_cast<double>(kRate));
            if (m > 0.004)
                std::fprintf(stderr, "peak %.0f=%.6f\n", hz, m);
        }
    }
#endif

#if P1_BENCH_PATCH >= 1
    // The held hard-sync signal is periodic at C4, so the wanted energy is on
    // n*C4 and the off-harmonic power is the alias floor.
    const std::size_t start =
        static_cast<std::size_t>(P1_BENCH_PATCH == 1 ? 48000u / 10u
                                                     : 48000u / 2u);
    const std::size_t count =
        static_cast<std::size_t>(P1_BENCH_PATCH == 1 ? 16384u : 32768u);
    if (start + count > audio.size()) {
        std::fprintf(stderr, "bench: not enough decimated samples\n");
        return 1;
    }
    const double fundamental =
        goertzel(audio, start, count, kNoteHz, 48000.0);
    const AliasReport high =
        harmonic_alias(audio, start, count, kNoteHz, 48000.0, P1_BENCH_GUARD_HZ);
    const double rmsValue = rms(audio, start, count);

    std::size_t maxGap = 0;
    std::size_t run = 0;
    for (std::size_t i = start; i < start + count; ++i) {
        if (audio[i] == 0.0) {
            ++run;
            maxGap = std::max(maxGap, run);
        } else {
            run = 0;
        }
    }

    const double totalSeconds = engineSeconds + filterSeconds;
    const double rtf =
        audioSeconds / (totalSeconds > 1.0e-9 ? totalSeconds : 1.0e-9);

#if P1_BENCH_PATCH == 1
    // The first window sits early in the sweep, where the formant is still high
    // and the sync discontinuity is largest; the second sits later, near the
    // bottom of the sweep. The sweep's slow amplitude modulation broadens each
    // harmonic slightly, so this is a non-harmonic-energy bound, not a pure
    // alias measurement; the static patch (P1_BENCH_PATCH=2) is the clean one.
    const std::size_t lowStart = static_cast<std::size_t>(48000u * 7u / 10u);
    if (lowStart + count > audio.size()) {
        std::fprintf(stderr, "bench: not enough decimated samples\n");
        return 1;
    }
    const AliasReport low =
        harmonic_alias(audio, lowStart, count, kNoteHz, 48000.0, P1_BENCH_GUARD_HZ);
    std::printf(
        "rate=%d ratio=%d control=%d core=%zu out=%zu engine_s=%.6f "
        "filter_s=%.6f rtf=%.3f patch=1 note=%d fund=%.6f harm_db=%.3f "
        "harm_worst=%.1f harm_db_low=%.3f harm_worst_low=%.1f rms=%.6f "
        "maxgap=%zu\n",
        kRate, kRatio, CONTROL_BLOCK, coreFrames, audio.size(), engineSeconds,
        filterSeconds, rtf, P1_BENCH_NOTE, fundamental, high.alias_db,
        high.worst_hz, low.alias_db, low.worst_hz, rmsValue, maxGap);
#else
    std::printf(
        "rate=%d ratio=%d control=%d core=%zu out=%zu engine_s=%.6f "
        "filter_s=%.6f rtf=%.3f patch=2 note=%d formant=%d fund=%.6f "
        "harm_db=%.3f harm_worst=%.1f rms=%.6f maxgap=%zu\n",
        kRate, kRatio, CONTROL_BLOCK, coreFrames, audio.size(), engineSeconds,
        filterSeconds, rtf, P1_BENCH_NOTE, P1_BENCH_STATIC_HZ, fundamental,
        high.alias_db, high.worst_hz, rmsValue, maxGap);
#endif
#else
    const std::size_t start = static_cast<std::size_t>(48000u * 0.5);
    const std::size_t count = 32768u;
    if (start + count > audio.size()) {
        std::fprintf(stderr, "bench: not enough decimated samples\n");
        return 1;
    }
    const double fundamental =
        goertzel(audio, start, count, kFundamentalHz, 48000.0);
    const double alias = goertzel(audio, start, count, kAliasHz, 48000.0);
    const double secondAlias =
        goertzel(audio, start, count, kSecondAliasHz, 48000.0);
    const double rmsValue = rms(audio, start, count);

    // A dropped render block would appear as a run of exact zero samples. The
    // sine crosses zero every half cycle, so a healthy stream only ever has
    // single-sample zeros.
    std::size_t maxGap = 0;
    std::size_t run = 0;
    for (std::size_t i = start; i < start + count; ++i) {
        if (audio[i] == 0.0) {
            ++run;
            maxGap = std::max(maxGap, run);
        } else {
            run = 0;
        }
    }

    const double totalSeconds = engineSeconds + filterSeconds;
    const double rtf =
        audioSeconds / (totalSeconds > 1.0e-9 ? totalSeconds : 1.0e-9);

    std::printf(
        "rate=%d ratio=%d control=%d core=%zu out=%zu engine_s=%.6f "
        "filter_s=%.6f rtf=%.3f patch=0 fund=%.6f alias=%.6f alias2=%.6f "
        "rms=%.6f maxgap=%zu\n",
        kRate, kRatio, CONTROL_BLOCK, coreFrames, audio.size(), engineSeconds,
        filterSeconds, rtf, fundamental, alias, secondAlias, rmsValue, maxGap);
#endif
    return 0;
}
