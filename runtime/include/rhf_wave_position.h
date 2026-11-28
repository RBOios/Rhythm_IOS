#pragma once
#include "memory.h"
#include "runtime_log.h"
#include "rhf_bgm_delay.h"
#include <cstdint>

// SOME01 may observe the same DSP sample twice before the next host DMA block.
// Equality is no progress, not a wrap. The original forward calculation then
// contributes zero ticks; real backward positions retain the title's loop check.
// The Switch reads the same sample twice whenever a game frame finishes before the next audio
// block (60 fps menus): without this the title took it for a wrap, and a non-looping BGM wave was
// stopped with "Wave Sound SamplePos Error (Invalid Loop)".
inline bool RhfWavePositionUnchanged(uint32_t previous, uint32_t current, uint32_t manager) {
#if defined(MKW_PLATFORM_IOS) || defined(__SWITCH__) || defined(__ANDROID__)
    if (MemoryInline::FlatRead32(0x80000000u) != 0x534F4D4Bu ||
        MemoryInline::FlatRead32(0x80000004u) != 0x30310000u) return false;
    static uint32_t reports=0;
    if (reports++ < 24) {
        RT_LOG(RT_TAG_AUDIO) << "wave position check: previous=" << previous << ", current=" << current
            << ", history=" << MemoryInline::FlatRead32(manager+240)
            << ", starting=" << static_cast<uint32_t>(MemoryInline::FlatRead8(manager+68))
            << ", unchanged=" << (previous==current) << std::endl;
    }
    return previous==current;
#else
    (void)manager;
    return RhfSyncOffsetMs()>0 && RhfSyncTitle() && previous==current;
#endif
}
