#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80157970(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint32_t r5_addr_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80157970;

loc_80157970:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r5 = 0x803B0000u;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 4;
    r5 = (r5 + -26184);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    ctr = r0;
}

loc_801579AC:
{
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r4 = (r5 + r0);
    r5_addr_2 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_2);
}

loc_801579C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801579E8;
    }
}

loc_801579C4:
{
    r0 = MemoryInline::FlatRead8((r4 + 16));
}

loc_801579CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801579E8;
    }
}

loc_801579D0:
{
    r0 = MemoryInline::FlatRead16((r4 + 20));
}

loc_801579D8:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_801579DC:
{
    r0 = MemoryInline::FlatRead16((r4 + 22));
}

loc_801579E4:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_801579E8:
{
    r31 = (r31 + 1);
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r4 = (r5 + r0);
    r5_addr_3 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_3);
}

loc_80157A00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157A28;
    }
}

loc_80157A04:
{
    r0 = MemoryInline::FlatRead8((r4 + 16));
}

loc_80157A0C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157A28;
    }
}

loc_80157A10:
{
    r0 = MemoryInline::FlatRead16((r4 + 20));
}

loc_80157A18:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_80157A1C:
{
    r0 = MemoryInline::FlatRead16((r4 + 22));
}

loc_80157A24:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_80157A28:
{
    r31 = (r31 + 1);
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r4 = (r5 + r0);
    r5_addr_4 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_4);
}

loc_80157A40:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157A68;
    }
}

loc_80157A44:
{
    r0 = MemoryInline::FlatRead8((r4 + 16));
}

loc_80157A4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157A68;
    }
}

loc_80157A50:
{
    r0 = MemoryInline::FlatRead16((r4 + 20));
}

loc_80157A58:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_80157A5C:
{
    r0 = MemoryInline::FlatRead16((r4 + 22));
}

loc_80157A64:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_80157A68:
{
    r31 = (r31 + 1);
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r4 = (r5 + r0);
    r5_addr_5 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_5);
}

loc_80157A80:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157AA8;
    }
}

loc_80157A84:
{
    r0 = MemoryInline::FlatRead8((r4 + 16));
}

loc_80157A8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157AA8;
    }
}

loc_80157A90:
{
    r0 = MemoryInline::FlatRead16((r4 + 20));
}

loc_80157A98:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_80157A9C:
{
    r0 = MemoryInline::FlatRead16((r4 + 22));
}

loc_80157AA4:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80157AB0;
    }
}

loc_80157AA8:
{
    r31 = (r31 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801579AC;
    }
}

loc_80157AB0:
{
    r0 = (r31 & 255);
}

loc_80157AB8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(16))) {
        goto loc_80157AD0;
    }
}

loc_80157ABC:
{
    r0 = (r0 * 52);
    r3 = 0x803B0000u;
    r3 = (r3 + -26184);
    r30 = (r3 + r0);
    r30 = (r30 + 16);
}

loc_80157AD0:
{
}

loc_80157AD4:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_80157B08;
    }
}

loc_80157AD8:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -26184);
    r0 = MemoryInline::FlatRead8((r3 + 1025));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80157AE8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80157BF8;
    }
}

loc_80157AEC:
{
    r3 = 1966080;
    r4 = 0x80310000u;
    r5 = r28;
    r3 = (r3 + 1);
    r4 = (r4 + -13548);
    ctx->lr = 0x80157B04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80157BF8;
}

loc_80157B08:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -26184);
    r0 = MemoryInline::FlatRead8((r3 + 1025));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80157B18:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80157B34;
    }
}

loc_80157B1C:
{
    r3 = 1966080;
    r4 = 0x80310000u;
    r5 = r28;
    r3 = (r3 + 3);
    r4 = (r4 + -13504);
    ctx->lr = 0x80157B34u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80157B34:
{
    r0 = MemoryInline::FlatRead8((r29 + 2));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80157B3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80157B4C;
    }
}

loc_80157B40:
{
    r0 = MemoryInline::FlatRead16((r29 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(640));
}

loc_80157B48:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80157B58;
    }
}

loc_80157B4C:
{
    r0 = 640;
    MemoryInline::FlatWrite16((r30 + 8), static_cast<uint16_t>(r0));
    goto loc_80157B5C;
}

loc_80157B58:
{
    MemoryInline::FlatWrite16((r30 + 8), static_cast<uint16_t>(r0));
}

loc_80157B5C:
{
    r0 = 0;
    r3 = r28;
    MemoryInline::FlatWrite8((r29 + 32), static_cast<uint8_t>(r0));
    r4 = r29;
    MemoryInline::FlatWrite8((r29 + 2), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16(r29, static_cast<uint16_t>(r0));
    ctx->lr = 0x80157B78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8015942Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead16((r30 + 4));
}

loc_80157B80:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80157B94;
    }
}

loc_80157B84:
{
    r0 = MemoryInline::FlatRead8((r30 + 1));
    r0 = (r0 | 2);
    MemoryInline::FlatWrite8((r30 + 1), static_cast<uint8_t>(r0));
    goto loc_80157BA0;
}

loc_80157B94:
{
    r0 = MemoryInline::FlatRead8((r30 + 1));
    r0 = (r0 | 8);
    MemoryInline::FlatWrite8((r30 + 1), static_cast<uint8_t>(r0));
}

loc_80157BA0:
{
    r0 = MemoryInline::FlatRead8((r30 + 1));
    r0 = (r0 & 30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(30));
}

loc_80157BAC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80157BF8;
    }
}

loc_80157BB0:
{
    r0 = MemoryInline::FlatRead8(r30);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80157BB8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80157BF8;
    }
}

loc_80157BBC:
{
    r3 = (r31 & 255);
    r4 = 4;
    r0 = (r3 * 52);
    r6 = 0x803B0000u;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r4));
    r5 = 1;
    r6 = (r6 + -26184);
    r4 = (r6 + r0);
    MemoryInline::FlatWrite8((r4 + 10), static_cast<uint8_t>(r5));
    r4 = 0;
    r5 = 0;
    r12 = MemoryInline::FlatRead32((r6 + 832));
    r6 = 0;
    ctr = r12;
    ctx->lr = 0x80157BF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80157BF8:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80157970 func_80157970 preserves=true fpr_mask=0x00000000
