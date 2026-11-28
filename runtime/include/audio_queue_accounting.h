#pragma once
#include <SDL3/SDL_audio.h>
#include <algorithm>
#include <cstdint>
#include <limits>

namespace AudioQueueAccounting {
// SDL_GetAudioStreamQueued includes the resampler's retained future samples.
// Count output-ready audio, converted back to source-byte units, so retained
// lookahead does not reject a whole DMA block at an exact queue boundary.
inline int PlayableInputBytes(SDL_AudioStream* stream, const SDL_AudioSpec& source) {
    if (!SDL_LockAudioStream(stream)) return -1;
    SDL_AudioSpec output{};
    const bool valid = SDL_GetAudioStreamFormat(stream, nullptr, &output);
    const int available = valid ? SDL_GetAudioStreamAvailable(stream) : -1;
    SDL_UnlockAudioStream(stream);
    const int outputFrameBytes = SDL_AUDIO_FRAMESIZE(output);
    const int sourceFrameBytes = SDL_AUDIO_FRAMESIZE(source);
    if (available < 0 || output.freq <= 0 || source.freq <= 0 ||
        outputFrameBytes <= 0 || sourceFrameBytes <= 0) return -1;
    const uint64_t outputFrames = static_cast<uint64_t>(available / outputFrameBytes);
    // Available output is quantized to whole output frames. Round to the
    // nearest whole source frame instead of rounding fractional bytes upward,
    // which would still reject exact boundaries at e.g. 32 -> 44.1 kHz.
    const uint64_t sourceFrames = (outputFrames * source.freq + output.freq / 2) / output.freq;
    const uint64_t sourceBytes = sourceFrames * sourceFrameBytes;
    return static_cast<int>(std::min(sourceBytes, static_cast<uint64_t>(std::numeric_limits<int>::max())));
}
}
