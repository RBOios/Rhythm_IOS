#pragma once
#include <cstdint>

// SOME01's two AX consumers use four-slot nonblocking message queues. The
// reader returns zero for unmapped addresses, so inactive HOME state is safe.
namespace RhfAudioQueueGuard {
template<class Read32> bool ShouldDefer(Read32 read) {
    if (read(0x80000000u) != 0x534F4D4Bu || read(0x80000004u) != 0x30310000u)
        return false;
    const auto full = [&](uint32_t queue) {
        return read(queue + 20u) == 4u && read(queue + 28u) >= 4u;
    };
    if (full(0x803CD610u + 800u)) return true;
    // HBM chains the game's previous AX callback. Its queue matters only
    // while AudioFrameCallback is actually registered, not after teardown.
    if (read(0x8031C88Cu) == 0x801772E0u) {
        const uint32_t home = read(0x803B0C48u);
        if (home != 0 && home <= UINT32_MAX - 0x1469Cu && full(home + 0x14680u))
            return true;
    }
    return false;
}
}
