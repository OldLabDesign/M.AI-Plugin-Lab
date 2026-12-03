#pragma once

#include <cstdint>
#include <string>

namespace mai {
namespace sdk {

// Um único parâmetro de controle (definição, não valor).
struct Parameter {
    std::uint32_t id = 0;
    std::string name;
    std::string label;          // ex.: "dB", "Hz", "ms"
    float minValue = 0.0f;
    float maxValue = 1.0f;
    float defaultValue = 0.0f;
    bool automatable = true;
    bool hidden = false;
};

// Intervalo de normalização 0..1 para automação.
// Não contém valores de áudio; apenas mapeamento.
class ParameterRange {
public:
    ParameterRange(float minVal, float maxVal)
        : min(minVal), max(maxVal) {}

    float toNormalized(float value) const;
    float fromNormalized(float normalized) const;

private:
    float min = 0.0f;
    float max = 1.0f;
};

} // namespace sdk
} // namespace mai
