# M.AI Synth 0.1 — Primeiro plugin de referência (esqueleto JUCE)
#
# ATENÇÃO: JUCE não está instalado neste ambiente.
# Este projeto é um esqueleto mínimo. A compilação real só será possível
# após a instalação do JUCE e ajuste de JUCE_PATH no CMake.
# Nenhuma compilação foi executada nesta versão.

cmake_minimum_required(VERSION 3.20)
project(MaiSynth VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Caminho do JUCE. Definir JUCE_PATH antes de configurar, ex.:
#   cmake -DJUCE_PATH="C:/JUCE" ...
if(NOT DEFINED JUCE_PATH)
    message(FATAL_ERROR "JUCE_PATH não definido. Instale o JUCE e passe -DJUCE_PATH=<caminho>")
endif()

set(JUCE_PATH "${JUCE_PATH}" CACHE PATH "Caminho raiz do JUCE")

# Módulos JUCE necessários
set(JUCE_MODULES
    juce_core
    juce_audio_processors
    juce_audio_utils
    juce_graphics
    juce_gui_basics
    juce_gui_extra
)

include("${JUCE_PATH}/modules/JUCE.cmake")  # ajuste conforme versão do JUCE

juce_add_plugin(MaiSynth
    PLUGIN_NAME "M.AI Synth"
    PLUGIN_DESCRIPTION "Primeiro sintetizador de referência do M.AI Plugin Lab"
    PLUGIN_MANUFACTURER "M.AI Studio"
    PLUGIN_VERSION "0.1.0"
    PLUGIN_UNIQUE_ID "MAIS"
    PLUGIN_FORMATS AU;VST3;CLAP
    IS_SYNTH TRUE
    IS_MONO TRUE
    SOURCES
        Source/MaiSynthPlugin.cpp
        Source/MaiSynthPlugin.h
        Source/MaiSynthEditor.h
)
