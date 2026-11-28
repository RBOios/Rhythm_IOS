#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801AEAA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r3_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801AEAA0;

loc_801AEAA0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 752));
    r4 = 121;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r3 = (r4 ^ -2147483648);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 744));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(121));
}

loc_801AEAE4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801AEAEC;
    }
}

loc_801AEAE8:
{
    goto loc_801AEAF4;
}

loc_801AEAEC:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r3) >> 31);
    r4 = (r3 & ~r0);
}

loc_801AEAF4:
{
    r0 = (r4 * 10);
    r3 = 0x802E0000u;
    r3 = (r3 + 5468);
    r7 = (r3 + r0);
    r3_addr_0 = (r3 + r0);
    r8 = MemoryInline::FlatRead16(r3_addr_0);
    r6 = MemoryInline::FlatRead16((r7 + 2));
    r4 = MemoryInline::FlatRead16((r7 + 4));
    r3 = MemoryInline::FlatRead16((r7 + 6));
    r0 = MemoryInline::FlatRead16((r7 + 8));
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r8));
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r5 + 4), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite16((r5 + 6), static_cast<uint16_t>(r3));
    MemoryInline::FlatWrite16((r5 + 8), static_cast<uint16_t>(r0));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003F gpr_write=0x000001DB gpr_return=0x00000018 fpr_read=0x00000002 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801AEAA0 func_801AEAA0 preserves=true fpr_mask=0x00000000
