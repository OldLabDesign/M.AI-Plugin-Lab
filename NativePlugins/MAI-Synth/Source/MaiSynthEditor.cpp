#include "MaiSynthEditor.h"

MaiSynthEditor::MaiSynthEditor(MaiSynthAudioProcessor& p)
    : AudioProcessorEditor(&p), audioProcessor(p)
{}

MaiSynthEditor::~MaiSynthEditor() = default;

void MaiSynthEditor::paint(juce::Graphics& g)
{
    g.fillAll(juce::Colours::black);
}

void MaiSynthEditor::resized()
{}
