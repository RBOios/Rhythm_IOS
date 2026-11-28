#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CA540(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801CA540;

loc_801CA540:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801CA568:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CA574;
    }
}

loc_801CA56C:
{
    r3 = 0;
    goto loc_801CA670;
}

loc_801CA574:
{
    r3 = MemoryInline::FlatRead32(r4);
    r0 = (r3 + -1380319232);
}

loc_801CA580:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(20053))) {
        goto loc_801CA5C8;
    }
}

loc_801CA584:
{
    r0 = MemoryInline::FlatRead16((r4 + 12));
    r3 = MemoryInline::FlatRead16((r4 + 14));
    r4 = (r4 + r0);
    ctr = r3;
}

loc_801CA598:
{
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(0))) {
        goto loc_801CA630;
    }
}

loc_801CA59C:
{
    // nop
}

loc_801CA5A0:
{
    r3 = MemoryInline::FlatRead32(r4);
    r0 = (r3 + -1179189248);
}

loc_801CA5AC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(20038))) {
        goto loc_801CA5B8;
    }
}

loc_801CA5B0:
{
    r5 = (r4 + 8);
    goto loc_801CA630;
}

loc_801CA5B8:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r4 = (r4 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801CA5A0;
    }
}

loc_801CA5C4:
{
    goto loc_801CA630;
}

loc_801CA5C8:
{
    r0 = MemoryInline::FlatRead16((r4 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(260));
}

loc_801CA5D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CA5FC;
    }
}

loc_801CA5D4:
{
    r4 = 1380319232;
    r3 = r31;
    r4 = (r4 + 20052);
    r5 = 260;
    r6 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C7D90u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CA5F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CA624;
    }
}

loc_801CA5F4:
{
    r3 = 0;
    goto loc_801CA670;
}

loc_801CA5FC:
{
    r4 = 1380319232;
    r3 = r31;
    r4 = (r4 + 20052);
    r5 = 258;
    r6 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C7D90u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CA618:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CA624;
    }
}

loc_801CA61C:
{
    r3 = 0;
    goto loc_801CA670;
}

loc_801CA624:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CA6A0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r5 = r3;
}

loc_801CA630:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801CA634:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CA640;
    }
}

loc_801CA638:
{
    r3 = 0;
    goto loc_801CA670;
}

loc_801CA640:
{
    r3 = r30;
    r4 = r31;
    // inline leaf 0x801C9BE0 (3 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 16), r4);
    MemoryInline::FlatWrite32((r3 + 20), r5);
    // end of inlined leaf 0x801C9BE0
    r12 = MemoryInline::FlatRead32(r30);
    r3 = r30;
    r12 = MemoryInline::FlatRead32((r12 + 88));
    ctr = r12;
    ctx->lr = 0x801CA660u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = r3;
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C9540u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r3 = 1;
}

loc_801CA670:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801CA540 func_801CA540 preserves=true fpr_mask=0x00000000
