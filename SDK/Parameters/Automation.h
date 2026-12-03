#pragma once

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace mai {
namespace sdk {

// Evento de automação: um parâmetro muda de valor num instante de amostra.
struct AutomationEvent {
    std::uint32_t parameterId = 0;
    std::uint32_t sampleOffset = 0; // offset dentro do bloco atual
    float value = 0.0f;            // valor normalizado 0..1
};

// Sequência de eventos de automação para um bloco de processamento.
class AutomationBuffer {
public:
    void add(std::uint32_t parameterId, std::uint32_t sampleOffset, float value);
    const std::vector<AutomationEvent>& events() const { return events_; }
    void clear();

private:
    std::vector<AutomationEvent> events_;
};

// Contêiner de valores atuais de parâmetros (estado, não processamento).
class ParameterState {
public:
    void setValue(std::uint32_t id, float normalizedValue);
    float getValue(std::uint32_t id) const;
    bool hasValue(std::uint32_t id) const;
    void clear();

private:
    std::unordered_map<std::uint32_t, float> values_;
};

} // namespace sdk
} // namespace mai
