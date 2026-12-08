/* SPDX-License-Identifier: GPL-3.0-only */
/* Wrapper-level bench: the product processor with 24 voices at the 96 kHz
 * core, including parameter sync and macro sync. Console app, not a ctest. */

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <memory>
#include <string>
#include <vector>

#include <juce_audio_processors/juce_audio_processors.h>

#include "Params.h"
#include "PluginProcessor.h"

namespace {

constexpr int kFrames = 512;
constexpr double kRate = 96000.0;

void set(TypePAlphaAudioProcessor& processor, const char* id, int value)
{
    auto* parameter = processor.parameters().getParameter(id);
    if (parameter != nullptr) {
        parameter->setValueNotifyingHost(
            parameter->convertTo0to1(static_cast<float>(value)));
    }
}

} // namespace

int main()
{
    auto processor = std::make_unique<TypePAlphaAudioProcessor>();
    processor->setRateAndBufferSizeDetails(kRate, kFrames);
    processor->prepareToPlay(kRate, kFrames);

    set(*processor, "algorithm.p0", 14);
    set(*processor, "level.p1", 0);
    set(*processor, "filter_on.p0", 0);
    set(*processor, "filter_on.p1", 0);
    for (int op = 1; op <= 4; ++op) {
        const auto prefix = std::string("op") + std::to_string(op);
        set(*processor, (prefix + "_level.p0").c_str(), 99);
        set(*processor, (prefix + "_mute.p0").c_str(), 0);
        set(*processor, (prefix + "_feedback.p0").c_str(), 0);
        set(*processor, (prefix + "_waveform.p0").c_str(), 0);
    }

    juce::AudioBuffer<float> buffer(2, kFrames);
    juce::MidiBuffer midi;
    for (int i = 0; i < 24; ++i) {
        midi.addEvent(
            juce::MidiMessage::noteOn(
                1, static_cast<int>(36 + i), static_cast<juce::uint8>(100)),
            0);
    }

    for (int block = 0; block < 200; ++block) {
        buffer.clear();
        processor->processBlock(buffer, midi);
        midi.clear();
    }

    constexpr int kBlocks = 800;
    std::vector<double> times;
    times.reserve(kBlocks);
    const auto start = std::chrono::steady_clock::now();
    for (int block = 0; block < kBlocks; ++block) {
        buffer.clear();
        const auto blockStart = std::chrono::steady_clock::now();
        processor->processBlock(buffer, midi);
        times.push_back(std::chrono::duration<double>(
                            std::chrono::steady_clock::now() - blockStart)
                            .count());
    }
    const double total = std::chrono::duration<double>(
                             std::chrono::steady_clock::now() - start)
                             .count();
    std::sort(times.begin(), times.end());
    const double mean = total * 1.0e6 / kBlocks;
    const double p95 = times[static_cast<std::size_t>(kBlocks * 95 / 100)] * 1.0e6;
    const double max = times.back() * 1.0e6;
    const double realtime =
        total / (static_cast<double>(kBlocks * kFrames) / kRate) * 100.0;
    std::printf("processor bench: 24 voices, %d-frame host blocks, "
                "mean %.2f us, p95 %.2f us, max %.2f us, %.2f%% realtime\n",
                kFrames, mean, p95, max, realtime);
    return 0;
}
