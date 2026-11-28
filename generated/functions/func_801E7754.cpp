#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7754(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_addr_3 = 0;
    uint32_t r6_addr_4 = 0;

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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E7754;

loc_801E7754:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r6 = 0;
    r0 = MemoryInline::FlatRead16((r3 + 11472));
    ctr = r0;
}

loc_801E7768:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E778C;
    }
}

loc_801E776C:
{
    r0 = MemoryInline::FlatRead32((r3 + 11468));
    r5 = (r0 + r6);
    r6_addr_2 = (r6 + r0);
    r0 = MemoryInline::FlatRead16(r6_addr_2);
}

loc_801E777C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r4))) {
        goto loc_801E7784;
    }
}

loc_801E7780:
{
    goto loc_801E7790;
}

loc_801E7784:
{
    r6 = (r6 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E776C;
    }
}

loc_801E778C:
{
    r5 = 0;
}

loc_801E7790:
{
    r6 = MemoryInline::FlatRead32((r5 + 4));
    r3 = 0;
}

loc_801E7798:
{
    r0 = MemoryInline::FlatRead32((r6 + 4));
    r3 = (r3 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E77A8;
    }
}

loc_801E77A4:
{
    goto loc_801E77C8;
}

loc_801E77A8:
{
    r4 = MemoryInline::FlatRead16((r6 + 8));
    r0 = (r4 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E77B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E77C4;
    }
}

loc_801E77B4:
{
    r0 = (r4 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E77B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E77C4;
    }
}

loc_801E77BC:
{
    r6 = (r6 + 12);
    goto loc_801E7798;
}

loc_801E77C4:
{
    r6 = 0;
}

loc_801E77C8:
{
    r0 = MemoryInline::FlatRead16((r5 + 2));
    r4 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r3 = MemoryInline::FlatRead32(r6);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    r0 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f3.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRam32((r1 + 24), r4);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E7754 func_801E7754 preserves=true fpr_mask=0x00000000
