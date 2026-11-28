#include "audio_queue_accounting.h"
#include <array>
#include <cstdio>
#include <cstdlib>

static void Check(bool ok, const char* message) {
    if (!ok) { std::fprintf(stderr,"%s: %s\n",message,SDL_GetError()); std::exit(1); }
}
int main() {
    const SDL_AudioSpec source{SDL_AUDIO_S16LE,2,32000};
    for (int rate : {32000,44100,48000}) {
        for (SDL_AudioFormat format : {SDL_AUDIO_S16LE, SDL_AUDIO_F32}) {
            const SDL_AudioSpec output{format,2,rate};
            SDL_AudioStream* stream=SDL_CreateAudioStream(&source,&output);
            Check(stream!=nullptr,"create stream");
            std::array<short,192> dma{}; // 96 stereo frames, 3 ms.
            std::array<unsigned char,8192> drain{};
            Check(SDL_PutAudioStreamData(stream,dma.data(),sizeof(dma)),"prime");
            Check(SDL_GetAudioStreamData(stream,drain.data(),static_cast<int>(drain.size()))>=0,"drain");
            Check(AudioQueueAccounting::PlayableInputBytes(stream,source)==0,"lookahead is not playable audio");
            for (int block=0;block<4;++block) {
                const int playable=AudioQueueAccounting::PlayableInputBytes(stream,source);
                Check(playable+static_cast<int>(sizeof(dma))<=1536,"all four 3 ms blocks must fit the 12 ms playable budget");
                Check(SDL_PutAudioStreamData(stream,dma.data(),sizeof(dma)),"put DMA");
            }
            const int playable=AudioQueueAccounting::PlayableInputBytes(stream,source);
            Check(playable>1500 && playable<=1536,"12 ms of playable audio counted accurately across formats/rates");
            Check(playable+static_cast<int>(sizeof(dma))>1536,"fifth DMA must be rejected");
            if (rate!=32000) Check(SDL_GetAudioStreamQueued(stream)>1536,"raw count includes extra retained lookahead");
            SDL_DestroyAudioStream(stream);
        }
    }
    std::puts("Audio queue accounting: same-rate, 44.1/48 kHz resampling, S16/F32, exact-boundary and overflow checks passed");
}
