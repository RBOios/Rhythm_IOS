#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DBB4C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DBB4C;

loc_801DBB4C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r7 = 0;
    r0 = 1127219200;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1536));
    r6 = MemoryInline::FlatRead8((r4 + 12));
    r5 = MemoryInline::FlatRead16((r4 + 14));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(5));
    r6 = (r6_rot_0 & -32);
    r8 = MemoryInline::FlatRead8((r4 + 171));
    r6 = (r3 + r6);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r3 = (r3_rot_0 & -8);
    r5 = MemoryInline::FlatRead32((r6 + 32));
    f3.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r5_addr_0 = (r5 + r3);
    r6 = MemoryInline::FlatRead16(r5_addr_0);
    r9 = (r5 + r3);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1568));
    r5 = (r6 + -1);
    ctr = r6;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801DBB94:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801DBBE0;
    }
}

loc_801DBB98:
{
}

loc_801DBB9C:
{
    r4 = MemoryInline::FlatRead32((r9 + 4));
    r3 = r7;
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801DBBAC;
    }
}

loc_801DBBA8:
{
    r3 = (r5 - r7);
}

loc_801DBBAC:
{
    r3 = (r3 * 24);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = (r4 + r3);
    r4 = MemoryInline::FlatRead16((r3 + 2));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    SetCRFloatResident(cr, 0, f2.d, f3.d);
}

loc_801DBBD0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801DBBD8;
    }
}

loc_801DBBD4:
{
    goto loc_801DBC00;
}

loc_801DBBD8:
{
    r7 = (r7 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DBB98;
    }
}

loc_801DBBE0:
{
    r3 = (0 - r8);
    r0 = (r6 + -1);
    r3 = (r3 | r8);
    r4 = MemoryInline::FlatRead32((r9 + 4));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 31);
    r0 = (r0 & ~r3);
    r0 = (r0 * 24);
    r3 = (r4 + r0);
}

loc_801DBC00:
{
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003FF gpr_write=0x000003FB gpr_return=0x00000018 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801DBB4C func_801DBB4C preserves=true fpr_mask=0x00000000
