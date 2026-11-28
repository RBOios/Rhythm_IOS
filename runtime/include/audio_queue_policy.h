#pragma once
#include <cstdint>

namespace AudioQueuePolicy {
inline bool Fits(uint64_t queued, uint64_t incoming, uint64_t cap) {
    return incoming <= cap && queued <= cap - incoming;
}
// A full device must never stall the guest sound worker indefinitely. No sleeps:
// defer the current DMA block until another service point, retaining its callback.
struct Backpressure {
    bool waiting = false;
    uint64_t since = 0;
    bool Defer(uint64_t now, bool full, uint32_t budgetMs) {
        if (!full) { waiting = false; return false; }
        if (!waiting) { waiting = true; since = now; }
        return now >= since && now - since < uint64_t(budgetMs) * 2000000ull;
    }
    void Reset() { waiting = false; }
};
}
