# M.AI Synth 0.1 — Primeiro plugin de referência (esqueleto JUCE)
# JUCE 9.0.6 obtido como Git submodule em ThirdParty/JUCE (tag 9.0.6).
# Nenhuma implementação de DSP nesta versão.

cmake_minimum_required(VERSION 3.22)
project(MaiSynth VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# JUCE 9.0.6 como submodule Git (caminho relativo a este CMakeLists.txt)
add_subdirectory(../../ThirdParty/JUCE ThirdParty/JUCE)

juce_add_plugin(MaiSynth
    PLUGIN_NAME "M.AI Synth"
    PLUGIN_DESCRIPTION "Primeiro sintetizador de referência do M.AI Plugin Lab"
    PLUGIN_MANUFACTURER "M.AI Studio"
    PLUGIN_VERSION "0.1.0"
    PLUGIN_CODE "MAIS"
    FORMATS Standalone VST3
    IS_SYNTH TRUE
)

target_sources(MaiSynth PRIVATE
    Source/MaiSynthPlugin.cpp
    Source/MaiSynthPlugin.h
    Source/MaiSynthEditor.cpp
    Source/MaiSynthEditor.h
)

# Módulos JUCE exigidos pelo compilador para Standalone e plugins de áudio
target_link_libraries(MaiSynth PRIVATE
    juce::juce_audio_utils
    juce::juce_audio_devices
)

# Novo plugin sem versão VST2: desabilitar substituição VST2 (conforme recomendação do JUCE)
target_compile_definitions(MaiSynth PRIVATE JUCE_VST3_CAN_REPLACE_VST2=0)
