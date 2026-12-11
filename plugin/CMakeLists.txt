cmake_minimum_required(VERSION 3.22)
project(p1onken_plugin_host VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(APPLE)
    enable_language(OBJCXX)
endif()

option(P1_BUILD_JUCE "Build the JUCE VST3 and standalone host" OFF)

set(P1_PHASE_READ 11 CACHE STRING
    "phase-map read table: 0 current, 1 exact 4096, 2 512 step, 3 512 linear, 4 1024 linear, 5 256 step, 6 256 linear, 7 256 q-step, 8 256 q-linear, 9 512 q-linear, 10 1024 q-linear, 11 1024 q-direct exact")
if(P1_PHASE_READ EQUAL 1)
    set(P1_PM_TABLE_N 4096)
    set(P1_PM_TABLE_EXTRA 0)
elseif(P1_PHASE_READ EQUAL 2)
    set(P1_PM_TABLE_N 512)
    set(P1_PM_TABLE_EXTRA 0)
elseif(P1_PHASE_READ EQUAL 3)
    set(P1_PM_TABLE_N 512)
    set(P1_PM_TABLE_EXTRA 1)
elseif(P1_PHASE_READ EQUAL 4)
    set(P1_PM_TABLE_N 1024)
    set(P1_PM_TABLE_EXTRA 1)
elseif(P1_PHASE_READ EQUAL 5)
    set(P1_PM_TABLE_N 256)
    set(P1_PM_TABLE_EXTRA 0)
elseif(P1_PHASE_READ EQUAL 6)
    set(P1_PM_TABLE_N 256)
    set(P1_PM_TABLE_EXTRA 1)
elseif(P1_PHASE_READ EQUAL 7)
    set(P1_PM_TABLE_N 256)
    set(P1_PM_TABLE_EXTRA 0)
elseif(P1_PHASE_READ EQUAL 8)
    set(P1_PM_TABLE_N 256)
    set(P1_PM_TABLE_EXTRA 1)
elseif(P1_PHASE_READ EQUAL 9)
    set(P1_PM_TABLE_N 512)
    set(P1_PM_TABLE_EXTRA 1)
elseif(P1_PHASE_READ EQUAL 10)
    set(P1_PM_TABLE_N 1024)
    set(P1_PM_TABLE_EXTRA 1)
elseif(P1_PHASE_READ EQUAL 11)
    set(P1_PM_TABLE_N 1024)
    set(P1_PM_TABLE_EXTRA 1)
else()
    set(P1_PM_TABLE_N 0)
    set(P1_PM_TABLE_EXTRA 0)
endif()
math(EXPR P1_PM_TABLE_WORDS "(${P1_PM_TABLE_N} + ${P1_PM_TABLE_EXTRA} + 1) / 2")
math(EXPR P1_PM_WORDS_EXPECTED "2560 + ${P1_PM_TABLE_WORDS}")

# The checked-in Type P.alpha engine and product identity for a plain
# `cmake -S plugin` build or the root `cmake -S .` build.
set(P1_ENGINE "${CMAKE_CURRENT_SOURCE_DIR}/../engine" CACHE PATH "engine root")
set(P1_SYNTH_GEN "${P1_ENGINE}/gen")
set(P1_SYNTH_CNAME "type_p_alpha" CACHE STRING "the synth's generated C identifier")
set(P1_PRODUCT_NAME "Type P.alpha" CACHE STRING "the plugin display name")
set(P1_PLUGIN_TARGET "${P1_SYNTH_CNAME}" CACHE STRING "the CMake plugin target")
set(P1_BUNDLE_ID "com.p1onken.typepalpha" CACHE STRING "the JUCE bundle id")
set(P1_MANUFACTURER_CODE "P1on" CACHE STRING "the JUCE manufacturer code")
set(P1_PLUGIN_CODE "Tpal" CACHE STRING "the JUCE plugin code")
set(P1_STATE_TREE_ID "${P1_SYNTH_CNAME}" CACHE STRING "the APVTS state tree id")

find_package(Python3 3.8 REQUIRED COMPONENTS Interpreter)
set(P1_GENERATED_DIR "${CMAKE_BINARY_DIR}/generated")
file(MAKE_DIRECTORY "${P1_GENERATED_DIR}")

# The engine bridge and the editor talk to this alias header, not to the synth's
# generated names, so the host is reusable.
configure_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/tools/P1Synth.h.in"
    "${P1_GENERATED_DIR}/P1Synth.h"
    @ONLY
)
configure_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/tools/P1Product.h.in"
    "${P1_GENERATED_DIR}/P1Product.h"
    @ONLY
)

set(P1_PLUGIN_PARAMS "${P1_SYNTH_GEN}/params.json")

set(P1_PARAMS_HEADER "${P1_GENERATED_DIR}/Params.h")
add_custom_command(
    OUTPUT "${P1_PARAMS_HEADER}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${P1_GENERATED_DIR}"
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/gen_params.py"
            "${P1_PLUGIN_PARAMS}" "${P1_PARAMS_HEADER}"
    DEPENDS "${P1_PLUGIN_PARAMS}"
            "${CMAKE_CURRENT_SOURCE_DIR}/tools/gen_params.py"
    VERBATIM
)
add_custom_target(p1_params DEPENDS "${P1_PARAMS_HEADER}")

set(P1_MACRO_TARGETS_HEADER "${P1_GENERATED_DIR}/MacroTargets.h")
set(P1_MACRO_TARGET_IDS "${P1_GENERATED_DIR}/macro_target_ids.h")
add_custom_command(
    OUTPUT "${P1_MACRO_TARGETS_HEADER}" "${P1_MACRO_TARGET_IDS}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${P1_GENERATED_DIR}"
    COMMAND "${Python3_EXECUTABLE}"
            "${CMAKE_CURRENT_SOURCE_DIR}/tools/gen_macro_targets.py"
            "${CMAKE_CURRENT_SOURCE_DIR}/../synth/macros.json"
            "${P1_PLUGIN_PARAMS}" "${P1_SYNTH_GEN}/tables.c"
            "${P1_MACRO_TARGETS_HEADER}" "${P1_MACRO_TARGET_IDS}"
    DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/../synth/macros.json"
            "${P1_PLUGIN_PARAMS}" "${P1_SYNTH_GEN}/tables.c"
            "${CMAKE_CURRENT_SOURCE_DIR}/tools/gen_macro_targets.py"
    VERBATIM
)
add_custom_target(p1_macro_targets DEPENDS "${P1_MACRO_TARGETS_HEADER}"
                  "${P1_MACRO_TARGET_IDS}")

if(MSVC OR (WIN32 AND CMAKE_CXX_COMPILER_ID MATCHES "Clang"))
    set(P1_MSVC_ABI ON)
else()
    set(P1_MSVC_ABI OFF)
endif()

if(P1_MSVC_ABI)
    set(P1_STATE_PTR "__declspec(thread)")
else()
    set(P1_STATE_PTR "_Thread_local")
endif()

enable_testing()

add_library(p1_engine STATIC
    engine/Engine.cpp
    engine/MidiBridge.cpp
    engine/RateBridge.cpp
    preset/PresetStore.cpp
    preset/presets_host.c
    "${P1_SYNTH_GEN}/${P1_SYNTH_CNAME}_dsp.c"
    "${P1_SYNTH_GEN}/tables.c"
    "${P1_ENGINE}/runtime/synth_midi.c"
    "${P1_ENGINE}/runtime/tempo.c"
)
set_target_properties(p1_engine PROPERTIES POSITION_INDEPENDENT_CODE ON)

target_include_directories(p1_engine PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/engine
    ${CMAKE_CURRENT_SOURCE_DIR}/preset
    ${P1_SYNTH_GEN}
    ${P1_GENERATED_DIR}
    ${P1_ENGINE}/gen
    ${P1_ENGINE}/hal
    ${P1_ENGINE}/runtime
)

target_compile_definitions(p1_engine PRIVATE
    P1_MIDI_EXTERNAL
    "P1_STATE_PTR=${P1_STATE_PTR}"
)
target_compile_definitions(p1_engine PUBLIC
    "P1_PHASE_READ=${P1_PHASE_READ}"
    "P1_PM_WORDS_EXPECTED=${P1_PM_WORDS_EXPECTED}"
)
add_dependencies(p1_engine p1_macro_targets)

add_executable(engine_parity tests/engine_parity.cpp)
target_link_libraries(engine_parity PRIVATE p1_engine)
target_include_directories(engine_parity PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(engine_parity p1_params p1_macro_targets)
add_test(NAME engine_parity COMMAND engine_parity)

add_executable(feedback_envelope tests/feedback_envelope.cpp)
target_link_libraries(feedback_envelope PRIVATE p1_engine)
target_include_directories(feedback_envelope PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(feedback_envelope p1_params)
add_test(NAME feedback_envelope COMMAND feedback_envelope)

add_executable(feedback_bipolar tests/feedback_bipolar.cpp)
target_link_libraries(feedback_bipolar PRIVATE p1_engine)
target_include_directories(feedback_bipolar PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(feedback_bipolar p1_params)
add_test(NAME feedback_bipolar COMMAND feedback_bipolar)

add_executable(pitch_envelope tests/pitch_envelope.cpp)
target_link_libraries(pitch_envelope PRIVATE p1_engine)
target_include_directories(pitch_envelope PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(pitch_envelope p1_params)
add_test(NAME pitch_envelope COMMAND pitch_envelope)

add_executable(pitch_scale tests/pitch_scale.cpp)
target_include_directories(pitch_scale PRIVATE
    "${P1_ENGINE}/hal" "${P1_SYNTH_GEN}")
add_test(NAME pitch_scale COMMAND pitch_scale)

add_executable(depth_scale tests/depth_scale.cpp)
target_link_libraries(depth_scale PRIVATE p1_engine)
target_include_directories(depth_scale PRIVATE "${P1_ENGINE}/hal")
add_test(NAME depth_scale COMMAND depth_scale)

add_executable(fixed_operator tests/fixed_operator.cpp)
target_link_libraries(fixed_operator PRIVATE p1_engine)
target_include_directories(fixed_operator PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(fixed_operator p1_params)
add_test(NAME fixed_operator COMMAND fixed_operator)

add_executable(tempo_sync tests/tempo_sync.cpp)
target_link_libraries(tempo_sync PRIVATE p1_engine)
target_include_directories(tempo_sync PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(tempo_sync p1_params)
add_test(NAME tempo_sync COMMAND tempo_sync)

add_executable(tempo_tracker tests/tempo_tracker.cpp)
target_include_directories(tempo_tracker PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/juce")
add_test(NAME tempo_tracker COMMAND tempo_tracker)

add_executable(operator_lfos tests/operator_lfos.cpp)
target_link_libraries(operator_lfos PRIVATE p1_engine)
target_include_directories(operator_lfos PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(operator_lfos p1_params)
add_test(NAME operator_lfos COMMAND operator_lfos)

add_executable(lfo_fades tests/lfo_fades.cpp)
target_link_libraries(lfo_fades PRIVATE p1_engine)
target_include_directories(lfo_fades PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(lfo_fades p1_params)
add_test(NAME lfo_fades COMMAND lfo_fades)

add_executable(filter_envelope tests/filter_envelope.cpp)
target_link_libraries(filter_envelope PRIVATE p1_engine)
target_include_directories(filter_envelope PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(filter_envelope p1_params)
add_test(NAME filter_envelope COMMAND filter_envelope)

add_executable(envelope_stages tests/envelope_stages.cpp)
target_link_libraries(envelope_stages PRIVATE p1_engine)
target_include_directories(envelope_stages PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(envelope_stages p1_params)
add_test(NAME envelope_stages COMMAND envelope_stages)

add_executable(beta4_engine tests/beta4_engine.cpp)
target_link_libraries(beta4_engine PRIVATE p1_engine)
target_include_directories(beta4_engine PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(beta4_engine p1_params)
add_test(NAME beta4_engine COMMAND beta4_engine)

add_executable(phase_map tests/phase_map.cpp)
target_link_libraries(phase_map PRIVATE p1_engine)
target_include_directories(phase_map PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(phase_map p1_params)
add_test(NAME phase_map COMMAND phase_map)

add_executable(phase_map_perceptual tests/phase_map_perceptual.cpp)
target_link_libraries(phase_map_perceptual PRIVATE p1_engine)
target_include_directories(phase_map_perceptual PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(phase_map_perceptual p1_params)

add_executable(phase_map_perceptual_compare tests/phase_map_perceptual_compare.cpp)

add_executable(voice_alloc tests/voice_alloc.cpp)
target_link_libraries(voice_alloc PRIVATE p1_engine)
target_include_directories(voice_alloc PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(voice_alloc p1_params)
add_test(NAME voice_alloc COMMAND voice_alloc)

add_executable(wavetable tests/wavetable.cpp)
target_include_directories(wavetable PRIVATE "${P1_SYNTH_GEN}")
add_test(NAME wavetable COMMAND wavetable)

add_executable(filter_law tests/filter_law.cpp)
target_include_directories(filter_law PRIVATE
    "${P1_ENGINE}/hal"
    "${P1_SYNTH_GEN}"
    "${CMAKE_CURRENT_SOURCE_DIR}/preset")
add_test(NAME filter_law COMMAND filter_law)

add_executable(spectral tests/spectral.cpp)
target_link_libraries(spectral PRIVATE p1_engine)
target_include_directories(spectral PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(spectral p1_params)
add_test(NAME spectral COMMAND spectral)

add_executable(spectral_bench tests/spectral_bench.cpp)
target_link_libraries(spectral_bench PRIVATE p1_engine)
target_include_directories(spectral_bench PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(spectral_bench p1_params)

add_executable(engine_bench tests/engine_bench.cpp engine/RateBridge.cpp)
target_link_libraries(engine_bench PRIVATE p1_engine)
target_include_directories(engine_bench PRIVATE
    "${P1_GENERATED_DIR}"
    "${CMAKE_CURRENT_SOURCE_DIR}/engine")
add_dependencies(engine_bench p1_params)

add_executable(voice_simd_probe tests/voice_simd_probe.cpp)
target_include_directories(voice_simd_probe PRIVATE
    "${P1_GENERATED_DIR}"
    "${P1_SYNTH_GEN}"
    "${P1_ENGINE}/hal")

add_executable(simd_math tests/simd_math.cpp)
target_include_directories(simd_math PRIVATE "${P1_ENGINE}/hal")
add_test(NAME simd_math COMMAND simd_math)

if(P1_LTO)
    set_property(TARGET p1_engine PROPERTY INTERPROCEDURAL_OPTIMIZATION TRUE)
    set_property(TARGET engine_bench PROPERTY INTERPROCEDURAL_OPTIMIZATION TRUE)
endif()

add_executable(additive_bench tests/additive_bench.cpp)
target_link_libraries(additive_bench PRIVATE p1_engine)
target_include_directories(additive_bench PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(additive_bench p1_params)

set(P1_ADDITIVE_DIR "${CMAKE_BINARY_DIR}/additive-prototype")
set(P1_ADDITIVE_C "${P1_ADDITIVE_DIR}/type_p_alpha_dsp.c")
set(P1_ADDITIVE_H "${P1_ADDITIVE_DIR}/additive_tables.h")
add_custom_command(
    OUTPUT "${P1_ADDITIVE_C}" "${P1_ADDITIVE_H}"
    COMMAND "${CMAKE_COMMAND}" -E make_directory "${P1_ADDITIVE_DIR}"
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/additive_prototype.py"
            --engine "${P1_SYNTH_GEN}" --out "${P1_ADDITIVE_DIR}"
    DEPENDS "${P1_SYNTH_GEN}/type_p_alpha_dsp.c"
            "${CMAKE_CURRENT_SOURCE_DIR}/tools/additive_prototype.py"
    VERBATIM
)
add_library(p1_engine_additive STATIC
    engine/Engine.cpp
    "${P1_ADDITIVE_C}"
    "${P1_SYNTH_GEN}/tables.c"
    "${P1_ENGINE}/runtime/tempo.c"
)
target_include_directories(p1_engine_additive PUBLIC
    "${CMAKE_CURRENT_SOURCE_DIR}/engine"
    "${P1_SYNTH_GEN}"
    "${P1_GENERATED_DIR}"
    "${P1_ENGINE}/hal"
    "${P1_ENGINE}/runtime"
    PRIVATE "${P1_ADDITIVE_DIR}"
)
add_dependencies(p1_engine_additive p1_params p1_macro_targets)

add_executable(additive_engine_bench tests/additive_engine_bench.cpp)
target_link_libraries(additive_engine_bench PRIVATE p1_engine_additive)
target_include_directories(additive_engine_bench PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(additive_engine_bench p1_params)

add_executable(rate_bridge_test tests/rate_bridge_test.cpp)
target_link_libraries(rate_bridge_test PRIVATE p1_engine)
add_test(NAME rate_bridge COMMAND rate_bridge_test)

add_executable(preset_smoke tests/preset_smoke.cpp)
target_link_libraries(preset_smoke PRIVATE p1_engine)
target_include_directories(preset_smoke PRIVATE "${P1_GENERATED_DIR}")
add_dependencies(preset_smoke p1_params)
if(MSVC)
    target_link_options(preset_smoke PRIVATE /STACK:8388608)
endif()
add_test(NAME preset_smoke COMMAND preset_smoke)

if(P1_BUILD_JUCE)
    add_subdirectory(juce)
endif()
