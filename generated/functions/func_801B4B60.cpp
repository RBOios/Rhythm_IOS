#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B4B60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_sthu_ea_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];

    goto loc_801B4B60;

loc_801B4B60:
{
    r3 = 0x803B0000u;
    r0 = -1;
    r3_sthu_ea_0 = (r3 + 30376);
    MemoryInline::FlatWriteRam16(r3_sthu_ea_0, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 2), 0, 30u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 0u, (r3 + 2), r0);
        MemoryInline::WriteResolved16(guest_range_0, 2u, (r3 + 4), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 4u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 4u, (r3 + 6), r0);
        MemoryInline::WriteResolved16(guest_range_0, 6u, (r3 + 8), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 8u, (r3 + 10), r0);
        MemoryInline::WriteResolved16(guest_range_0, 10u, (r3 + 12), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 12u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 12u, (r3 + 14), r0);
        MemoryInline::WriteResolved16(guest_range_0, 14u, (r3 + 16), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 16u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 16u, (r3 + 18), r0);
        MemoryInline::WriteResolved16(guest_range_0, 18u, (r3 + 20), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 20u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 20u, (r3 + 22), r0);
        MemoryInline::WriteResolved16(guest_range_0, 22u, (r3 + 24), r0);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 24u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 24u, (r3 + 26), r0);
        MemoryInline::WriteResolved16(guest_range_0, 26u, (r3 + 28), r0);
    }
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r3 + 30), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801B4B60 func_801B4B60 preserves=true fpr_mask=0x00000000
