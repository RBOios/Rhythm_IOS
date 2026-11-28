#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016C3A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016C3A0;

loc_8016C3A0:
{
    r9 = MemoryInline::FlatRead32(r3);
    r0 = (r6 & 40959);
}

loc_8016C3A8:
{
}

loc_8016C3AC:
{
    MemoryInline::FlatWrite32(r3, r0);
    r10 = (r9 & 65535);
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(1))) {
        goto loc_8016C3C0;
    }
}

loc_8016C3B8:
{
}

loc_8016C3BC:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(6))) {
        goto loc_8016C3E4;
    }
}

loc_8016C3C0:
{
    r6 = MemoryInline::FlatRead8((r3 + 1601));
    r9 = MemoryInline::FlatRead32(r3);
    r0 = (0 - r6);
    r0 = (r0 | r6);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r7 & ~r0);
    r0 = (r0 & 24576);
    r0 = (r9 | r0);
    MemoryInline::FlatWrite32(r3, r0);
}

loc_8016C3E4:
{
    r6 = MemoryInline::FlatRead32(r3);
    r0 = (r4 + -16);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8016C3F0:
{
    r7 = (r6 ^ r10);
    r0 = (r7 & r6);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    r0 = (r7 & r10);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016C418;
    }
}

loc_8016C408:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
}

loc_8016C40C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016C418;
    }
}

loc_8016C410:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(7));
}

loc_8016C414:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016C450;
    }
}

loc_8016C418:
{
    r7 = MemoryInline::FlatRead8((r3 + 1601));
    r0 = MemoryInline::FlatRead32((r3 + 96));
    r6 = (0 - r7);
    r6 = (r6 | r7);
    r7 = (r0 & 65535);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r6) >> 31);
    r0 = (r8 & ~r0);
    r0 = (r0 & 65535);
    MemoryInline::FlatWrite32((r3 + 96), r0);
    r6 = (r0 ^ r7);
    r0 = (r6 & r0);
    MemoryInline::FlatWrite32((r3 + 100), r0);
    r0 = (r6 & r7);
    MemoryInline::FlatWrite32((r3 + 104), r0);
}

loc_8016C450:
{
    ctx->gpr[0] = r0;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8016C1F0u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007F9 gpr_write=0x000007F1 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8016C3A0 func_8016C3A0 preserves=true fpr_mask=0x00000000
