#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace mai {
namespace sdk {

// Estado serializável de um plugin (preset).
struct Preset {
    std::string name;
    std::string category;
    std::vector<std::uint8_t> data; // blob serializado do estado
};

// Gerenciador de presets: carga e salvamento de estado.
// Interface abstrata: implementação concreta define o formato de arquivo.
class PresetManager {
public:
    virtual ~PresetManager() = default;

    virtual bool savePreset(const Preset& preset) = 0;
    virtual bool loadPreset(Preset& preset) = 0;
    virtual std::vector<Preset> listPresets() const = 0;
    virtual bool deletePreset(const std::string& name) = 0;
};

} // namespace sdk
} // namespace mai
