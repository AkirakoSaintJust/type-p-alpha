/* SPDX-License-Identifier: GPL-3.0-only */
#pragma once

#include <array>
#include <atomic>
#include <cstdint>
#include <limits>
#include <string>
#include <map>
#include <vector>

#include <juce_audio_processors/juce_audio_processors.h>
#include <juce_events/juce_events.h>

#include "Engine.hpp"
#include "ChunkNoteSet.h"
#include "MidiBridge.hpp"
#include "P1Product.h"
#include "Params.h"
#include "PresetStore.hpp"
#include "RateBridge.hpp"
#include "TempoTracker.h"
#include "part_defaults.h"

/* The twelve editor tabs: multi, macros, part mod, op envs, op lfos, op phase,
 * op phase envs, op phase lfos, op sync, spectra a, spectra b, spectra mod. */
inline constexpr int kUiPageCount = 12;

class ScopeRing {
public:
    ScopeRing();
    void push(const float* data, int count);
    int read(float* destination, int count);

private:
    static constexpr int kCapacity = 2048;
    juce::AbstractFifo fifo_{kCapacity};
    std::array<float, kCapacity> buffer_{};
    std::array<float, kCapacity> scratch_{};
};

/* The outcome of a library save. A conflict means another instance wrote the
 * slot first, so the disk version stayed and the local edit is still only in
 * memory. `unreadable` means the file exists but could not be parsed, so nothing
 * was written over it. */
struct LibrarySaveResult {
    bool written = false;
    bool unreadable = false;
    bool conflict = false;
    bool busy = false;
    bool multi = false;
    int slot = -1;
    std::string name;
};

class TypePAlphaAudioProcessor
    : public juce::AudioProcessor,
      private juce::AsyncUpdater,
      private juce::AudioProcessorValueTreeState::Listener,
      private juce::Timer {
public:
    TypePAlphaAudioProcessor();
    ~TypePAlphaAudioProcessor() override;

    void prepareToPlay(double sampleRate, int samplesPerBlock) override;
    void releaseResources() override;
    bool isBusesLayoutSupported(const BusesLayout& layouts) const override;
    using juce::AudioProcessor::processBlock;
    void processBlock(juce::AudioBuffer<float>& buffer, juce::MidiBuffer& midi) override;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override { return true; }

    const juce::String getName() const override { return P1_PRODUCT_NAME; }
    bool acceptsMidi() const override { return true; }
    bool producesMidi() const override { return false; }
    bool isMidiEffect() const override { return false; }
    double getTailLengthSeconds() const override { return 8.0; }

    int getNumPrograms() override { return 1; }
    int getCurrentProgram() override { return 0; }
    void setCurrentProgram(int) override {}
    const juce::String getProgramName(int) override { return {}; }
    void changeProgramName(int, const juce::String&) override {}

    void getStateInformation(juce::MemoryBlock& destData) override;
    void setStateInformation(const void* data, int sizeInBytes) override;

    /* Undo/redo over the parameter values and the patch, part and macro names.
     * One entry per gesture, coalesced by the history timer. */
    bool canUndo() const { return historyPos_ > 0; }
    bool canRedo() const
    {
        return historyPos_ < static_cast<int>(history_.size());
    }
    juce::String undoText() const;
    juce::String redoText() const;
    void undo();
    void redo();

    void ensureLibraryLoaded();
    void resetPhaseMaps();
    LibrarySaveResult saveLibrary();
    juce::File libraryFile() const;
    void setLibraryFileForTesting(const juce::File& file)
    {
        libraryFileOverride_ = file;
    }

    juce::AudioProcessorValueTreeState& parameters() { return apvts_; }
    p1::PresetStore& presets() { return presets_; }
    const p1::PresetStore& presets() const { return presets_; }

    /* MIDI program change recall is opt-in; the multi-patch browser exposes
     * the switch and the state stores it. */
    bool midiProgramChange() const
    {
        return midiProgramChange_.load(std::memory_order_relaxed);
    }
    void setMidiProgramChange(bool on)
    {
        midiProgramChange_.store(on, std::memory_order_relaxed);
    }
    /* Load a multi-patch slot on the message thread. Used by the browser and
     * by a queued program change. */
    bool loadMultiSlot(int slot);

    /* Return the number of valid samples; the tail of the buffer is the newest
     * audio and the head is zero when fewer than `count` samples were ready. */
    int readOutputScope(float* destination, int count);
    int readTapScope(int channel, float* destination, int count);    /* The live morph for an operator and part, 0 to 1, or -1 when the operator
     * has not read the bank since the reset. */
    double specMorph(int op, int part) const;
    bool phaseMap(int op, int part, p1::PhaseMapSnapshot& out) const;

    /* The tempo the engine used on the last block, and its source: 0 none,
     * 1 host, 2 MIDI clock, 3 manual. The header shows both. */
    double tempoBpm() const { return effectiveBpm_.load(std::memory_order_relaxed); }
    int tempoSource() const { return tempoSource_.load(std::memory_order_relaxed); }

    juce::String getPatchName() const { return patchName_; }
    void setPatchName(const juce::String& name) { patchName_ = name; }
    juce::String getPartName(int part) const;
    void setPartName(int part, const juce::String& name);
    juce::String getMacroName(int index) const;
    void setMacroName(int index, const juce::String& name);
    double macroEffectiveValue(int index) const;
    /* What a macro destination does to one parameter right now. The stored value
     * stays in the parameter. The `effective` value is the raw value the engine receives,
     * which differs whenever a macro with a range deviates from its knob. */
    struct MacroFeedback {
        bool targeted = false;
        bool hasEffective = false;
        double effective = 0.0;
    };
    MacroFeedback macroFeedback(int index) const;
    int getUiActivePart() const { return uiActivePart_; }
    void setUiActivePart(int part) { uiActivePart_ = juce::jlimit(0, 1, part); }
    int getUiPage() const { return uiPage_; }
    void setUiPage(int page)
    {
        uiPage_ = juce::jlimit(0, kUiPageCount - 1, page);
    }

private:
    static juce::AudioProcessorValueTreeState::ParameterLayout createLayout();
    static void feedMessage(p1::MidiBridge& midi, const juce::MidiMessage& message);
    void handleAsyncUpdate() override;
    void parameterChanged(const juce::String& parameterID, float) override;
    void markAllParamsDirty();
    void captureProgramChange(const juce::MidiMessage& message);
    void applyPartParams(int part, const std::vector<int32_t>& params);
    void applyRouting(int field, int part, int value);
    void applyMacroParams(const std::vector<int32_t>& params);
    void syncParams();
    void syncMacros();
    /* Resolve the host, clock and manual tempo and write it to the engine. */
    void updateTempo(const juce::MidiBuffer& midi, int frames);
    void renderCore(int32_t* out, int frames);
    void pushTapScopes(p1::Engine& engine, int frames);
    void publishMorph(p1::Engine& engine);
    void publishPhaseMaps(p1::Engine& engine);
    void feedScheduled(int64_t limit);
    void flushDeferred();
    static void coreChunk(void* context, p1::Engine& engine, int frames);

    struct HistoryParam {
        int index = 0;
        float oldValue = 0.0f;
        float newValue = 0.0f;
    };
    struct HistoryText {
        uint8_t kind = 0;  /* 0 patch, 1 part, 2 macro */
        int index = 0;
        juce::String oldText;
        juce::String newText;
    };
    struct HistoryEntry {
        std::vector<HistoryParam> params;
        std::vector<HistoryText> texts;
        juce::String label;
    };
    void timerCallback() override;
    void captureInitialHistory();
    void commitHistory();
    void applyHistory(const HistoryEntry& entry, bool undo);

    std::vector<HistoryEntry> history_;
    int historyPos_ = 0;
    std::vector<float> pollValues_;
    juce::String pollPatchName_;
    std::array<juce::String, 2> pollPartNames_{};
    std::array<juce::String, 6> pollMacroNames_{};
    std::map<int, float> pendingParams_;
    bool pendingPatch_ = false;
    juce::String pendingPatchOld_;
    std::array<bool, 2> pendingPart_{};
    std::array<juce::String, 2> pendingPartOld_{};
    std::array<bool, 6> pendingMacro_{};
    std::array<juce::String, 6> pendingMacroOld_{};
    uint32_t lastHistoryChangeMs_ = 0;
    bool applyingHistory_ = false;

    struct ScheduledEvent {
        juce::MidiMessage message;
        int64_t coreFrame = 0;
    };

    p1::Engine engine_;
    p1::MidiBridge midi_;
    p1::RateBridge rateBridge_;
    juce::AudioProcessorValueTreeState apvts_;
    std::array<int32_t, kP1ParamCount> lastParams_{};
    static constexpr int kParamDirtyWords = (kP1ParamCount + 31) / 32;
    std::array<std::atomic<uint32_t>, kParamDirtyWords> paramDirty_{};
    std::map<std::string, int, std::less<>> paramIndexById_;
    std::array<std::atomic<float>*, kP1ParamCount> paramValues_{};
    std::array<std::atomic<float>*, 6> macroValueValues_{};
    std::array<std::atomic<float>*, 6> macroMidiValues_{};
    std::array<std::atomic<float>*, 6> macroMidiRangeValues_{};
    std::array<std::atomic<float>*, 18> macroTargetValues_{};
    std::array<std::atomic<float>*, 18> macroRangeValues_{};
    std::array<std::atomic<int>, 6> macroCc_{};
    std::atomic<int> modWheel_{0};
    std::atomic<int> noteVelocity_{0};
    std::atomic<int> channelPressure_{0};
    std::atomic<bool> midiProgramChange_{false};
    std::atomic<int> pendingProgramChange_{-1};
    std::array<std::atomic<float>*, 2> algorithmValues_{};
    std::vector<int32_t> macroMemberIds_;
    std::vector<juce::RangedAudioParameter*> macroMemberParams_;
    std::vector<uint8_t> macroMemberLog_;
    std::vector<int> macroMemberIndex_;
    std::vector<double> macroOffsets_;
    bool macroApplied_ = false;
    std::atomic<float>* outputVolume_ = nullptr;
    std::atomic<float>* tempoBpmValue_ = nullptr;
    std::atomic<float>* tempoManualValue_ = nullptr;
    p1::TempoTracker tempo_{};
    std::atomic<double> effectiveBpm_{p1::kTempoDefault};
    std::atomic<int> tempoSource_{3};
    float volumeGain_ = 1.0f;
    std::vector<int32_t> directBuffer_;
    std::atomic<bool> paramsDirty_{false};
    double hostRate_ = 96000.0;

    std::vector<ScheduledEvent> scheduled_;
    std::size_t nextScheduled_ = 0;
    p1::ChunkNoteSet chunkNotes_{};
    std::vector<juce::MidiMessage> deferredOffs_;
    uint64_t coreFrames_ = 0;
    std::array<std::atomic<int>, 8> liveMorph_{};
    std::array<std::array<p1::PhaseMapSnapshot, 8>, 3> phaseMapSnapshots_{};
    /* A three-buffer handoff. The writer owns `phaseMapBack_`, the reader owns
     * `phaseMapFront_`, and `phaseMapMiddle_` carries the index plus a new-data
     * bit. The writer never writes the buffer the reader holds. */
    mutable std::atomic<uint32_t> phaseMapMiddle_{1};
    uint32_t phaseMapBack_ = 0;
    mutable uint32_t phaseMapFront_ = 2;

    ScopeRing outputScope_;
    std::array<ScopeRing, 10> tapScopes_;
    juce::String patchName_{"init patch"};
    std::array<juce::String, 2> partNames_{{"init", "init"}};
    std::array<juce::String, 6> macroNames_{};
    int uiActivePart_ = 0;
    int uiPage_ = 0;
    bool libraryLoaded_ = false;
    juce::File libraryFileOverride_;
    p1::PresetStore presets_{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
};
