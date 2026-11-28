#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAD74(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801EAD74;

loc_801EAD74:
{
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 4), 0, 148u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 0u, (r3 + 4), r0);
        MemoryInline::WriteResolved16(guest_range_0, 2u, (r3 + 6), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 4u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 4u, (r3 + 8), r0);
        MemoryInline::WriteResolved16(guest_range_0, 6u, (r3 + 10), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 20u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 20u, (r3 + 24), r0);
        MemoryInline::WriteResolved16(guest_range_0, 22u, (r3 + 26), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 24u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 24u, (r3 + 28), r0);
        MemoryInline::WriteResolved16(guest_range_0, 26u, (r3 + 30), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 40u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 40u, (r3 + 44), r0);
        MemoryInline::WriteResolved16(guest_range_0, 42u, (r3 + 46), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 44u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 44u, (r3 + 48), r0);
        MemoryInline::WriteResolved16(guest_range_0, 46u, (r3 + 50), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 60u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 60u, (r3 + 64), r0);
        MemoryInline::WriteResolved16(guest_range_0, 62u, (r3 + 66), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 64u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 64u, (r3 + 68), r0);
        MemoryInline::WriteResolved16(guest_range_0, 66u, (r3 + 70), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 80u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 80u, (r3 + 84), r0);
        MemoryInline::WriteResolved16(guest_range_0, 82u, (r3 + 86), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 84u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 84u, (r3 + 88), r0);
        MemoryInline::WriteResolved16(guest_range_0, 86u, (r3 + 90), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 100u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 100u, (r3 + 104), r0);
        MemoryInline::WriteResolved16(guest_range_0, 102u, (r3 + 106), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 104u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 104u, (r3 + 108), r0);
        MemoryInline::WriteResolved16(guest_range_0, 106u, (r3 + 110), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 120u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 120u, (r3 + 124), r0);
        MemoryInline::WriteResolved16(guest_range_0, 122u, (r3 + 126), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 124u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 124u, (r3 + 128), r0);
        MemoryInline::WriteResolved16(guest_range_0, 126u, (r3 + 130), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 140u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 140u, (r3 + 144), r0);
        MemoryInline::WriteResolved16(guest_range_0, 142u, (r3 + 146), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 144u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 144u, (r3 + 148), r0);
        MemoryInline::WriteResolved16(guest_range_0, 146u, (r3 + 150), r0);
    }
    ctx->gpr[0] = r0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EAD74 func_801EAD74 preserves=true fpr_mask=0x00000000
