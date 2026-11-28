#pragma once
#include <cstdint>
#include "memory.h"
inline uint32_t RhfStrapFadeStart(uint32_t original) {
#if defined(MKW_PLATFORM_IOS)
    // Retain Strap initialization/unload (including RFL) and its normal next
    // TickFlow. Starting at8 completes the original fade on its first update.
    if (Memory::Read32(0x80000000u) == 0x534F4D4Bu) return 8;
#endif
    return original;
}
