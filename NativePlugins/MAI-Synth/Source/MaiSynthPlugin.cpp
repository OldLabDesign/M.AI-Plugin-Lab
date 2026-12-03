#include "MaiSynthPlugin.h"
#include "MaiSynthEditor.h"

MaiSynthAudioProcessor::MaiSynthAudioProcessor()
    : AudioProcessor(BusesProperties()
        .withInput("Input", juce::AudioChannelSet::stereo())
        .withOutput("Output", juce::AudioChannelSet::stereo()))
{}

MaiSynthAudioProcessor::~MaiSynthAudioProcessor() = default;

void MaiSynthAudioProcessor::prepareToPlay(double, int) {}
void MaiSynthAudioProcessor::releaseResources() {}

void MaiSynthAudioProcessor::processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&) {
    // Implementação de DSP pendente (não é funcionalidade fictícia; está em branco propositalmente).
}

juce::AudioProcessorEditor* MaiSynthAudioProcessor::createEditor() {
    return new MaiSynthEditor(*this);
}
bool MaiSynthAudioProcessor::hasEditor() const { return true; }

const juce::String MaiSynthAudioProcessor::getName() const { return "M.AI Synth"; }
bool MaiSynthAudioProcessor::acceptsMidi() const { return true; }
bool MaiSynthAudioProcessor::producesMidi() const { return false; }
double MaiSynthAudioProcessor::getTailLengthSeconds() const { return 0.0; }

int MaiSynthAudioProcessor::getNumPrograms() { return 1; }
int MaiSynthAudioProcessor::getCurrentProgram() { return 0; }
void MaiSynthAudioProcessor::setCurrentProgram(int) {}
const juce::String MaiSynthAudioProcessor::getProgramName(int) { return {}; }
void MaiSynthAudioProcessor::changeProgramName(int, const juce::String&) {}

void MaiSynthAudioProcessor::getStateInformation(juce::MemoryBlock&) {}
void MaiSynthAudioProcessor::setStateInformation(const void*, int) {}

// Ponto de entrada do plugin JUCE.
juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter() {
    return new MaiSynthAudioProcessor();
}
