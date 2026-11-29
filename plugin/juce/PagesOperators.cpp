/* SPDX-License-Identifier: GPL-3.0-only */
#include "Pages.h"

#include <array>
#include <cmath>

#include "MacroTargets.h"
#include "ParamIDs.h"

namespace p1::ui {
namespace {

bool isCarrier(int algorithm, int op)
{
    const auto& mask = p1::macros::kCarrierMasks[static_cast<std::size_t>(
        juce::jlimit(0, 11, algorithm))];
    return mask[static_cast<std::size_t>(juce::jlimit(0, 3, op))] != 0;
}

juce::String frequencyText(double hz)
{
    if (hz <= 0.0)
        return "0Hz";
    if (hz < 100.0)
        return juce::String(hz, 1) + "Hz";
    if (hz < 1000.0)
        return juce::String(juce::roundToInt(hz)) + "Hz";
    return juce::String(hz / 1000.0, 2) + "kHz";
}

/* The absolute ratio or fixed frequency at the frequency LFO's depth extreme.
 * The depth is Q15 semitones, so 32768 is one octave and 131072 is four. */
juce::String frequencyLfoAbsolute(PluginEditor& editor, int op, int part)
{
    const double semitones =
        getParam(editor, params::opDetuneLfoDepth(op, part)) * 12.0 / 32768.0;
    const double scale = std::pow(2.0, semitones / 12.0);
    if (getParam(editor, params::opFixed(op, part)) > 0.5)
        return frequencyText(
            getParam(editor, params::opFixedHz(op, part)) * scale);
    const double detune = getParam(editor, params::opDetune(op, part));
    const double tuned = scale * std::pow(2.0, detune / 1200.0);
    const double ratio =
        getParam(editor, params::opRatio(op, part)) / 65536.0 * tuned;
    return "x" + juce::String(ratio, ratio < 1.0 ? 3 : 2);
}

class OpColumn : public juce::Component {
public:
    OpColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy,
             std::function<void(int)> onPaste)
        : editor_(editor),
          op_(op),
          part_(editor.activePart()),
          header_(false, false, {},
                  [this, onCopy] { onCopy(op_); },
                  [this, onPaste] { onPaste(op_); },
                  [this] {
                      return getParam(editor_, params::opMute(op_, part_)) > 0.5;
                  },
                  [this](bool muted) {
                      setParam(editor_, params::opMute(op_, part_),
                               muted ? 1 : 0);
                  }),
          osc_(editor, op, part_),
          amp_(editor, op, part_),
          fb_(editor, op, part_)
    {
        addAndMakeVisible(header_);
        addAndMakeVisible(scope_);
        addAndMakeVisible(spectro_);
        addAndMakeVisible(osc_);
        addAndMakeVisible(amp_);
        addAndMakeVisible(fb_);
    }

    void resized() override
    {
        auto area = getLocalBounds().reduced(8);
        header_.setBounds(area.removeFromTop(24));
        auto visual = area.removeFromTop(40);
        const int half = (visual.getWidth() - 6) / 2;
        scope_.setBounds(visual.removeFromLeft(half));
        visual.removeFromLeft(6);
        spectro_.setBounds(visual);
        area.removeFromTop(6);
        osc_.setBounds(area.removeFromTop(140));
        area.removeFromTop(6);
        amp_.setBounds(area.removeFromTop(222));
        area.removeFromTop(6);
        fb_.setBounds(area.removeFromTop(222));
    }

    void paint(juce::Graphics& g) override
    {
        g.fillAll(colour(tokens::bg));
        const int algorithm = static_cast<int>(
            std::lround(getParam(editor_, params::algorithm(part_))));
        g.setFont(displayFont(tokens::textOperatorName));
        g.setColour(colour(isCarrier(algorithm, op_) ? tokens::pink : tokens::white));
        g.drawText("op" + juce::String(op_ + 1), 8, 10, 64, 20,
                   juce::Justification::centredLeft, false);
    }

    void tick()
    {
        editor_.processor().readTapScope(
            op_ * 2 + part_, scratch_.data(), static_cast<int>(scratch_.size()));
        scope_.setSamples(scratch_.data(), static_cast<int>(scratch_.size()));
        spectro_.setSamples(scratch_.data(), static_cast<int>(scratch_.size()));
        amp_.tick();
        fb_.tick();
        osc_.tick();
        header_.tick();
        repaint();
    }

private:
    PluginEditor& editor_;
    int op_ = 0;
    int part_ = 0;
    CardHeader header_;
    P1Scope scope_;
    P1Spectro spectro_;
    OscillatorCard osc_;
    AmplitudeEnvelopeCard amp_;
    FeedbackEnvelopeCard fb_;
    std::array<float, 512> scratch_{};
};

class OpLfoColumn : public juce::Component {
public:
    OpLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy,
                std::function<void(int)> onPaste)
        : editor_(editor),
          op_(op),
          part_(editor.activePart()),
          header_(false, false, {},
                  [this, onCopy] { onCopy(op_); },
                  [this, onPaste] { onPaste(op_); },
                  [this] {
                      return getParam(editor_, params::opMute(op_, part_)) > 0.5;
                  },
                  [this](bool muted) {
                      setParam(editor_, params::opMute(op_, part_),
                               muted ? 1 : 0);
                  }),
          osc_(editor, op, part_),
          ampLfo_(editor, "amp lfo", params::opTremRate(op, part_),
                  params::opLfoField(op, "trem", "on", part_),
                  params::opLfoField(op, "trem", "sync", part_),
                  params::opLfoField(op, "trem", "division", part_),
                  params::opTremDepth(op, part_), params::opTremWave(op, part_),
                  params::opTremMode(op, part_),
                  params::opTremRateFade(op, part_),
                  params::opTremDepthFade(op, part_), op, part_,
                  PluginEditor::OperatorSection::amplitudeLfo),
          feedbackLfo_(editor, "fb lfo",
                       params::opFeedbackLfoRate(op, part_),
                       params::opLfoField(op, "fblfo", "on", part_),
                       params::opLfoField(op, "fblfo", "sync", part_),
                       params::opLfoField(op, "fblfo", "division", part_),
                       params::opFeedbackLfoDepth(op, part_),
                       params::opFeedbackLfoWave(op, part_),
                       params::opFeedbackLfoMode(op, part_),
                       params::opFeedbackLfoRateFade(op, part_),
                       params::opFeedbackLfoDepthFade(op, part_), op, part_,
                       PluginEditor::OperatorSection::feedbackLfo),
          detuneLfo_(editor, "freq lfo", params::opDetuneLfoRate(op, part_),
                     params::opLfoField(op, "dlfo", "on", part_),
                     params::opLfoField(op, "dlfo", "sync", part_),
                     params::opLfoField(op, "dlfo", "division", part_),
                     params::opDetuneLfoDepth(op, part_),
                     params::opDetuneLfoWave(op, part_),
                     params::opDetuneLfoMode(op, part_),
                     params::opDetuneLfoRateFade(op, part_),
                     params::opDetuneLfoDepthFade(op, part_), op, part_,
                     PluginEditor::OperatorSection::detuneLfo)
    {
        addAndMakeVisible(header_);
        addAndMakeVisible(scope_);
        addAndMakeVisible(spectro_);
        addAndMakeVisible(osc_);
        addAndMakeVisible(ampLfo_);
        addAndMakeVisible(feedbackLfo_);
        addAndMakeVisible(detuneLfo_);
        detuneLfo_.setAbsoluteReadout([&ed = editor, op, part = part_] {
            return frequencyLfoAbsolute(ed, op, part);
        });
    }

    void resized() override
    {
        auto area = getLocalBounds().reduced(8);
        header_.setBounds(area.removeFromTop(24));
        auto visual = area.removeFromTop(150);
        const int half = (visual.getWidth() - 6) / 2;
        scope_.setBounds(visual.removeFromLeft(half));
        visual.removeFromLeft(6);
        spectro_.setBounds(visual);
        area.removeFromTop(8);
        osc_.setBounds(area.removeFromTop(84));
        area.removeFromTop(8);
        ampLfo_.setBounds(area.removeFromTop(113));
        area.removeFromTop(8);
        feedbackLfo_.setBounds(area.removeFromTop(113));
        area.removeFromTop(8);
        detuneLfo_.setBounds(area.removeFromTop(124));
    }

    void paint(juce::Graphics& g) override
    {
        g.fillAll(colour(tokens::bg));
        const int algorithm = static_cast<int>(
            std::lround(getParam(editor_, params::algorithm(part_))));
        g.setFont(displayFont(tokens::textOperatorName));
        g.setColour(colour(isCarrier(algorithm, op_) ? tokens::pink : tokens::white));
        g.drawText("op" + juce::String(op_ + 1), 8, 10, 64, 20,
                   juce::Justification::centredLeft, false);
    }

    void tick()
    {
        editor_.processor().readTapScope(
            op_ * 2 + part_, scratch_.data(), static_cast<int>(scratch_.size()));
        scope_.setSamples(scratch_.data(), static_cast<int>(scratch_.size()));
        spectro_.setSamples(scratch_.data(), static_cast<int>(scratch_.size()));
        osc_.tick();
        header_.tick();
        ampLfo_.tick();
        feedbackLfo_.tick();
        detuneLfo_.tick();
        repaint();
    }

private:
    PluginEditor& editor_;
    int op_ = 0;
    int part_ = 0;
    CardHeader header_;
    P1Scope scope_;
    P1Spectro spectro_;
    OscillatorMiniCard osc_;
    LfoCard ampLfo_;
    LfoCard feedbackLfo_;
    LfoCard detuneLfo_;
    std::array<float, 512> scratch_{};
};

class OperatorsPage : public PageBase {
public:
    explicit OperatorsPage(PluginEditor& editor) : editor_(editor)
    {
        for (int i = 0; i < 4; ++i) {
            columns_[static_cast<size_t>(i)] = std::make_unique<OpColumn>(
                editor, i, [this](int op) { editor_.copyOperator(op); },
                [this](int op) { editor_.pasteOperator(op); });
            addAndMakeVisible(*columns_[static_cast<size_t>(i)]);
        }
    }

    void resized() override
    {
        auto area = getLocalBounds();
        const int width = (area.getWidth() - 30) / 4;
        for (auto& column : columns_) {
            column->setBounds(area.removeFromLeft(width));
            area.removeFromLeft(10);
        }
    }

    void tick() override
    {
        for (auto& column : columns_)
            column->tick();
    }

private:
    PluginEditor& editor_;
    std::array<std::unique_ptr<OpColumn>, 4> columns_{};
};

class OperatorLfosPage : public PageBase {
public:
    explicit OperatorLfosPage(PluginEditor& editor) : editor_(editor)
    {
        for (int i = 0; i < 4; ++i) {
            columns_[static_cast<size_t>(i)] = std::make_unique<OpLfoColumn>(
                editor, i, [this](int op) { editor_.copyOperator(op); },
                [this](int op) { editor_.pasteOperator(op); });
            addAndMakeVisible(*columns_[static_cast<size_t>(i)]);
        }
    }

    void resized() override
    {
        auto area = getLocalBounds();
        const int width = (area.getWidth() - 30) / 4;
        for (auto& column : columns_) {
            column->setBounds(area.removeFromLeft(width));
            area.removeFromLeft(10);
        }
    }

    void tick() override
    {
        for (auto& column : columns_)
            column->tick();
    }

private:
    PluginEditor& editor_;
    std::array<std::unique_ptr<OpLfoColumn>, 4> columns_{};
};

} // namespace

std::unique_ptr<PageBase> makeOperatorsPage(PluginEditor& editor)
{
    return std::make_unique<OperatorsPage>(editor);
}

std::unique_ptr<PageBase> makeOperatorLfosPage(PluginEditor& editor)
{
    return std::make_unique<OperatorLfosPage>(editor);
}

} // namespace p1::ui
