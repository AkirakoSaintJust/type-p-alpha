/* SPDX-License-Identifier: GPL-3.0-only */
#pragma once

#include <memory>

#include "ParamIDs.h"
#include "MacroTargets.h"
#include "PluginEditor.h"

namespace p1::ui {

inline void setParam(PluginEditor& editor, const juce::String& id, double value)
{
    if (auto* parameter = editor.state().getParameter(id))
        parameter->setValueNotifyingHost(
            parameter->convertTo0to1(static_cast<float>(value)));
}

inline double getParam(PluginEditor& editor, const juce::String& id)
{
    if (auto* value = editor.state().getRawParameterValue(id))
        return value->load();
    return 0.0;
}

/* The eight envelope modes. The amp card names its decay pair d1/d2; the
 * modulation, phase and frequency cards name their levels l1/l2/l3. The
 * through-release variants finish the current loop stage before fading. */
inline juce::StringArray envelopeModes(bool amp)
{
    if (amp)
        return {"sustain off", "sustain on", "loop1: d1,d2@d1r,d2r",
                "loop2: d1,d2@d2r", "loop3: max,d1,d2@d1r,d2r",
                "loop1 through rel", "loop2 through rel",
                "loop3 through rel"};
    return {"sustain off", "sustain on", "loop1: l2,l3@r2,r3",
            "loop2: l2,l3@r3", "loop3: l1,l2,l3@r2,r3",
            "loop1 through rel", "loop2 through rel", "loop3 through rel"};
}

/* A depth edit or an envelope switch that ends away from zero puts the operator
 * in spectrum mode, so the envelope or LFO the player just set has something to
 * move. */
inline void ensureSpectrumMode(PluginEditor& editor, int op, int part,
                               const juce::String& valueID)
{
    if (std::lround(getParam(editor, valueID)) == 0)
        return;
    const auto waveID = params::opWaveform(op, part);
    if (std::lround(getParam(editor, waveID)) == 14)
        return;
    setParam(editor, waveID, 14.0f);
}

class InlineMuteSwitch : public juce::Component {
public:
    InlineMuteSwitch(std::function<bool()> getMuted,
                     std::function<void(bool)> setMuted)
        : getMuted_(std::move(getMuted)), setMuted_(std::move(setMuted))
    {
        setMouseCursor(juce::MouseCursor::PointingHandCursor);
    }

    void paint(juce::Graphics& g) override
    {
        const bool muted = getMuted_ ? getMuted_() : false;
        const auto track = juce::Rectangle<float>(
            0.0f, (static_cast<float>(getHeight()) - 12.0f) * 0.5f, 26.0f,
            12.0f);
        g.setColour(colour(tokens::bg));
        g.fillRect(track);
        g.setColour(colour(muted ? tokens::lineStrong : tokens::pink));
        g.drawRect(track, 1.0f);
        g.setColour(colour(muted ? tokens::lineStrong : tokens::pink));
        g.fillRect(juce::Rectangle<float>(muted ? track.getRight() - 11.0f
                                                : track.getX() + 1.0f,
                                          track.getY() + 1.0f, 10.0f, 8.0f));
        g.setFont(uiFont(tokens::textLegend));
        g.setColour(colour(tokens::pink));
        g.drawText(muted ? "mute" : "active", 32, 0, getWidth() - 32,
                   getHeight(), juce::Justification::centredLeft, true);
    }

    void mouseUp(const juce::MouseEvent&) override
    {
        if (setMuted_)
            setMuted_(!(getMuted_ && getMuted_()));
        repaint();
    }

private:
    std::function<bool()> getMuted_;
    std::function<void(bool)> setMuted_;
};

class CardHeader : public juce::Component {
public:
    CardHeader(bool partLayout, bool withRename,
               std::function<void()> onRename, std::function<void()> onCopy,
               std::function<void()> onPaste,
               std::function<bool()> getMuted,
               std::function<void(bool)> setMuted, bool wideHeader = false)
        : partLayout_(partLayout), withRename_(withRename),
          wideHeader_(wideHeader)
    {
        rename_.onClick = std::move(onRename);
        copy_.onClick = std::move(onCopy);
        paste_.onClick = std::move(onPaste);
        addAndMakeVisible(rename_);
        addAndMakeVisible(copy_);
        addAndMakeVisible(paste_);
        rename_.setVisible(withRename_);
        mute_ = std::make_unique<InlineMuteSwitch>(std::move(getMuted),
                                                   std::move(setMuted));
        addAndMakeVisible(*mute_);
    }

    void resized() override
    {
        auto bar = getLocalBounds();
        if (partLayout_) {
            mute_->setBounds(bar.removeFromRight(108).reduced(0, 3));
            auto actions = bar.removeFromRight(172);
            actions.removeFromRight(16);
            rename_.setBounds(actions.removeFromLeft(52).reduced(2, 3));
            copy_.setBounds(actions.removeFromLeft(52).reduced(2, 3));
            paste_.setBounds(actions.removeFromLeft(52).reduced(2, 3));
        } else if (wideHeader_) {
            bar.removeFromLeft(56);
            copy_.setBounds(bar.removeFromLeft(52).reduced(2, 3));
            paste_.setBounds(bar.removeFromLeft(52).reduced(2, 3));
            mute_->setBounds(bar.removeFromRight(104).reduced(0, 3));
        } else {
            mute_->setBounds(bar.removeFromRight(104).reduced(0, 3));
            bar.removeFromRight(16);
            paste_.setBounds(bar.removeFromRight(52).reduced(2, 3));
            bar.removeFromRight(2);
            copy_.setBounds(bar.removeFromRight(52).reduced(2, 3));
        }
    }

    void tick() { mute_->repaint(); }

private:
    bool partLayout_ = true;
    bool withRename_ = true;
    bool wideHeader_ = false;
    P1Button rename_{"rename", true};
    P1Button copy_{"copy", true};
    P1Button paste_{"paste", true};
    std::unique_ptr<InlineMuteSwitch> mute_;
};

class OscillatorCard : public P1Card {
public:
    OscillatorCard(PluginEditor& editor, int op, int part, bool withMorph = false)
        : P1Card("oscillator",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part, PluginEditor::OperatorSection::oscillator);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part, PluginEditor::OperatorSection::oscillator);
                 }),
          editor_(editor),
          op_(op),
          part_(part),
          fixed_(editor.state(), params::opFixed(op, part), "fixed"),
          ratio_(editor.state(), params::opRatio(op, part), "ratio", 28.0f),

          fixedHz_(editor.state(), params::opFixedHz(op, part), "freq", 28.0f),
          detune_(editor.state(), params::opDetune(op, part), "detune", 28.0f),
          level_(editor.state(), params::opLevel(op, part), "level", 28.0f),
          feedback_(editor.state(), params::opFeedback(op, part), "feedback",
                    28.0f),
          wave_(editor.state(), params::opWaveform(op, part),
                params::waveNames())
    {
        addAndMakeVisible(fixed_);
        addAndMakeVisible(ratio_);
        addAndMakeVisible(fixedHz_);
        addAndMakeVisible(detune_);
        addAndMakeVisible(level_);
        addAndMakeVisible(feedback_);
        addAndMakeVisible(wave_);
        fixed_.onClick = [this] {
            const bool fixedNow = fixed_.getToggleState();
            if (fixedNow != fixedMode_)
                editor_.convertFreqEnvelopeForFixed(op_, part_, fixedNow);
            updateFixedMode();
        };
        if (withMorph) {
            morph_ = std::make_unique<ParamKnob>(editor.state(),
                                                 params::opSpecMorph(op, part),
                                                 "morph", 28.0f);
            addAndMakeVisible(*morph_);
        }
        updateFixedMode();
    }

    void tick()
    {
        if ((getParam(editor_, params::opFixed(op_, part_)) > 0.5) !=
            fixedMode_)
            updateFixedMode();
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        area.removeFromTop(2);
        auto row = area.removeFromTop(morph_ != nullptr ? 66 : 68);
        const int cells = morph_ != nullptr ? 5 : 4;
        const int cell = row.getWidth() / cells;
        auto first = row.removeFromLeft(cell);
        ratio_.setBounds(first);
        fixedHz_.setBounds(first);
        detune_.setBounds(row.removeFromLeft(cell));
        level_.setBounds(row.removeFromLeft(cell));
        feedback_.setBounds(row.removeFromLeft(cell));
        if (morph_ != nullptr)
            morph_->setBounds(row);
        auto bottom = area.removeFromTop(tokens::choiceHeight);
        fixed_.setBounds(bottom.removeFromLeft(92));
        bottom.removeFromLeft(4);
        wave_.setBounds(bottom.removeFromLeft(tokens::choiceWidth));
    }

private:
    void updateFixedMode()
    {
        fixedMode_ = getParam(editor_, params::opFixed(op_, part_)) > 0.5;
        ratio_.setVisible(!fixedMode_);
        fixedHz_.setVisible(fixedMode_);
        detune_.setEnabled(!fixedMode_);
        detune_.setAlpha(fixedMode_ ? 0.35f : 1.0f);
    }

    PluginEditor& editor_;
    int op_ = 0;
    int part_ = 0;
    P1Toggle fixed_;
    ParamKnob ratio_;
    ParamKnob fixedHz_;
    ParamKnob detune_;
    ParamKnob level_;
    ParamKnob feedback_;
    ParamChoice wave_;
    std::unique_ptr<ParamKnob> morph_;
    bool fixedMode_ = false;
};

inline bool isCarrierOperator(int algorithm, int op)
{
    const auto& mask = p1::macros::kCarrierMasks[static_cast<std::size_t>(
        juce::jlimit(0, 14, algorithm))];
    return mask[static_cast<std::size_t>(juce::jlimit(0, 3, op))] != 0;
}

/* The operator heading, scope, spectrogram and full oscillator card shared by
 * the phase, phase-envelope, phase-LFO, sync and LFO pages. */
class OperatorTop : public juce::Component {
public:
    OperatorTop(PluginEditor& editor, int op, int part, int oscHeight = 136)
        : editor_(editor),
          op_(op),
          part_(part),
          oscHeight_(oscHeight),
          header_(false, false, {},
                  [this, op, &editor] { editor.copyOperator(op); },
                  [this, op, &editor] { editor.pasteOperator(op); },
                  [this] {
                      return getParam(editor_, params::opMute(op_, part_)) > 0.5;
                  },
                  [this](bool muted) {
                      setParam(editor_, params::opMute(op_, part_),
                               muted ? 1 : 0);
                  }),
          osc_(editor, op, part)
    {
        addAndMakeVisible(header_);
        addAndMakeVisible(scope_);
        addAndMakeVisible(spectro_);
        addAndMakeVisible(osc_);
    }

    static int preferredHeight() { return 212; }
    int height() const { return 76 + oscHeight_; }

    void resized() override
    {
        auto area = getLocalBounds();
        header_.setBounds(area.removeFromTop(24));
        auto visual = area.removeFromTop(40);
        const int half = (visual.getWidth() - 6) / 2;
        scope_.setBounds(visual.removeFromLeft(half));
        visual.removeFromLeft(6);
        spectro_.setBounds(visual);
        area.removeFromTop(6);
        osc_.setBounds(area.removeFromTop(oscHeight_));
    }

    void paint(juce::Graphics& g) override
    {
        const int algorithm = static_cast<int>(
            std::lround(getParam(editor_, params::algorithm(part_))));
        g.setFont(displayFont(tokens::textOperatorName));
        g.setColour(colour(isCarrierOperator(algorithm, op_) ? tokens::pink
                                                             : tokens::white));
        /* Sit the name on the same horizontal centre line as the header
           buttons, instead of letting its descenders run into the scope. */
        g.drawText("op" + juce::String(op_ + 1), 8, 0, 120, 24,
                   juce::Justification::centredLeft, false);
    }

    void tick()
    {
        const int available = editor_.processor().readTapScope(
            op_ * 2 + part_, scratch_.data(),
            static_cast<int>(scratch_.size()));
        scope_.setSamples(scratch_.data() + (scratch_.size() - 512), 512);
        spectro_.appendSamples(
            scratch_.data() + (scratch_.size() - available), available);
        header_.tick();
        osc_.tick();
        repaint();
    }

private:
    PluginEditor& editor_;
    int op_ = 0;
    int part_ = 0;
    int oscHeight_ = 136;
    CardHeader header_;
    P1Scope scope_;
    P1Spectro spectro_;
    OscillatorCard osc_;
    std::array<float, 2048> scratch_{};
};

class OscillatorStrip : public juce::Component {
public:
    OscillatorStrip(PluginEditor& editor, int op, int part)
        : editor_(editor),
          op_(op),
          part_(part),
          ratio_(editor.state(), params::opRatio(op, part), "ratio", 22.0f,
                 9.0f),
          fixedHz_(editor.state(), params::opFixedHz(op, part), "freq", 22.0f,
                   9.0f),
          detune_(editor.state(), params::opDetune(op, part), "detune", 22.0f,
                  9.0f),
          level_(editor.state(), params::opLevel(op, part), "level", 22.0f,
                 9.0f),
          feedback_(editor.state(), params::opFeedback(op, part), "feedback",
                    22.0f, 9.0f),
          fixed_(editor.state(), params::opFixed(op, part), "fixed", false),
          wave_(editor.state(), params::opWaveform(op, part),
                params::waveNames())
    {
        addAndMakeVisible(ratio_);
        addAndMakeVisible(fixedHz_);
        addAndMakeVisible(detune_);
        addAndMakeVisible(level_);
        addAndMakeVisible(feedback_);
        addAndMakeVisible(wave_);
        addAndMakeVisible(fixed_);
        fixed_.onClick = [this] {
            const bool fixedNow = fixed_.getToggleState();
            if (fixedNow != fixedMode_)
                editor_.convertFreqEnvelopeForFixed(op_, part_, fixedNow);
            updateFixedMode();
        };
        updateFixedMode();
    }

    void tick()
    {
        if ((getParam(editor_, params::opFixed(op_, part_)) > 0.5) !=
            fixedMode_)
            updateFixedMode();
    }

    void resized() override
    {
        auto area = getLocalBounds().reduced(8, 0);
        area.removeFromTop(2);
        auto waveArea = area.removeFromRight(72);
        area.removeFromRight(4);
        const int cell = area.getWidth() / 4;
        auto first = area.removeFromLeft(cell);
        ratio_.setBounds(first);
        fixedHz_.setBounds(first);
        detune_.setBounds(area.removeFromLeft(cell));
        level_.setBounds(area.removeFromLeft(cell));
        feedback_.setBounds(area.removeFromLeft(cell));
        waveArea.removeFromTop(2);
        wave_.setBounds(waveArea.removeFromTop(18));
        waveArea.removeFromTop(2);
        fixed_.setBounds(waveArea.removeFromTop(14));
    }

    void paint(juce::Graphics& g) override
    {
        g.fillAll(colour(tokens::panel));
    }

private:
    void updateFixedMode()
    {
        fixedMode_ = getParam(editor_, params::opFixed(op_, part_)) > 0.5;
        ratio_.setVisible(!fixedMode_);
        fixedHz_.setVisible(fixedMode_);
        detune_.setEnabled(!fixedMode_);
        detune_.setAlpha(fixedMode_ ? 0.35f : 1.0f);
    }

    PluginEditor& editor_;
    int op_ = 0;
    int part_ = 0;
    ParamKnob ratio_;
    ParamKnob fixedHz_;
    ParamKnob detune_;
    ParamKnob level_;
    ParamKnob feedback_;
    P1Toggle fixed_;
    ParamChoice wave_;
    bool fixedMode_ = false;
};

/* The oscillator card for pages where the operator controls are a reference
 * rather than the focus, such as the op LFOs tab. */
class OscillatorMiniCard : public P1Card {
public:
    OscillatorMiniCard(PluginEditor& editor, int op, int part)
        : P1Card("oscillator",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part, PluginEditor::OperatorSection::oscillator);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part, PluginEditor::OperatorSection::oscillator);
                 }),
          strip_(editor, op, part)
    {
        addAndMakeVisible(strip_);
    }

    void tick() { strip_.tick(); }

    void resized() override
    {
        P1Card::resized();
        strip_.setBounds(contentArea().reduced(0, 2));
    }

private:
    OscillatorStrip strip_;
};

class AmplitudeEnvelopeCard : public P1Card {public:
    AmplitudeEnvelopeCard(PluginEditor& editor, int op, int part)
        : P1Card("amp env",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::amplitudeEnvelope);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::amplitudeEnvelope);
                 }),
          envView_(editor.state(),
                   {params::opEnv(op, "warm", part),
                    params::opEnv(op, "surge", part),
                    params::opEnv(op, "d1r", part),
                    params::opEnv(op, "d2r", part),
                    params::opEnv(op, "rel", part)},
                   {params::opEnv(op, "d1l", part),
                    params::opEnv(op, "d2l", part)},
                   colour(tokens::purple), 0.0, 99.0, false,
                   EnvelopeShape::operatorAmp,
                   params::opEnv(op, "mode", part)),
          mode_(editor.state(), params::opEnv(op, "mode", part),
                envelopeModes(true))
    {
        addAndMakeVisible(envView_);
        addAndMakeVisible(mode_);
        const std::array<const char*, 7> fields = {
            "warm", "surge", "d1r", "d2r", "d1l", "d2l", "rel"};
        const std::array<const char*, 7> labels = {
            "atk warmup", "atk surge", "d1r", "d2r", "d1l", "d2l",
            "rel rate"};
        for (std::size_t i = 0; i < fields.size(); ++i) {
            knobs_[i] = std::make_unique<ParamKnob>(
                editor.state(), params::opEnv(op, fields[i], part), labels[i],
                28.0f);
            addAndMakeVisible(*knobs_[i]);
        }
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        area.removeFromTop(4);
        envView_.setBounds(area.removeFromTop(32));
        area.removeFromTop(2);
        auto rates = area.removeFromTop(64);
        const int rateCell = rates.getWidth() / 4;
        for (int i = 0; i < 4; ++i)
            knobs_[static_cast<std::size_t>(i)]->setBounds(
                rates.removeFromLeft(rateCell));
        area.removeFromTop(2);
        auto levels = area.removeFromTop(64);
        const int levelCell = levels.getWidth() / 3;
        for (int i = 4; i < 7; ++i)
            knobs_[static_cast<std::size_t>(i)]->setBounds(
                levels.removeFromLeft(levelCell));
        area.removeFromTop(4);
        auto modeRow = area.removeFromTop(tokens::choiceHeight);
        mode_.setBounds(modeRow.removeFromLeft(tokens::choiceWidth));
    }

    void tick() { envView_.repaint(); }

private:
    P1Envelope envView_;
    ParamChoice mode_;
    std::array<std::unique_ptr<ParamKnob>, 7> knobs_{};
};

class FeedbackEnvelopeCard : public P1Card {
public:
    FeedbackEnvelopeCard(PluginEditor& editor, int op, int part)
        : P1Card("fb env",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::feedbackEnvelope);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::feedbackEnvelope);
                 }),
          envView_(editor.state(),
                   {params::opFeedbackRate(op, 0, part),
                    params::opFeedbackRate(op, 1, part),
                    params::opFeedbackRate(op, 2, part),
                    params::opFeedbackRelRate(op, part)},
                   {params::opFeedbackLevel(op, 0, part),
                    params::opFeedbackLevel(op, 1, part),
                    params::opFeedbackLevel(op, 2, part),
                    params::opFeedbackRelLevel(op, part)},
                   colour(tokens::purple), -32768.0, 32767.0, true,
                   EnvelopeShape::bipolar,
                   params::opFeedbackMode(op, part)),
          on_(editor.state(), params::opFeedbackOn(op, part), "on"),
          mode_(editor.state(), params::opFeedbackMode(op, part),
                envelopeModes(false))
    {
        addAndMakeVisible(envView_);
        addAndMakeVisible(on_);
        addAndMakeVisible(mode_);
        for (int i = 0; i < 3; ++i) {
            rates_[static_cast<std::size_t>(i)] = std::make_unique<ParamKnob>(
                editor.state(), params::opFeedbackRate(op, i, part),
                "r" + juce::String(i + 1), 24.0f);
            addAndMakeVisible(*rates_[static_cast<std::size_t>(i)]);
        }
        rates_[3] = std::make_unique<ParamKnob>(
            editor.state(), params::opFeedbackRelRate(op, part), "rel rate",
            24.0f);
        addAndMakeVisible(*rates_[3]);
        for (int i = 0; i < 3; ++i) {
            levels_[static_cast<std::size_t>(i)] = std::make_unique<ParamKnob>(
                editor.state(), params::opFeedbackLevel(op, i, part),
                "l" + juce::String(i + 1), 24.0f);
            addAndMakeVisible(*levels_[static_cast<std::size_t>(i)]);
        }
        levels_[3] = std::make_unique<ParamKnob>(
            editor.state(), params::opFeedbackRelLevel(op, part), "rl", 24.0f);
        addAndMakeVisible(*levels_[3]);
        setHeaderTrailingWidth(48);
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        area.removeFromTop(8);
        envView_.setBounds(area.removeFromTop(36));
        area.removeFromTop(2);
        auto rates = area.removeFromTop(62);
        const int rateCell = rates.getWidth() / 4;
        for (auto& knob : rates_)
            knob->setBounds(rates.removeFromLeft(rateCell));
        area.removeFromTop(2);
        auto levels = area.removeFromTop(62);
        const int levelCell = levels.getWidth() / 4;
        for (auto& knob : levels_)
            knob->setBounds(levels.removeFromLeft(levelCell));
        area.removeFromTop(4);
        auto modeRow = area.removeFromTop(tokens::choiceHeight);
        mode_.setBounds(modeRow.removeFromLeft(tokens::choiceWidth));
        on_.setBounds(headerTrailingBounds());
    }

    void tick() { envView_.repaint(); }

private:
    P1Envelope envView_;
    P1Toggle on_;
    ParamChoice mode_;
    std::array<std::unique_ptr<ParamKnob>, 4> rates_{};
    std::array<std::unique_ptr<ParamKnob>, 4> levels_{};
};

class LfoCard : public P1Card {
public:
    LfoCard(PluginEditor& editor, juce::String title, juce::String rateID,
            juce::String onID, juce::String syncID, juce::String divisionID,
            juce::String depthID, juce::String waveID, juce::String modeID,
            juce::String rateFadeID, juce::String depthFadeID, int op, int part,
            PluginEditor::OperatorSection section,
            std::function<void()> onDepthEdit = {}, bool compact = false,
            juce::String modeLabel = "bipolar", float knobSize = 0.0f)
        : P1Card(std::move(title),
                 [&ed = editor, op, part, section] {
                     ed.copyOperatorSection(op, part, section);
                 },
                 [&ed = editor, op, part, section] {
                     ed.pasteOperatorSection(op, part, section);
                 }),
          rate_(editor.state(), rateID, "rate",
                knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)),
          division_(editor.state(), std::move(divisionID), "division",
                    knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)),
          depth_(editor.state(), depthID, "depth",
                 knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)),
          rateFade_(editor.state(), rateFadeID, "rate fade",
                    knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)),
          depthFade_(editor.state(), depthFadeID, "depth fade",
                     knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f)),
          wave_(editor.state(), std::move(waveID), params::lfoWaveNames()),
          mode_(editor.state(), std::move(modeID), std::move(modeLabel)),
          sync_(editor.state(), std::move(syncID), "sync"),
          on_(editor.state(), std::move(onID), "on")
    {
        knobSize_ = knobSize > 0.0f ? knobSize : (compact ? 22.0f : 44.0f);
        addAndMakeVisible(rate_);
        addAndMakeVisible(division_);
        addAndMakeVisible(depth_);
        addAndMakeVisible(rateFade_);
        addAndMakeVisible(depthFade_);
        addAndMakeVisible(wave_);
        addAndMakeVisible(mode_);
        addAndMakeVisible(sync_);
        addAndMakeVisible(on_);
        setHeaderTrailingWidth(48);
        absolute_.setFont(uiFont(tokens::textLegend));
        absolute_.setColour(juce::Label::textColourId, colour(tokens::green));
        absolute_.setJustificationType(juce::Justification::centred);
        absolute_.setInterceptsMouseClicks(false, false);
        addChildComponent(absolute_);
        depth_.onUserEditEnd = std::move(onDepthEdit);
        tick();
    }

    /* The frequency LFO exposes the absolute ratio or fixed Hz at the depth
     * extreme. The label sits under the depth knob, so that card is taller than
     * the other LFO cards. */
    void setAbsoluteReadout(std::function<juce::String()> readout)
    {
        absoluteReadout_ = std::move(readout);
        absolute_.setVisible(static_cast<bool>(absoluteReadout_));
        tick();
        resized();
    }

    void tick()
    {
        const bool synced = sync_.getToggleState();
        rate_.setVisible(!synced);
        division_.setVisible(synced);
        if (absoluteReadout_)
            absolute_.setText(absoluteReadout_(), juce::dontSendNotification);
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        auto bottom = area.removeFromBottom(tokens::choiceHeight);
        const int knobPixels = static_cast<int>(std::round(knobSize_));
        const int rowHeight = juce::jmax(
            compact_ ? 60 : 84,
            knobPixels + 36 + (absoluteReadout_ ? 12 : 0));
        juce::Rectangle<int> row;
        if (absoluteReadout_)
            row = area.removeFromTop(juce::jmin(rowHeight, area.getHeight()));
        else
            row = area.withSizeKeepingCentre(
                area.getWidth(), juce::jmin(rowHeight, area.getHeight()));
        const int cell = row.getWidth() / 4;
        rate_.setBounds(row.removeFromLeft(cell));
        division_.setBounds(rate_.getBounds());
        auto depthCell = row.removeFromLeft(cell);
        depth_.setBounds(depthCell);
        rateFade_.setBounds(row.removeFromLeft(cell));
        depthFade_.setBounds(row);
        if (absoluteReadout_)
            absolute_.setBounds(depthCell.getX(),
                                depthCell.getY() + knobPixels + 36, cell, 12);
        const int syncWidth = 84;
        const int modeWidth = juce::jlimit(70, 92, bottom.getWidth() / 3);
        const int waveWidth = bottom.getWidth() - syncWidth - modeWidth - 12;
        wave_.setBounds(bottom.removeFromLeft(waveWidth));
        bottom.removeFromLeft(6);
        sync_.setBounds(bottom.removeFromRight(syncWidth));
        bottom.removeFromRight(6);
        mode_.setBounds(bottom);
        on_.setBounds(headerTrailingBounds());
    }

private:
    ParamKnob rate_;
    ParamKnob division_;
    ParamKnob depth_;
    ParamKnob rateFade_;
    ParamKnob depthFade_;
    ParamChoice wave_;
    P1Toggle mode_;
    P1Toggle sync_;
    P1Toggle on_;
    juce::Label absolute_;
    std::function<juce::String()> absoluteReadout_;
    bool compact_ = false;
    float knobSize_ = 44.0f;
};

std::unique_ptr<PageBase> makePatchPage(PluginEditor& editor);
std::unique_ptr<PageBase> makeMacrosPage(PluginEditor& editor);
std::unique_ptr<PageBase> makeOperatorsPage(PluginEditor& editor);
std::unique_ptr<PageBase> makeFxModPage(PluginEditor& editor);
std::unique_ptr<PageBase> makeOperatorLfosPage(PluginEditor& editor);
std::unique_ptr<PageBase> makePhaseMapPage(PluginEditor& editor);
std::unique_ptr<PageBase> makePhaseEnvelopePage(PluginEditor& editor);
std::unique_ptr<PageBase> makePhaseLfoPage(PluginEditor& editor);
std::unique_ptr<PageBase> makeSyncPage(PluginEditor& editor);
std::unique_ptr<PageBase> makeOperatorSpectraPage(PluginEditor& editor, bool a);
std::unique_ptr<PageBase> makeOperatorSpectraModPage(PluginEditor& editor);

} // namespace p1::ui
