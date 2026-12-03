#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

namespace mai {
namespace sdk {

// Buffer de áudio intercalar ou não-intercalar.
// Estrutura de dados apenas: não contém processamento de sinal.
class AudioBuffer {
public:
    AudioBuffer() = default;
    AudioBuffer(std::uint32_t channels, std::uint32_t samples)
        : channelCount(channels), sampleCount(samples),
          data(channels * samples, 0.0f) {}

    std::uint32_t getNumChannels() const { return channelCount; }
    std::uint32_t getNumSamples() const { return sampleCount; }

    float* getChannelData(std::uint32_t channel) {
        return &data[channel * sampleCount];
    }
    const float* getChannelData(std::uint32_t channel) const {
        return &data[channel * sampleCount];
    }

    float& sample(std::uint32_t channel, std::uint32_t index) {
        return data[channel * sampleCount + index];
    }
    float sample(std::uint32_t channel, std::uint32_t index) const {
        return data[channel * sampleCount + index];
    }

    void clear();
    void setSize(std::uint32_t channels, std::uint32_t samples);

private:
    std::uint32_t channelCount = 0;
    std::uint32_t sampleCount = 0;
    std::vector<float> data;
};

} // namespace sdk
} // namespace mai
