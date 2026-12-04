/* SPDX-License-Identifier: GPL-3.0-only */
#include "Pages.h"

#include <array>
#include <bit>
#include <cmath>
#include <functional>
#include <memory>

#include "MacroTargets.h"
#include "ParamIDs.h"

namespace p1::ui {
namespace {

float rawValue(APVTS& state, const juce::String& id)
{
    if (auto* value = state.getRawParameterValue(id))
        return value->load();
    return 0.0f;
}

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

/* The absolute ratio or fixed frequency at the frequency LFO's depth extreme. */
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

juce::String freqEnvLevelText(PluginEditor& editor, int op, int part,
                              double value)
{
    if (getParam(editor, params::opFixed(op, part)) > 0.5)
        return frequencyText(value / 65535.0 * 20000.0);
    return "x" + juce::String(value / 4096.0, 2);
}

/* The operator heading, scope, spectrogram and full oscillator card shared by
 * the phase, phase-envelope, phase-LFO and sync pages. */
class OperatorTop : public juce::Component {
public:
    OperatorTop(PluginEditor& editor, int op, int part)
        : editor_(editor),
          op_(op),
          part_(part),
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

    static int preferredHeight() { return 216; }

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
        osc_.setBounds(area.removeFromTop(140));
    }

    void paint(juce::Graphics& g) override
    {
        const int algorithm = static_cast<int>(
            std::lround(getParam(editor_, params::algorithm(part_))));
        g.setFont(displayFont(tokens::textOperatorName));
        g.setColour(colour(isCarrier(algorithm, op_) ? tokens::pink
                                                      : tokens::white));
        g.drawText("op" + juce::String(op_ + 1), 8, 10, 64, 20,
                   juce::Justification::centredLeft, false);
    }

    void tick()
    {
        editor_.processor().readTapScope(
            op_ * 2 + part_, scratch_.data(), static_cast<int>(scratch_.size()));
        scope_.setSamples(scratch_.data(), static_cast<int>(scratch_.size()));
        spectro_.setSamples(scratch_.data(), static_cast<int>(scratch_.size()));
        header_.tick();
        osc_.tick();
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
    std::array<float, 512> scratch_{};
};

/* The static parameter preview is the fallback until the part's map has been
 * seeded. Once the engine publishes one, the same plot uses the real composed
 * geometry and the newest voice's mapped phase. */
class PhaseMapView : public juce::Component {
public:
    PhaseMapView(PluginEditor& editor, int op, int part)
        : state_(editor.state()),
          processor_(editor.processor()),
          op_(op),
          part_(part)
    {
        setInterceptsMouseClicks(false, false);
    }

    void tick()
    {
        p1::PhaseMapSnapshot live;
        const bool hasLive = processor_.phaseMap(op_, part_, live);
        const int on = static_cast<int>(
            std::lround(rawValue(state_, params::opPhase(op_, "on", part_))));
        const int fallbackSegments = juce::jlimit(
            1, 32, static_cast<int>(std::lround(
                       rawValue(state_, params::opPhase(op_, "segments", part_)))));
        const bool liveMap = hasLive && on != 0;
        const int segments = liveMap ? live.segments : fallbackSegments;
        const float bp = liveMap
            ? static_cast<float>(live.bp) / 1000.0f
            : rawValue(state_, params::opPhase(op_, "bp", part_)) / 1000.0f;

        const auto mix = [](uint64_t h, uint64_t value) {
            h ^= value;
            h *= 1099511628211ull;
            return h;
        };
        uint64_t h = 1469598103934665603ull;
        h = mix(h, static_cast<uint64_t>(on));
        h = mix(h, liveMap ? 1u : 0u);
        h = mix(h, static_cast<uint64_t>(segments));
        h = mix(h, std::bit_cast<uint32_t>(bp));
        if (liveMap) {
            h = mix(h, static_cast<uint64_t>(live.segments));
            h = mix(h, static_cast<uint64_t>(live.active));
            h = mix(h, static_cast<uint64_t>(live.voices));
            if (live.voices > 0) {
                h = mix(h, static_cast<uint64_t>(live.phaseQ));
                h = mix(h, static_cast<uint64_t>(live.phaseY));
            }
            const auto active = static_cast<std::size_t>(live.active);
            for (std::size_t k = 0; k < active; ++k) {
                h = mix(h, static_cast<uint64_t>(live.x[k]));
                h = mix(h, static_cast<uint64_t>(live.x[k + 1]));
                h = mix(h, static_cast<uint64_t>(live.y0[k]));
                h = mix(h, static_cast<uint64_t>(
                               static_cast<uint32_t>(live.slope[k])));
                h = mix(h, static_cast<uint64_t>(live.flip[k]));
                h = mix(h, static_cast<uint64_t>(live.order[k]));
                h = mix(h, static_cast<uint64_t>(live.locked[k]));
            }
        }
        if (!haveSignature_) {
            haveSignature_ = true;
            lastSignature_ = h;
            repaint();
            return;
        }
        if (h != lastSignature_) {
            lastSignature_ = h;
            repaint();
        }
    }

    void paint(juce::Graphics& g) override
    {
        const auto area = getLocalBounds().toFloat().reduced(2.0f);
        g.fillAll(colour(tokens::bg));

        p1::PhaseMapSnapshot live;
        const bool hasLive = processor_.phaseMap(op_, part_, live);
        const int on = static_cast<int>(
            std::lround(rawValue(state_, params::opPhase(op_, "on", part_))));
        const int fallbackSegments = juce::jlimit(
            1, 32, static_cast<int>(std::lround(
                       rawValue(state_, params::opPhase(op_, "segments", part_)))));
        /* Off is the neutral map, not the last live state. The engine also
         * clears the pool on the switch edge and on a patch load. */
        const bool liveMap = hasLive && on != 0;
        const int segments = liveMap ? live.segments : fallbackSegments;
        const float bp = liveMap
            ? static_cast<float>(live.bp) / 1000.0f
            : rawValue(state_, params::opPhase(op_, "bp", part_)) / 1000.0f;

        const auto alpha = on ? 1.0f : 0.45f;
        g.setColour(colour(tokens::lineStrong).withAlpha(0.28f));
        for (int i = 1; i < 4; ++i) {
            const float x = area.getX() +
                area.getWidth() * static_cast<float>(i) / 4.0f;
            const float y = area.getY() +
                area.getHeight() * static_cast<float>(i) / 4.0f;
            g.drawVerticalLine(juce::roundToInt(x), area.getY(), area.getBottom());
            g.drawHorizontalLine(juce::roundToInt(y), area.getX(), area.getRight());
        }

        const auto point = [&area](float x, float y) {
            return juce::Point<float>(area.getX() + x * area.getWidth(),
                                      area.getBottom() - y * area.getHeight());
        };

        /* F: 0 -> 0.5 at the folded breakpoint, then 0.5 -> 1. */
        const float xb = juce::jlimit(0.001f, 0.999f, bp);
        juce::Path f;
        f.startNewSubPath(point(0.0f, 0.0f));
        f.lineTo(point(xb, 0.5f));
        f.lineTo(point(1.0f, 1.0f));
        g.setColour(colour(tokens::lineStrong).withAlpha(0.55f * alpha));
        g.strokePath(f, juce::PathStrokeType(1.0f));

        if (liveMap) {
            const float dashes[] = {2.0f, 2.0f};
            for (int i = 1; i < live.segments; ++i) {
                const float y = static_cast<float>(i) /
                    static_cast<float>(live.segments);
                g.setColour(colour(tokens::lineStrong).withAlpha(0.10f * alpha));
                g.drawHorizontalLine(juce::roundToInt(area.getBottom() -
                                                       y * area.getHeight()),
                                     area.getX(), area.getRight());
            }
            for (std::size_t k = 0;
                 k < static_cast<std::size_t>(live.active); ++k) {
                const float x0 = static_cast<float>(live.x[k]) / 4096.0f;
                const float x1 = static_cast<float>(live.x[k + 1]) / 4096.0f;
                const float y0 = static_cast<float>(live.y0[k]) / 4096.0f;
                const int32_t dy = static_cast<int32_t>((
                    static_cast<int64_t>(live.x[k + 1] - live.x[k]) *
                    live.slope[k]) >> 16);
                const float y1 = static_cast<float>(juce::jlimit(
                    0, 4095, static_cast<int>(live.y0[k]) + dy)) / 4096.0f;
                const auto segmentColour = live.flip[k]
                    ? tokens::purple
                    : tokens::green;
                g.setColour(colour(segmentColour).withAlpha(
                    alpha * (live.locked[k] ? 0.35f : 1.0f)));
                g.drawLine(juce::Line<float>(point(x0, y0), point(x1, y1)),
                           1.4f);
                if (live.order[k] != static_cast<uint8_t>(k)) {
                    g.setColour(colour(tokens::pink).withAlpha(alpha));
                    g.drawDashedLine(
                        juce::Line<float>(point(x0, 0.0f), point(x0, 1.0f)),
                        dashes, 2, 1.0f);
                }
            }
            if (live.voices > 0) {
                const auto dot = point(static_cast<float>(live.phaseQ) / 4096.0f,
                                       static_cast<float>(live.phaseY) / 4096.0f);
                g.setColour(colour(tokens::white));
                g.fillEllipse(dot.x - 2.0f, dot.y - 2.0f, 4.0f, 4.0f);
            }
        } else {
            juce::Path map;
            map.startNewSubPath(point(0.0f, 0.0f));
            for (int i = 1; i <= segments; ++i) {
                const float x = static_cast<float>(i) /
                    static_cast<float>(segments);
                const float y = static_cast<float>(i) /
                    static_cast<float>(segments);
                map.lineTo(point(x, y));
            }
            g.setColour(colour(tokens::green).withAlpha(alpha));
            g.strokePath(map, juce::PathStrokeType(1.4f));
        }

        g.setColour(colour(tokens::pink).withAlpha(alpha));
        g.drawVerticalLine(juce::roundToInt(area.getX() + xb * area.getWidth()),
                           area.getY(), area.getBottom());
    }

private:
    APVTS& state_;
    TypePAlphaAudioProcessor& processor_;
    int op_ = 0;
    int part_ = 0;
    uint64_t lastSignature_ = 0;
    bool haveSignature_ = false;
};

class PhaseShapeCard : public P1Card {
public:
    PhaseShapeCard(PluginEditor& editor, int op, int part)
        : P1Card("shape",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part, PluginEditor::OperatorSection::phaseShape);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part, PluginEditor::OperatorSection::phaseShape);
                 }),
          on_(editor.state(), params::opPhase(op, "on", part), "on"),
          bp_(editor.state(), params::opPhase(op, "bp", part),
              "breakpoint x", 22.0f, 10.0f),
          segments_(editor.state(), params::opPhase(op, "segments", part),
                    "segments", 22.0f, 10.0f),
          drift_(editor.state(), params::opPhase(op, "drift", part), "drift",
                 22.0f, 10.0f),
          driftRate_(editor.state(), params::opPhase(op, "drift_rate", part),
                     "drift rate", 22.0f, 10.0f),
          driftDivision_(editor.state(),
                         params::opPhaseClock(op, "drift", "division", part),
                         "d division", 22.0f, 10.0f),
          driftSync_(editor.state(),
                     params::opPhaseClock(op, "drift", "sync", part), "d sync")
    {
        addAndMakeVisible(on_);
        addAndMakeVisible(bp_);
        addAndMakeVisible(segments_);
        addAndMakeVisible(drift_);
        addAndMakeVisible(driftRate_);
        addAndMakeVisible(driftDivision_);
        addAndMakeVisible(driftSync_);
        wipe_.onClick = [&ed = editor, op, part] { ed.resetPhaseShape(op, part); };
        addAndMakeVisible(wipe_);
        setHeaderActionWidth(44);
        setHeaderTrailingWidth(48);
        tick();
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        area.removeFromTop(4);
        auto row = area.removeFromTop(60);
        const int cell = row.getWidth() / 4;
        bp_.setBounds(row.removeFromLeft(cell));
        segments_.setBounds(row.removeFromLeft(cell));
        drift_.setBounds(row.removeFromLeft(cell));
        driftRate_.setBounds(row);
        driftDivision_.setBounds(driftRate_.getBounds());
        area.removeFromTop(3);
        auto syncRow = area.removeFromTop(18);
        driftSync_.setBounds(syncRow.removeFromLeft(86));
        const auto copy = headerCopyBounds();
        wipe_.setBounds(copy.getX() - 4 - 34, copy.getY(), 34,
                        copy.getHeight());
        on_.setBounds(headerTrailingBounds());
    }

    void tick()
    {
        const bool synced = driftSync_.getToggleState();
        driftRate_.setVisible(!synced);
        driftDivision_.setVisible(synced);
    }

private:
    P1Toggle on_;
    P1Button wipe_{"wipe", true};
    ParamKnob bp_;
    ParamKnob segments_;
    ParamKnob drift_;
    ParamKnob driftRate_;
    ParamKnob driftDivision_;
    P1Toggle driftSync_;
};

class PhaseRandomCard : public P1Card {
public:
    PhaseRandomCard(PluginEditor& editor, int op, int part)
        : P1Card("random",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part, PluginEditor::OperatorSection::phaseRandom);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part, PluginEditor::OperatorSection::phaseRandom);
                 }),
          on_(editor.state(), params::opPhase(op, "random_on", part), "on"),
          flip_(editor.state(), params::opPhase(op, "flip", part), "flip",
                22.0f, 10.0f),
          reorder_(editor.state(), params::opPhase(op, "reorder", part),
                   "reorder", 22.0f, 10.0f),
          jump_(editor.state(), params::opPhase(op, "jump", part),
                "reord jump", 22.0f, 10.0f),
          flipRate_(editor.state(), params::opPhase(op, "flip_rate", part),
                    "flip rate", 22.0f, 10.0f),
          reorderRate_(editor.state(), params::opPhase(op, "reorder_rate", part),
                       "reord rate", 22.0f, 10.0f),
          flipDivision_(editor.state(),
                        params::opPhaseClock(op, "flip", "division", part),
                        "f division", 22.0f, 10.0f),
          reorderDivision_(editor.state(),
                           params::opPhaseClock(op, "reorder", "division", part),
                           "r division", 22.0f, 10.0f),
          flipSync_(editor.state(),
                    params::opPhaseClock(op, "flip", "sync", part), "f sync"),
          reorderSync_(editor.state(),
                       params::opPhaseClock(op, "reorder", "sync", part),
                       "r sync")
    {
        addAndMakeVisible(on_);
        addAndMakeVisible(flip_);
        addAndMakeVisible(reorder_);
        addAndMakeVisible(jump_);
        addAndMakeVisible(flipRate_);
        addAndMakeVisible(reorderRate_);
        addAndMakeVisible(flipDivision_);
        addAndMakeVisible(reorderDivision_);
        addAndMakeVisible(flipSync_);
        addAndMakeVisible(reorderSync_);
        wipe_.onClick = [&ed = editor, op, part] { ed.resetPhaseRandom(op, part); };
        addAndMakeVisible(wipe_);
        setHeaderActionWidth(44);
        setHeaderTrailingWidth(48);
        tick();
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        area.removeFromTop(4);
        const int toggleWidth = 86;
        auto toggles = area.removeFromRight(toggleWidth);
        const int cell = area.getWidth() / 3;
        auto rows = area;
        auto row1 = rows.removeFromTop(58);
        flip_.setBounds(row1.removeFromLeft(cell));
        reorder_.setBounds(row1.removeFromLeft(cell));
        jump_.setBounds(row1);
        auto row2 = rows.removeFromTop(58);
        flipRate_.setBounds(row2.removeFromLeft(cell));
        reorderRate_.setBounds(row2.removeFromLeft(cell));
        flipDivision_.setBounds(flipRate_.getBounds());
        reorderDivision_.setBounds(reorderRate_.getBounds());
        toggles.removeFromTop(10);
        flipSync_.setBounds(toggles.removeFromTop(18));
        toggles.removeFromTop(6);
        reorderSync_.setBounds(toggles.removeFromTop(18));
        const auto copy = headerCopyBounds();
        wipe_.setBounds(copy.getX() - 4 - 34, copy.getY(), 34,
                        copy.getHeight());
        on_.setBounds(headerTrailingBounds());
    }

    void tick()
    {
        const bool flipSynced = flipSync_.getToggleState();
        flipRate_.setVisible(!flipSynced);
        flipDivision_.setVisible(flipSynced);
        const bool reorderSynced = reorderSync_.getToggleState();
        reorderRate_.setVisible(!reorderSynced);
        reorderDivision_.setVisible(reorderSynced);
    }

private:
    P1Toggle on_;
    P1Button wipe_{"wipe", true};
    ParamKnob flip_;
    ParamKnob reorder_;
    ParamKnob jump_;
    ParamKnob flipRate_;
    ParamKnob reorderRate_;
    ParamKnob flipDivision_;
    ParamKnob reorderDivision_;
    P1Toggle flipSync_;
    P1Toggle reorderSync_;
};

class PhaseEnvelopeCard : public P1Card {
public:
    PhaseEnvelopeCard(PluginEditor& editor, int op, int part)
        : P1Card("bp x env",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::phaseEnvelope);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::phaseEnvelope);
                 }),
          envView_(editor.state(),
                   {params::opPhaseEnv(op, "r1", part),
                    params::opPhaseEnv(op, "r2", part),
                    params::opPhaseEnv(op, "r3", part),
                    params::opPhaseEnv(op, "relr", part)},
                   {params::opPhaseEnv(op, "l1", part),
                    params::opPhaseEnv(op, "l2", part),
                    params::opPhaseEnv(op, "l3", part),
                    params::opPhaseEnv(op, "rell", part)},
                   colour(tokens::purple), -100.0, 100.0, true,
                   EnvelopeShape::bipolar,
                   params::opPhaseEnv(op, "mode", part)),
          on_(editor.state(), params::opPhaseEnv(op, "on", part), "on"),
          mode_(editor.state(), params::opPhaseEnv(op, "mode", part),
                envelopeModes(false))
    {
        addAndMakeVisible(envView_);
        addAndMakeVisible(on_);
        addAndMakeVisible(mode_);
        for (int i = 0; i < 3; ++i) {
            rates_[static_cast<std::size_t>(i)] = std::make_unique<ParamKnob>(
                editor.state(), params::opPhaseEnv(
                                    op, i == 0 ? "r1" : i == 1 ? "r2" : "r3",
                                    part),
                "r" + juce::String(i + 1), 18.0f);
            addAndMakeVisible(*rates_[static_cast<std::size_t>(i)]);
        }
        rates_[3] = std::make_unique<ParamKnob>(
            editor.state(), params::opPhaseEnv(op, "relr", part), "rr", 18.0f);
        addAndMakeVisible(*rates_[3]);
        for (int i = 0; i < 3; ++i) {
            levels_[static_cast<std::size_t>(i)] = std::make_unique<ParamKnob>(
                editor.state(), params::opPhaseEnv(
                                    op, i == 0 ? "l1" : i == 1 ? "l2" : "l3",
                                    part),
                "l" + juce::String(i + 1), 18.0f);
            addAndMakeVisible(*levels_[static_cast<std::size_t>(i)]);
        }
        levels_[3] = std::make_unique<ParamKnob>(
            editor.state(), params::opPhaseEnv(op, "rell", part), "rl", 18.0f);
        addAndMakeVisible(*levels_[3]);
        setHeaderTrailingWidth(48);
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        envView_.setBounds(area.removeFromTop(46));
        area.removeFromTop(2);
        auto rates = area.removeFromTop(54);
        const int rateCell = rates.getWidth() / 4;
        for (auto& knob : rates_)
            knob->setBounds(rates.removeFromLeft(rateCell));
        area.removeFromTop(2);
        auto levels = area.removeFromTop(54);
        const int levelCell = levels.getWidth() / 4;
        for (auto& knob : levels_)
            knob->setBounds(levels.removeFromLeft(levelCell));
        area.removeFromTop(2);
        auto modeRow = area.removeFromTop(tokens::choiceHeight);
        mode_.setBounds(modeRow.removeFromLeft(levelCell * 2));
        on_.setBounds(headerTrailingBounds());
    }

    void tick() { envView_.tick(); }

private:
    P1Envelope envView_;
    P1Toggle on_;
    ParamChoice mode_;
    std::array<std::unique_ptr<ParamKnob>, 4> rates_{};
    std::array<std::unique_ptr<ParamKnob>, 4> levels_{};
};

class SyncCard : public P1Card {
public:
    SyncCard(PluginEditor& editor, int op, int part)
        : P1Card("sync",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part, PluginEditor::OperatorSection::sync);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part, PluginEditor::OperatorSection::sync);
                 }),
          on_(editor.state(), params::opSync(op, "on", part), "on"),
          ratio_(editor.state(), params::opSync(op, "ratio", part), "sync ratio",
                 40.0f),
          width_(editor.state(), params::opSync(op, "width", part),
                 "formant width", 40.0f)
    {
        addAndMakeVisible(on_);
        addAndMakeVisible(ratio_);
        addAndMakeVisible(width_);
        width_.setValueFormatter([](double value) {
            return std::lround(value) == 0
                ? juce::String("off")
                : juce::String(std::lround(value));
        });
        setHeaderTrailingWidth(48);
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        area.removeFromTop(4);
        const int cell = area.getWidth() / 2;
        ratio_.setBounds(area.removeFromLeft(cell));
        width_.setBounds(area.removeFromLeft(cell));
        on_.setBounds(headerTrailingBounds());
    }

    void tick() {}

private:
    P1Toggle on_;
    ParamKnob ratio_;
    ParamKnob width_;
};

class FreqEnvelopeCard : public P1Card {
public:
    FreqEnvelopeCard(PluginEditor& editor, int op, int part)
        : P1Card("freq env",
                 [&ed = editor, op, part] {
                     ed.copyOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::freqEnvelope);
                 },
                 [&ed = editor, op, part] {
                     ed.pasteOperatorSection(
                         op, part,
                         PluginEditor::OperatorSection::freqEnvelope);
                 }),
          editor_(editor),
          op_(op),
          part_(part),
          envView_(editor.state(),
                   {params::opFreqEnv(op, "r1", part),
                    params::opFreqEnv(op, "r2", part),
                    params::opFreqEnv(op, "r3", part),
                    params::opFreqEnv(op, "relr", part)},
                   {params::opFreqEnv(op, "l1", part),
                    params::opFreqEnv(op, "l2", part),
                    params::opFreqEnv(op, "l3", part),
                    params::opFreqEnv(op, "rell", part)},
                   colour(tokens::green), 0.0, 65535.0, false,
                   EnvelopeShape::bipolar,
                   params::opFreqEnv(op, "mode", part)),
          on_(editor.state(), params::opFreqEnv(op, "on", part), "on"),
          mode_(editor.state(), params::opFreqEnv(op, "mode", part),
                envelopeModes(false))
    {
        addAndMakeVisible(envView_);
        addAndMakeVisible(on_);
        addAndMakeVisible(mode_);
        for (int i = 0; i < 3; ++i) {
            rates_[static_cast<std::size_t>(i)] = std::make_unique<ParamKnob>(
                editor.state(), params::opFreqEnv(
                                    op, i == 0 ? "r1" : i == 1 ? "r2" : "r3",
                                    part),
                "r" + juce::String(i + 1), 18.0f);
            addAndMakeVisible(*rates_[static_cast<std::size_t>(i)]);
        }
        rates_[3] = std::make_unique<ParamKnob>(
            editor.state(), params::opFreqEnv(op, "relr", part), "rr", 18.0f);
        addAndMakeVisible(*rates_[3]);
        for (int i = 0; i < 3; ++i) {
            levels_[static_cast<std::size_t>(i)] = std::make_unique<ParamKnob>(
                editor.state(), params::opFreqEnv(
                                    op, i == 0 ? "l1" : i == 1 ? "l2" : "l3",
                                    part),
                "l" + juce::String(i + 1), 18.0f);
            levels_[static_cast<std::size_t>(i)]->setValueFormatter(
                [&ed = editor, op, part](double value) {
                    return freqEnvLevelText(ed, op, part, value);
                });
            addAndMakeVisible(*levels_[static_cast<std::size_t>(i)]);
        }
        levels_[3] = std::make_unique<ParamKnob>(
            editor.state(), params::opFreqEnv(op, "rell", part), "rl", 18.0f);
        levels_[3]->setValueFormatter(
            [&ed = editor, op, part](double value) {
                return freqEnvLevelText(ed, op, part, value);
            });
        addAndMakeVisible(*levels_[3]);
        setHeaderTrailingWidth(48);
    }

    void resized() override
    {
        P1Card::resized();
        auto area = contentArea();
        envView_.setBounds(area.removeFromTop(46));
        area.removeFromTop(2);
        auto rates = area.removeFromTop(54);
        const int rateCell = rates.getWidth() / 4;
        for (auto& knob : rates_)
            knob->setBounds(rates.removeFromLeft(rateCell));
        area.removeFromTop(2);
        auto levels = area.removeFromTop(54);
        const int levelCell = levels.getWidth() / 4;
        for (auto& knob : levels_)
            knob->setBounds(levels.removeFromLeft(levelCell));
        area.removeFromTop(2);
        auto modeRow = area.removeFromTop(tokens::choiceHeight);
        mode_.setBounds(modeRow.removeFromLeft(levelCell * 2));
        on_.setBounds(headerTrailingBounds());
    }

    void tick()
    {
        const bool fixed = getParam(editor_, params::opFixed(op_, part_)) > 0.5;
        if (fixed != fixed_) {
            fixed_ = fixed;
            for (auto& knob : levels_)
                knob->refreshValueText();
        }
        envView_.tick();
    }

private:
    PluginEditor& editor_;
    int op_ = 0;
    int part_ = 0;
    P1Envelope envView_;
    P1Toggle on_;
    ParamChoice mode_;
    std::array<std::unique_ptr<ParamKnob>, 4> rates_{};
    std::array<std::unique_ptr<ParamKnob>, 4> levels_{};
    bool fixed_ = false;
};

class PhaseShapeColumn : public juce::Component {
public:
    PhaseShapeColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy,
                     std::function<void(int)> onPaste)
        : top_(editor, op, editor.activePart()),
          map_(editor, op, editor.activePart()),
          shape_(editor, op, editor.activePart()),
          random_(editor, op, editor.activePart())
    {
        (void)onCopy;
        (void)onPaste;
        addAndMakeVisible(top_);
        addAndMakeVisible(map_);
        addAndMakeVisible(shape_);
        addAndMakeVisible(random_);
    }

    void resized() override
    {
        auto area = getLocalBounds().reduced(8);
        top_.setBounds(area.removeFromTop(OperatorTop::preferredHeight()));
        area.removeFromTop(5);
        map_.setBounds(area.removeFromTop(80));
        area.removeFromTop(5);
        shape_.setBounds(area.removeFromTop(140));
        area.removeFromTop(5);
        random_.setBounds(area);
    }

    void tick()
    {
        top_.tick();
        map_.tick();
        shape_.tick();
        random_.tick();
    }

private:
    OperatorTop top_;
    PhaseMapView map_;
    PhaseShapeCard shape_;
    PhaseRandomCard random_;
};

class PhaseEnvelopeColumn : public juce::Component {
public:
    PhaseEnvelopeColumn(PluginEditor& editor, int op,
                        std::function<void(int)> onCopy,
                        std::function<void(int)> onPaste)
        : top_(editor, op, editor.activePart()),
          map_(editor, op, editor.activePart()),
          env_(editor, op, editor.activePart())
    {
        (void)onCopy;
        (void)onPaste;
        addAndMakeVisible(top_);
        addAndMakeVisible(map_);
        addAndMakeVisible(env_);
    }

    void resized() override
    {
        auto area = getLocalBounds().reduced(8);
        top_.setBounds(area.removeFromTop(OperatorTop::preferredHeight()));
        area.removeFromTop(5);
        map_.setBounds(area.removeFromTop(80));
        area.removeFromTop(5);
        env_.setBounds(area);
    }

    void tick()
    {
        top_.tick();
        map_.tick();
        env_.tick();
    }

private:
    OperatorTop top_;
    PhaseMapView map_;
    PhaseEnvelopeCard env_;
};

class PhaseLfoColumn : public juce::Component {
public:
    PhaseLfoColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy,
                   std::function<void(int)> onPaste)
        : top_(editor, op, editor.activePart()),
          map_(editor, op, editor.activePart()),
          lfo_(editor, "bp x lfo",
               params::opPhaseLfo(op, "rate", editor.activePart()),
               params::opPhaseLfo(op, "on", editor.activePart()),
               params::opPhaseLfo(op, "sync", editor.activePart()),
               params::opPhaseLfo(op, "division", editor.activePart()),
               params::opPhaseLfo(op, "depth", editor.activePart()),
               params::opPhaseLfo(op, "wave", editor.activePart()),
               params::opPhaseLfo(op, "mode", editor.activePart()),
               params::opPhaseLfo(op, "rate_fade", editor.activePart()),
               params::opPhaseLfo(op, "depth_fade", editor.activePart()), op,
               editor.activePart(), PluginEditor::OperatorSection::phaseLfo, {},
               true, "bipolar")
    {
        (void)onCopy;
        (void)onPaste;
        addAndMakeVisible(top_);
        addAndMakeVisible(map_);
        addAndMakeVisible(lfo_);
    }

    void resized() override
    {
        auto area = getLocalBounds().reduced(8);
        top_.setBounds(area.removeFromTop(OperatorTop::preferredHeight()));
        area.removeFromTop(5);
        map_.setBounds(area.removeFromTop(80));
        area.removeFromTop(5);
        lfo_.setBounds(area.removeFromTop(200));
    }

    void tick()
    {
        top_.tick();
        map_.tick();
        lfo_.tick();
    }

private:
    OperatorTop top_;
    PhaseMapView map_;
    LfoCard lfo_;
};

class SyncColumn : public juce::Component {
public:
    SyncColumn(PluginEditor& editor, int op, std::function<void(int)> onCopy,
               std::function<void(int)> onPaste)
        : top_(editor, op, editor.activePart()),
          sync_(editor, op, editor.activePart()),
          freqLfo_(editor, "freq lfo",
                   params::opDetuneLfoRate(op, editor.activePart()),
                   params::opLfoField(op, "dlfo", "on", editor.activePart()),
                   params::opLfoField(op, "dlfo", "sync", editor.activePart()),
                   params::opLfoField(op, "dlfo", "division",
                                      editor.activePart()),
                   params::opDetuneLfoDepth(op, editor.activePart()),
                   params::opDetuneLfoWave(op, editor.activePart()),
                   params::opDetuneLfoMode(op, editor.activePart()),
                   params::opDetuneLfoRateFade(op, editor.activePart()),
                   params::opDetuneLfoDepthFade(op, editor.activePart()), op,
                   editor.activePart(),
                   PluginEditor::OperatorSection::detuneLfo, {}, true, "bipolar"),
          freqEnv_(editor, op, editor.activePart())
    {
        (void)onCopy;
        (void)onPaste;
        addAndMakeVisible(top_);
        addAndMakeVisible(sync_);
        addAndMakeVisible(freqLfo_);
        addAndMakeVisible(freqEnv_);
        freqLfo_.setAbsoluteReadout([&ed = editor, op,
                                     part = editor.activePart()] {
            return frequencyLfoAbsolute(ed, op, part);
        });
    }

    void resized() override
    {
        auto area = getLocalBounds().reduced(8);
        top_.setBounds(area.removeFromTop(OperatorTop::preferredHeight()));
        area.removeFromTop(5);
        sync_.setBounds(area.removeFromTop(96));
        area.removeFromTop(5);
        freqLfo_.setBounds(area.removeFromTop(130));
        area.removeFromTop(5);
        freqEnv_.setBounds(area.removeFromTop(200));
    }

    void tick()
    {
        top_.tick();
        sync_.tick();
        freqLfo_.tick();
        freqEnv_.tick();
    }

private:
    OperatorTop top_;
    SyncCard sync_;
    LfoCard freqLfo_;
    FreqEnvelopeCard freqEnv_;
};

template <typename Column>
class OperatorColumnPage : public PageBase {
public:
    explicit OperatorColumnPage(PluginEditor& editor) : editor_(editor)
    {
        for (int i = 0; i < 4; ++i) {
            columns_[static_cast<std::size_t>(i)] =
                std::make_unique<Column>(
                    editor, i, [this](int op) { editor_.copyOperator(op); },
                    [this](int op) { editor_.pasteOperator(op); });
            addAndMakeVisible(*columns_[static_cast<std::size_t>(i)]);
        }
    }

    void resized() override
    {
        auto area = getLocalBounds();
        constexpr int gap = 10;
        const int width = (area.getWidth() - gap * 3) / 4;
        for (int i = 0; i < 4; ++i) {
            columns_[static_cast<std::size_t>(i)]->setBounds(
                area.removeFromLeft(width));
            if (i < 3)
                area.removeFromLeft(gap);
        }
    }

    void tick() override
    {
        for (auto& column : columns_)
            column->tick();
    }

private:
    PluginEditor& editor_;
    std::array<std::unique_ptr<Column>, 4> columns_{};
};

} // namespace

std::unique_ptr<PageBase> makePhaseMapPage(PluginEditor& editor)
{
    return std::make_unique<OperatorColumnPage<PhaseShapeColumn>>(editor);
}

std::unique_ptr<PageBase> makePhaseEnvelopePage(PluginEditor& editor)
{
    return std::make_unique<OperatorColumnPage<PhaseEnvelopeColumn>>(editor);
}

std::unique_ptr<PageBase> makePhaseLfoPage(PluginEditor& editor)
{
    return std::make_unique<OperatorColumnPage<PhaseLfoColumn>>(editor);
}

std::unique_ptr<PageBase> makeSyncPage(PluginEditor& editor)
{
    return std::make_unique<OperatorColumnPage<SyncColumn>>(editor);
}

} // namespace p1::ui
