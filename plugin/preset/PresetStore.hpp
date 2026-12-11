/* SPDX-License-Identifier: GPL-3.0-only */
#pragma once

#include <algorithm>
#include <array>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace p1 {

/* The in-memory preset bank. The byte layout comes from the engine's
 * presets.c record functions, so a plugin bank round-trips with the device. */
class PresetStore {
public:
    static constexpr int kPartSlots = 128;
    static constexpr int kMultiSlots = 64;
    static constexpr int kNameLen = 32;
    static constexpr int kMacroCount = 6;
    static constexpr int kMacroParams = 54;

    struct Part {
        bool used = false;
        std::string name;
        std::vector<int32_t> params;
    };

    struct Multi {
        bool used = false;
        std::string name;
        std::vector<uint8_t> partSlot;
        std::vector<int32_t> level;
        std::vector<int32_t> delay;
        std::vector<int32_t> channel;
        std::vector<int32_t> low;
        std::vector<int32_t> high;
        /* The macro block, in manifest order. Empty means a record from before the
         * block, so the caller applies the macro defaults. */
        std::vector<int32_t> macro;
        std::array<std::string, kMacroCount> macroNames;
    };

    PresetStore(int partParamCount, int partCount,
                std::vector<int32_t> defaults = {});

    int partParamCount() const { return partParamCount_; }
    int partCount() const { return partCount_; }
    std::size_t partRecordSize() const;
    std::size_t multiRecordSize() const;

    bool savePart(int slot, const std::string& name,
                  const std::vector<int32_t>& params);
    bool deletePart(int slot);
    bool loadPart(int slot, std::string& name, std::vector<int32_t>& params) const;
    bool partUsed(int slot) const;
    std::string partName(int slot) const;
    const std::vector<int32_t>& partParams(int slot) const;
    /* The used multi-patches that refer to this part slot. Deleting the part
     * also deletes them, because a patch may not point at an empty slot. */
    std::vector<int> multiSlotsUsingPart(int partSlot) const;

    bool saveMulti(int slot, const std::string& name,
                   const std::vector<uint8_t>& partSlot,
                   const std::vector<int32_t>& level,
                   const std::vector<int32_t>& delay,
                   const std::vector<int32_t>& channel,
                   const std::vector<int32_t>& low,
                   const std::vector<int32_t>& high,
                   const std::vector<int32_t>& macro = {},
                   const std::array<std::string, kMacroCount>& macroNames = {});
    bool deleteMulti(int slot);
    bool loadMulti(int slot, Multi& out) const;
    bool multiUsed(int slot) const;
    std::string multiName(int slot) const;

    std::vector<uint8_t> packPartBank() const;
    bool loadPartBank(const uint8_t* data, std::size_t size);
    std::vector<uint8_t> packMultiBank() const;
    bool loadMultiBank(const uint8_t* data, std::size_t size);

    std::vector<uint8_t> packLibrary() const;
    bool loadLibrary(const uint8_t* data, std::size_t size);

    /* The library revision written into the file header. A v2 file has no
     * revision field, so it loads as revision 0. */
    uint32_t revision() const { return revision_; }
    void setRevision(uint32_t revision) { revision_ = revision; }

    /* A slot that changed on disk since this instance loaded it. `multi` says
     * which bank, and the name is the local name so the message can quote it. */
    struct Conflict {
        bool multi = false;
        int slot = -1;
        std::string name;
    };

    /* Copy the slots this instance changed into `disk`, which must be a fresh
     * store loaded from the current file. A slot the other side changed comes
     * back as a conflict and is left out, so the disk version stays. The local
     * store keeps its value and its queued change is cleared, so the edit can be
     * saved to another slot. */
    std::vector<Conflict> mergeInto(PresetStore& disk);

    /* Take the merged banks back, keeping the routing state the user chose. */
    void adoptLibrary(const PresetStore& other);

    /* The part-block indices of the four operator warm-up rates, used to remap
     * a version 10 record where the operator envelope grew by one parameter.
     * -1 in any slot means the caller has no layout, so the older append-only
     * migration runs instead. */
    void setOperatorEnvelopeIndices(const std::array<int, 4>& indices)
    {
        opEnvWarm_ = indices;
    }

    /* The part-block index of `pan_env_on`, used to remap a version 11 record
     * where the pan envelope dropped the depth and gained a release level and a
     * mode. -1 means no layout was supplied. */
    void setPanEnvelopeIndex(int index) { panEnvBase_ = index; }

    /* The part-block indices of each operator feedback envelope's `on` param
     * and of `penv_on`, used to remap a version 12 record where the pitch and
     * feedback envelopes gained a mode and swapped the fourth level for a
     * release level. -1 in any slot means no layout was supplied. */
    void setOffsetEnvelopeIndices(const std::array<int, 4>& feedback,
                                  int pitch)
    {
        fbEnvBase_ = feedback;
        pitchEnvBase_ = pitch;
    }

    /* The part-block index of `fenv_on` and of each operator's `spec_env_on`,
     * used to remap a version 13 record where the filter and spectral
     * envelopes became absolute and gained on, release and mode controls. -1
     * in any slot means no layout was supplied. */
    void setAbsEnvelopeIndices(int filter, const std::array<int, 4>& spectral)
    {
        filterEnvBase_ = filter;
        specEnvBase_ = spectral;
    }

    /* The part-block indices of the 34 LFO fade parameters, used to remap a
     * version 14 record to the version 15 layout. -1 in any slot means the
     * caller has no layout, so the older append-only migration runs instead. */
    void setLfoFadeIndices(const std::array<int, 34>& indices)
    {
        fadeBases_ = indices;
        std::sort(fadeBases_.begin(), fadeBases_.end());
    }

    /* The part-block index of `algorithm` and of each operator's `waveform`,
     * used to remap a version 18 record: version 19 inserts the half square
     * after pulse and two algorithms after 4 and 6. -1 means the caller has no
     * layout, so the values stay as they are. */
    void setInsertionIndices(int algorithm, const std::array<int, 4>& waves)
    {
        algorithmIndex_ = algorithm;
        waveIndices_ = waves;
    }

    /* The part-block indices whose raw value is a Q32 LFO/clock phase
     * increment. Version 24 moves the core to 96 kHz, so an older record's
     * raw rate is halved to keep the same displayed Hz. `minVersion` is the
     * preset version that introduced the parameter: a record older than that
     * only gained the slot from the current defaults, so its value must not be
     * halved a second time. */
    struct RateIndex {
        int index = -1;
        uint8_t minVersion = 0;
    };
    void setRateIndices(const std::vector<RateIndex>& indices)
    {
        rateIndices_ = indices;
    }

    /* The part-block indices whose raw value is an octave-domain pitch offset.
     * The engine used to scale the pitch inputs linearly in frequency
     * (1 + raw/32768); the exponential scale makes 32768 exactly one octave, so
     * an older record's raw value is converted with 32768 * log2(1 + raw/32768).
     * The frequency LFO (dlfo) used to be clamped at +/-32768, so its audible
     * value is clamped before the conversion; `min`/`max` bound the result to
     * the parameter's current range. */
    struct PitchIndex {
        int index = -1;
        int32_t min = -32768;
        int32_t max = 32767;
        bool clamp_source = false;
    };
    /* Convert one old linear-frequency pitch value to the octave scale. The
     * plugin state and the record migration share this exact formula. */
    static int32_t migratePitchValue(const PitchIndex& entry, int32_t value)
    {
        if (value == 0)
            return 0;
        int64_t source = value;
        if (entry.clamp_source) {
            if (source > 32768) source = 32768;
            else if (source < -32768) source = -32768;
        }
        const double ratio = 1.0 + static_cast<double>(source) / 32768.0;
        int64_t converted = -2147483647LL;
        if (ratio > 0.0)
            converted = std::llround(32768.0 * std::log2(ratio));
        if (converted < entry.min) converted = entry.min;
        else if (converted > entry.max) converted = entry.max;
        return static_cast<int32_t>(converted);
    }
    void setPitchIndices(const std::vector<PitchIndex>& indices)
    {
        pitchIndices_ = indices;
    }

    /* The part-block indices whose raw depth moved to a finer destination unit.
     * Version 27 stores the amplitude and spectral LFO depth in hundredths and
     * the phase LFO depth in tenths, so an older record is multiplied by
     * `scale` and bounded by the current range. */
    struct DepthIndex {
        int index = -1;
        int32_t scale = 1;
        int32_t min = -32768;
        int32_t max = 32767;
    };
    static int32_t migrateDepthValue(const DepthIndex& entry, int32_t value)
    {
        int64_t scaled = static_cast<int64_t>(value) * entry.scale;
        if (scaled < entry.min) scaled = entry.min;
        else if (scaled > entry.max) scaled = entry.max;
        return static_cast<int32_t>(scaled);
    }
    void setDepthIndices(const std::vector<DepthIndex>& indices)
    {
        depthIndices_ = indices;
    }

    /* Drop the queued changes after the file holds them. */
    void markSaved();

    bool hasChanges() const;

    int findFreePartSlot() const;
    int findFreeMultiSlot() const;

    int currentMulti() const { return currentMulti_; }
    void setCurrentMulti(int slot);
    int partSource(int part) const;
    void setPartSource(int part, int slot);

private:
    static std::string shortName(const std::string& name);

    /* The part-block index in the version 12 layout, before the five offset
     * slots and the five absolute blocks were inserted. */
    int toVersion12Index(int targetIndex) const;

    /* The part-block index in the version 14 layout, before the 34 LFO fade
     * slots were inserted. */
    int toVersion14Index(int targetIndex) const;

    /* The part-block index in the version 13 layout, before the ten absolute
     * envelope slots were inserted. */
    int toVersion13Index(int targetIndex) const;

    /* The part-block index in the intermediate version 14 layout, after the
     * spectral envelope blocks changed but before the filter block did. */
    int toVersion13aIndex(int targetIndex) const;

    /* Expand a part bank saved with `oldCount` params per record to the current
     * count. The chain runs version 10 operator blocks, the version 11 pan
     * reorder, the version 12 offset envelope insert, and the version 13 filter
     * and spectral insert. */
    bool migratePartBank(const uint8_t* data, uint32_t oldCount,
                         std::vector<uint8_t>& out) const;
    /* Halve the Q32 LFO/clock rate values of a pre-version-24 record. */
    void remapRateValues(std::vector<int32_t>& params, uint8_t version) const;
    /* Convert the linear-frequency pitch offsets of a pre-version-26 record to
     * the exponential octave scale. */
    void remapPitchValues(std::vector<int32_t>& params, uint8_t version) const;
    /* Scale the finer-depth LFO values of a pre-version-27 record. */
    void remapDepthValues(std::vector<int32_t>& params, uint8_t version) const;

    int partParamCount_ = 0;
    int partCount_ = 0;
    std::vector<int32_t> defaults_;
    std::vector<Part> parts_;
    std::vector<Multi> multis_;
    int currentMulti_ = -1;
    std::vector<int> partSource_;
    uint32_t revision_ = 0;

    /* The change set: which slots this instance wrote since it loaded, and the
     * value each had before the first write, so a merge can tell a local edit
     * from an edit that arrived on disk. */
    std::array<bool, kPartSlots> dirtyParts_{};
    std::array<bool, kMultiSlots> dirtyMultis_{};
    std::array<Part, kPartSlots> baseParts_{};
    std::array<Multi, kMultiSlots> baseMultis_{};
    std::array<int, 4> opEnvWarm_{{ -1, -1, -1, -1 }};
    int panEnvBase_ = -1;
    std::array<int, 4> fbEnvBase_{{ -1, -1, -1, -1 }};
    int pitchEnvBase_ = -1;
    int filterEnvBase_ = -1;
    std::array<int, 4> specEnvBase_{{ -1, -1, -1, -1 }};
    std::array<int, 34> fadeBases_{};
    int algorithmIndex_ = -1;
    std::array<int, 4> waveIndices_{{ -1, -1, -1, -1 }};
    std::vector<RateIndex> rateIndices_{};
    std::vector<PitchIndex> pitchIndices_{};
    std::vector<DepthIndex> depthIndices_{};
};

} // namespace p1
