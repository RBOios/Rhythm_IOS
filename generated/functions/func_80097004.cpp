#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80097004(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t xer = ctx->xer;

    goto loc_80097004;

loc_80097004:
{
    r5 = MemoryInline::FlatRead8((r13 + -27144));
    r7 = 0;
    r7 = (r7 * 56);
    r4 = 0;
    r0 = (0 - r5);
    r6 = 16;
    r5 = (r0 | r5);
    r0 = 12;
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r5) >> 31);
    r8 = (r3 + r7);
    r5 = (r5 + 275);
    r7 = 8;
    r10 = (r5 & 65535);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 100), 0, 2300u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 100), r10);
    r5 = (r4 * 56);
    r4 = 6;
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 156), r10);
    MemoryInline::WriteResolved32(guest_range_0, 112u, (r3 + 212), r10);
    r7 = (r7 * 56);
    r9 = (r3 + r5);
    MemoryInline::WriteResolved32(guest_range_0, 168u, (r3 + 268), r10);
    r5 = (r6 * 56);
    MemoryInline::WriteResolved32(guest_range_0, 224u, (r3 + 324), r10);
    MemoryInline::WriteResolved32(guest_range_0, 280u, (r3 + 380), r10);
    r6 = (r3 + r5);
    r5 = (r4 * 56);
    MemoryInline::WriteResolved32(guest_range_0, 336u, (r3 + 436), r10);
    MemoryInline::WriteResolved32(guest_range_0, 392u, (r3 + 492), r10);
    r0 = (r0 * 56);
    guest_range_1 = MemoryInline::ResolveRangeHost((r8 + 548), 0, 396u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r8 + 548), r10);
    r4 = (r3 + r0);
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r8 + 604), r10);
    MemoryInline::WriteResolved32(guest_range_1, 112u, (r8 + 660), r10);
    MemoryInline::WriteResolved32(guest_range_1, 168u, (r8 + 716), r10);
    MemoryInline::WriteResolved32(guest_range_1, 224u, (r8 + 772), r10);
    MemoryInline::WriteResolved32(guest_range_1, 280u, (r8 + 828), r10);
    MemoryInline::WriteResolved32(guest_range_1, 336u, (r8 + 884), r10);
    MemoryInline::WriteResolved32(guest_range_1, 392u, (r8 + 940), r10);
    r8 = (r3 + r7);
    guest_range_2 = MemoryInline::ResolveRangeHost((r8 + 548), 0, 396u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r8 + 548), r10);
    MemoryInline::WriteResolved32(guest_range_2, 56u, (r8 + 604), r10);
    MemoryInline::WriteResolved32(guest_range_2, 112u, (r8 + 660), r10);
    MemoryInline::WriteResolved32(guest_range_2, 168u, (r8 + 716), r10);
    MemoryInline::WriteResolved32(guest_range_2, 224u, (r8 + 772), r10);
    MemoryInline::WriteResolved32(guest_range_2, 280u, (r8 + 828), r10);
    MemoryInline::WriteResolved32(guest_range_2, 336u, (r8 + 884), r10);
    MemoryInline::WriteResolved32(guest_range_2, 392u, (r8 + 940), r10);
    MemoryInline::FlatWrite32((r6 + 548), r10);
    MemoryInline::FlatWrite32((r9 + 1500), r10);
    MemoryInline::FlatWrite32((r9 + 1556), r10);
    MemoryInline::FlatWrite32((r9 + 1612), r10);
    MemoryInline::FlatWrite32((r9 + 1668), r10);
    MemoryInline::FlatWrite32((r9 + 1724), r10);
    MemoryInline::FlatWrite32((r9 + 1780), r10);
    r9 = (r3 + r5);
    MemoryInline::FlatWrite32((r9 + 1500), r10);
    MemoryInline::FlatWrite32((r9 + 1556), r10);
    MemoryInline::FlatWrite32((r9 + 1612), r10);
    MemoryInline::FlatWrite32((r9 + 1668), r10);
    MemoryInline::FlatWrite32((r9 + 1724), r10);
    MemoryInline::FlatWrite32((r9 + 1780), r10);
    MemoryInline::FlatWrite32((r4 + 1500), r10);
    MemoryInline::WriteResolved32(guest_range_0, 2128u, (r3 + 2228), r10);
    MemoryInline::WriteResolved32(guest_range_0, 2296u, (r3 + 2396), r10);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002008 gpr_write=0x000007F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80097004 func_80097004 preserves=true fpr_mask=0x00000000
