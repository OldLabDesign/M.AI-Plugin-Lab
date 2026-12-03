#pragma once

#include <juce_audio_processors/juce_audio_processors.h>

// M.AI Synth 0.1 — declaração do processador de áudio.
// Esqueleto mínimo: herda juce::AudioProcessor e expõe a identidade.
// Sem implementação de DSP nesta versão.
class MaiSynthAudioProcessor : public juce::AudioProcessor {
public:
    MaiSynthAudioProcessor();
    ~MaiSynthAudioProcessor() override;

    void prepareToPlay(double sampleRate, int samplesPerBlock) override;
    void releaseResources() override;

    void processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&) override;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override;

    const juce::String getName() const override;
    bool acceptsMidi() const override;
    bool producesMidi() const override;
    double getTailLengthSeconds() const override;

    int getNumPrograms() override;
    int getCurrentProgram() override;
    void setCurrentProgram(int) override;
    const juce::String getProgramName(int) override;
    void changeProgramName(int, const juce::String&) override;

    void getStateInformation(juce::MemoryBlock&) override;
    void setStateInformation(const void*, int) override;

private:
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(MaiSynthAudioProcessor)
};
