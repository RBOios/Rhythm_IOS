#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801AE620(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801AE620;

loc_801AE620:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 732));
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801AE62C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801AE634;
    }
}

loc_801AE630:
{
    f1.d = f0.d;
}

loc_801AE634:
{
    r6 = MemoryInline::FlatRead32((r3 + 168));
    r0 = MemoryInline::FlatRead32((r3 + 172));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r6));
}

loc_801AE640:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801AE64C;
    }
}

loc_801AE644:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 164));
    goto loc_801AE694;
}

loc_801AE64C:
{
    r5 = 1127219200;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = (r6 ^ -2147483648);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 736));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 164));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 160));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f5.d));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = PpcFmulsInline(f4.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
}

loc_801AE694:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r3 + 160), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 164), f1.d);
    MemoryInline::FlatWrite32((r3 + 168), r4);
    MemoryInline::FlatWrite32((r3 + 172), r0);
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x00000063 gpr_return=0x00000000 fpr_read=0x0000003F fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801AE620 func_801AE620 preserves=true fpr_mask=0x00000000
