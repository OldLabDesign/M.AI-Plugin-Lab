#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace mai {
namespace sdk {

// Descritor estático de um plugin (metadados de registro).
struct PluginDescriptor {
    std::string name;
    std::string manufacturer;
    std::string version;
    std::uint32_t uniqueId = 0;
    std::uint32_t numInputs = 0;
    std::uint32_t numOutputs = 0;
    bool acceptsMidiInput = false;
    bool producesMidiOutput = false;
};

} // namespace sdk
} // namespace mai
