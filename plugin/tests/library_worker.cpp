/* SPDX-License-Identifier: GPL-3.0-only */
/* A separate process for the library concurrency test. It loads the shared
 * library, saves one part, signals a file barrier so both workers have loaded
 * the same revision, then runs the real read-merge-write transaction. `--verify`
 * reloads the file and checks that every named part survived. */
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <thread>
#include <vector>

#include "PluginProcessor.h"

int main(int argc, char** argv)
{
    if (argc < 4)
        return 2;
    const juce::String mode = argv[1];
    const juce::File library = juce::File(juce::String(argv[2]));
    if (mode == "--verify") {
        TypePAlphaAudioProcessor processor;
        processor.setLibraryFileForTesting(library);
        processor.ensureLibraryLoaded();
        for (int i = 3; i < argc; ++i) {
            bool found = false;
            for (int slot = 0; slot < 128 && !found; ++slot)
                found = processor.presets().partUsed(slot) &&
                        processor.presets().partName(slot) == argv[i];
            if (!found) {
                std::printf("library worker: missing part %s\n", argv[i]);
                return 1;
            }
        }
        return 0;
    }

    const int slot = std::atoi(argv[3]);
    TypePAlphaAudioProcessor processor;
    processor.setLibraryFileForTesting(library);
    processor.ensureLibraryLoaded();
    const std::vector<int32_t> params(
        static_cast<std::size_t>(kP1PartParamCount), 0);
    if (!processor.presets().savePart(slot, mode.toStdString(), params))
        return 3;
    if (argc >= 5) {
        const juce::File barrier{juce::String(argv[4])};
        barrier.createDirectory();
        const juce::File ready =
            barrier.getChildFile(juce::String("ready-") + mode);
        if (!ready.replaceWithText("ready"))
            return 5;
        const juce::File go = barrier.getChildFile("go");
        const auto deadline = std::chrono::steady_clock::now() +
                              std::chrono::seconds(30);
        while (!go.existsAsFile() &&
               std::chrono::steady_clock::now() < deadline)
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        if (!go.existsAsFile())
            return 6;
    } else {
        std::this_thread::sleep_for(std::chrono::milliseconds(25));
    }
    const auto result = processor.saveLibrary();
    return result.written ? 0 : 4;
}
