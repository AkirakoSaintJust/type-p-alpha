/* SPDX-License-Identifier: GPL-3.0-only */
#include "PluginProcessor.h"

#include <algorithm>
#include <bit>
#include <cmath>
#include <limits>

#include <juce_audio_utils/juce_audio_utils.h>

#include "MacroLaw.h"
#include "MacroTargets.h"
#include "PluginEditor.h"
#include "VolumeLaw.h"
#include "Widgets.h"
#include "macro_target_ids.h"

namespace {

constexpr double kCoreRate = 96000.0;
constexpr int kControlBlock = 64;
constexpr int kStateVersion = 21;
/* Layout 6 inserts the phase envs, phase lfos and sync pages after op phase,
 * so the three spectral pages move from 6/7/8 to 9/10/11. */
constexpr int kUiPageLayout = 6;
/* Layout 4 inserted op phasemap at 4, which moved the three spectral pages. */
constexpr int kPhaseMapPageLayout = 4;
constexpr float kIntToFloat = 1.0f / 32768.0f;

/* The state version that inserted the half square and the two algorithms. A
 * later version bump must not shift the stored values again. */
constexpr int kInsertionStateVersion = 15;
/* The state version whose algorithm values are in the 12-algorithm order. A
 * later version bump must not shift them again. */
constexpr int kAlgorithmStateVersion = 16;
/* The state version that rewrote the pitch inputs from the linear frequency
 * offset to the octave scale. */
constexpr int kPitchStateVersion = 20;
/* The state version that moved the amplitude/spectral/phase LFO depths to
 * finer destination units. */
constexpr int kDepthStateVersion = 21;

bool isEngineMessage(const juce::MidiMessage& message)
{
    if (message.getRawDataSize() < 3)
        return false;
    return message.isNoteOnOrOff() || message.isController() ||
           message.isPitchWheel();
}

/* The engine applies the velocity source itself for the operator level, feedback,
 * morph, envelope rate, LFO rate and LFO depth groups, on the all-operator and the
 * carrier and modulator rows. The phase envelope and phase LFO and the part-level
 * pitch and filter envelopes stay in the plugin's part-level layer. */
bool engineHandlesVelocityTarget(int target, int memberId)
{
    if (target <= 0 || target > p1::macros::kTargetCount)
        return false;
    const juce::String name(
        p1::macros::kTargets[static_cast<std::size_t>(target - 1)].name);
    if (name.contains(" levels") || name.contains(" feedbacks") ||
        name.contains(" morphs"))
        return true;
    if (name.contains(" env rates"))
        return p1::macros::isEnvRateMember(memberId);
    if (name.contains(" lfo rates"))
        return p1::macros::isLfoRateMember(memberId);
    if (name.contains(" lfo depths"))
        return p1::macros::isLfoDepthMember(memberId);
    return false;
}

/* The part-block indices of the four operator warm-up rates. The migration
 * needs them because the operator envelope grew from seven to eight parameters
 * inside each operator block. */
std::array<int, 4> operatorEnvelopeIndices()
{
    std::array<int, 4> out{{-1, -1, -1, -1}};
    for (int op = 0; op < 4; ++op) {
        const std::string wanted =
            "op" + std::to_string(op + 1) + ".eg.warm.p0";
        for (int i = 0; i < kP1PartParamCount; ++i) {
            if (wanted == kP1ParamSpecs[static_cast<std::size_t>(i)].id) {
                out[static_cast<std::size_t>(op)] = i;
                break;
            }
        }
    }
    return out;
}

/* The part-block index of a `.p0` parameter, or -1. The preset migration needs
 * these for the remaps that cannot be expressed as an append. */
int partParamIndex(const std::string& wanted)
{
    for (int i = 0; i < kP1PartParamCount; ++i) {
        if (wanted == kP1ParamSpecs[static_cast<std::size_t>(i)].id)
            return i;
    }
    return -1;
}

/* The part-block index of the pan envelope, for the version 11 remap. */
int panEnvelopeIndex() { return partParamIndex("pan_env_on.p0"); }

/* The part-block indices of each operator feedback envelope, for the version
 * 12 remap. */
std::array<int, 4> feedbackEnvelopeIndices()
{
    std::array<int, 4> out{{-1, -1, -1, -1}};
    for (int op = 0; op < 4; ++op)
        out[static_cast<std::size_t>(op)] = partParamIndex(
            "op" + std::to_string(op + 1) + "_fbenv_on.p0");
    return out;
}

/* Every PresetStore that reads an old library needs the same block indices for
 * the remaps. The in-memory store used to get these, whilst the temporary disk
 * store in saveLibrary did not, so an old record was migrated with -1 bases and
 * then written back corrupted. Configure both through this one function. */
std::vector<p1::PresetStore::PitchIndex> pitchParamIndices()
{
    std::vector<p1::PresetStore::PitchIndex> out;
    for (int i = 0; i < kP1PartParamCount; ++i) {
        const auto& spec = kP1ParamSpecs[static_cast<std::size_t>(i)];
        const std::string id = spec.id;
        const bool dlfo = id.find("_dlfo_depth.") != std::string::npos;
        const bool other =
            id.rfind("pitch_depth.", 0) == 0 ||
            id.rfind("penv_l1.", 0) == 0 || id.rfind("penv_l2.", 0) == 0 ||
            id.rfind("penv_l3.", 0) == 0 || id.rfind("penv_rell.", 0) == 0;
        if (dlfo || other)
            out.push_back({i, spec.min, spec.max, dlfo});
    }
    return out;
}

std::vector<p1::PresetStore::DepthIndex> depthParamIndices()
{
    std::vector<p1::PresetStore::DepthIndex> out;
    for (int i = 0; i < kP1PartParamCount; ++i) {
        const auto& spec = kP1ParamSpecs[static_cast<std::size_t>(i)];
        const std::string id = spec.id;
        int32_t scale = 0;
        if (id.find("_trem_depth.") != std::string::npos ||
            id.find("_spec_lfo_depth.") != std::string::npos)
            scale = 100;
        else if (id.find("_phase_lfo_depth.") != std::string::npos)
            scale = 10;
        if (scale != 0)
            out.push_back({i, scale, spec.min, spec.max});
    }
    return out;
}

void configurePresetStore(p1::PresetStore& store)
{
    store.setOperatorEnvelopeIndices(operatorEnvelopeIndices());
    store.setPanEnvelopeIndex(panEnvelopeIndex());
    store.setOffsetEnvelopeIndices(feedbackEnvelopeIndices(),
                                   partParamIndex("penv_on.p0"));
    store.setAbsEnvelopeIndices(
        partParamIndex("fenv_on.p0"),
        {partParamIndex("op1_spec_env_on.p0"),
         partParamIndex("op2_spec_env_on.p0"),
         partParamIndex("op3_spec_env_on.p0"),
         partParamIndex("op4_spec_env_on.p0")});
    std::array<int, 34> fadeIndices{};
    int fadeCount = 0;
    for (int op = 1; op <= 4; ++op) {
        for (const char* family : {"trem", "fblfo", "dlfo", "spec_lfo"}) {
            const auto prefix = "op" + std::to_string(op) + "_" + family;
            fadeIndices[static_cast<std::size_t>(fadeCount++)] =
                partParamIndex(prefix + "_rate_fade.p0");
            fadeIndices[static_cast<std::size_t>(fadeCount++)] =
                partParamIndex(prefix + "_depth_fade.p0");
        }
    }
    fadeIndices[static_cast<std::size_t>(fadeCount++)] =
        partParamIndex("pitch_rate_fade.p0");
    fadeIndices[static_cast<std::size_t>(fadeCount++)] =
        partParamIndex("pitch_depth_fade.p0");
    store.setLfoFadeIndices(fadeIndices);
    store.setInsertionIndices(
        partParamIndex("algorithm.p0"),
        {partParamIndex("op1_waveform.p0"),
         partParamIndex("op2_waveform.p0"),
         partParamIndex("op3_waveform.p0"),
         partParamIndex("op4_waveform.p0")});
    std::vector<p1::PresetStore::RateIndex> rateIndices;
    for (int i = 0; i < kP1PartParamCount; ++i) {
        const std::string id = kP1ParamSpecs[static_cast<std::size_t>(i)].id;
        if (id.size() < 8 || id.compare(id.size() - 8, 8, "_rate.p0") != 0)
            continue;
        /* The phase-clock and phase-LFO rates arrived with the version 16
         * phase block; older records got those slots from the current
         * defaults, so version 24 must not halve them again. */
        const uint8_t minVersion =
            id.find("_phase_") != std::string::npos ? 16u : 0u;
        rateIndices.push_back({i, minVersion});
    }
    store.setRateIndices(rateIndices);
    /* The version 26 pitch migration: the part pitch LFO, the pitch envelope
     * levels and the per-operator frequency LFO. The frequency LFO was clamped
     * at +/-32768 before the exponential scale, so it is clamped first. */
    store.setPitchIndices(pitchParamIndices());
    store.setDepthIndices(depthParamIndices());
}

} // namespace

extern "C" int midi_get(uint8_t* status, uint8_t* data1, uint8_t* data2);

extern "C" int midi_get(uint8_t*, uint8_t*, uint8_t*)
{
    return 0; /* the plugin feeds MidiBridge directly */
}

ScopeRing::ScopeRing() = default;

void ScopeRing::push(const float* data, int count)
{
    count = juce::jlimit(0, kCapacity, count);
    int start1 = 0, size1 = 0, start2 = 0, size2 = 0;
    fifo_.prepareToWrite(count, start1, size1, start2, size2);
    const int total = size1 + size2;
    if (total <= 0)
        return;
    std::copy(data, data + size1, buffer_.begin() + start1);
    std::copy(data + size1, data + total, buffer_.begin() + start2);
    fifo_.finishedWrite(total);
}

int ScopeRing::read(float* destination, int count)
{
    count = juce::jlimit(0, kCapacity, count);
    const int available = fifo_.getNumReady();
    int start1 = 0, size1 = 0, start2 = 0, size2 = 0;
    fifo_.prepareToRead(available, start1, size1, start2, size2);
    const int total = size1 + size2;
    if (total > 0) {
        std::copy(buffer_.begin() + start1, buffer_.begin() + start1 + size1,
                  scratch_.begin());
        std::copy(buffer_.begin() + start2, buffer_.begin() + start2 + size2,
                  scratch_.begin() + size1);
        fifo_.finishedRead(total);
    }
    for (int i = 0; i < count; ++i) {
        const int source = total - count + i;
        destination[i] = source >= 0 ? scratch_[static_cast<size_t>(source)] : 0.0f;
    }
    return juce::jmin(count, total);
}

juce::String TypePAlphaAudioProcessor::getPartName(int part) const
{
    return partNames_[static_cast<size_t>(juce::jlimit(0, 1, part))];
}

void TypePAlphaAudioProcessor::setPartName(int part, const juce::String& name)
{
    partNames_[static_cast<size_t>(juce::jlimit(0, 1, part))] = name;
}

juce::String TypePAlphaAudioProcessor::getMacroName(int index) const
{
    return macroNames_[static_cast<size_t>(juce::jlimit(0, 5, index))];
}

void TypePAlphaAudioProcessor::setMacroName(int index, const juce::String& name)
{
    macroNames_[static_cast<size_t>(juce::jlimit(0, 5, index))] =
        name.substring(0, 32);
}

double TypePAlphaAudioProcessor::macroEffectiveValue(int index) const
{
    if (index < 0 || index >= 6)
        return 0.0;
    const std::size_t i = static_cast<std::size_t>(index);
    const int knob = macroValueValues_[i] != nullptr
        ? static_cast<int>(std::lround(macroValueValues_[i]->load()))
        : 0;
    const int source = macroMidiValues_[i] != nullptr
        ? static_cast<int>(std::lround(macroMidiValues_[i]->load()))
        : 1;
    const int range = macroMidiRangeValues_[i] != nullptr
        ? static_cast<int>(std::lround(macroMidiRangeValues_[i]->load()))
        : 0;
    int sourceValue = 0;
    if (source == 1)
        sourceValue = macroCc_[i].load();
    else if (source == 2)
        sourceValue = modWheel_.load();
    else if (source == 3)
        sourceValue = noteVelocity_.load();
    else if (source == 4)
        sourceValue = channelPressure_.load();
    return p1::macroEffective(knob, sourceValue, range);
}

void TypePAlphaAudioProcessor::applyPartParams(
    int part, const std::vector<int32_t>& params)
{
    part = juce::jlimit(0, kP1PartCount - 1, part);
    const int count =
        juce::jmin(kP1PartParamCount, static_cast<int>(params.size()));
    for (int i = 0; i < count; ++i) {
        const auto& spec = kP1ParamSpecs[static_cast<std::size_t>(
            part * kP1PartParamCount + i)];
        if (auto* parameter = apvts_.getParameter(spec.id)) {
            parameter->setValueNotifyingHost(parameter->convertTo0to1(
                static_cast<float>(params[static_cast<std::size_t>(i)])));
        }
    }
}

void TypePAlphaAudioProcessor::applyRouting(int field, int part, int value)
{
    const int id =
        kP1RoutingBase + field * kP1PartCount + juce::jlimit(0, 1, part);
    if (id < 0 || id >= kP1ParamCount)
        return;
    if (auto* parameter = apvts_.getParameter(
            kP1ParamSpecs[static_cast<std::size_t>(id)].id)) {
        parameter->setValueNotifyingHost(
            parameter->convertTo0to1(static_cast<float>(value)));
    }
}

void TypePAlphaAudioProcessor::applyMacroParams(
    const std::vector<int32_t>& params)
{
    const bool current =
        params.size() == static_cast<std::size_t>(kP1MacroParamCount);
    for (int i = 0; i < kP1MacroParamCount; ++i) {
        auto* parameter =
            apvts_.getParameter(kP1MacroParamIDs[static_cast<std::size_t>(i)]);
        if (parameter == nullptr)
            continue;
        const int value =
            current
                ? params[static_cast<std::size_t>(i)]
                : static_cast<int>(std::lround(parameter->convertFrom0to1(
                      parameter->getDefaultValue())));
        parameter->setValueNotifyingHost(
            parameter->convertTo0to1(static_cast<float>(value)));
    }
}

bool TypePAlphaAudioProcessor::loadMultiSlot(int slot)
{
    p1::PresetStore::Multi multi;
    if (!presets_.loadMulti(slot, multi))
        return false;
    setPatchName(juce::String(multi.name));
    for (int part = 0; part < kP1PartCount; ++part) {
        const int sourceSlot =
            multi.partSlot[static_cast<std::size_t>(part)] <
                    p1::PresetStore::kPartSlots
                ? multi.partSlot[static_cast<std::size_t>(part)]
                : -1;
        presets_.setPartSource(part, sourceSlot);
        if (sourceSlot >= 0) {
            std::string name;
            std::vector<int32_t> params;
            if (presets_.loadPart(sourceSlot, name, params)) {
                applyPartParams(part, params);
                setPartName(part, juce::String(name));
            }
        }
        applyRouting(0, part, multi.channel[static_cast<std::size_t>(part)]);
        applyRouting(1, part, multi.low[static_cast<std::size_t>(part)]);
        applyRouting(2, part, multi.high[static_cast<std::size_t>(part)]);
        applyRouting(3, part, multi.level[static_cast<std::size_t>(part)]);
        applyRouting(4, part, multi.delay[static_cast<std::size_t>(part)]);
    }
    applyMacroParams(multi.macro);
    for (int i = 0; i < p1::PresetStore::kMacroCount; ++i)
        setMacroName(i, juce::String(multi.macroNames[static_cast<std::size_t>(i)]));
    presets_.setCurrentMulti(slot);
    resetPhaseMaps();
    return true;
}

void TypePAlphaAudioProcessor::captureProgramChange(
    const juce::MidiMessage& message)
{
    if (!message.isProgramChange() ||
        !midiProgramChange_.load(std::memory_order_relaxed))
        return;
    const int program = message.getProgramChangeNumber();
    if (program < 0 || program >= p1::PresetStore::kMultiSlots)
        return;
    pendingProgramChange_.store(program, std::memory_order_relaxed);
    triggerAsyncUpdate();
}

void TypePAlphaAudioProcessor::handleAsyncUpdate()
{
    const int slot = pendingProgramChange_.exchange(-1);
    if (slot < 0 || !midiProgramChange_.load(std::memory_order_relaxed))
        return;
    loadMultiSlot(slot);
}

TypePAlphaAudioProcessor::MacroFeedback
TypePAlphaAudioProcessor::macroFeedback(int index) const
{
    MacroFeedback result;
    if (index < 0 || index >= kP1ParamCount ||
        index >= static_cast<int>(macroMemberIndex_.size()) ||
        macroMemberIndex_[static_cast<std::size_t>(index)] < 0)
        return result;
    const auto& spec = kP1ParamSpecs[static_cast<std::size_t>(index)];
    auto* parameter = apvts_.getParameter(spec.id);
    const auto* stored = apvts_.getRawParameterValue(spec.id);
    if (parameter == nullptr || stored == nullptr)
        return result;
    const int base = static_cast<int>(std::lround(stored->load()));
    double offset = 0.0;
    for (int m = 0; m < 6; ++m) {
        const auto macro = macroEffectiveValue(m);
        for (int d = 0; d < 3; ++d) {
            const std::size_t slot = static_cast<std::size_t>(m * 3 + d);
            const int target = macroTargetValues_[slot] != nullptr
                ? static_cast<int>(
                      std::lround(macroTargetValues_[slot]->load()))
                : 0;
            const int range = macroRangeValues_[slot] != nullptr
                ? static_cast<int>(
                      std::lround(macroRangeValues_[slot]->load()))
                : 0;
            if (target <= 0 || target > p1::macros::kTargetCount || range == 0)
                continue;
            const int row = target - 1;
            const int part = p1::macros::kTargetPart[row];
            const int algorithm =
                algorithmValues_[static_cast<std::size_t>(part)] != nullptr
                    ? static_cast<int>(std::lround(
                          algorithmValues_[static_cast<std::size_t>(part)]
                              ->load()))
                    : 0;
            if (!p1::macroRowIncludes(row, index, algorithm))
                continue;
            result.targeted = true;
            offset += p1::macroOffset(macro, range);
        }
    }
    result.effective = static_cast<double>(base);
    if (offset != 0.0) {
        if (spec.logarithmic) {
            const double baseNorm =
                parameter->convertTo0to1(static_cast<float>(base));
            const double effectiveNorm =
                p1::macroTargetNormalised(baseNorm, offset);
            result.effective =
                static_cast<double>(std::lround(parameter->convertFrom0to1(
                    static_cast<float>(effectiveNorm))));
        } else {
            const double span = static_cast<double>(spec.max - spec.min);
            result.effective = std::round(std::clamp(
                static_cast<double>(base) + offset * span,
                static_cast<double>(spec.min), static_cast<double>(spec.max)));
        }
    }
    result.hasEffective = result.effective != static_cast<double>(base);
    return result;
}

int TypePAlphaAudioProcessor::readOutputScope(float* destination, int count)
{
    return outputScope_.read(destination, count);
}

int TypePAlphaAudioProcessor::readTapScope(int channel, float* destination, int count)
{
    if (channel < 0 || channel >= static_cast<int>(tapScopes_.size())) {
        std::fill(destination, destination + count, 0.0f);
        return 0;
    }
    return tapScopes_[static_cast<size_t>(channel)].read(destination, count);
}

TypePAlphaAudioProcessor::TypePAlphaAudioProcessor()
    : AudioProcessor(BusesProperties().withOutput(
          "Output", juce::AudioChannelSet::stereo(), true)),
      midi_(engine_),
      apvts_(*this, nullptr, P1_STATE_TREE_ID, createLayout())
{
    configurePresetStore(presets_);
    /* A standalone rig usually wants program-change recall; a DAW may use PC
     * for its own preset handling, so it stays opt-in there. A saved state
     * overrides this default. */
    midiProgramChange_.store(wrapperType == wrapperType_Standalone,
                             std::memory_order_relaxed);
    lastParams_.fill(std::numeric_limits<int32_t>::min());
    for (int i = 0; i < kP1ParamCount; ++i) {
        const auto& spec = kP1ParamSpecs[static_cast<std::size_t>(i)];
        paramValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(spec.id);
        paramIndexById_.emplace(spec.id, i);
        apvts_.addParameterListener(spec.id, this);
    }
    markAllParamsDirty();
    outputVolume_ = apvts_.getRawParameterValue(p1::kVolumeParamID);
    tempoBpmValue_ = apvts_.getRawParameterValue(p1::kTempoParamID);
    tempoManualValue_ = apvts_.getRawParameterValue(p1::kTempoManualParamID);

    /* The macro block order is six values, six source selects, six source ranges,
     * eighteen targets and eighteen destination ranges. */
    static_assert(kP1MacroParamCount == 54, "the macro block is 54 parameters");
    for (int i = 0; i < 6; ++i) {
        macroValueValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(kP1MacroParamIDs[i]);
        macroMidiValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(kP1MacroParamIDs[6 + i]);
        macroMidiRangeValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(kP1MacroParamIDs[12 + i]);
        macroTargetValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(kP1MacroParamIDs[18 + i]);
        macroRangeValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(kP1MacroParamIDs[36 + i]);
        macroCc_[static_cast<std::size_t>(i)].store(0);
    }
    modWheel_.store(0);
    noteVelocity_.store(0);
    for (int i = 6; i < 18; ++i) {
        macroTargetValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(kP1MacroParamIDs[18 + i]);
        macroRangeValues_[static_cast<std::size_t>(i)] =
            apvts_.getRawParameterValue(kP1MacroParamIDs[36 + i]);
    }
    algorithmValues_[0] = apvts_.getRawParameterValue("algorithm.p0");
    algorithmValues_[1] = apvts_.getRawParameterValue("algorithm.p1");
    macroMemberIndex_.assign(static_cast<std::size_t>(kP1ParamCount), -1);
    for (const auto& member : p1::macros::kTargetMemberPool) {
        const int id = member.id;
        if (id < 0 || id >= kP1ParamCount ||
            macroMemberIndex_[static_cast<std::size_t>(id)] >= 0)
            continue;
        macroMemberIndex_[static_cast<std::size_t>(id)] =
            static_cast<int>(macroMemberIds_.size());
        macroMemberIds_.push_back(id);
        macroMemberParams_.push_back(
            apvts_.getParameter(kP1ParamSpecs[static_cast<std::size_t>(id)].id));
        macroMemberLog_.push_back(member.log);
    }
    macroOffsets_.assign(macroMemberIds_.size(), 0.0);
    captureInitialHistory();
    startTimer(50);
}

juce::String TypePAlphaAudioProcessor::undoText() const
{
    return historyPos_ > 0 ? history_[static_cast<std::size_t>(historyPos_ - 1)].label
                           : juce::String();
}

juce::String TypePAlphaAudioProcessor::redoText() const
{
    return historyPos_ < static_cast<int>(history_.size())
               ? history_[static_cast<std::size_t>(historyPos_)].label
               : juce::String();
}

void TypePAlphaAudioProcessor::undo()
{
    if (historyPos_ <= 0)
        return;
    --historyPos_;
    applyHistory(history_[static_cast<std::size_t>(historyPos_)], true);
}

void TypePAlphaAudioProcessor::redo()
{
    if (historyPos_ >= static_cast<int>(history_.size()))
        return;
    applyHistory(history_[static_cast<std::size_t>(historyPos_)], false);
    ++historyPos_;
}

void TypePAlphaAudioProcessor::captureInitialHistory()
{
    const auto& params = getParameters();
    pollValues_.resize(params.size());
    for (int i = 0; i < params.size(); ++i)
        pollValues_[static_cast<std::size_t>(i)] = params[i]->getValue();
    pollPatchName_ = patchName_;
    for (int i = 0; i < 2; ++i)
        pollPartNames_[static_cast<std::size_t>(i)] = partNames_[static_cast<std::size_t>(i)];
    for (int i = 0; i < 6; ++i)
        pollMacroNames_[static_cast<std::size_t>(i)] = macroNames_[static_cast<std::size_t>(i)];
    pendingParams_.clear();
    pendingPatch_ = false;
    pendingPart_.fill(false);
    pendingMacro_.fill(false);
}

void TypePAlphaAudioProcessor::timerCallback()
{
    if (applyingHistory_)
        return;
    const auto& params = getParameters();
    if (pollValues_.size() != static_cast<std::size_t>(params.size()))
        pollValues_.resize(params.size());
    bool changed = false;
    for (int i = 0; i < params.size(); ++i) {
        const float value = params[i]->getValue();
        if (value == pollValues_[static_cast<std::size_t>(i)])
            continue;
        if (pendingParams_.find(i) == pendingParams_.end())
            pendingParams_[i] = pollValues_[static_cast<std::size_t>(i)];
        pollValues_[static_cast<std::size_t>(i)] = value;
        changed = true;
    }
    if (pollPatchName_ != patchName_) {
        if (!pendingPatch_) {
            pendingPatch_ = true;
            pendingPatchOld_ = pollPatchName_;
        }
        pollPatchName_ = patchName_;
        changed = true;
    }
    for (int i = 0; i < 2; ++i) {
        if (pollPartNames_[static_cast<std::size_t>(i)] ==
            partNames_[static_cast<std::size_t>(i)])
            continue;
        if (!pendingPart_[static_cast<std::size_t>(i)]) {
            pendingPart_[static_cast<std::size_t>(i)] = true;
            pendingPartOld_[static_cast<std::size_t>(i)] =
                pollPartNames_[static_cast<std::size_t>(i)];
        }
        pollPartNames_[static_cast<std::size_t>(i)] =
            partNames_[static_cast<std::size_t>(i)];
        changed = true;
    }
    for (int i = 0; i < 6; ++i) {
        if (pollMacroNames_[static_cast<std::size_t>(i)] ==
            macroNames_[static_cast<std::size_t>(i)])
            continue;
        if (!pendingMacro_[static_cast<std::size_t>(i)]) {
            pendingMacro_[static_cast<std::size_t>(i)] = true;
            pendingMacroOld_[static_cast<std::size_t>(i)] =
                pollMacroNames_[static_cast<std::size_t>(i)];
        }
        pollMacroNames_[static_cast<std::size_t>(i)] =
            macroNames_[static_cast<std::size_t>(i)];
        changed = true;
    }
    const uint32_t now = juce::Time::getMillisecondCounter();
    if (changed) {
        lastHistoryChangeMs_ = now;
        return;
    }
    const bool pending = !pendingParams_.empty() || pendingPatch_ ||
                         pendingPart_[0] || pendingPart_[1] ||
                         pendingMacro_[0] || pendingMacro_[1] ||
                         pendingMacro_[2] || pendingMacro_[3] ||
                         pendingMacro_[4] || pendingMacro_[5];
    if (!pending || now - lastHistoryChangeMs_ < 250u)
        return;
    commitHistory();
}

void TypePAlphaAudioProcessor::commitHistory()
{
    HistoryEntry entry;
    for (const auto& [index, oldValue] : pendingParams_) {
        if (index < 0 || index >= static_cast<int>(getParameters().size()))
            continue;
        entry.params.push_back(
            {index, oldValue, getParameters()[index]->getValue()});
    }
    if (pendingPatch_)
        entry.texts.push_back({0, 0, pendingPatchOld_, patchName_});
    for (int i = 0; i < 2; ++i)
        if (pendingPart_[static_cast<std::size_t>(i)])
            entry.texts.push_back(
                {1, i, pendingPartOld_[static_cast<std::size_t>(i)],
                 partNames_[static_cast<std::size_t>(i)]});
    for (int i = 0; i < 6; ++i)
        if (pendingMacro_[static_cast<std::size_t>(i)])
            entry.texts.push_back(
                {2, i, pendingMacroOld_[static_cast<std::size_t>(i)],
                 macroNames_[static_cast<std::size_t>(i)]});
    if (entry.params.empty() && entry.texts.empty()) {
        pendingParams_.clear();
        pendingPatch_ = false;
        pendingPart_.fill(false);
        pendingMacro_.fill(false);
        return;
    }
    if (!entry.params.empty()) {
        const int first = entry.params.front().index;
        if (first < kP1ParamCount)
            entry.label = juce::String(kP1ParamSpecs[first].name);
        else
            entry.label = getParameters()[first]->getName(32);
        entry.label += " " +
            getParameters()[first]->getText(
                getParameters()[first]->getValue(), 24);
        if (entry.params.size() > 1)
            entry.label += " (+" +
                juce::String(static_cast<int>(entry.params.size()) - 1) + ")";
    } else if (pendingPatch_) {
        entry.label = "patch name";
    } else if (pendingPart_[0] || pendingPart_[1]) {
        entry.label = "part name";
    } else {
        entry.label = "macro name";
    }
    if (historyPos_ < static_cast<int>(history_.size()))
        history_.erase(history_.begin() + historyPos_, history_.end());
    history_.push_back(std::move(entry));
    if (history_.size() > 100u)
        history_.erase(history_.begin());
    historyPos_ = static_cast<int>(history_.size());
    pendingParams_.clear();
    pendingPatch_ = false;
    pendingPart_.fill(false);
    pendingMacro_.fill(false);
}

void TypePAlphaAudioProcessor::applyHistory(const HistoryEntry& entry, bool undo)
{
    applyingHistory_ = true;
    auto& params = getParameters();
    for (const auto& param : entry.params) {
        if (param.index < 0 || param.index >= static_cast<int>(params.size()))
            continue;
        const float value = undo ? param.oldValue : param.newValue;
        params[param.index]->setValueNotifyingHost(value);
        if (param.index < static_cast<int>(pollValues_.size()))
            pollValues_[static_cast<std::size_t>(param.index)] = value;
    }
    for (const auto& text : entry.texts) {
        const juce::String& value = undo ? text.oldText : text.newText;
        if (text.kind == 0) {
            patchName_ = value;
            pollPatchName_ = value;
        } else if (text.kind == 1 && text.index >= 0 && text.index < 2) {
            partNames_[static_cast<std::size_t>(text.index)] = value;
            pollPartNames_[static_cast<std::size_t>(text.index)] = value;
        } else if (text.kind == 2 && text.index >= 0 && text.index < 6) {
            macroNames_[static_cast<std::size_t>(text.index)] = value;
            pollMacroNames_[static_cast<std::size_t>(text.index)] = value;
        }
    }
    pendingParams_.clear();
    pendingPatch_ = false;
    pendingPart_.fill(false);
    pendingMacro_.fill(false);
    applyingHistory_ = false;
    if (auto* editor = getActiveEditor())
        editor->repaint();
}

juce::AudioProcessorValueTreeState::ParameterLayout
TypePAlphaAudioProcessor::createLayout()
{
    juce::AudioProcessorValueTreeState::ParameterLayout layout;
    for (const auto& spec : kP1ParamSpecs) {
        const int low = spec.min;
        const int high = spec.max > spec.min ? spec.max : spec.min + 1;
        /* The factory init patch is one part. Part 2 stays silent until the
         * player raises its level or loads a multi that uses it. */
        const int def = juce::jlimit(
            low, high,
            juce::String(spec.id) == "level.p1" ? 0 : spec.def);
        const auto display = juce::String(spec.display);
        /* A fixed frequency is 0 at the bottom, then logarithmic from 1 Hz to
         * 20 kHz, so the low end stays easy to set and 0 is an exact stop. */
        if (display == "fixed_hz") {
            auto range = juce::NormalisableRange<float>(
                0.0f, 20000.0f,
                [](float, float, float value) {
                    return value <= 0.0f
                               ? 0.0f
                               : std::pow(20000.0f, value);
                },
                [](float, float, float value) {
                    return value <= 0.0f
                               ? 0.0f
                               : std::log(value) / std::log(20000.0f);
                },
                [](float, float, float value) {
                    return std::round(value);
                });
            auto attributes = juce::AudioParameterFloatAttributes()
                                  .withAutomatable(spec.automatable)
                                  .withStringFromValueFunction([spec](float value, int) {
                                      return p1::ui::formatParamValue(spec, value);
                                  })
                                  .withValueFromStringFunction([spec](const juce::String& text) {
                                      return static_cast<float>(
                                          p1::ui::parseParamValue(spec, text));
                                  });
            layout.add(std::make_unique<juce::AudioParameterFloat>(
                juce::ParameterID{spec.id, 1}, spec.name, range,
                static_cast<float>(def), attributes));
            continue;
        }
        /* The LFO rates are log parameters. The raw value is a Q32 phase
         * increment, so a linear range puts 4 Hz in the bottom two percent of the
         * knob. The custom range keeps 0 as the off stop and maps 0.01 Hz to
         * 223 Hz logarithmically above it, which the macro offset also uses. */
        if (spec.logarithmic && display == "hz") {
            constexpr float floorHz = 447.0f;  // 0.01 Hz in Q32 phase increments
            auto range = juce::NormalisableRange<float>(
                static_cast<float>(low), static_cast<float>(high),
                [](float start, float end, float value) {
                    if (value <= 0.0f)
                        return start;
                    return juce::jmin(end,
                                      floorHz * std::pow(end / floorHz, value));
                },
                [](float start, float end, float value) {
                    juce::ignoreUnused(start);
                    if (value <= 0.0f)
                        return 0.0f;
                    return std::log(value / floorHz) /
                           std::log(end / floorHz);
                });
            auto attributes = juce::AudioParameterFloatAttributes()
                                  .withAutomatable(spec.automatable)
                                  .withStringFromValueFunction([spec](float value, int) {
                                      return p1::ui::formatParamValue(spec, value);
                                  })
                                  .withValueFromStringFunction([spec](const juce::String& text) {
                                      return static_cast<float>(
                                          p1::ui::parseParamValue(spec, text));
                                  });
            layout.add(std::make_unique<juce::AudioParameterFloat>(
                juce::ParameterID{spec.id, 1}, spec.name, range,
                static_cast<float>(def), attributes));
            continue;
        }
        auto attributes = juce::AudioParameterIntAttributes()
                              .withAutomatable(spec.automatable);
        if (display == "cutoff" || display == "oct" || display == "pct" ||
            display == "semi_cent" || display == "frac3" ||
            display == "lfo_wave" || display == "division") {
            attributes = attributes
                .withStringFromValueFunction([spec](int value, int) {
                    return p1::ui::formatParamValue(spec, value);
                })
                .withValueFromStringFunction([spec](const juce::String& text) {
                    return static_cast<int>(
                        std::lround(p1::ui::parseParamValue(spec, text)));
                });
        }
        layout.add(std::make_unique<juce::AudioParameterInt>(
            juce::ParameterID{spec.id, 1}, spec.name, low, high, def,
            attributes));
    }
    auto volumeAttributes = juce::AudioParameterIntAttributes()
        .withStringFromValueFunction([](int value, int) {
            return p1::ui::volumeText(value);
        })
        .withValueFromStringFunction([](const juce::String& text) {
            return p1::ui::volumePositionFromText(text);
        });
    layout.add(std::make_unique<juce::AudioParameterInt>(
        juce::ParameterID{p1::kVolumeParamID, 1}, "volume", 0,
        p1::kVolumePositions, p1::kVolumeUnity, volumeAttributes));

    /* Tempo is global: the engine reads one BPM for every synced LFO and phase
     * clock. The manual value is the fallback when no host tempo and no MIDI
     * clock are present; the switch forces it. */
    auto tempoAttributes = juce::AudioParameterFloatAttributes()
        .withAutomatable(false)
        .withStringFromValueFunction([](float value, int) {
            return juce::String(value, 1) + " bpm";
        })
        .withValueFromStringFunction([](const juce::String& text) {
            return juce::jlimit(static_cast<float>(p1::kTempoMin),
                                static_cast<float>(p1::kTempoMax),
                                text.getFloatValue());
        });
    layout.add(std::make_unique<juce::AudioParameterFloat>(
        juce::ParameterID{p1::kTempoParamID, 1}, "tempo",
        juce::NormalisableRange<float>(static_cast<float>(p1::kTempoMin),
                                       static_cast<float>(p1::kTempoMax),
                                       0.1f),
        static_cast<float>(p1::kTempoDefault), tempoAttributes));
    layout.add(std::make_unique<juce::AudioParameterChoice>(
        juce::ParameterID{p1::kTempoManualParamID, 1}, "tempo source",
        juce::StringArray{"auto", "manual"}, 0,
        juce::AudioParameterChoiceAttributes().withAutomatable(false)));
    return layout;
}

TypePAlphaAudioProcessor::~TypePAlphaAudioProcessor()
{
    stopTimer();
    for (const auto& spec : kP1ParamSpecs)
        apvts_.removeParameterListener(spec.id, this);
}

void TypePAlphaAudioProcessor::prepareToPlay(double sampleRate, int samplesPerBlock)
{
    hostRate_ = sampleRate;
    engine_.reset();
    tempo_.reset(tempoBpmValue_ != nullptr ? tempoBpmValue_->load()
                                           : p1::kTempoDefault);
    engine_.setTempo(tempo_.bpm(0.0));
    midi_.reset();
    rateBridge_.reset();
    directBuffer_.assign(static_cast<std::size_t>(kControlBlock) * 2u, 0);
    scheduled_.clear();
    scheduled_.reserve(static_cast<std::size_t>(std::max(1, samplesPerBlock)) * 2u + 16u);
    deferredOffs_.clear();
    deferredOffs_.reserve(64);
    nextScheduled_ = 0;
    coreFrames_ = 0;
    chunkNotes_.reset();
    for (auto& value : liveMorph_)
        value.store(-1, std::memory_order_relaxed);
    if (std::abs(sampleRate - kCoreRate) > 0.5) {
        rateBridge_.prepare(sampleRate, samplesPerBlock);
        setLatencySamples(rateBridge_.latencySamples());
    } else {
        setLatencySamples(0);
    }
    lastParams_.fill(std::numeric_limits<int32_t>::min());
    paramsDirty_.store(false, std::memory_order_relaxed);
    markAllParamsDirty();
    macroApplied_ = false;
    syncParams();
    const int volumePosition = outputVolume_ != nullptr
        ? static_cast<int>(std::lround(outputVolume_->load()))
        : p1::kVolumeUnity;
    volumeGain_ = p1::volumeGainFromPosition(volumePosition);
}

void TypePAlphaAudioProcessor::releaseResources()
{
    engine_.allNotesOff();
}

bool TypePAlphaAudioProcessor::isBusesLayoutSupported(const BusesLayout& layouts) const
{
    if (layouts.getMainInputChannelSet() != juce::AudioChannelSet::disabled())
        return false;
    const auto out = layouts.getMainOutputChannelSet();
    return out == juce::AudioChannelSet::stereo() ||
           out == juce::AudioChannelSet::mono();
}

void TypePAlphaAudioProcessor::markAllParamsDirty()
{
    for (auto& word : paramDirty_)
        word.store(0xFFFFFFFFu, std::memory_order_relaxed);
}

void TypePAlphaAudioProcessor::parameterChanged(
    const juce::String& parameterID, float)
{
    const auto found = paramIndexById_.find(parameterID.toRawUTF8());
    if (found == paramIndexById_.end())
        return;
    const int index = found->second;
    paramDirty_[static_cast<std::size_t>(index / 32)].fetch_or(
        1u << (index % 32), std::memory_order_relaxed);
}

void TypePAlphaAudioProcessor::syncParams()
{
    for (int word = 0; word < kParamDirtyWords; ++word) {
        uint32_t bits = paramDirty_[static_cast<std::size_t>(word)].exchange(
            0u, std::memory_order_relaxed);
        while (bits != 0u) {
            const int bit = std::countr_zero(bits);
            bits &= bits - 1u;
            const int i = word * 32 + bit;
            if (i >= kP1ParamCount)
                continue;
            const auto* value = paramValues_[static_cast<std::size_t>(i)];
            if (value == nullptr)
                continue;
            const auto next = static_cast<int32_t>(std::lround(value->load()));
            const int32_t clamped = juce::jlimit(
                static_cast<int32_t>(
                    kP1ParamSpecs[static_cast<std::size_t>(i)].min),
                static_cast<int32_t>(
                    kP1ParamSpecs[static_cast<std::size_t>(i)].max),
                next);
            if (clamped != lastParams_[static_cast<std::size_t>(i)]) {
                engine_.setParam(
                    static_cast<uint32_t>(
                        kP1ParamSpecs[static_cast<std::size_t>(i)].engineId),
                    clamped);
                lastParams_[static_cast<std::size_t>(i)] = clamped;
            }
        }
    }
}

void TypePAlphaAudioProcessor::updateTempo(const juce::MidiBuffer& midi,
                                           int frames)
{
    const double now = juce::Time::getMillisecondCounterHiRes() * 0.001;

    /* The host tempo wins when it reports one. A standalone or a host without
     * tempo information reports no playhead BPM, so the clock path can take
     * over. */
    if (auto* playHead = getPlayHead()) {
        if (const auto position = playHead->getPosition())
            if (const auto bpm = position->getBpm())
                tempo_.setHostBpm(*bpm);
    }

    const double rate = hostRate_ > 0.0 ? hostRate_ : kCoreRate;
    for (const auto metadata : midi) {
        const auto message = metadata.getMessage();
        if (message.isMidiStart() || message.isMidiContinue()) {
            tempo_.resetClock(now);
        } else if (message.isMidiClock()) {
            /* Sample position gives the clock tick a sub-block timestamp, so
             * the interval estimate does not inherit the block period. */
            const int position =
                juce::jlimit(0, frames, metadata.samplePosition);
            const double sent =
                now - static_cast<double>(frames - position) / rate;
            tempo_.observeClock(sent);
        }
    }

    tempo_.setManual(tempoBpmValue_ != nullptr ? tempoBpmValue_->load()
                                               : p1::kTempoDefault);
    tempo_.setManualSource(tempoManualValue_ != nullptr &&
                           tempoManualValue_->load() > 0.5f);
    const double bpm = tempo_.bpm(now);
    engine_.setTempo(bpm);
    effectiveBpm_.store(bpm, std::memory_order_relaxed);
    tempoSource_.store(tempo_.source(now), std::memory_order_relaxed);
}

void TypePAlphaAudioProcessor::syncMacros()
{
    double values[6] = {};
    int sources[6] = {};
    bool anyValue = false;
    for (int i = 0; i < 6; ++i) {
        const std::size_t index = static_cast<std::size_t>(i);
        values[i] = macroEffectiveValue(i);
        sources[i] = macroMidiValues_[index] != nullptr
            ? static_cast<int>(std::lround(macroMidiValues_[index]->load()))
            : 1;
        anyValue = anyValue || std::abs(values[i]) > 1.0e-9;
    }
    if (!anyValue && !macroApplied_)
        return;
    std::fill(macroOffsets_.begin(), macroOffsets_.end(), 0.0);
    if (anyValue) {
        for (int m = 0; m < 6; ++m) {
            if (std::abs(values[m]) < 1.0e-9)
                continue;
            for (int d = 0; d < 3; ++d) {
                const int slot = m * 3 + d;
                const int target =
                    macroTargetValues_[static_cast<std::size_t>(slot)] != nullptr
                        ? static_cast<int>(std::lround(
                              macroTargetValues_[static_cast<std::size_t>(slot)]
                                  ->load()))
                        : 0;
                const int range =
                    macroRangeValues_[static_cast<std::size_t>(slot)] != nullptr
                        ? static_cast<int>(std::lround(
                              macroRangeValues_[static_cast<std::size_t>(slot)]
                                  ->load()))
                        : 0;
                if (target <= 0 || target > p1::macros::kTargetCount ||
                    range == 0)
                    continue;
                const int row = target - 1;
                const int part = p1::macros::kTargetPart[row];
                const int algorithm =
                    algorithmValues_[static_cast<std::size_t>(part)] != nullptr
                        ? static_cast<int>(std::lround(
                              algorithmValues_[static_cast<std::size_t>(part)]
                                  ->load()))
                        : 0;
                const auto& mask = p1::macros::kCarrierMasks[static_cast<std::size_t>(
                    juce::jlimit(0, 14, algorithm))];
                const int role = p1::macros::kTargetRole[row];
                const int start = p1::macros::kTargetMemberOffsets[row];
                const int end = p1::macros::kTargetMemberOffsets[row + 1];
                const double offset = p1::macroOffset(values[m], range);
                for (int i = start; i < end; ++i) {
                    const auto& member =
                        p1::macros::kTargetMemberPool[static_cast<std::size_t>(i)];
                    if (role == 1 &&
                        (member.op == 0 || !mask[member.op - 1]))
                        continue;
                    if (role == 2 &&
                        (member.op == 0 || mask[member.op - 1]))
                        continue;
                    const int index =
                        macroMemberIndex_[static_cast<std::size_t>(member.id)];
                    if (index < 0)
                        continue;
                    /* The engine applies the velocity source itself for the
                     * per-voice groups. The phase envelope and phase LFO members
                     * of a mixed row stay in the part-level layer. */
                    if (sources[m] == 3 &&
                        engineHandlesVelocityTarget(target, member.id))
                        continue;
                    macroOffsets_[static_cast<std::size_t>(index)] += offset;
                }
            }
        }
    }
    for (std::size_t k = 0; k < macroMemberIds_.size(); ++k) {
        const int id = macroMemberIds_[k];
        const auto& spec = kP1ParamSpecs[static_cast<std::size_t>(id)];
        const int base = paramValues_[static_cast<std::size_t>(id)] != nullptr
            ? static_cast<int>(
                  std::lround(paramValues_[static_cast<std::size_t>(id)]->load()))
            : 0;
        int effective = base;
        const double offset = macroOffsets_[k];
        if (offset != 0.0) {
            if (macroMemberLog_[k] != 0 && macroMemberParams_[k] != nullptr) {
                const double baseNorm =
                    macroMemberParams_[k]->convertTo0to1(static_cast<float>(base));
                const double effectiveNorm =
                    p1::macroTargetNormalised(baseNorm, offset);
                effective = static_cast<int>(std::lround(
                    macroMemberParams_[k]->convertFrom0to1(
                        static_cast<float>(effectiveNorm))));
            } else {
                const double span = static_cast<double>(spec.max - spec.min);
                const double shifted = static_cast<double>(base) + offset * span;
                effective = static_cast<int>(std::lround(std::clamp(
                    shifted, static_cast<double>(spec.min),
                    static_cast<double>(spec.max))));
            }
        }
        engine_.setParam(static_cast<uint32_t>(spec.engineId), effective);
    }
    macroApplied_ = anyValue;
}

void TypePAlphaAudioProcessor::feedMessage(p1::MidiBridge& midi,
                                         const juce::MidiMessage& message)
{
    const auto* data = message.getRawData();
    midi.feed(data[0], data[1], data[2]);
}

void TypePAlphaAudioProcessor::renderCore(int32_t* out, int frames)
{
    engine_.render(out, static_cast<uint32_t>(frames));
}

void TypePAlphaAudioProcessor::pushTapScopes(p1::Engine& engine, int frames)
{
    const int count = std::min(frames, kControlBlock);
    if (count <= 0)
        return;
    float tapData[kControlBlock] = {};
    for (int channel = 0; channel < static_cast<int>(tapScopes_.size());
         ++channel) {
        const int32_t* tap = engine.tap(static_cast<uint32_t>(channel));
        for (int i = 0; i < count; ++i)
            tapData[i] = static_cast<float>(tap[i]) * kIntToFloat;
        tapScopes_[static_cast<std::size_t>(channel)].push(tapData, count);
    }
}

void TypePAlphaAudioProcessor::publishMorph(p1::Engine& engine)
{
    for (int part = 0; part < kP1PartCount; ++part)
        for (int op = 0; op < 4; ++op)
            liveMorph_[static_cast<std::size_t>(part * 4 + op)].store(
                engine.specMorph(op, part), std::memory_order_relaxed);
}

void TypePAlphaAudioProcessor::publishPhaseMaps(p1::Engine& engine)
{
    /* The audio side writes its own buffer, then hands it over by swapping it
     * with the middle slot. The reader swaps its own buffer in the same way, so
     * the writer's back buffer is never the buffer the reader is copying. */
    static constexpr uint32_t kIndexMask = 3u;
    static constexpr uint32_t kNewData = 4u;
    const uint32_t back = phaseMapBack_;
    for (int part = 0; part < kP1PartCount; ++part)
        for (int op = 0; op < 4; ++op)
            engine.phaseMapSnapshot(
                op, part,
                phaseMapSnapshots_[back][static_cast<std::size_t>(part * 4 + op)]);
    phaseMapBack_ =
        phaseMapMiddle_.exchange(back | kNewData, std::memory_order_acq_rel) &
        kIndexMask;
}

void TypePAlphaAudioProcessor::feedScheduled(int64_t limit)
{
    while (nextScheduled_ < scheduled_.size() &&
           scheduled_[nextScheduled_].coreFrame < limit) {
        const auto& event = scheduled_[nextScheduled_];
        const auto& message = event.message;
        const bool noteOff =
            message.isNoteOff() ||
            (message.isNoteOn() && message.getVelocity() == 0);
        if (noteOff && chunkNotes_.held(message.getChannel(),
                                        message.getNoteNumber())) {
            /* The note started in this same tick, so the release waits until the
             * tick has rendered. It sounds for one control block rather than
             * cancelling before any audio. */
            deferredOffs_.push_back(message);
        } else {
            feedMessage(midi_, message);
            if (message.isNoteOn() && message.getVelocity() > 0)
                chunkNotes_.noteOn(message.getChannel(),
                                   message.getNoteNumber());
        }
        ++nextScheduled_;
    }
}

void TypePAlphaAudioProcessor::flushDeferred()
{
    for (const auto& message : deferredOffs_)
        feedMessage(midi_, message);
    deferredOffs_.clear();
}

void TypePAlphaAudioProcessor::coreChunk(void* context, p1::Engine& engine,
                                         int frames)
{
    auto* self = static_cast<TypePAlphaAudioProcessor*>(context);
    self->flushDeferred();
    self->coreFrames_ += static_cast<uint64_t>(frames);
    self->chunkNotes_.reset();
    self->feedScheduled(static_cast<int64_t>(self->coreFrames_) + kControlBlock);
    self->pushTapScopes(engine, frames);
    self->publishMorph(engine);
    self->publishPhaseMaps(engine);
}

void TypePAlphaAudioProcessor::processBlock(juce::AudioBuffer<float>& buffer,
                                          juce::MidiBuffer& midi)
{
    juce::ScopedNoDenormals noDenormals;
    buffer.clear();

    const int frames = buffer.getNumSamples();
    if (frames == 0)
        return;

    if (paramsDirty_.exchange(false, std::memory_order_relaxed)) {
        lastParams_.fill(std::numeric_limits<int32_t>::min());
        markAllParamsDirty();
    }

    const int channels = buffer.getNumChannels();
    if (channels == 0) {
        midi.clear();
        return;
    }

    updateTempo(midi, frames);

    if (std::abs(hostRate_ - kCoreRate) < 0.5) {
        float* left = buffer.getWritePointer(0);
        float* right = channels > 1 ? buffer.getWritePointer(1) : nullptr;
        auto event = midi.begin();
        int pos = 0;
        while (pos < frames) {
            const int length = std::min(kControlBlock, frames - pos);
            const int end = pos + length;

            chunkNotes_.reset();
            deferredOffs_.clear();
            while (event != midi.end() && (*event).samplePosition < end) {
                const auto message = (*event).getMessage();
                if (message.isController()) {
                    const int controller = message.getControllerNumber();
                    const int controllerValue = message.getControllerValue();
                    if (controller == 1) {
                        modWheel_.store(controllerValue,
                                        std::memory_order_relaxed);
                    } else if (controller >= 72 && controller <= 77) {
                        macroCc_[static_cast<std::size_t>(controller - 72)]
                            .store(controllerValue, std::memory_order_relaxed);
                    }
                } else if (message.isNoteOn() &&
                           message.getVelocity() > 0) {
                    noteVelocity_.store(message.getVelocity(),
                                        std::memory_order_relaxed);
                } else if (message.isChannelPressure()) {
                    channelPressure_.store(message.getChannelPressureValue(),
                                           std::memory_order_relaxed);
                } else if (message.isProgramChange()) {
                    captureProgramChange(message);
                }
                if (!isEngineMessage(message)) {
                    ++event;
                    continue;
                }
                const bool noteOff =
                    message.isNoteOff() ||
                    (message.isNoteOn() && message.getVelocity() == 0);
                if (noteOff && chunkNotes_.held(message.getChannel(),
                                                message.getNoteNumber())) {
                    deferredOffs_.push_back(message);
                } else {
                    feedMessage(midi_, message);
                    if (message.isNoteOn() && message.getVelocity() > 0)
                        chunkNotes_.noteOn(message.getChannel(),
                                           message.getNoteNumber());
                }
                ++event;
            }

            syncParams();
            syncMacros();
            renderCore(directBuffer_.data(), length);
            for (int i = 0; i < length; ++i) {
                const auto index = static_cast<std::size_t>(i) * 2u;
                const float l =
                    static_cast<float>(directBuffer_[index]) * kIntToFloat;
                const float r =
                    static_cast<float>(directBuffer_[index + 1u]) * kIntToFloat;
                if (right != nullptr) {
                    left[pos + i] = l;
                    right[pos + i] = r;
                } else {
                    /* Fold the stereo pair down at 0.5, so a centred part keeps
                     * its level and a hard-panned part sits 6 dB down. */
                    left[pos + i] = (l + r) * 0.5f;
                }
            }
            flushDeferred();
            outputScope_.push(left + pos, length);
            pushTapScopes(engine_, length);
            publishMorph(engine_);
            publishPhaseMaps(engine_);
            pos = end;
        }

        while (event != midi.end()) {
            const auto message = (*event).getMessage();
            if (isEngineMessage(message))
                feedMessage(midi_, message);
            ++event;
        }
    } else {
        /* Map each host event into the core timeline, then feed it when the
         * bridge is about to render the tick it belongs to. At 96 and 192 kHz a
         * block generates fewer core frames than host frames, so an event can
         * fall in a tick that the next block renders. Those wait in
         * `scheduled_`. This block applies any that are still there first. */
        chunkNotes_.reset();
        if (nextScheduled_ < scheduled_.size())
            feedScheduled(std::numeric_limits<int64_t>::max());
        scheduled_.clear();
        nextScheduled_ = 0;
        chunkNotes_.reset();
        const double ratio = rateBridge_.ratio();
        for (const auto metadata : midi) {
            const auto message = metadata.getMessage();
            if (message.isController()) {
                const int controller = message.getControllerNumber();
                const int controllerValue = message.getControllerValue();
                if (controller == 1) {
                    modWheel_.store(controllerValue,
                                    std::memory_order_relaxed);
                } else if (controller >= 72 && controller <= 77) {
                    macroCc_[static_cast<std::size_t>(controller - 72)]
                        .store(controllerValue, std::memory_order_relaxed);
                }
            } else if (message.isNoteOn() && message.getVelocity() > 0) {
                noteVelocity_.store(message.getVelocity(),
                                    std::memory_order_relaxed);
            } else if (message.isChannelPressure()) {
                channelPressure_.store(message.getChannelPressureValue(),
                                       std::memory_order_relaxed);
            } else if (message.isProgramChange()) {
                captureProgramChange(message);
            }
            if (!isEngineMessage(message))
                continue;
            const int64_t coreFrame = static_cast<int64_t>(std::floor(
                static_cast<double>(coreFrames_) +
                static_cast<double>(metadata.samplePosition) * ratio));
            scheduled_.push_back({message, coreFrame});
        }
        syncParams();
        syncMacros();
        float* left = buffer.getWritePointer(0);
        const bool mono = channels == 1;
        /* The bridge writes two channels, or folds the pair when `right` is
         * null. A mono host therefore needs no scratch buffer and no resize on
         * the audio thread. */
        float* right = mono ? nullptr : buffer.getWritePointer(1);
        if (rateBridge_.hasCore(frames))
            feedScheduled(static_cast<int64_t>(coreFrames_) + kControlBlock);
        rateBridge_.process(engine_, left, right, frames, &coreChunk, this);
        outputScope_.push(left, frames);
        publishMorph(engine_);
        publishPhaseMaps(engine_);
    }

    const int volumePosition = outputVolume_ != nullptr
        ? static_cast<int>(std::lround(outputVolume_->load()))
        : p1::kVolumeUnity;
    const float volumeTarget = p1::volumeGainFromPosition(volumePosition);
    if (volumeTarget != volumeGain_) {
        /* The ramp starts where the last block ended, so a drag steps in the
           same 32 to 512 sample slices as the rest of the panel. */
        buffer.applyGainRamp(0, frames, volumeGain_, volumeTarget);
        volumeGain_ = volumeTarget;
    } else if (volumeGain_ != 1.0f) {
        /* The engine renders at unity every block, so a constant trim has to be
           applied every block. Only the unity setting can skip it. */
        buffer.applyGain(0, frames, volumeGain_);
    }

    midi.clear();
}

bool TypePAlphaAudioProcessor::phaseMap(int op, int part,
                                        p1::PhaseMapSnapshot& out) const
{
    if (op < 0 || op > 3 || part < 0 || part >= kP1PartCount)
        return false;
    static constexpr uint32_t kIndexMask = 3u;
    static constexpr uint32_t kNewData = 4u;
    if ((phaseMapMiddle_.load(std::memory_order_acquire) & kNewData) != 0u)
        phaseMapFront_ =
            phaseMapMiddle_.exchange(phaseMapFront_, std::memory_order_acq_rel) &
            kIndexMask;
    out = phaseMapSnapshots_[phaseMapFront_][static_cast<std::size_t>(part * 4 + op)];
    return out.valid;
}

double TypePAlphaAudioProcessor::specMorph(int op, int part) const
{
    if (op < 0 || op > 3 || part < 0 || part >= kP1PartCount)
        return -1.0;
    const int live =
        liveMorph_[static_cast<std::size_t>(part * 4 + op)].load(
            std::memory_order_relaxed);
    return live < 0 ? -1.0 : static_cast<double>(live) / 99.0;
}

juce::File TypePAlphaAudioProcessor::libraryFile() const
{
    if (libraryFileOverride_ != juce::File{})
        return libraryFileOverride_;
    return juce::File::getSpecialLocation(
               juce::File::userApplicationDataDirectory)
        .getChildFile("P1Onken")
        .getChildFile("Type P.alpha")
        .getChildFile("library.p1lib");
}

void TypePAlphaAudioProcessor::resetPhaseMaps()
{
    engine_.resetPhaseMaps();
}

void TypePAlphaAudioProcessor::ensureLibraryLoaded()
{
    if (libraryLoaded_)
        return;
    libraryLoaded_ = true;
    const auto file = libraryFile();
    if (!file.existsAsFile())
        return;
    juce::MemoryBlock data;
    if (!file.loadFileAsData(data))
        return;
    const int currentMulti = presets_.currentMulti();
    const int source0 = presets_.partSource(0);
    const int source1 = presets_.partSource(1);
    if (presets_.loadLibrary(static_cast<const uint8_t*>(data.getData()),
                             data.getSize())) {
        presets_.setCurrentMulti(currentMulti);
        presets_.setPartSource(0, source0);
        presets_.setPartSource(1, source1);
    }
}

LibrarySaveResult TypePAlphaAudioProcessor::saveLibrary()
{
    LibrarySaveResult result;
    const auto file = libraryFile();
    file.getParentDirectory().createDirectory();

    /* The read-merge-write must be one transaction across processes, or a save
     * from the standalone and one from the DAW can each read the same revision
     * and the second replaces the first's slot. The wait is unbounded because the
     * transaction is short and the OS releases the lock if a holder dies. JUCE's
     * POSIX path reports a timed-out attempt as success, so a finite timeout
     * would not give the exclusion this needs. A POSIX fcntl lock is per process,
     * so the process-wide lock comes first for two plugin instances in one host. */
    static juce::CriticalSection processSaveLock;
    const juce::ScopedLock processLock(processSaveLock);
    juce::InterProcessLock libraryLock("P1Onken-TypePAlpha-Library");
    if (!libraryLock.enter(-1)) {
        result.busy = true;
        return result;
    }
    struct LockRelease {
        juce::InterProcessLock& lock;
        ~LockRelease() { lock.exit(); }
    } release{libraryLock};

    if (!file.existsAsFile()) {
        /* The first save: write this instance's bank as revision 1. */
        presets_.setRevision(presets_.revision() + 1);
        const auto bytes = presets_.packLibrary();
        if (!file.replaceWithData(bytes.data(), bytes.size())) {
            presets_.setRevision(presets_.revision() - 1);
            DBG("could not save the plugin library");
            return result;
        }
        presets_.markSaved();
        result.written = true;
        return result;
    }

    juce::MemoryBlock data;
    p1::PresetStore disk(kP1PartParamCount, kP1PartCount,
                         p1::partParamDefaults());
    configurePresetStore(disk);
    if (!file.loadFileAsData(data) ||
        !disk.loadLibrary(static_cast<const uint8_t*>(data.getData()),
                          data.getSize())) {
        result.unreadable = true;
        return result;
    }

    const auto conflicts = presets_.mergeInto(disk);
    if (!conflicts.empty()) {
        result.conflict = true;
        result.multi = conflicts.front().multi;
        result.slot = conflicts.front().slot;
        result.name = conflicts.front().name;
    }

    const uint32_t current =
        presets_.revision() > disk.revision() ? presets_.revision()
                                              : disk.revision();
    disk.setRevision(current + 1);
    const auto bytes = disk.packLibrary();
    if (!file.replaceWithData(bytes.data(), bytes.size())) {
        DBG("could not save the plugin library");
        return result;
    }

    result.written = true;
    presets_.markSaved();
    if (!result.conflict)
        presets_.adoptLibrary(disk);
    else
        presets_.setRevision(disk.revision());
    return result;
}

juce::AudioProcessorEditor* TypePAlphaAudioProcessor::createEditor()
{
    ensureLibraryLoaded();
    return new PluginEditor(*this);
}

void TypePAlphaAudioProcessor::getStateInformation(juce::MemoryBlock& destData)
{
    auto state = apvts_.copyState();
    state.setProperty("stateVersion", kStateVersion, nullptr);
    state.setProperty("patchName", patchName_, nullptr);
    state.setProperty("part1Name", partNames_[0], nullptr);
    state.setProperty("part2Name", partNames_[1], nullptr);
    for (int i = 0; i < 6; ++i) {
        state.setProperty("macroName" + juce::String(i), macroNames_[i],
                          nullptr);
    }
    state.setProperty("uiActivePart", uiActivePart_, nullptr);
    state.setProperty("uiPage", uiPage_, nullptr);
    state.setProperty("uiPageLayout", kUiPageLayout, nullptr);
    state.setProperty("currentMulti", presets_.currentMulti(), nullptr);
    state.setProperty(
        "midiProgramChange",
        midiProgramChange_.load(std::memory_order_relaxed) ? 1 : 0, nullptr);
    for (int part = 0; part < kP1PartCount; ++part) {
        state.setProperty("partSource" + juce::String(part),
                          presets_.partSource(part), nullptr);
    }
    const auto partBank = presets_.packPartBank();
    const auto multiBank = presets_.packMultiBank();
    state.setProperty(
        "partBank",
        juce::MemoryBlock(partBank.data(), partBank.size()).toBase64Encoding(),
        nullptr);
    state.setProperty(
        "multiBank",
        juce::MemoryBlock(multiBank.data(), multiBank.size()).toBase64Encoding(),
        nullptr);
    if (auto xml = state.createXml())
        copyXmlToBinary(*xml, destData);
}

void TypePAlphaAudioProcessor::setStateInformation(const void* data, int sizeInBytes)
{
    /* Random or truncated data is not a state blob. Ignore it and keep the
     * current patch; a stale stream must never half-apply. The CLAP wrapper
     * cannot report this rejection because JUCE's setStateInformation is void,
     * so the validator's state-invalid-random warning is expected here. */
    std::unique_ptr<juce::XmlElement> xml(getXmlFromBinary(data, sizeInBytes));
    if (xml == nullptr)
        return;
    auto state = juce::ValueTree::fromXml(*xml);
    if (!state.isValid() || !state.hasType(apvts_.state.getType()))
        return;
    const int loadedVersion = static_cast<int>(state.getProperty("stateVersion", 0));
    const bool insertionMigration =
        loadedVersion < kInsertionStateVersion;
    if (insertionMigration || loadedVersion < kAlgorithmStateVersion) {
        for (int i = 0; i < state.getNumChildren(); ++i) {
            auto child = state.getChild(i);
            if (!child.hasType("PARAM"))
                continue;
            const auto id = child.getProperty("id").toString();
            if (insertionMigration) {
                const int old = static_cast<int>(child.getProperty("value"));
                if (id == "algorithm.p0" || id == "algorithm.p1") {
                    int value = old;
                    if (value == 5)
                        value = 6;
                    else if (value == 6)
                        value = 7;
                    else if (value == 7)
                        value = 9;
                    child.setProperty("value", value, nullptr);
                } else if (id.startsWith("op") && id.contains("_waveform.")) {
                    const int value = old >= 11 && old <= 13 ? old + 1 : old;
                    child.setProperty("value", value, nullptr);
                }
            }
            if (loadedVersion < kAlgorithmStateVersion &&
                (id == "algorithm.p0" || id == "algorithm.p1")) {
                int value = static_cast<int>(child.getProperty("value"));
                switch (value) {
                case 4:
                    value = 5;
                    break;
                case 5:
                    value = 6;
                    break;
                case 6:
                    value = 8;
                    break;
                case 7:
                    value = 10;
                    break;
                case 8:
                    value = 9;
                    break;
                case 9:
                    value = 11;
                    break;
                default:
                    break;
                }
                child.setProperty("value", value, nullptr);
            }
        }
    }
    if (loadedVersion < 18) {
        /* Version 18 moves the core to 96 kHz. The LFO and phase-clock rates
         * are stored as Q32 phase increments, so halving the raw value keeps
         * the displayed Hz. The envelope rates are 0-99 positions and the
         * delays are milliseconds, so neither moves. */
        for (int i = 0; i < state.getNumChildren(); ++i) {
            auto child = state.getChild(i);
            if (!child.hasType("PARAM"))
                continue;
            const auto id = child.getProperty("id").toString();
            if (id.endsWith("_rate.p0") || id.endsWith("_rate.p1")) {
                const int old = static_cast<int>(child.getProperty("value"));
                child.setProperty("value", (old + 1) / 2, nullptr);
            }
        }
    }
    if (loadedVersion < 19) {
        /* Version 19 inserts the three algorithms after 6. The old algorithms
         * 7 to 11 become 10 to 14; 0 to 6 keep their meaning. */
        for (int i = 0; i < state.getNumChildren(); ++i) {
            auto child = state.getChild(i);
            if (!child.hasType("PARAM"))
                continue;
            const auto id = child.getProperty("id").toString();
            if (id != "algorithm.p0" && id != "algorithm.p1")
                continue;
            const int old = static_cast<int>(child.getProperty("value"));
            child.setProperty("value",
                              old >= 7 && old <= 11 ? old + 3 : old, nullptr);
        }
    }
    if (loadedVersion < kPitchStateVersion) {
        /* Version 20 rewrites the pitch inputs from the linear frequency
         * offset to the octave scale. A state blob stores the raw parameter
         * values, so the same conversion as the preset records applies. */
        const auto pitchIndices = pitchParamIndices();
        for (int i = 0; i < state.getNumChildren(); ++i) {
            auto child = state.getChild(i);
            if (!child.hasType("PARAM"))
                continue;
            const auto id = child.getProperty("id").toString().toStdString();
            for (const auto& entry : pitchIndices) {
                std::string specId =
                    kP1ParamSpecs[static_cast<std::size_t>(entry.index)].id;
                std::string otherId = specId;
                if (!otherId.empty())
                    otherId.back() = '1';
                if (id != specId && id != otherId)
                    continue;
                const int old = static_cast<int>(child.getProperty("value"));
                child.setProperty(
                    "value",
                    p1::PresetStore::migratePitchValue(entry, old), nullptr);
                break;
            }
        }
    }
    if (loadedVersion < kDepthStateVersion) {
        /* Version 21 stores the amplitude, spectral and phase LFO depths in
         * finer destination units; a state blob keeps the raw values. */
        const auto depthIndices = depthParamIndices();
        for (int i = 0; i < state.getNumChildren(); ++i) {
            auto child = state.getChild(i);
            if (!child.hasType("PARAM"))
                continue;
            const auto id = child.getProperty("id").toString().toStdString();
            for (const auto& entry : depthIndices) {
                std::string specId =
                    kP1ParamSpecs[static_cast<std::size_t>(entry.index)].id;
                std::string otherId = specId;
                if (!otherId.empty())
                    otherId.back() = '1';
                if (id != specId && id != otherId)
                    continue;
                const int old = static_cast<int>(child.getProperty("value"));
                child.setProperty(
                    "value",
                    p1::PresetStore::migrateDepthValue(entry, old), nullptr);
                break;
            }
        }
    }
    patchName_ = state.getProperty("patchName", "init patch").toString();
    partNames_[0] = state.getProperty("part1Name", "init").toString();
    partNames_[1] = state.getProperty("part2Name", "init").toString();
    for (int i = 0; i < 6; ++i) {
        macroNames_[static_cast<std::size_t>(i)] =
            state.getProperty("macroName" + juce::String(i), "").toString();
    }
    uiActivePart_ = juce::jlimit(0, 1, static_cast<int>(state.getProperty("uiActivePart", 0)));
    int page = static_cast<int>(state.getProperty("uiPage", 0));
    const int pageLayout =
        static_cast<int>(state.getProperty("uiPageLayout", 0));
    if (pageLayout < 2) {
        /* The four-tab layout had operators at 1, op lfos at 2 and
         * fx/mod at 3. The six-tab layout moves fx/mod to 1. */
        if (page == 1)
            page = 2;
        else if (page == 2)
            page = 3;
        else if (page == 3)
            page = 1;
    }
    if (pageLayout == 2 && page == 5) {
        /* The first six-tab layout had the mod page at 5. The split inserts
         * op spectra b at 5, so the mod page moves to 6 before the phase tab
         * shifts the spectral pages again. */
        page = 6;
    }
    if (pageLayout < kPhaseMapPageLayout && page >= 4) {
        /* Layout 3 inserted op phasemap at 4, so the three spectral pages
         * move from 4/5/6 to 5/6/7. */
        ++page;
    }
    if (pageLayout < kUiPageLayout && page >= 1) {
        /* Layout 5 inserted the macros page at 1, so every page from part
         * params onward moves up one. */
        ++page;
    }
    if (pageLayout < kUiPageLayout && page >= 6) {
        /* Layout 6 inserts the phase envs, phase lfos and sync pages at 6/7/8,
         * so the three spectral pages move to 9/10/11. */
        page += 3;
    }
    uiPage_ = juce::jlimit(0, kUiPageCount - 1, page);
    presets_.setCurrentMulti(static_cast<int>(state.getProperty("currentMulti", -1)));
    midiProgramChange_.store(
        static_cast<int>(state.getProperty("midiProgramChange", 0)) != 0,
        std::memory_order_relaxed);
    for (int part = 0; part < kP1PartCount; ++part) {
        presets_.setPartSource(
            part, static_cast<int>(
                      state.getProperty("partSource" + juce::String(part), -1)));
    }
    /* The banks stay in the project as a portable snapshot of the library, but
     * loading a project never writes them into the shared store. A project made
     * against an older library would otherwise replace every slot on disk at the
     * next save. Restoring the snapshot is a separate, explicit action. */
    apvts_.replaceState(state);
    resetPhaseMaps();
    paramsDirty_.store(true, std::memory_order_relaxed);
    updateHostDisplay(juce::AudioProcessor::ChangeDetails().withProgramChanged(true));
    /* A project restore is not an undoable edit: the restored values become
     * the new baseline and the history starts empty. */
    history_.clear();
    historyPos_ = 0;
    captureInitialHistory();
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new TypePAlphaAudioProcessor();
}
