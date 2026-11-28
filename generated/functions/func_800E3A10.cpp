#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E3A10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E3A10;

loc_800E3A10:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    ctx->lr = 0x800E3A2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x80000000u;
    r0 = 4;
    r4 = MemoryInline::FlatRead32((r4 + 228));
    r31 = r3;
    MemoryInline::FlatWrite16((r4 + 712), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite32((r4 + 732), r30);
    r5 = MemoryInline::FlatRead32(r30);
    goto loc_800E3A54;
}

loc_800E3A50:
{
    r5 = MemoryInline::FlatRead32((r5 + 736));
}

loc_800E3A54:
{
}

loc_800E3A58:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800E3A6C;
    }
}

loc_800E3A5C:
{
    r3 = MemoryInline::FlatRead32((r5 + 720));
    r0 = MemoryInline::FlatRead32((r4 + 720));
}

loc_800E3A68:
{
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(r0))) {
        goto loc_800E3A50;
    }
}

loc_800E3A6C:
{
}

loc_800E3A70:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800E3AA0;
    }
}

loc_800E3A74:
{
    r3 = MemoryInline::FlatRead32((r30 + 4));
}

loc_800E3A7C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E3A88;
    }
}

loc_800E3A80:
{
    MemoryInline::FlatWrite32(r30, r4);
    goto loc_800E3A8C;
}

loc_800E3A88:
{
    MemoryInline::FlatWrite32((r3 + 736), r4);
}

loc_800E3A8C:
{
    MemoryInline::FlatWrite32((r4 + 740), r3);
    r0 = 0;
    MemoryInline::FlatWrite32((r4 + 736), r0);
    MemoryInline::FlatWrite32((r30 + 4), r4);
    goto loc_800E3AC4;
}

loc_800E3AA0:
{
    MemoryInline::FlatWrite32((r4 + 736), r5);
    r3 = MemoryInline::FlatRead32((r5 + 740));
    MemoryInline::FlatWrite32((r5 + 740), r4);
}

loc_800E3AB0:
{
    MemoryInline::FlatWrite32((r4 + 740), r3);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E3AC0;
    }
}

loc_800E3AB8:
{
    MemoryInline::FlatWrite32(r30, r4);
    goto loc_800E3AC4;
}

loc_800E3AC0:
{
    MemoryInline::FlatWrite32((r3 + 736), r4);
}

loc_800E3AC4:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26604), r0);
    r0 = MemoryInline::FlatRead32((r13 + -26604));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E3AD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E3AE0;
    }
}

loc_800E3AD8:
{
    r3 = 0;
    ctx->lr = 0x800E3AE0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E2CC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800E3AE0:
{
    r3 = r31;
    ctx->lr = 0x800E3AE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E3A10 func_800E3A10 preserves=true fpr_mask=0x00000000
