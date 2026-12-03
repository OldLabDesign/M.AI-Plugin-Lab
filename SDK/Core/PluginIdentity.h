#pragma once

#include <cstdint>
#include <string>

namespace mai {
namespace sdk {

// Identidade e metadados de um plugin de áudio.
// Interface abstrata: nenhuma implementação de DSP ou UI aqui.
class PluginIdentity {
public:
    virtual ~PluginIdentity() = default;

    virtual const std::string& name() const = 0;
    virtual const std::string& manufacturer() const = 0;
    virtual const std::string& version() const = 0;
    virtual std::uint32_t uniqueId() const = 0; // quatro caracteres (FourCC)
    virtual std::uint32_t numInputs() const = 0;
    virtual std::uint32_t numOutputs() const = 0;
    virtual bool acceptsMidiInput() const = 0;
    virtual bool producesMidiOutput() const = 0;
};

} // namespace sdk
} // namespace mai
