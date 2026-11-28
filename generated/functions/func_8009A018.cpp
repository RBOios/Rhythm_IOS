#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009A018(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t xer = ctx->xer;

    goto loc_8009A018;

loc_8009A018:
{
    r4 = MemoryInline::FlatRead8((r13 + -27144));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r4 + 275);
    r0 = (r0 & 65535);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 76), 0, 508u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 76), r0);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 132), r0);
    MemoryInline::WriteResolved32(guest_range_0, 112u, (r3 + 188), r0);
    MemoryInline::WriteResolved32(guest_range_0, 168u, (r3 + 244), r0);
    MemoryInline::WriteResolved32(guest_range_0, 224u, (r3 + 300), r0);
    MemoryInline::WriteResolved32(guest_range_0, 280u, (r3 + 356), r0);
    MemoryInline::WriteResolved32(guest_range_0, 336u, (r3 + 412), r0);
    MemoryInline::WriteResolved32(guest_range_0, 392u, (r3 + 468), r0);
    MemoryInline::WriteResolved32(guest_range_0, 448u, (r3 + 524), r0);
    MemoryInline::WriteResolved32(guest_range_0, 504u, (r3 + 580), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->xer = xer;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_8009A018_statefree_v0(uint32_t native_r3, uint32_t native_r13, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;
    uint32_t cached_r13 = native_r13;

    uint32_t cached_xer = native_xer;

    uint8_t* guest_range_0 = nullptr;

    goto loc_8009A018;

loc_8009A018:
{
    cached_r4 = MemoryInline::FlatRead8((cached_r13 + -27144));
    cached_r0 = (0 - cached_r4);
    cached_r0 = (cached_r0 | cached_r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(cached_r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        cached_xer = (cached_xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    cached_r4 = (static_cast<int32_t>(cached_r0) >> 31);
    cached_r0 = (cached_r4 + 275);
    cached_r0 = (cached_r0 & 65535);
    guest_range_0 = MemoryInline::ResolveRangeHost((cached_r3 + 76), 0, 508u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (cached_r3 + 76), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (cached_r3 + 132), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 112u, (cached_r3 + 188), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 168u, (cached_r3 + 244), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 224u, (cached_r3 + 300), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 280u, (cached_r3 + 356), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 336u, (cached_r3 + 412), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 392u, (cached_r3 + 468), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 448u, (cached_r3 + 524), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 504u, (cached_r3 + 580), cached_r0);

return { static_cast<uint64_t>(cached_r4), static_cast<uint64_t>(cached_xer) };
}

}
// RECOMP_STATE_FREE_ABI address=0x8009A018 symbol=func_8009A018_statefree_v0 gpr_in=0x00002008 gpr_out=0x00000010 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_8009A018_statefree(uint32_t native_r3, uint32_t native_r13, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;
    uint32_t cached_r13 = native_r13;

    uint32_t cached_xer = native_xer;

    uint8_t* guest_range_0 = nullptr;

    goto loc_8009A018;

loc_8009A018:
{
    cached_r4 = MemoryInline::FlatRead8((cached_r13 + -27144));
    cached_r0 = (0 - cached_r4);
    cached_r0 = (cached_r0 | cached_r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(cached_r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        cached_xer = (cached_xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    cached_r4 = (static_cast<int32_t>(cached_r0) >> 31);
    cached_r0 = (cached_r4 + 275);
    cached_r0 = (cached_r0 & 65535);
    guest_range_0 = MemoryInline::ResolveRangeHost((cached_r3 + 76), 0, 508u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (cached_r3 + 76), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (cached_r3 + 132), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 112u, (cached_r3 + 188), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 168u, (cached_r3 + 244), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 224u, (cached_r3 + 300), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 280u, (cached_r3 + 356), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 336u, (cached_r3 + 412), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 392u, (cached_r3 + 468), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 448u, (cached_r3 + 524), cached_r0);
    MemoryInline::WriteResolved32(guest_range_0, 504u, (cached_r3 + 580), cached_r0);

return { static_cast<uint64_t>(cached_r4), static_cast<uint64_t>(cached_xer) };
}

}
// RECOMP_STATE_FREE_ABI address=0x8009A018 symbol=func_8009A018_statefree gpr_in=0x00002008 gpr_out=0x00000010 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8009A018 func_8009A018 preserves=true fpr_mask=0x00000000

