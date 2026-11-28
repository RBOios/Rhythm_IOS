#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8003D208(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8003D208;

loc_8003D208:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 2484));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8003D224:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003D230;
    }
}

loc_8003D228:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8003D22C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003D32C;
    }
}

loc_8003D230:
{
    r4 = 0;
    r3 = (r3 + 2276);
    ctx->lr = 0x8003D23Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 2328);
    r4 = 0;
    ctx->lr = 0x8003D248u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 2316));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 2368));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r0 = MemoryInline::FlatRead32((r31 + 2484));
}

loc_8003D268:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8003D2CC;
    }
}

loc_8003D26C:
{
    r4 = MemoryInline::FlatRead32((r31 + 84));
    r3 = MemoryInline::FlatRead8((r4 + 166));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(208));
}

loc_8003D278:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8003D298;
    }
}

loc_8003D27C:
{
    r0 = (r3 + 16);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead8((r4 + 166));
    r0 = (r3 + 16);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    goto loc_8003D32C;
}

loc_8003D298:
{
    r0 = 224;
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 88));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 2313));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003D2B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003D32C;
    }
}

loc_8003D2B4:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003D2BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003D32C;
    }
}

loc_8003D2C0:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r31 + 2484), r0);
    goto loc_8003D32C;
}

loc_8003D2CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8003D2D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003D32C;
    }
}

loc_8003D2D4:
{
    r5 = MemoryInline::FlatRead32((r31 + 84));
    r3 = MemoryInline::FlatRead8((r5 + 166));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
}

loc_8003D2E0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8003D300;
    }
}

loc_8003D2E4:
{
    r0 = (r3 + 240);
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead8((r4 + 166));
    r0 = (r3 + 240);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    goto loc_8003D32C;
}

loc_8003D300:
{
    r4 = 0;
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r4));
    r3 = MemoryInline::FlatRead32((r31 + 88));
    MemoryInline::FlatWrite8((r3 + 166), static_cast<uint8_t>(r4));
    r0 = MemoryInline::FlatRead8((r31 + 2313));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003D318:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003D32C;
    }
}

loc_8003D31C:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003D324:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003D32C;
    }
}

loc_8003D328:
{
    MemoryInline::FlatWrite32((r31 + 2484), r4);
}

loc_8003D32C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x80001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x8003D208 func_8003D208 preserves=true fpr_mask=0x00000000
