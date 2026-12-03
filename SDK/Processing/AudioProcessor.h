#pragma once

#include "SDK/Audio/AudioBuffer.h"
#include "SDK/Parameters/Automation.h"
#include "SDK/Processing/MidiEvent.h"

#include <cstdint>

namespace mai {
namespace sdk;

// Interface de processamento de áudio.
// Abstrata: nenhuma implementação de DSP. Herdar para implementar um plugin.
class AudioProcessor {
public:
    virtual ~AudioProcessor() = default;

    // Preparar o processador (taxa de amostragem, tamanho de bloco).
    virtual void prepare(const ProcessContext& context) = 0;

    // Processar um bloco de áudio.
    virtual void process(const AudioBuffer& input,
                         AudioBuffer& output,
                         const AutomationBuffer& automation,
                         const MidiBuffer& midiIn,
                         MidiBuffer& midiOut) = 0;

    // Reiniciar estado interno (ex.: limpar filtros/delay lines).
    virtual void reset() = 0;

    // Liberar recursos.
    virtual void releaseResources() = 0;

    // Identidade do plugin.
    virtual const PluginDescriptor& getDescriptor() const = 0;
};

} // namespace sdk
} // namespace mai
