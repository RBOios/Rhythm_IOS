#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008597C(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_8008597C;

loc_8008597C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0x80250000u;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r4 = (r4 + 21176);
    r4 = (r4 + 10);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80340000u;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r3 = (r31 + 25600);
    r6 = MemoryInline::FlatRead32((r13 + -31264));
    r5 = (r29 + 8);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800859BCu;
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
    InvokeDirectCpu<0x80109F54u>(ctx);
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
    r3 = (r31 + 25600);
    ctx->lr = 0x800859C4u;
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
    InvokeDirectCpu<0x8011EF20u>(ctx);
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800859C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085A5C;
    }
}

loc_800859CC:
{
    r0 = MemoryInline::FlatRead32((r29 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_800859D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085A4C;
    }
}

loc_800859D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_800859DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085A4C;
    }
}

loc_800859E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085A10;
    }
}

loc_800859E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_800859E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085A40;
    }
}

loc_800859EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800859FC;
    }
}

loc_800859F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_800859F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085A4C;
    }
}

loc_800859F8:
{
    goto loc_80085A48;
}

loc_800859FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80085A00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085A40;
    }
}

loc_80085A04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80085A08:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085A4C;
    }
}

loc_80085A0C:
{
    goto loc_80085A48;
}

loc_80085A10:
{
}

loc_80085A14:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80085A30;
    }
}

loc_80085A18:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085A1C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085A48;
    }
}

loc_80085A20:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085A4C;
    }
}

loc_80085A24:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80085A28:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085A4C;
    }
}

loc_80085A2C:
{
    goto loc_80085A40;
}

loc_80085A30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80085A34:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085A48;
    }
}

loc_80085A38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80085A3C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085A4C;
    }
}

loc_80085A40:
{
    MemoryInline::FlatWrite32((r29 + 80), r3);
    goto loc_80085A4C;
}

loc_80085A48:
{
    MemoryInline::FlatWrite32((r29 + 80), r3);
}

loc_80085A4C:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r30 = 7;
    goto loc_80085A68;
}

loc_80085A5C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r30 = 0;
}

loc_80085A68:
{
    r4 = 0x80250000u;
    r31 = 0x80340000u;
    r4 = (r4 + 21176);
    r6 = MemoryInline::FlatRead32((r13 + -31260));
    r3 = (r31 + 25600);
    r5 = (r29 + 8);
    r4 = (r4 + 10);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80085A8Cu;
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
    InvokeDirectCpu<0x80109F54u>(ctx);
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
    r3 = (r31 + 25600);
    ctx->lr = 0x80085A94u;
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
    InvokeDirectCpu<0x8011EF20u>(ctx);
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

loc_80085A98:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80085B2C;
    }
}

loc_80085A9C:
{
    r0 = MemoryInline::FlatRead32((r29 + 76));
}

loc_80085AA4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(7))) {
        goto loc_80085B1C;
    }
}

loc_80085AA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085AAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085B1C;
    }
}

loc_80085AB0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085AE0;
    }
}

loc_80085AB4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085AB8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085B10;
    }
}

loc_80085ABC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085ACC;
    }
}

loc_80085AC0:
{
}

loc_80085AC4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-128))) {
        goto loc_80085B1C;
    }
}

loc_80085AC8:
{
    goto loc_80085B18;
}

loc_80085ACC:
{
}

loc_80085AD0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-11))) {
        goto loc_80085B10;
    }
}

loc_80085AD4:
{
}

loc_80085AD8:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-16))) {
        goto loc_80085B1C;
    }
}

loc_80085ADC:
{
    goto loc_80085B18;
}

loc_80085AE0:
{
}

loc_80085AE4:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80085B00;
    }
}

loc_80085AE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085AEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085B18;
    }
}

loc_80085AF0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085B1C;
    }
}

loc_80085AF4:
{
}

loc_80085AF8:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-8))) {
        goto loc_80085B1C;
    }
}

loc_80085AFC:
{
    goto loc_80085B10;
}

loc_80085B00:
{
}

loc_80085B04:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(1))) {
        goto loc_80085B18;
    }
}

loc_80085B08:
{
}

loc_80085B0C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-1))) {
        goto loc_80085B1C;
    }
}

loc_80085B10:
{
    MemoryInline::FlatWrite32((r29 + 80), r3);
    goto loc_80085B1C;
}

loc_80085B18:
{
    MemoryInline::FlatWrite32((r29 + 80), r3);
}

loc_80085B1C:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r3 = 7;
    goto loc_80085B38;
}

loc_80085B2C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r3 = 0;
}

loc_80085B38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80085B3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085B4C;
    }
}

loc_80085B40:
{
    MemoryInline::FlatWrite32((r29 + 76), r30);
    r3 = r30;
    goto loc_80085B60;
}

loc_80085B4C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80085B50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085B5C;
    }
}

loc_80085B54:
{
    MemoryInline::FlatWrite32((r29 + 76), r3);
    goto loc_80085B60;
}

loc_80085B5C:
{
    r3 = 0;
}

loc_80085B60:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF8E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8008597C func_8008597C preserves=true fpr_mask=0x00000000
