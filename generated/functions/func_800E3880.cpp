#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E3880(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E3880;

loc_800E3880:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x800E38A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = MemoryInline::FlatRead32((r29 + 716));
    r31 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800E38AC:
{
    r0 = (r30 + 1);
    MemoryInline::FlatWrite32((r29 + 716), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E39E4;
    }
}

loc_800E38B8:
{
    r0 = MemoryInline::FlatRead16((r29 + 712));
}

loc_800E38C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_800E38D8;
    }
}

loc_800E38C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800E38C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E38E8;
    }
}

loc_800E38CC:
{
}

loc_800E38D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_800E38F4;
    }
}

loc_800E38D4:
{
    goto loc_800E39D0;
}

loc_800E38D8:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26604), r0);
    MemoryInline::FlatWrite16((r29 + 712), static_cast<uint16_t>(r0));
    goto loc_800E39D0;
}

loc_800E38E8:
{
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E2A10u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800E39D0;
}

loc_800E38F4:
{
    r4 = MemoryInline::FlatRead32((r29 + 736));
    r5 = MemoryInline::FlatRead32((r29 + 740));
}

loc_800E3900:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800E3910;
    }
}

loc_800E3904:
{
    r3 = MemoryInline::FlatRead32((r29 + 732));
    MemoryInline::FlatWrite32((r3 + 4), r5);
    goto loc_800E3914;
}

loc_800E3910:
{
    MemoryInline::FlatWrite32((r4 + 740), r5);
}

loc_800E3914:
{
}

loc_800E3918:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800E3928;
    }
}

loc_800E391C:
{
    r3 = MemoryInline::FlatRead32((r29 + 732));
    MemoryInline::FlatWrite32(r3, r4);
    goto loc_800E392C;
}

loc_800E3928:
{
    MemoryInline::FlatWrite32((r5 + 736), r4);
}

loc_800E392C:
{
    r0 = 32;
    MemoryInline::FlatWrite32((r29 + 720), r0);
    r3 = MemoryInline::FlatRead32((r29 + 732));
    r4 = MemoryInline::FlatRead32((r3 + 4));
}

loc_800E3940:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800E394C;
    }
}

loc_800E3944:
{
    MemoryInline::FlatWrite32(r3, r29);
    goto loc_800E3950;
}

loc_800E394C:
{
    MemoryInline::FlatWrite32((r4 + 736), r29);
}

loc_800E3950:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 740), r4);
    r3 = MemoryInline::FlatRead32((r29 + 732));
    MemoryInline::FlatWrite32((r29 + 736), r0);
    MemoryInline::FlatWrite32((r3 + 4), r29);
    r3 = MemoryInline::FlatRead32((r29 + 752));
}

loc_800E396C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E39D0;
    }
}

loc_800E3970:
{
    r3 = MemoryInline::FlatRead32((r3 + 8));
}

loc_800E3974:
{
    r0 = MemoryInline::FlatRead32((r3 + 716));
}

loc_800E397C:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(0))) {
        goto loc_800E39D0;
    }
}

loc_800E3980:
{
    r4 = MemoryInline::FlatRead32((r3 + 724));
    r5 = MemoryInline::FlatRead32((r3 + 756));
    goto loc_800E39B0;
}

loc_800E3990:
{
    r6 = MemoryInline::FlatRead32(r5);
}

loc_800E3998:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800E39AC;
    }
}

loc_800E399C:
{
    r0 = MemoryInline::FlatRead32((r6 + 720));
}

loc_800E39A4:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r4))) {
        goto loc_800E39AC;
    }
}

loc_800E39A8:
{
    r4 = r0;
}

loc_800E39AC:
{
    r5 = MemoryInline::FlatRead32((r5 + 16));
}

loc_800E39B0:
{
}

loc_800E39B4:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800E3990;
    }
}

loc_800E39B8:
{
    r0 = MemoryInline::FlatRead32((r3 + 720));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_800E39C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E39D0;
    }
}

loc_800E39C4:
{
    ctx->lr = 0x800E39C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E2AC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800E39CC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E3974;
    }
}

loc_800E39D0:
{
    r0 = MemoryInline::FlatRead32((r13 + -26604));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E39D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E39E4;
    }
}

loc_800E39DC:
{
    r3 = 0;
    ctx->lr = 0x800E39E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E2CC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800E39E4:
{
    r3 = r31;
    ctx->lr = 0x800E39ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E3880 func_800E3880 preserves=true fpr_mask=0x00000000
