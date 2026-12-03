#pragma once

#include <juce_gui_basics/juce_gui_basics.h>
#include "MaiSynthPlugin.h"

// M.AI Synth 0.1 — declaração do editor gráfico.
// Esqueleto mínimo: herda juce::AudioProcessorEditor. Sem UI real nesta versão.
class MaiSynthEditor : public juce::AudioProcessorEditor {
public:
    MaiSynthEditor(MaiSynthAudioProcessor&);
    ~MaiSynthEditor() override;

    void paint(juce::Graphics&) override;
    void resized() override;

private:
    MaiSynthAudioProcessor& audioProcessor;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(MaiSynthEditor)
};
