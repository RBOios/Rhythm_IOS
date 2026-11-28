#pragma once
#include <cstdint>
// Carry sub-microsecond time between polls. Truncating each interval separately
// slowly starves the audio producer, especially in a busy guest scheduler.
struct AudioPollClock {
    bool initialized = false;
    int64_t consumedNs = 0;
    uint32_t Consume(int64_t nowNs) {
        if (!initialized || nowNs < consumedNs) {
            initialized = true; consumedNs = nowNs; return 0;
        }
        const int64_t elapsed = nowNs - consumedNs;
        if (elapsed > 100000000) { consumedNs = nowNs; return 100000; }
        const uint32_t micros = static_cast<uint32_t>(elapsed / 1000);
        consumedNs += static_cast<int64_t>(micros) * 1000;
        return micros;
    }
};
