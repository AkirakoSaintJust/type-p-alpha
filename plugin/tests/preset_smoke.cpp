/* SPDX-License-Identifier: GPL-3.0-only */
/* Milestone 4: the in-memory preset bank uses the engine record code. */
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

#ifdef _WIN32
#include <crtdbg.h>
#endif

#include "Params.h"
#include "PresetStore.hpp"
#include "part_defaults.h"

extern "C" {
#include "presets.h"
}

namespace {

int failures = 0;

void check(bool ok, const char* what)
{
    std::printf("preset: %-60s %s\n", what, ok ? "ok" : "FAIL");
    if (!ok)
        ++failures;
}

std::vector<int32_t> pattern(int seed)
{
    std::vector<int32_t> values(static_cast<std::size_t>(kP1PartParamCount));
    for (int i = 0; i < kP1PartParamCount; ++i)
        values[static_cast<std::size_t>(i)] = (i * 37 + seed) % 4096 - 2048;
    return values;
}

/* `preset_part_pack` seals a current-version record. An older record needs the
 * version byte and then a fresh CRC. */
void setRecordVersion(uint8_t* record, uint32_t count, uint8_t version)
{
    record[0] = version;
    const uint32_t body = 1u + PRESET_NAME_LEN + count * 4u;
    const uint32_t crc = preset_crc32(record, body);
    for (int k = 0; k < 4; ++k)
        record[body + static_cast<std::size_t>(k)] =
            static_cast<uint8_t>((crc >> (8 * k)) & 0xFFu);
}

int specIndex(const char* name)
{
    for (int i = 0; i < kP1PartParamCount; ++i) {
        if (std::strcmp(kP1ParamSpecs[static_cast<std::size_t>(i)].id, name) == 0)
            return i;
    }
    return -1;
}

std::array<int, 34> lfoFadeIndices(){
    std::array<int, 34> out{};
    out.fill(-1);
    int count = 0;
    for (int i = 0; i < kP1PartParamCount; ++i) {
        const std::string id = kP1ParamSpecs[static_cast<std::size_t>(i)].id;
        if (id.find("_rate_fade.p0") != std::string::npos ||
            id.find("_depth_fade.p0") != std::string::npos) {
            if (count < 34)
                out[static_cast<std::size_t>(count++)] = i;
        }
    }
    return out;
}

std::vector<p1::PresetStore::RateIndex> rateIndices()
{
    std::vector<p1::PresetStore::RateIndex> out;
    for (int i = 0; i < kP1PartParamCount; ++i) {
        const std::string id = kP1ParamSpecs[static_cast<std::size_t>(i)].id;
        if (id.size() < 8 || id.compare(id.size() - 8, 8, "_rate.p0") != 0)
            continue;
        const uint8_t minVersion =
            id.find("_phase_") != std::string::npos ? 16u : 0u;
        out.push_back({i, minVersion});
    }
    return out;
}

std::vector<p1::PresetStore::PitchIndex> pitchIndices()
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

std::vector<p1::PresetStore::DepthIndex> depthIndices()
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

} // namespace

int main()
{
#ifdef _WIN32
    _set_error_mode(_OUT_TO_STDERR);
    _CrtSetReportMode(_CRT_ASSERT, _CRTDBG_MODE_FILE);
    _CrtSetReportFile(_CRT_ASSERT, _CRTDBG_FILE_STDERR);
#endif
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    /* `migratePartBank` derives the v12 to v15 record counts by subtracting
     * from the current count. A param that joins the part record without a
     * migration step shifts every later index and misreads an old record as an
     * even older one, so the count is pinned here. Version 18 appends the three
     * key-follow rows and has its own append step. Version 19 keeps the record
     * length and only remaps the algorithm and waveform values. Version 20
     * appends the fixed, LFO-sync and phase-clock rows with their defaults. */
    check(kP1PartParamCount == 1145,
          "the part record has the ringmod block and the v20 append");
    const auto fades = lfoFadeIndices();
    check(fades[33] >= 0, "find the 34 LFO fade parameters");
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    p1::PresetStore store{kP1PartParamCount, kP1PartCount};
    const auto lead = pattern(11);
    const auto bass = pattern(29);
    check(store.savePart(3, "lead", lead), "save a part record");
    check(store.savePart(4, "bass", bass), "save a second part record");
    check(!store.savePart(128, "bad", lead), "reject a part slot out of range");
    check(!store.savePart(0, "bad", std::vector<int32_t>{}),
          "reject a short part record");

    const auto partBank = store.packPartBank();
    const auto partRecordSize = static_cast<std::size_t>(
        PP_RECORD(static_cast<uint32_t>(kP1PartParamCount)));
    check(partBank.size() == partRecordSize * 128,
          "the part bank has 128 device records");
    check(partBank[0] == PRESET_EMPTY, "empty part slots are marked 0xFF");

    p1::PresetStore loaded{kP1PartParamCount, kP1PartCount};
    check(loaded.loadPartBank(partBank.data(), partBank.size()),
          "load the packed part bank");
    check(loaded.partUsed(3) && loaded.partName(3) == "lead",
          "the part name round-trips");
    check(loaded.partParams(3) == lead, "the part parameters round-trip");
    check(!loaded.partUsed(0), "empty part slots stay empty");
    check(!loaded.loadPartBank(partBank.data(), 12),
          "reject a truncated part bank");

    char rawName[PRESET_NAME_LEN] = {};
    std::array<int32_t, kP1PartParamCount> rawParams{};
    check(preset_part_unpack(partBank.data() + 3 * partRecordSize,
                             static_cast<uint32_t>(kP1PartParamCount), rawName,
                             rawParams.data()) == 1,
          "the record is readable by the device unpack");
    check(std::strcmp(rawName, "lead") == 0, "the device record name matches");
    check(std::equal(rawParams.begin(), rawParams.end(), lead.begin()),
          "the device record params match");

    const std::vector<uint8_t> partSlots{3, 4};
    const std::vector<int32_t> level{99, 80};
    const std::vector<int32_t> delay{0, 20};
    const std::vector<int32_t> channel{0, 1};
    const std::vector<int32_t> low{0, 12};
    const std::vector<int32_t> high{127, 96};
    std::vector<int32_t> macro(static_cast<std::size_t>(p1::PresetStore::kMacroParams));
    for (std::size_t i = 0; i < macro.size(); ++i)
        macro[i] = static_cast<int32_t>(i) - 10;
    const std::array<std::string, p1::PresetStore::kMacroCount> macroNames{
        "brightness", "motion", "", "", "", ""};
    check(store.saveMulti(7, "multi", partSlots, level, delay, channel, low, high,
                          macro, macroNames),
          "save a multi record");

    const auto multiBank = store.packMultiBank();
    const auto multiRecordSize =
        static_cast<std::size_t>(MP_RECORD(static_cast<uint32_t>(kP1PartCount)));
    check(multiBank.size() == multiRecordSize * 64,
          "the multi bank has 64 device records");
    p1::PresetStore loadedMulti{kP1PartParamCount, kP1PartCount};
    check(loadedMulti.loadMultiBank(multiBank.data(), multiBank.size()),
          "load the packed multi bank");
    p1::PresetStore::Multi multi;
    check(loadedMulti.loadMulti(7, multi), "load the multi slot");
    check(multi.name == "multi", "the multi name round-trips");
    check(multi.partSlot == partSlots, "the part references round-trip");
    check(multi.level == level && multi.delay == delay &&
              multi.channel == channel && multi.low == low && multi.high == high,
          "the routing values round-trip");
    check(multi.macro == macro, "the macro block round-trips");
    check(multi.macroNames == macroNames, "the macro names round-trip");

    char multiName[PRESET_NAME_LEN] = {};
    std::array<uint8_t, kP1PartCount> rawSlots{};
    std::array<int32_t, kP1PartCount> rawLevel{}, rawDelay{}, rawChannel{},
        rawLow{}, rawHigh{};
    std::array<int32_t, p1::PresetStore::kMacroParams> rawMacro{};
    std::array<char, p1::PresetStore::kMacroCount * PRESET_NAME_LEN> rawMacroNames{};
    check(preset_multi_unpack(multiBank.data() + 7 * multiRecordSize,
                              static_cast<uint32_t>(kP1PartCount), 1, multiName,
                              rawSlots.data(), rawLevel.data(), rawDelay.data(),
                              rawChannel.data(), rawLow.data(), rawHigh.data(),
                              rawMacro.data(), rawMacroNames.data()) == 1,
          "the multi record is readable by the device unpack");
    check(std::strcmp(multiName, "multi") == 0, "the device multi name matches");
    check(rawSlots == std::array<uint8_t, kP1PartCount>{3, 4},
          "the device part references match");
    std::array<int32_t, p1::PresetStore::kMacroParams> expectedMacro{};
    for (int i = 0; i < p1::PresetStore::kMacroParams; ++i)
        expectedMacro[static_cast<std::size_t>(i)] = i - 10;
    check(rawMacro == expectedMacro, "the device macro block matches");
    check(std::strcmp(rawMacroNames.data(), "brightness") == 0,
          "the device macro name matches");

    /* A multi bank from before the macro block uses the old record size and CRC.
     * The loader has to accept it and leave the macro vector empty so the editor
     * applies the macro defaults. */
    {
        const auto oldRecord = static_cast<std::size_t>(
            MP_RECORD_OLD(static_cast<uint32_t>(kP1PartCount)));
        std::vector<uint8_t> oldBank(oldRecord * 64, 0xFF);
        auto* out = oldBank.data() + 9 * oldRecord;
        const auto put32 = [](uint8_t* p, uint32_t v) {
            p[0] = static_cast<uint8_t>(v);
            p[1] = static_cast<uint8_t>(v >> 8);
            p[2] = static_cast<uint8_t>(v >> 16);
            p[3] = static_cast<uint8_t>(v >> 24);
        };
        out[0] = PRESET_VERSION;
        std::memset(out + 1, 0, PRESET_NAME_LEN);
        std::memcpy(out + 1, "old multi", 9);
        std::size_t off = 1 + PRESET_NAME_LEN;
        out[off++] = 3;
        out[off++] = 4;
        for (const auto* array : {&level, &delay, &channel, &low, &high})
            for (int value : *array) {
                put32(out + off, static_cast<uint32_t>(value));
                off += 4;
            }
        put32(out + off, preset_crc32(out, static_cast<uint32_t>(off)));
        p1::PresetStore oldLoaded{kP1PartParamCount, kP1PartCount};
        check(oldLoaded.loadMultiBank(oldBank.data(), oldBank.size()),
              "load a pre-macro multi bank");
        p1::PresetStore::Multi oldMulti;
        check(oldLoaded.loadMulti(9, oldMulti), "load the old multi slot");
        check(oldMulti.name == "old multi", "the old multi name survives");
        check(oldMulti.macro.empty(), "an old multi has no macro block");
    }

    const std::string longName(40, 'a');
    check(store.savePart(5, longName, lead), "save a 40-character name");
    check(store.partName(5) == longName.substr(0, 32),
          "the store truncates the name to 32 characters");
    const auto widePartBank = store.packPartBank();
    p1::PresetStore wideLoaded{kP1PartParamCount, kP1PartCount};
    check(wideLoaded.loadPartBank(widePartBank.data(), widePartBank.size()) &&
              wideLoaded.partName(5) == longName.substr(0, 32),
          "the 32-character name round-trips through the record");

    store.setRevision(4);
    const auto library = store.packLibrary();
    p1::PresetStore libraryLoaded{kP1PartParamCount, kP1PartCount};
    check(libraryLoaded.loadLibrary(library.data(), library.size()),
          "load a packed library file");
    check(libraryLoaded.revision() == 4,
          "the library revision travels in the file header");
    check(libraryLoaded.partUsed(3) && libraryLoaded.partName(3) == "lead",
          "the library keeps the part records");
    check(libraryLoaded.partParams(3)[5] == lead[5],
          "the spectrum level travels in the part record");
    check(libraryLoaded.multiUsed(7), "the library keeps the multi records");

    /* A v2 file has no revision field. It must keep loading, as revision 0, so
     * a library saved before the header change survives the update. */
    std::vector<uint8_t> v2(library.begin(), library.end());
    v2[5] = '2';
    v2.erase(v2.begin() + 7, v2.begin() + 11);
    p1::PresetStore v2Loaded{kP1PartParamCount, kP1PartCount};
    check(v2Loaded.loadLibrary(v2.data(), v2.size()),
          "load a v2 library file");
    check(v2Loaded.revision() == 0, "a v2 library loads as revision 0");
    check(v2Loaded.partUsed(3) && v2Loaded.partName(3) == "lead",
          "a v2 library keeps its part records");

    /* A version 10 part record, before the operator envelope grew from seven to
     * eight parameters. The loader has to remap each operator block and keep the
     * rest of the record aligned. */
    {
        const auto warmIndex = [](int op) {
            const std::string wanted =
                "op" + std::to_string(op + 1) + ".eg.warm.p0";
            for (int i = 0; i < kP1PartParamCount; ++i) {
                if (wanted == kP1ParamSpecs[static_cast<std::size_t>(i)].id)
                    return i;
            }
            return -1;
        };
        const auto indexOf = [](const char* name) {
            for (int i = 0; i < kP1PartParamCount; ++i) {
                if (std::string(name) ==
                    kP1ParamSpecs[static_cast<std::size_t>(i)].id)
                    return i;
            }
            return -1;
        };
        const int w0 = warmIndex(0);
        const int w1 = warmIndex(1);
        const int panBase = indexOf("pan_env_on.p0");
        check(w0 > 0 && w1 > w0 && panBase > w1,
              "find the operator and pan envelope blocks");
        /* The version 10 record is 179 params shorter: 116 phase values, the 34
         * fades, the four operator slots, the five offset and ten absolute
         * envelope slots, and the ten ringmod values. The pan envelope did not
         * exist yet, so this block only exercises the operator envelope remap. */
        const uint32_t oldCount = kP1PartParamCount - 56u - 74u - 21u - 3u - 10u - 116u - 19u - 34u;
        const auto oldRecord = PP_RECORD(oldCount);
        std::vector<uint8_t> oldBank(static_cast<std::size_t>(oldRecord) * 128u,
                                     0xFF);
        std::vector<int32_t> oldParams(oldCount, 3);
        /* The version 10 operator block starts at 135: the version 13 layout
         * put the spectral depth at 134 in front of it. */
        const int oldWarm = 135;
        for (int k = 0; k < 7; ++k)
            oldParams[static_cast<std::size_t>(oldWarm) + static_cast<std::size_t>(k)] =
                11 + k;
        preset_part_pack(oldBank.data() +
                             static_cast<std::size_t>(3u) * oldRecord,
                         "older", oldParams.data(), oldCount);
        setRecordVersion(
            oldBank.data() + static_cast<std::size_t>(3u) * oldRecord,
            oldCount, 10u);

        std::vector<uint8_t> oldLibrary;
        const auto put32 = [&oldLibrary](uint32_t value) {
            oldLibrary.push_back(static_cast<uint8_t>(value & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 8) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 16) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 24) & 0xFFu));
        };
        static const uint8_t magic[7] = {'P', '1', 'L', 'I', 'B', '3', '\n'};
        oldLibrary.insert(oldLibrary.end(), magic, magic + 7);
        put32(9);
        put32(static_cast<uint32_t>(oldBank.size()));
        oldLibrary.insert(oldLibrary.end(), oldBank.begin(), oldBank.end());
        const auto multiSize =
            MP_RECORD(static_cast<uint32_t>(kP1PartCount)) * 64u;
        put32(static_cast<uint32_t>(multiSize));
        oldLibrary.insert(oldLibrary.end(), multiSize, 0xFF);

        p1::PresetStore expanded{kP1PartParamCount, kP1PartCount,
                                 p1::partParamDefaults()};
        expanded.setOperatorEnvelopeIndices({w0, w1, warmIndex(2), warmIndex(3)});
        expanded.setPanEnvelopeIndex(panBase);
        expanded.setOffsetEnvelopeIndices(
            {indexOf("op1_fbenv_on.p0"), indexOf("op2_fbenv_on.p0"),
             indexOf("op3_fbenv_on.p0"), indexOf("op4_fbenv_on.p0")},
            indexOf("penv_on.p0"));
        expanded.setAbsEnvelopeIndices(
            indexOf("fenv_on.p0"),
            {indexOf("op1_spec_env_on.p0"), indexOf("op2_spec_env_on.p0"),
             indexOf("op3_spec_env_on.p0"), indexOf("op4_spec_env_on.p0")});
        expanded.setLfoFadeIndices(fades);
        expanded.setRateIndices(rateIndices());
        expanded.setPitchIndices(pitchIndices());
        expanded.setDepthIndices(depthIndices());
        check(expanded.loadLibrary(oldLibrary.data(), oldLibrary.size()),
              "load a version 10 library");
        check(expanded.revision() == 9,
              "the old library keeps its revision through the migration");
        check(expanded.partName(3) == "older",
              "the old part name survives the record migration");
        const auto& grown = expanded.partParams(3);
        if (grown.size() > static_cast<std::size_t>(w0) + 8u) {
            check(grown[static_cast<std::size_t>(w0)] == 0 &&
                      grown[static_cast<std::size_t>(w0) + 1u] == 11 &&
                      grown[static_cast<std::size_t>(w0) + 2u] == 12 &&
                      grown[static_cast<std::size_t>(w0) + 3u] == 16 &&
                      grown[static_cast<std::size_t>(w0) + 4u] == 13 &&
                      grown[static_cast<std::size_t>(w0) + 5u] == 17 &&
                      grown[static_cast<std::size_t>(w0) + 6u] == 14 &&
                      grown[static_cast<std::size_t>(w0) + 7u] == 1,
                  "the operator envelope maps r1 to surge, l2 to d1l and l3 to d2l");
            /* The slot after the operator block is op1_trem_rate, so the
             * version 24 rate migration halves the old value. */
            const int32_t afterRate =
                oldParams[static_cast<std::size_t>(oldWarm) + 7u];
            check(grown[static_cast<std::size_t>(w0) + 8u] ==
                      (afterRate + 1) / 2,
                  "the params after an operator block stay aligned");
        } else {
            check(false, "the version 10 migration produced a part record");
        }

    }

    /* A version 16 part record, before the ringmod block. The direct part bank
     * import and the library loader must both append the ten defaults. The
     * library also carries a pre-macro multi bank, which is the shape the shipped
     * library used: version 16 parts with an 80-byte multi record. */
    {
        const uint32_t oldCount = kP1PartParamCount - 56u - 74u - 21u - 3u - 10u;
        const auto oldRecord = PP_RECORD(oldCount);
        std::vector<uint8_t> bank(static_cast<std::size_t>(oldRecord) * 128u,
                                  0xFF);
        std::vector<int32_t> params(oldCount, 3);
        params[static_cast<std::size_t>(kP1PartCutoffIndex)] = 4321;
        preset_part_pack(
            bank.data() + static_cast<std::size_t>(6u) * oldRecord, "v16 part",
            params.data(), oldCount);
        setRecordVersion(bank.data() + static_cast<std::size_t>(6u) * oldRecord,
                         oldCount, 16);
        preset_part_pack(
            bank.data() + static_cast<std::size_t>(7u) * oldRecord, "v16 pair",
            params.data(), oldCount);
        setRecordVersion(bank.data() + static_cast<std::size_t>(7u) * oldRecord,
                         oldCount, 16);
        p1::PresetStore imported{kP1PartParamCount, kP1PartCount,
                                 p1::partParamDefaults()};
        imported.setRateIndices(rateIndices());
        imported.setPitchIndices(pitchIndices());
        imported.setDepthIndices(depthIndices());
        check(imported.loadPartBank(bank.data(), bank.size()),
              "import a version 16 part bank");
        check(imported.partUsed(6) && imported.partName(6) == "v16 part",
              "the imported version 16 part keeps its name");
        const auto& grown = imported.partParams(6);
        check(grown.size() == static_cast<std::size_t>(kP1PartParamCount) &&
                  grown[static_cast<std::size_t>(kP1PartCutoffIndex)] == 4321 &&
                  grown[oldCount] == 0 && grown[oldCount + 1u] == 99 &&
                  grown[oldCount + 9u] == 1,
              "the imported version 16 part gains the ring defaults");

        const auto oldMultiRecord = static_cast<std::size_t>(
            MP_RECORD_OLD(static_cast<uint32_t>(kP1PartCount)));
        std::vector<uint8_t> multi(oldMultiRecord * 64u, 0xFF);
        auto* rawMulti = multi.data() + oldMultiRecord;
        const auto put32At = [](uint8_t* p, uint32_t value) {
            p[0] = static_cast<uint8_t>(value & 0xFFu);
            p[1] = static_cast<uint8_t>((value >> 8) & 0xFFu);
            p[2] = static_cast<uint8_t>((value >> 16) & 0xFFu);
            p[3] = static_cast<uint8_t>((value >> 24) & 0xFFu);
        };
        rawMulti[0] = 16u;
        std::memset(rawMulti + 1, 0, PRESET_NAME_LEN);
        std::memcpy(rawMulti + 1, "old patch", 10);
        std::size_t rawOff = 1u + PRESET_NAME_LEN;
        rawMulti[rawOff++] = 6;
        rawMulti[rawOff++] = 7;
        for (int field = 0; field < 5; ++field)
            for (int i = 0; i < kP1PartCount; ++i) {
                put32At(rawMulti + rawOff, field == 4 ? 127u : 0u);
                rawOff += 4u;
            }
        put32At(rawMulti + rawOff,
                preset_crc32(rawMulti, static_cast<uint32_t>(rawOff)));

        std::vector<uint8_t> library;
        const auto put32 = [&library](uint32_t value) {
            library.push_back(static_cast<uint8_t>(value & 0xFFu));
            library.push_back(static_cast<uint8_t>((value >> 8) & 0xFFu));
            library.push_back(static_cast<uint8_t>((value >> 16) & 0xFFu));
            library.push_back(static_cast<uint8_t>((value >> 24) & 0xFFu));
        };
        static const uint8_t magic[7] = {'P', '1', 'L', 'I', 'B', '3', '\n'};
        library.insert(library.end(), magic, magic + 7);
        put32(4);
        put32(static_cast<uint32_t>(bank.size()));
        library.insert(library.end(), bank.begin(), bank.end());
        put32(static_cast<uint32_t>(multi.size()));
        library.insert(library.end(), multi.begin(), multi.end());
        p1::PresetStore fromLibrary{kP1PartParamCount, kP1PartCount,
                                    p1::partParamDefaults()};
        fromLibrary.setRateIndices(rateIndices());
        fromLibrary.setPitchIndices(pitchIndices());
        fromLibrary.setDepthIndices(depthIndices());
        check(fromLibrary.loadLibrary(library.data(), library.size()),
              "load a version 16 library");
        check(fromLibrary.partUsed(6) &&
                  fromLibrary.partParams(6)[oldCount + 1u] == 99,
              "the library part gains the ring defaults");
        p1::PresetStore::Multi oldPatch;
        check(fromLibrary.loadMulti(1, oldPatch) &&
                  oldPatch.name == "old patch" &&
                  oldPatch.partSlot ==
                      std::vector<uint8_t>{6, 7} &&
                  oldPatch.macro.empty(),
              "a pre-macro multi in the same library loads");
    }

    /* A version 15 part record predates the phase block. The migration must
     * halve the base rates that were present, but leave the phase rates it
     * appends from the current defaults alone. */
    {
        const uint32_t oldCount =
            kP1PartParamCount - 56u - 74u - 21u - 3u - 10u - 116u;
        const auto oldRecord = PP_RECORD(oldCount);
        std::vector<uint8_t> bank(static_cast<std::size_t>(oldRecord) * 128u,
                                  0xFF);
        std::vector<int32_t> params(oldCount, 0);
        const int trem = specIndex("op1_trem_rate.p0");
        const int flip = specIndex("op1_phase_flip_rate.p0");
        check(trem >= 0 && trem < static_cast<int>(oldCount) &&
                  flip >= static_cast<int>(oldCount),
              "the version 15 record has a base rate but no phase rate");
        params[static_cast<std::size_t>(trem)] = 357914;
        preset_part_pack(bank.data() + static_cast<std::size_t>(4u) * oldRecord,
                         "v15 part", params.data(), oldCount);
        setRecordVersion(bank.data() + static_cast<std::size_t>(4u) * oldRecord,
                         oldCount, 15);
        p1::PresetStore loaded15{kP1PartParamCount, kP1PartCount,
                                 p1::partParamDefaults()};
        loaded15.setRateIndices(rateIndices());
        loaded15.setPitchIndices(pitchIndices());
        loaded15.setDepthIndices(depthIndices());
        check(loaded15.loadPartBank(bank.data(), bank.size()),
              "import a version 15 part bank");
        const auto& grown = loaded15.partParams(4);
        const auto& defaults = p1::partParamDefaults();
        check(grown[static_cast<std::size_t>(trem)] == 178957,
              "the version 15 base rate is halved");
        check(grown[static_cast<std::size_t>(flip)] ==
                  defaults[static_cast<std::size_t>(flip)],
              "the appended phase rate keeps its current default");
    }

    /* A version 12 part record, before the pitch and feedback envelopes gained
     * a mode and swapped the fourth level for a release level. The loader
     * inserts one slot per block and keeps the pan block aligned. */
    {
        const auto indexOf = [](const char* name) {
            for (int i = 0; i < kP1PartParamCount; ++i) {
                if (std::string(name) ==
                    kP1ParamSpecs[static_cast<std::size_t>(i)].id)
                    return i;
            }
            return -1;
        };
        const std::array<int, 5> bases = {
            indexOf("op1_fbenv_on.p0"), indexOf("op2_fbenv_on.p0"),
            indexOf("op3_fbenv_on.p0"), indexOf("op4_fbenv_on.p0"),
            indexOf("penv_on.p0")};
        const int panBase = indexOf("pan_env_on.p0");
        const std::array<int, 5> absBases = {
            indexOf("fenv_on.p0"), indexOf("op1_spec_env_on.p0"),
            indexOf("op2_spec_env_on.p0"), indexOf("op3_spec_env_on.p0"),
            indexOf("op4_spec_env_on.p0")};
        check(bases[0] > 0 && bases[4] > bases[0] && panBase > bases[4],
              "find the offset and pan envelope blocks");

        const uint32_t oldCount = kP1PartParamCount - 56u - 74u - 21u - 3u - 10u - 116u - 15u - 34u;
        const auto oldRecord = PP_RECORD(oldCount);
        std::vector<uint8_t> oldBank(static_cast<std::size_t>(oldRecord) * 128u,
                                     0xFF);
        std::vector<int32_t> oldParams(oldCount, 3);
        const std::array<int, 9> feedback = {1, 21, 22, 23, 24, 25, 26, 27, 28};
        const std::array<int, 9> pitch = {0, 31, 32, 33, 34, 35, 36, 37, 38};
        const std::array<int, 10> pan = {1, 41, 42, 43, 44, 45, 46, 47, 48, 2};
        /* The version 12 blocks sit one slot left of their version 14 target
         * for the offset envelopes and at 806 for the pan. */
        const auto writeBlock = [&oldParams](
                                    int base, const auto& values) {
            for (std::size_t k = 0; k < values.size(); ++k)
                oldParams[static_cast<std::size_t>(base) + k] =
                    values[k];
        };
        writeBlock(147, feedback);
        writeBlock(761, pitch);
        writeBlock(806, pan);

        const auto slot = static_cast<std::size_t>(5) * oldRecord;
        preset_part_pack(oldBank.data() + slot, "offset", oldParams.data(),
                         oldCount);
        setRecordVersion(oldBank.data() + slot, oldCount, 12u);

        std::vector<uint8_t> oldLibrary;
        const auto put32 = [&oldLibrary](uint32_t value) {
            oldLibrary.push_back(static_cast<uint8_t>(value & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 8) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 16) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 24) & 0xFFu));
        };
        static const uint8_t magic[7] = {'P', '1', 'L', 'I', 'B', '3', '\n'};
        oldLibrary.insert(oldLibrary.end(), magic, magic + 7);
        put32(10);
        put32(static_cast<uint32_t>(oldBank.size()));
        oldLibrary.insert(oldLibrary.end(), oldBank.begin(), oldBank.end());
        const auto multiSize =
            MP_RECORD(static_cast<uint32_t>(kP1PartCount)) * 64u;
        put32(static_cast<uint32_t>(multiSize));
        oldLibrary.insert(oldLibrary.end(), multiSize, 0xFF);

        p1::PresetStore loaded{kP1PartParamCount, kP1PartCount,
                               p1::partParamDefaults()};
        loaded.setOperatorEnvelopeIndices(
            {indexOf("op1.eg.warm.p0"), indexOf("op2.eg.warm.p0"),
             indexOf("op3.eg.warm.p0"), indexOf("op4.eg.warm.p0")});
        loaded.setPanEnvelopeIndex(panBase);
        loaded.setOffsetEnvelopeIndices(
            {bases[0], bases[1], bases[2], bases[3]}, bases[4]);
        loaded.setAbsEnvelopeIndices(
            absBases[0],
            {absBases[1], absBases[2], absBases[3], absBases[4]});
        loaded.setLfoFadeIndices(fades);
        loaded.setRateIndices(rateIndices());
        loaded.setPitchIndices(pitchIndices());
        loaded.setDepthIndices(depthIndices());
        check(loaded.loadLibrary(oldLibrary.data(), oldLibrary.size()),
              "load a version 12 library");
        const auto& grown = loaded.partParams(5);
        check(grown[static_cast<std::size_t>(bases[0])] == 1 &&
                  grown[static_cast<std::size_t>(bases[0]) + 1u] == 21 &&
                  grown[static_cast<std::size_t>(bases[0]) + 2u] == 22 &&
                  grown[static_cast<std::size_t>(bases[0]) + 3u] == 23 &&
                  grown[static_cast<std::size_t>(bases[0]) + 4u] == 25 &&
                  grown[static_cast<std::size_t>(bases[0]) + 5u] == 26 &&
                  grown[static_cast<std::size_t>(bases[0]) + 6u] == 27 &&
                  grown[static_cast<std::size_t>(bases[0]) + 7u] == 24 &&
                  grown[static_cast<std::size_t>(bases[0]) + 8u] == 28 &&
                  grown[static_cast<std::size_t>(bases[0]) + 9u] == 1,
              "the feedback envelope maps r4 to the release rate and l4 to the release level");
        check(grown[static_cast<std::size_t>(bases[4]) + 7u] == 34 &&
                  /* The old release level 38 is a linear pitch offset; version
                   * 26 converts it to 55 on the octave scale. */
                  grown[static_cast<std::size_t>(bases[4]) + 8u] == 55 &&
                  grown[static_cast<std::size_t>(bases[4]) + 9u] == 1,
              "the pitch envelope gains a release level and a sustain mode");
        check(grown[static_cast<std::size_t>(panBase)] == 1 &&
                  grown[static_cast<std::size_t>(panBase) + 4u] == 44 &&
                  grown[static_cast<std::size_t>(panBase) + 7u] == 47 &&
                  grown[static_cast<std::size_t>(panBase) + 9u] == 2,
              "the pan block keeps its version 12 layout after the insert");
    }

    /* A version 13 part record, before the spectral envelope became absolute
     * and gained its on, release and mode controls. */
    {
        const auto indexOf = [](const char* name) {
            for (int i = 0; i < kP1PartParamCount; ++i) {
                if (std::string(name) ==
                    kP1ParamSpecs[static_cast<std::size_t>(i)].id)
                    return i;
            }
            return -1;
        };
        const std::array<int, 5> absBases = {
            indexOf("fenv_on.p0"), indexOf("op1_spec_env_on.p0"),
            indexOf("op2_spec_env_on.p0"), indexOf("op3_spec_env_on.p0"),
            indexOf("op4_spec_env_on.p0")};
        check(absBases[1] > 0 && absBases[4] > absBases[1] &&
                  absBases[0] > absBases[4],
              "find the absolute envelope blocks");

        const uint32_t oldCount = kP1PartParamCount - 56u - 74u - 21u - 3u - 10u - 116u - 10u - 34u;
        const auto oldRecord = PP_RECORD(oldCount);
        std::vector<uint8_t> oldBank(static_cast<std::size_t>(oldRecord) * 128u,
                                     0xFF);
        std::vector<int32_t> oldParams(oldCount, 3);
        /* The version 13 filter block is depth, r1 to r4, l1 to l3 at 793.
         * The spectral depth is separate at 134, with r1 to l3 at 180. */
        const std::array<int, 8> filter = {2, 51, 52, 53, 54, 55, 56, 57};
        const std::array<int, 7> spectral = {61, 62, 63, 64, 65, 66, 67};
        for (std::size_t k = 0; k < filter.size(); ++k)
            oldParams[793u + k] = filter[k];
        oldParams[134u] = 2;
        for (std::size_t k = 0; k < spectral.size(); ++k)
            oldParams[180u + k] = spectral[k];

        const auto slot = static_cast<std::size_t>(5) * oldRecord;
        preset_part_pack(oldBank.data() + slot, "absolute", oldParams.data(),
                         oldCount);
        setRecordVersion(oldBank.data() + slot, oldCount, 13u);

        std::vector<uint8_t> oldLibrary;
        const auto put32 = [&oldLibrary](uint32_t value) {
            oldLibrary.push_back(static_cast<uint8_t>(value & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 8) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 16) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 24) & 0xFFu));
        };
        static const uint8_t magic[7] = {'P', '1', 'L', 'I', 'B', '3', '\n'};
        oldLibrary.insert(oldLibrary.end(), magic, magic + 7);
        put32(11);
        put32(static_cast<uint32_t>(oldBank.size()));
        oldLibrary.insert(oldLibrary.end(), oldBank.begin(), oldBank.end());
        const auto multiSize =
            MP_RECORD(static_cast<uint32_t>(kP1PartCount)) * 64u;
        put32(static_cast<uint32_t>(multiSize));
        oldLibrary.insert(oldLibrary.end(), multiSize, 0xFF);

        p1::PresetStore loaded{kP1PartParamCount, kP1PartCount,
                               p1::partParamDefaults()};
        loaded.setOperatorEnvelopeIndices(
            {indexOf("op1.eg.warm.p0"), indexOf("op2.eg.warm.p0"),
             indexOf("op3.eg.warm.p0"), indexOf("op4.eg.warm.p0")});
        loaded.setAbsEnvelopeIndices(
            absBases[0],
            {absBases[1], absBases[2], absBases[3], absBases[4]});
        loaded.setLfoFadeIndices(fades);
        loaded.setRateIndices(rateIndices());
        loaded.setPitchIndices(pitchIndices());
        loaded.setDepthIndices(depthIndices());
        check(loaded.loadLibrary(oldLibrary.data(), oldLibrary.size()),
              "load a version 13 library");
        const auto& grown = loaded.partParams(5);
        check(grown[static_cast<std::size_t>(absBases[0])] == 1 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 1u] == 51 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 2u] == 52 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 3u] == 53 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 4u] == 55 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 5u] == 56 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 6u] == 57 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 7u] == 54 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 8u] == 0 &&
                  grown[static_cast<std::size_t>(absBases[0]) + 9u] == 1,
              "the filter envelope maps its depth to on and r4 to the release rate");
        check(grown[static_cast<std::size_t>(absBases[1])] == 1 &&
                  grown[static_cast<std::size_t>(absBases[1]) + 1u] == 61 &&
                  grown[static_cast<std::size_t>(absBases[1]) + 4u] == 65 &&
                  grown[static_cast<std::size_t>(absBases[1]) + 7u] == 64 &&
                  grown[static_cast<std::size_t>(absBases[1]) + 8u] == 0 &&
                  grown[static_cast<std::size_t>(absBases[1]) + 9u] == 1,
              "the spectral envelope maps its depth to on and keeps the levels");
    }

    /* The intermediate version 14 record: the spectral envelopes are already
     * absolute but the filter block still carries its depth. It keeps the
     * version 14 byte but is two parameters shorter than the final layout. */
    {
        const auto indexOf = [](const char* name) {
            for (int i = 0; i < kP1PartParamCount; ++i) {
                if (std::string(name) ==
                    kP1ParamSpecs[static_cast<std::size_t>(i)].id)
                    return i;
            }
            return -1;
        };
        const int filterBase = indexOf("fenv_on.p0");
        const int modeBase = indexOf("mode.p0");
        const auto oldCount = static_cast<uint32_t>(kP1PartParamCount - 56u - 74u - 21u - 3u - 10u - 116u - 34u - 2u);
        const auto oldRecord = PP_RECORD(oldCount);
        std::vector<uint8_t> oldBank(static_cast<std::size_t>(oldRecord) * 128u,
                                     0xFF);
        std::vector<int32_t> oldParams(oldCount, 3);
        const std::array<int, 8> filter = {2, 51, 52, 53, 54, 55, 56, 57};
        for (std::size_t k = 0; k < filter.size(); ++k)
            oldParams[801u + k] = filter[k];
        oldParams[809u] = 42;
        oldParams[796u] = 12345;
        const auto slot = static_cast<std::size_t>(7) * oldRecord;
        preset_part_pack(oldBank.data() + slot, "intermediate", oldParams.data(),
                         oldCount);
        setRecordVersion(oldBank.data() + slot, oldCount, 14u);

        std::vector<uint8_t> oldLibrary;
        const auto put32 = [&oldLibrary](uint32_t value) {
            oldLibrary.push_back(static_cast<uint8_t>(value & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 8) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 16) & 0xFFu));
            oldLibrary.push_back(static_cast<uint8_t>((value >> 24) & 0xFFu));
        };
        static const uint8_t magic[7] = {'P', '1', 'L', 'I', 'B', '3', '\n'};
        oldLibrary.insert(oldLibrary.end(), magic, magic + 7);
        put32(12);
        put32(static_cast<uint32_t>(oldBank.size()));
        oldLibrary.insert(oldLibrary.end(), oldBank.begin(), oldBank.end());
        const auto multiSize =
            MP_RECORD(static_cast<uint32_t>(kP1PartCount)) * 64u;
        put32(static_cast<uint32_t>(multiSize));
        oldLibrary.insert(oldLibrary.end(), multiSize, 0xFF);

        p1::PresetStore loaded{kP1PartParamCount, kP1PartCount,
                               p1::partParamDefaults()};
        loaded.setOperatorEnvelopeIndices(
            {indexOf("op1.eg.warm.p0"), indexOf("op2.eg.warm.p0"),
             indexOf("op3.eg.warm.p0"), indexOf("op4.eg.warm.p0")});
        loaded.setPanEnvelopeIndex(indexOf("pan_env_on.p0"));
        loaded.setOffsetEnvelopeIndices(
            {indexOf("op1_fbenv_on.p0"), indexOf("op2_fbenv_on.p0"),
             indexOf("op3_fbenv_on.p0"), indexOf("op4_fbenv_on.p0")},
            indexOf("penv_on.p0"));
        loaded.setAbsEnvelopeIndices(
            filterBase,
            {indexOf("op1_spec_env_on.p0"), indexOf("op2_spec_env_on.p0"),
             indexOf("op3_spec_env_on.p0"), indexOf("op4_spec_env_on.p0")});
        loaded.setLfoFadeIndices(fades);
        loaded.setRateIndices(rateIndices());
        loaded.setPitchIndices(pitchIndices());
        loaded.setDepthIndices(depthIndices());
        check(loaded.loadLibrary(oldLibrary.data(), oldLibrary.size()),
              "load the intermediate version 14 library");
        const auto& grown = loaded.partParams(7);
        check(grown[static_cast<std::size_t>(filterBase)] == 1 &&
                  grown[static_cast<std::size_t>(filterBase) + 1u] == 51 &&
                  grown[static_cast<std::size_t>(filterBase) + 2u] == 52 &&
                  grown[static_cast<std::size_t>(filterBase) + 3u] == 53 &&
                  grown[static_cast<std::size_t>(filterBase) + 4u] == 55 &&
                  grown[static_cast<std::size_t>(filterBase) + 5u] == 56 &&
                  grown[static_cast<std::size_t>(filterBase) + 6u] == 57 &&
                  grown[static_cast<std::size_t>(filterBase) + 7u] == 54 &&
                  grown[static_cast<std::size_t>(filterBase) + 8u] == 0 &&
                  grown[static_cast<std::size_t>(filterBase) + 9u] == 1,
              "the intermediate filter block grows by two");
        check(grown[static_cast<std::size_t>(modeBase)] == 42 &&
                  grown[static_cast<std::size_t>(kP1PartCutoffIndex)] == 12345,
              "the params around the intermediate filter block stay aligned");
    }

    /* Two instances over one file: independent slots merge, a slot both changed
     * comes back as a conflict and the disk version stays. */
    p1::PresetStore shared{kP1PartParamCount, kP1PartCount};
    check(shared.savePart(1, "one", lead), "save the shared slot one");
    check(shared.savePart(2, "two", lead), "save the shared slot two");
    shared.setRevision(1);
    const auto baseBytes = shared.packLibrary();

    p1::PresetStore instanceA{kP1PartParamCount, kP1PartCount};
    p1::PresetStore instanceB{kP1PartParamCount, kP1PartCount};
    check(instanceA.loadLibrary(baseBytes.data(), baseBytes.size()),
          "instance A loads the shared library");
    check(instanceB.loadLibrary(baseBytes.data(), baseBytes.size()),
          "instance B loads the shared library");

    instanceA.savePart(1, "one-a", lead);
    p1::PresetStore merged{kP1PartParamCount, kP1PartCount};
    check(merged.loadLibrary(baseBytes.data(), baseBytes.size()),
          "load the on-disk library for the merge");
    check(instanceA.mergeInto(merged).empty(),
          "a slot only A changed merges without a conflict");
    check(merged.partName(1) == "one-a",
          "A's edit replaces the untouched disk slot");
    instanceA.markSaved();

    instanceB.savePart(2, "two-b", lead);
    check(instanceB.mergeInto(merged).empty(),
          "a slot only B changed merges without a conflict");
    check(merged.partName(1) == "one-a" && merged.partName(2) == "two-b",
          "both instances keep their slot after the merge");
    instanceB.markSaved();

    instanceA.saveMulti(3, "multi-a", {1, 2}, level, delay, channel, low, high);
    check(instanceA.mergeInto(merged).empty(),
          "a patch only A changed merges without a conflict");
    check(merged.multiName(3) == "multi-a",
          "the merged patch reaches the disk bank");
    instanceA.markSaved();

    /* A macro-only patch edit must reach the disk, and a macro edit on both
     * sides of the same patch must be a conflict. */
    std::vector<int32_t> macroEdit(
        static_cast<std::size_t>(p1::PresetStore::kMacroParams), 0);
    macroEdit[0] = 41;
    std::array<std::string, p1::PresetStore::kMacroCount> macroNameEdit{};
    macroNameEdit[0] = "shape";
    p1::PresetStore::Multi afterMacro;
    {
        check(instanceA.saveMulti(3, "multi-a", {1, 2}, level, delay, channel,
                                  low, high, macroEdit, macroNameEdit),
              "save a patch that changes only its macro block");
        check(instanceA.mergeInto(merged).empty(),
              "a macro-only patch edit merges without a conflict");
        check(merged.loadMulti(3, afterMacro) &&
                  afterMacro.macro == macroEdit &&
                  afterMacro.macroNames == macroNameEdit,
              "the merged patch keeps the macro values and names");
        instanceA.markSaved();
        instanceA.saveMulti(3, "multi-a", {1, 2}, level, delay, channel, low,
                            high, macroEdit, macroNameEdit);
    }
    {
        const auto macroBaseBytes = merged.packLibrary();
        p1::PresetStore macroLeft{kP1PartParamCount, kP1PartCount};
        p1::PresetStore macroRight{kP1PartParamCount, kP1PartCount};
        check(macroLeft.loadLibrary(macroBaseBytes.data(), macroBaseBytes.size()) &&
                  macroRight.loadLibrary(macroBaseBytes.data(),
                                         macroBaseBytes.size()),
              "two instances load the macro base");
        auto leftMacro = afterMacro.macro;
        auto rightMacro = afterMacro.macro;
        leftMacro[2] = 11;
        rightMacro[2] = 22;
        check(macroLeft.saveMulti(3, "multi-a", {1, 2}, level, delay, channel,
                                  low, high, leftMacro, afterMacro.macroNames) &&
                  macroRight.saveMulti(3, "multi-a", {1, 2}, level, delay, channel,
                                       low, high, rightMacro,
                                       afterMacro.macroNames),
              "both instances change the same macro");
        p1::PresetStore macroDisk{kP1PartParamCount, kP1PartCount};
        check(macroDisk.loadLibrary(macroBaseBytes.data(),
                                    macroBaseBytes.size()) &&
                  macroLeft.mergeInto(macroDisk).empty(),
              "the left macro edit saves first");
        const auto macroConflicts = macroRight.mergeInto(macroDisk);
        check(macroConflicts.size() == 1 && macroConflicts[0].multi &&
                  macroConflicts[0].slot == 3,
              "the right instance reports the macro both changed");
        p1::PresetStore::Multi diskMacro;
        check(macroDisk.loadMulti(3, diskMacro) &&
                  diskMacro.macro == leftMacro,
              "the conflicting macro keeps the disk version");
    }

    p1::PresetStore left{kP1PartParamCount, kP1PartCount};
    p1::PresetStore right{kP1PartParamCount, kP1PartCount};
    check(left.loadLibrary(baseBytes.data(), baseBytes.size()) &&
              right.loadLibrary(baseBytes.data(), baseBytes.size()),
          "two instances load the same revision");
    left.savePart(1, "left", lead);
    right.savePart(1, "right", lead);
    p1::PresetStore onDisk{kP1PartParamCount, kP1PartCount};
    check(onDisk.loadLibrary(baseBytes.data(), baseBytes.size()) &&
              left.mergeInto(onDisk).empty(),
          "the left instance saves first");
    const auto conflicts = right.mergeInto(onDisk);
    check(conflicts.size() == 1 && !conflicts[0].multi &&
              conflicts[0].slot == 1 && conflicts[0].name == "right",
          "the right instance reports the slot both changed");
    check(onDisk.partName(1) == "left",
          "the conflicting slot keeps the disk version");

    check(!libraryLoaded.loadLibrary(library.data(), 12),
          "reject a truncated library file");
    check(!libraryLoaded.loadLibrary(library.data(), library.size() - 1),
          "reject a library file with a short tail");

    p1::PresetStore broken{kP1PartParamCount, kP1PartCount};
    check(broken.savePart(3, "lead", lead),
          "save a part for the broken library");
    check(broken.saveMulti(1, "dangling", {3, 9}, level, delay, channel, low,
                           high),
          "save a patch that points at an empty part");
    const auto brokenLibrary = broken.packLibrary();
    p1::PresetStore rejected{kP1PartParamCount, kP1PartCount};
    check(!rejected.loadLibrary(brokenLibrary.data(), brokenLibrary.size()),
          "reject a patch bank with a missing part");
    check(!rejected.partUsed(3) && !rejected.multiUsed(1),
          "the rejected library leaves the store untouched");

    /* A version 6 part record carries the old coefficient law. Loading it must
     * keep its cutoff frequency, not reinterpret the raw value. */
    auto old = pattern(7);
    old[static_cast<std::size_t>(kP1PartCutoffIndex)] = 8000;
    std::vector<uint8_t> oldRecord(PP_RECORD(static_cast<uint32_t>(
        kP1PartParamCount)), 0xFF);
    preset_part_pack(oldRecord.data(), "old", old.data(),
                     static_cast<uint32_t>(kP1PartParamCount));
    oldRecord[0] = 6;
    const std::size_t body = oldRecord.size() - 4u;
    const uint32_t crc = preset_crc32(oldRecord.data(),
                                      static_cast<uint32_t>(body));
    for (int i = 0; i < 4; ++i)
        oldRecord[body + static_cast<std::size_t>(i)] =
            static_cast<uint8_t>((crc >> (8 * i)) & 0xFFu);
    std::vector<uint8_t> oldBank(oldRecord.size() * 128u, 0xFF);
    std::memcpy(oldBank.data(), oldRecord.data(), oldRecord.size());
    p1::PresetStore migrator{kP1PartParamCount, kP1PartCount, {}};
    check(migrator.loadPartBank(oldBank.data(), oldBank.size()),
          "load a version 6 part bank");
    check(migrator.partUsed(0), "the version 6 record is used");
    check(migrator.partParams(0)[static_cast<std::size_t>(kP1PartCutoffIndex)] ==
              8000,
          "a version 6 cutoff stays raw");

    p1::PresetStore current{kP1PartParamCount, kP1PartCount, {}};
    check(current.savePart(0, "current", old),
          "save a current part with the old raw value");
    const auto currentBank = current.packPartBank();
    p1::PresetStore currentLoaded{kP1PartParamCount, kP1PartCount, {}};
    check(currentLoaded.loadPartBank(currentBank.data(), currentBank.size()),
          "load the current part bank");
    check(currentLoaded.partParams(0)[static_cast<std::size_t>(
              kP1PartCutoffIndex)] == 8000,
          "a current record keeps its raw cutoff");

    /* A version 17 record is the layout before the three key-follow rows. It
     * must keep every old value and gain the three defaults at the end. */
    {
        const uint32_t oldCount =
            static_cast<uint32_t>(kP1PartParamCount - 56u - 74u - 21u - 3);
        const auto oldRecord = PP_RECORD(oldCount);
        std::vector<int32_t> oldParams(oldCount, 0);
        oldParams[0] = 11;
        oldParams[1] = 22;
        oldParams[static_cast<std::size_t>(oldCount) - 1u] = 33;
        std::vector<uint8_t> oldBank(
            static_cast<std::size_t>(oldRecord) *
                p1::PresetStore::kPartSlots,
            0xFF);
        preset_part_pack(oldBank.data(), "v17", oldParams.data(), oldCount);
        oldBank[0] = 17;
        const std::size_t body = oldRecord - 4u;
        const uint32_t crc =
            preset_crc32(oldBank.data(), static_cast<uint32_t>(body));
        for (int i = 0; i < 4; ++i)
            oldBank[body + static_cast<std::size_t>(i)] =
                static_cast<uint8_t>((crc >> (8 * i)) & 0xFFu);
        p1::PresetStore v17{kP1PartParamCount, kP1PartCount,
                            p1::partParamDefaults()};
        check(v17.loadPartBank(oldBank.data(), oldBank.size()),
              "load a version 17 part bank");
        const auto& params = v17.partParams(0);
        check(params.size() == static_cast<std::size_t>(kP1PartParamCount) &&
                  params[0] == 11 && params[1] == 22 &&
                  params[static_cast<std::size_t>(oldCount) - 1u] == 33,
              "the version 17 values survive");
        check(params[static_cast<std::size_t>(oldCount)] == 60 &&
                  params[static_cast<std::size_t>(oldCount) + 1u] == 1 &&
                  params[static_cast<std::size_t>(oldCount) + 2u] == 1,
              "the version 17 key follow slots default");
    }

    /* A version 18 record stores the pre-insertion algorithm and wave numbers.
     * Version 19 inserts the half square at 11 and two algorithms, so the loader
     * must shift the stored values even though the record length is unchanged. */
    {
        const auto indexOf = [](const char* name) {
            for (int i = 0; i < kP1PartParamCount; ++i) {
                if (std::string(name) ==
                    kP1ParamSpecs[static_cast<std::size_t>(i)].id)
                    return i;
            }
            return -1;
        };
        const int algorithm = indexOf("algorithm.p0");
        const std::array<int, 4> waves = {
            indexOf("op1_waveform.p0"), indexOf("op2_waveform.p0"),
            indexOf("op3_waveform.p0"), indexOf("op4_waveform.p0")};
        check(algorithm > 0 && waves[0] > 0 && waves[3] > waves[0],
              "find the algorithm and waveform slots");

        const uint32_t oldCount = static_cast<uint32_t>(kP1PartParamCount - 56u - 74u - 21u);
        std::vector<int32_t> oldParams(static_cast<std::size_t>(oldCount), 0);
        oldParams[static_cast<std::size_t>(algorithm)] = 6;
        oldParams[static_cast<std::size_t>(waves[0])] = 10;
        oldParams[static_cast<std::size_t>(waves[1])] = 11;
        oldParams[static_cast<std::size_t>(waves[2])] = 12;
        oldParams[static_cast<std::size_t>(waves[3])] = 13;

        const auto record = PP_RECORD(oldCount);
        std::vector<uint8_t> oldBank(
            static_cast<std::size_t>(record) * p1::PresetStore::kPartSlots,
            0xFF);
        preset_part_pack(oldBank.data(), "v18", oldParams.data(),
                         oldCount);
        setRecordVersion(oldBank.data(), oldCount, 18u);

        p1::PresetStore v18{kP1PartParamCount, kP1PartCount,
                            p1::partParamDefaults()};
        v18.setInsertionIndices(algorithm, waves);
        v18.setRateIndices(rateIndices());
        v18.setPitchIndices(pitchIndices());
        v18.setDepthIndices(depthIndices());
        check(v18.loadPartBank(oldBank.data(), oldBank.size()),
              "load a version 18 part bank");
        const auto& params = v18.partParams(0);
        check(params[static_cast<std::size_t>(algorithm)] == 13,
              "the version 18 algorithm moves through the insertions and the "
              "version 25 renumber");
        check(params[static_cast<std::size_t>(waves[0])] == 10 &&
                  params[static_cast<std::size_t>(waves[1])] == 12 &&
                  params[static_cast<std::size_t>(waves[2])] == 13 &&
                  params[static_cast<std::size_t>(waves[3])] == 14,
              "the version 18 wave numbers move after the half square");
    }

    /* A version 19 record keeps every index and gains the version 20 rows with
     * their defaults, so a fixed operator starts free and a sync division
     * starts at 1/4 rather than at zero. */
    {
        const uint32_t oldCount = static_cast<uint32_t>(kP1PartParamCount - 56u - 74u - 21u);
        const auto record = PP_RECORD(oldCount);
        std::vector<uint8_t> bank(
            static_cast<std::size_t>(record) * p1::PresetStore::kPartSlots,
            0xFF);
        std::vector<int32_t> params(static_cast<std::size_t>(oldCount));
        for (uint32_t i = 0; i < oldCount; ++i)
            params[i] = static_cast<int32_t>(i + 1);
        const int algorithm = specIndex("algorithm.p0");
        params[static_cast<std::size_t>(algorithm)] = 9;
        preset_part_pack(bank.data() + static_cast<std::size_t>(record) * 5u,
                         "v19 part", params.data(), oldCount);
        setRecordVersion(bank.data() + static_cast<std::size_t>(record) * 5u,
                         oldCount, 19u);

        p1::PresetStore v19{kP1PartParamCount, kP1PartCount,
                            p1::partParamDefaults()};
        v19.setInsertionIndices(
            algorithm, {specIndex("op1_waveform.p0"),
                        specIndex("op2_waveform.p0"),
                        specIndex("op3_waveform.p0"),
                        specIndex("op4_waveform.p0")});
        v19.setRateIndices(rateIndices());
        v19.setPitchIndices(pitchIndices());
        v19.setDepthIndices(depthIndices());
        check(v19.loadPartBank(bank.data(), bank.size()),
              "load a version 19 part bank");
        const auto& grown = v19.partParams(5);
        check(grown.size() == static_cast<std::size_t>(kP1PartParamCount) &&
                  grown[0] == params[0] &&
                  grown[static_cast<std::size_t>(oldCount) - 1u] ==
                      params[static_cast<std::size_t>(oldCount) - 1u],
              "a version 19 record keeps its indices");
        check(grown[static_cast<std::size_t>(algorithm)] == 14,
              "a version 19 algorithm moves to the v21 slot and the v25 renumber");
        check(grown[oldCount] == 0 && grown[oldCount + 1u] == 440 &&
                  grown[oldCount + 2u] == 0 && grown[oldCount + 3u] == 9,
              "the version 20 rows take their defaults");
        check(grown[static_cast<std::size_t>(
                  specIndex("op1_trem_on.p0"))] == 1,
              "the version 22 LFO switches default on");
    }

    /* The version 24 conversion already halved the 48 kHz Q32 rate values.
     * Loading a version 24 record must not halve them again, while a version 23
     * record still needs the conversion. */
    {
        const int rate = specIndex("op1_trem_rate.p0");
        check(rate > 0, "find a rate slot for the migration boundary");
        const int32_t converted = 178957;
        const auto loadRate = [&](uint8_t version) {
            const auto record =
                PP_RECORD(static_cast<uint32_t>(kP1PartParamCount));
            std::vector<uint8_t> bank(
                static_cast<std::size_t>(record) *
                    p1::PresetStore::kPartSlots,
                0xFF);
            std::vector<int32_t> params(
                static_cast<std::size_t>(kP1PartParamCount), 0);
            params[static_cast<std::size_t>(rate)] = converted;
            preset_part_pack(bank.data(), "rate boundary", params.data(),
                             static_cast<uint32_t>(kP1PartParamCount));
            setRecordVersion(bank.data(),
                             static_cast<uint32_t>(kP1PartParamCount),
                             version);
            p1::PresetStore store{kP1PartParamCount, kP1PartCount,
                                  p1::partParamDefaults()};
            store.setRateIndices(rateIndices());
            store.setPitchIndices(pitchIndices());
            store.setDepthIndices(depthIndices());
            if (!store.loadPartBank(bank.data(), bank.size()))
                return int32_t{-1};
            const auto& loaded = store.partParams(0);
            if (loaded.size() <= static_cast<std::size_t>(rate))
                return int32_t{-1};
            return loaded[static_cast<std::size_t>(rate)];
        };
        check(loadRate(23) == (converted + 1) / 2,
              "version 23 rate values are halved");
        check(loadRate(24) == converted,
              "version 24 rate values are preserved");
        check(loadRate(25) == converted,
              "version 25 rate values are preserved");
    }

    /* A deleted library slot must stay deleted through the read-merge-write, or
     * the disk copy would bring the part or multi back. */
    {
        p1::PresetStore seed{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
        check(seed.savePart(3, "delete me", pattern(7)),
              "save a part to delete");
        const auto bytes = seed.packLibrary();
        p1::PresetStore local{kP1PartParamCount, kP1PartCount,
                              p1::partParamDefaults()};
        p1::PresetStore disk{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
        check(local.loadLibrary(bytes.data(), bytes.size()),
              "load the library to delete from");
        check(disk.loadLibrary(bytes.data(), bytes.size()),
              "load a second copy for the merge");
        check(local.deletePart(3), "delete a part slot");
        check(!local.partUsed(3), "the deleted part slot is empty");
        const auto conflicts = local.mergeInto(disk);
        check(conflicts.empty() && !disk.partUsed(3),
              "the merge does not resurrect a deleted part");
        check(!local.deletePart(3), "deleting an empty part slot is rejected");
    }
    {
        p1::PresetStore seed{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
        const auto count = static_cast<std::size_t>(kP1PartCount);
        check(seed.savePart(0, "multi part a", pattern(1)) &&
                  seed.savePart(1, "multi part b", pattern(2)),
              "save the parts a multi refers to");
        std::vector<uint8_t> slots(count, 0xFF);
        slots[0] = 0;
        slots[1] = 1;
        check(seed.saveMulti(2, "delete multi", slots,
                             std::vector<int32_t>(count, 99),
                             std::vector<int32_t>(count, 0),
                             std::vector<int32_t>(count, 0),
                             std::vector<int32_t>(count, 0),
                             std::vector<int32_t>(count, 127)),
              "save a multi to delete");
        const auto bytes = seed.packLibrary();
        p1::PresetStore local{kP1PartParamCount, kP1PartCount,
                              p1::partParamDefaults()};
        p1::PresetStore disk{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
        check(local.loadLibrary(bytes.data(), bytes.size()),
              "load the multi library to delete from");
        check(disk.loadLibrary(bytes.data(), bytes.size()),
              "load a second multi copy for the merge");
        check(local.deleteMulti(2), "delete a multi slot");
        check(!local.multiUsed(2), "the deleted multi slot is empty");
        const auto conflicts = local.mergeInto(disk);
        check(conflicts.empty() && !disk.multiUsed(2),
              "the merge does not resurrect a deleted multi");
    }
    {
        p1::PresetStore seed{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
        const auto count = static_cast<std::size_t>(kP1PartCount);
        check(seed.savePart(0, "cascade part a", pattern(3)) &&
                  seed.savePart(1, "cascade part b", pattern(4)),
              "save the parts for a cascaded delete");
        std::vector<uint8_t> slots(count, 0xFF);
        slots[0] = 0;
        slots[1] = 1;
        check(seed.saveMulti(3, "cascade multi", slots,
                             std::vector<int32_t>(count, 99),
                             std::vector<int32_t>(count, 0),
                             std::vector<int32_t>(count, 0),
                             std::vector<int32_t>(count, 0),
                             std::vector<int32_t>(count, 127)),
              "save the multi that uses part 0");
        const auto users = seed.multiSlotsUsingPart(0);
        check(static_cast<int>(users.size()) == 1 && users[0] == 3,
              "find the multi that uses the part");
        check(seed.deletePart(0), "delete a part that a multi uses");
        check(!seed.partUsed(0) && !seed.multiUsed(3) && seed.partUsed(1),
              "deleting the part also deletes the multi");
        const auto bytes = seed.packLibrary();
        p1::PresetStore reload{kP1PartParamCount, kP1PartCount,
                               p1::partParamDefaults()};
        check(reload.loadLibrary(bytes.data(), bytes.size()),
              "the library loads after a cascaded part delete");
    }

    {
        /* Version 26 rewrote the pitch inputs from linear frequency to
         * octaves. A v25 record keeps what it sounded like: the part pitch LFO
         * 32768 (2x) stays 32768, the pitch envelope 16384 (1.5x) becomes
         * 19168, and the frequency LFO 131072 was clamped to 32768 (2x) before
         * the conversion, so it becomes 32768 rather than +4 octaves. */
        const int depth = specIndex("pitch_depth.p0");
        const int penv = specIndex("penv_l1.p0");
        const int dlfo = specIndex("op1_dlfo_depth.p0");
        std::vector<int32_t> old = pattern(7);
        if (depth >= 0) old[static_cast<std::size_t>(depth)] = 32768;
        if (penv >= 0) old[static_cast<std::size_t>(penv)] = 16384;
        if (dlfo >= 0) old[static_cast<std::size_t>(dlfo)] = 131072;
        p1::PresetStore seed{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
        check(seed.savePart(0, "pitch v25", old), "save a v25 pitch record");
        auto bank = seed.packPartBank();
        setRecordVersion(bank.data(), static_cast<uint32_t>(kP1PartParamCount),
                         25u);
        p1::PresetStore loaded{kP1PartParamCount, kP1PartCount,
                               p1::partParamDefaults()};
        loaded.setPitchIndices(pitchIndices());
        loaded.setDepthIndices(depthIndices());
        check(loaded.loadPartBank(bank.data(), bank.size()),
              "load the v25 pitch record");
        const auto& grown = loaded.partParams(0);
        check(depth >= 0 && grown[static_cast<std::size_t>(depth)] == 32768,
              "the pitch LFO depth keeps its 2x ratio");
        check(penv >= 0 && grown[static_cast<std::size_t>(penv)] == 19168,
              "the pitch envelope level becomes its octave value");
        check(dlfo >= 0 && grown[static_cast<std::size_t>(dlfo)] == 32768,
              "the clamped frequency LFO keeps its 2x ratio");

        p1::PresetStore current{kP1PartParamCount, kP1PartCount,
                                p1::partParamDefaults()};
        check(current.savePart(0, "pitch v26", old),
              "save a current pitch record");
        auto currentBank = current.packPartBank();
        p1::PresetStore currentLoaded{kP1PartParamCount, kP1PartCount,
                                      p1::partParamDefaults()};
        currentLoaded.setPitchIndices(pitchIndices());
        currentLoaded.setDepthIndices(depthIndices());
        check(currentLoaded.loadPartBank(currentBank.data(), currentBank.size()) &&
                  penv >= 0 &&
                  currentLoaded.partParams(0)[static_cast<std::size_t>(penv)] ==
                      16384,
              "a current record is not converted twice");
    }

    {
        /* Version 27 moved the amplitude and spectral depth to hundredths and
         * the phase depth to tenths, so a v26 record scales by 100, 100 and
         * 10. */
        const int trem = specIndex("op1_trem_depth.p0");
        const int spec = specIndex("op1_spec_lfo_depth.p0");
        const int phase = specIndex("op1_phase_lfo_depth.p0");
        std::vector<int32_t> old = pattern(7);
        if (trem >= 0) old[static_cast<std::size_t>(trem)] = 50;
        if (spec >= 0) old[static_cast<std::size_t>(spec)] = -25;
        if (phase >= 0) old[static_cast<std::size_t>(phase)] = 10;
        p1::PresetStore seed{kP1PartParamCount, kP1PartCount,
                             p1::partParamDefaults()};
        check(seed.savePart(0, "depth v26", old), "save a v26 depth record");
        auto bank = seed.packPartBank();
        setRecordVersion(bank.data(), static_cast<uint32_t>(kP1PartParamCount),
                         26u);
        p1::PresetStore loaded{kP1PartParamCount, kP1PartCount,
                               p1::partParamDefaults()};
        loaded.setDepthIndices(depthIndices());
        check(loaded.loadPartBank(bank.data(), bank.size()),
              "load the v26 depth record");
        const auto& grown = loaded.partParams(0);
        check(trem >= 0 && spec >= 0 && phase >= 0 &&
                  grown[static_cast<std::size_t>(trem)] == 5000 &&
                  grown[static_cast<std::size_t>(spec)] == -2500 &&
                  grown[static_cast<std::size_t>(phase)] == 100,
              "the fine LFO depths are scaled to their new units");

        p1::PresetStore current{kP1PartParamCount, kP1PartCount,
                                p1::partParamDefaults()};
        check(current.savePart(0, "depth v27", old),
              "save a current depth record");
        auto currentBank = current.packPartBank();
        p1::PresetStore currentLoaded{kP1PartParamCount, kP1PartCount,
                                      p1::partParamDefaults()};
        currentLoaded.setDepthIndices(depthIndices());
        check(currentLoaded.loadPartBank(currentBank.data(),
                                         currentBank.size()) &&
                  trem >= 0 &&
                  currentLoaded.partParams(0)[static_cast<std::size_t>(trem)] ==
                      50,
              "a current depth record is not scaled twice");
    }

    std::printf("preset: %s\n", failures ? "FAILED" : "passed");
    return failures ? 1 : 0;
}
