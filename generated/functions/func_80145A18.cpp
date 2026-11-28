#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80145A18(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80145A18;

loc_80145A18:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r7 = 0x80310000u;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r7 = (r7 + -23912);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 5904;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r0 = MemoryInline::FlatRead8((r13 + -24816));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
}

loc_80145A58:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(5))) {
        goto loc_80145AD4;
    }
}

loc_80145A5C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
}

loc_80145A60:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80145AC4;
    }
}

loc_80145A64:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -22676);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80145A7Cu:
        goto loc_80145A7C;
        break;
    case 0x80145A84u:
        goto loc_80145A84;
        break;
    case 0x80145A8Cu:
        goto loc_80145A8C;
        break;
    case 0x80145A94u:
        goto loc_80145A94;
        break;
    case 0x80145A9Cu:
        goto loc_80145A9C;
        break;
    case 0x80145AA4u:
        goto loc_80145AA4;
        break;
    case 0x80145AACu:
        goto loc_80145AAC;
        break;
    case 0x80145AB4u:
        goto loc_80145AB4;
        break;
    case 0x80145ABCu:
        goto loc_80145ABC;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[7] = r7;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80145A7C:
{
    r5 = (r7 + 940);
    goto loc_80145AC8;
}

loc_80145A84:
{
    r5 = (r7 + 960);
    goto loc_80145AC8;
}

loc_80145A8C:
{
    r5 = (r7 + 980);
    goto loc_80145AC8;
}

loc_80145A94:
{
    r5 = (r7 + 1004);
    goto loc_80145AC8;
}

loc_80145A9C:
{
    r5 = (r7 + 1028);
    goto loc_80145AC8;
}

loc_80145AA4:
{
    r5 = (r7 + 1052);
    goto loc_80145AC8;
}

loc_80145AAC:
{
    r5 = (r7 + 1076);
    goto loc_80145AC8;
}

loc_80145AB4:
{
    r5 = (r7 + 1100);
    goto loc_80145AC8;
}

loc_80145ABC:
{
    r5 = (r7 + 1124);
    goto loc_80145AC8;
}

loc_80145AC4:
{
    r5 = (r7 + 1148);
}

loc_80145AC8:
{
    r4 = (r7 + 1168);
    r3 = 1284;
    ctx->lr = 0x80145AD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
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
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80145AD4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(8));
}

loc_80145AD8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80145C60;
    }
}

loc_80145ADC:
{
    r3 = 0x80310000u;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r3 + -22712);
    r3_addr_4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_4);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80145AF4u:
        goto loc_80145AF4;
        break;
    case 0x80145AFCu:
        goto loc_80145AFC;
        break;
    case 0x80145C60u:
        goto loc_80145C60;
        break;
    case 0x80145B04u:
        goto loc_80145B04;
        break;
    case 0x80145B1Cu:
        goto loc_80145B1C;
        break;
    case 0x80145B14u:
        goto loc_80145B14;
        break;
    case 0x80145B0Cu:
        goto loc_80145B0C;
        break;
    case 0x80145B28u:
        goto loc_80145B28;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[7] = r7;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80145AF4:
{
    r31 = 5890;
    goto loc_80145C60;
}

loc_80145AFC:
{
    r31 = 5891;
    goto loc_80145C60;
}

loc_80145B04:
{
    r31 = 5892;
    goto loc_80145C60;
}

loc_80145B0C:
{
    r31 = 5894;
    goto loc_80145C60;
}

loc_80145B14:
{
    r31 = 5893;
    goto loc_80145C60;
}

loc_80145B1C:
{
    r3 = (r1 + 8);
    ctx->lr = 0x80145B24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80141200u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_80145C60;
}

loc_80145B28:
{
    r4 = 0x803A0000u;
    r0 = 2;
    r4 = (r4 + 27336);
    r5 = 0;
    ctr = r0;
}

loc_80145B3C:
{
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_6 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145B4C:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145B5C;
    }
}

loc_80145B50:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145B5C:
{
    r5 = (r5 + 1);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_7 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145B70:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145B80;
    }
}

loc_80145B74:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145B80:
{
    r5 = (r5 + 1);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_8 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145B94:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145BA4;
    }
}

loc_80145B98:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145BA4:
{
    r5 = (r5 + 1);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_9 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145BB8:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145BC8;
    }
}

loc_80145BBC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145BC8:
{
    r5 = (r5 + 1);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_10 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145BDC:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145BEC;
    }
}

loc_80145BE0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145BEC:
{
    r5 = (r5 + 1);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_11 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145C00:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145C10;
    }
}

loc_80145C04:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145C10:
{
    r5 = (r5 + 1);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_12 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145C24:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145C34;
    }
}

loc_80145C28:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145C34:
{
    r5 = (r5 + 1);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r0 = (r0_rot_13 & 8160);
    r3 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 38));
}

loc_80145C48:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(r0))) {
        goto loc_80145C58;
    }
}

loc_80145C4C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 39), static_cast<uint8_t>(r0));
    goto loc_80145C60;
}

loc_80145C58:
{
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80145B3C;
    }
}

loc_80145C60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(5904));
}

loc_80145C64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80145C90;
    }
}

loc_80145C68:
{
    r3 = 24;
    ctx->lr = 0x80145C70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D6C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80145C74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80145C90;
    }
}

loc_80145C78:
{
    MemoryInline::FlatWriteRam16(r3, static_cast<uint16_t>(r31));
    MemoryInline::FlatWriteRam16((r3 + 6), static_cast<uint16_t>(r28));
    MemoryInline::FlatWriteRam32((r3 + 8), r30);
    r0 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    ctx->lr = 0x80145C90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140F60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80145C90:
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
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFE7FF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80145A18 func_80145A18 preserves=true fpr_mask=0x00000000
