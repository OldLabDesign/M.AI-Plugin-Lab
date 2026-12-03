#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace mai {
namespace sdk {

// Um evento MIDI dentro de um bloco de áudio.
struct MidiEvent {
    std::uint32_t sampleOffset = 0;
    std::uint8_t data[3] = {0, 0, 0};
    std::uint8_t numBytes = 0;
};

// Buffer de eventos MIDI para um bloco de processamento.
// Estrutura de dados apenas: não interpreta mensagens MIDI.
class MidiBuffer {
public:
    void addEvent(std::uint32_t sampleOffset, const std::uint8_t* data, std::uint8_t numBytes);
    const std::vector<MidiEvent>& events() const { return events_; }
    void clear();

private:
    std::vector<MidiEvent> events_;
};

} // namespace sdk
} // namespace mai
