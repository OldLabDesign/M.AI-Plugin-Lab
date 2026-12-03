#pragma once

#include <cstdint>

namespace mai {
namespace sdk {

// Taxa de amostragem e contexto de processo.
// Repassado ao processador antes de cada bloco de áudio.
struct ProcessContext {
    double sampleRate = 44100.0;
    std::uint32_t bufferSize = 512;
    std::uint32_t numInputChannels = 0;
    std::uint32_t numOutputChannels = 0;
    bool isOffline = false;
    bool isPlaying = false;
};

// Descrição de entrada/saída de áudio.
struct AudioBus {
    std::uint32_t channelCount = 0;
    bool stereo = false;
};

} // namespace sdk
} // namespace mai
