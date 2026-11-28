#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8015E4F4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8015E4F4;

loc_8015E4F4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8(r3);
    r31 = MemoryInline::FlatRead32((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015E518:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015E680;
    }
}

loc_8015E51C:
{
    r0 = 0;
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r3 = (r3 + 24);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140AA0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8015E53C;
}

loc_8015E530:
{
    r3 = (r30 + 112);
    ctx->lr = 0x8015E538u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013E000u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctx->lr = 0x8015E53Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D950u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8015E53C:
{
    r0 = MemoryInline::FlatRead32((r30 + 112));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015E544:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E530;
    }
}

loc_8015E548:
{
    r4 = 0;
    MemoryInline::FlatWrite32((r30 + 16), r4);
    r0 = MemoryInline::FlatRead32((r31 + 8));
}

loc_8015E558:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_8015E574;
    }
}

loc_8015E55C:
{
    r3 = MemoryInline::FlatRead32((r30 + 8));
}

loc_8015E564:
{
    MemoryInline::FlatWrite32((r31 + 8), r3);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8015E5A8;
    }
}

loc_8015E56C:
{
    MemoryInline::FlatWrite32((r3 + 12), r4);
    goto loc_8015E5A8;
}

loc_8015E574:
{
    r0 = MemoryInline::FlatRead32((r31 + 12));
}

loc_8015E57C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r30))) {
        goto loc_8015E590;
    }
}

loc_8015E580:
{
    r3 = MemoryInline::FlatRead32((r30 + 12));
    MemoryInline::FlatWrite32((r31 + 12), r3);
    MemoryInline::FlatWrite32((r3 + 8), r4);
    goto loc_8015E5A8;
}

loc_8015E590:
{
    r0 = MemoryInline::FlatRead32((r30 + 8));
    r3 = MemoryInline::FlatRead32((r30 + 12));
    MemoryInline::FlatWrite32((r3 + 8), r0);
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r3 = MemoryInline::FlatRead32((r30 + 8));
    MemoryInline::FlatWrite32((r3 + 12), r0);
}

loc_8015E5A8:
{
    r4 = 0x803B0000u;
    r4 = (r4 + -25152);
    r0 = MemoryInline::FlatRead32((r4 + 1968));
}

loc_8015E5B8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8015E5D4;
    }
}

loc_8015E5BC:
{
    MemoryInline::FlatWriteRam32((r4 + 1968), r30);
    r0 = 0;
    MemoryInline::FlatWriteRam32((r4 + 1972), r30);
    MemoryInline::FlatWrite32((r30 + 8), r0);
    MemoryInline::FlatWrite32((r30 + 12), r0);
    goto loc_8015E5F0;
}

loc_8015E5D4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 8), r0);
    r0 = MemoryInline::FlatRead32((r4 + 1972));
    MemoryInline::FlatWrite32((r30 + 12), r0);
    r3 = MemoryInline::FlatRead32((r4 + 1972));
    MemoryInline::FlatWrite32((r3 + 8), r30);
    MemoryInline::FlatWriteRam32((r4 + 1972), r30);
}

loc_8015E5F0:
{
    r0 = MemoryInline::FlatRead8(r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015E5F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015E680;
    }
}

loc_8015E5FC:
{
    r0 = MemoryInline::FlatRead32((r31 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_8015E604:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E680;
    }
}

loc_8015E608:
{
    r0 = MemoryInline::FlatRead32((r31 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015E610:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E680;
    }
}

loc_8015E614:
{
    r3 = MemoryInline::FlatRead16((r31 + 88));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8015E61C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E668;
    }
}

loc_8015E620:
{
    r3 = MemoryInline::FlatRead16((r31 + 40));
    r4 = 19;
    ctx->lr = 0x8015E62Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8014FECCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
}

loc_8015E634:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8015E648;
    }
}

loc_8015E638:
{
    r0 = 5;
    r3 = 30;
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_8015E668;
}

loc_8015E648:
{
}

loc_8015E64C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8015E664;
    }
}

loc_8015E650:
{
    r0 = 5;
    r3 = 65536;
    MemoryInline::FlatWrite32((r31 + 4), r0);
    r3 = (r3 + -1);
    goto loc_8015E668;
}

loc_8015E664:
{
    r3 = 1;
}

loc_8015E668:
{
    r5 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(65535));
}

loc_8015E670:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015E680;
    }
}

loc_8015E674:
{
    r3 = (r31 + 16);
    r4 = 2;
    ctx->lr = 0x8015E680u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140A30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8015E680:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0xFF cr_write=0x23 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x8015E4F4 func_8015E4F4 preserves=true fpr_mask=0x00000000
