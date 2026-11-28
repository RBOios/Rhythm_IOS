#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010B464(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r3_sthu_ea_0 = 0;
    uint32_t r3_sthu_ea_1 = 0;
    uint32_t r3_sthu_ea_10 = 0;
    uint32_t r3_sthu_ea_11 = 0;
    uint32_t r3_sthu_ea_12 = 0;
    uint32_t r3_sthu_ea_13 = 0;
    uint32_t r3_sthu_ea_14 = 0;
    uint32_t r3_sthu_ea_15 = 0;
    uint32_t r3_sthu_ea_16 = 0;
    uint32_t r3_sthu_ea_17 = 0;
    uint32_t r3_sthu_ea_18 = 0;
    uint32_t r3_sthu_ea_19 = 0;
    uint32_t r3_sthu_ea_2 = 0;
    uint32_t r3_sthu_ea_3 = 0;
    uint32_t r3_sthu_ea_4 = 0;
    uint32_t r3_sthu_ea_5 = 0;
    uint32_t r3_sthu_ea_6 = 0;
    uint32_t r3_sthu_ea_7 = 0;
    uint32_t r3_sthu_ea_8 = 0;
    uint32_t r3_sthu_ea_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r6_subfic_ra_0 = 0;
    uint32_t r6_subfic_ra_1 = 0;
    uint32_t r6_subfic_ra_2 = 0;
    uint32_t r6_subfic_ra_3 = 0;
    uint32_t r6_subfic_ra_4 = 0;
    uint32_t r6_subfic_ra_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010B464;

loc_8010B464:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    r5 = 0x80300000u;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 124), r31);
    MemoryInline::FlatWriteRam32((r1 + 120), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 116), r29);
    r29 = r3;
    MemoryInline::FlatWriteRam32((r1 + 112), r28);
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r5 = MemoryInline::FlatRead32((r5 + 22752));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(509));
}

loc_8010B4A4:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r31 = MemoryInline::FlatRead8(r5);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010B4B8;
    }
}

loc_8010B4B0:
{
    r3 = 0;
    goto loc_8010B890;
}

loc_8010B4B8:
{
    r28 = 0;
    r0 = 32;
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r28));
    r3 = (r1 + 16);
    r4 = (r1 + 56);
    MemoryInline::FlatWriteRam16((r1 + 18), static_cast<uint16_t>(r0));
    ctx->lr = 0x8010B4D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80106B68u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r1 + 61));
}

loc_8010B4DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(48))) {
        goto loc_8010B4F4;
    }
}

loc_8010B4E0:
{
}

loc_8010B4E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(73))) {
        goto loc_8010B584;
    }
}

loc_8010B4E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(78));
}

loc_8010B4EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B614;
    }
}

loc_8010B4F0:
{
    goto loc_8010B6A4;
}

loc_8010B4F4:
{
    r0 = MemoryInline::FlatRead8((r1 + 56));
    MemoryInline::FlatWriteRam16((r1 + 58), static_cast<uint16_t>(r28));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B540;
    }
}

loc_8010B504:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -10);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B510:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B528;
    }
}

loc_8010B514:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B57C;
}

loc_8010B528:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 10);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B57C;
}

loc_8010B540:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B54C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B568;
    }
}

loc_8010B550:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 20);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B57C;
}

loc_8010B568:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 28);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010B57C:
{
    r3 = r28;
    goto loc_8010B890;
}

loc_8010B584:
{
    r0 = MemoryInline::FlatRead8((r1 + 56));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B5D0;
    }
}

loc_8010B590:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -10);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B59C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B5B8;
    }
}

loc_8010B5A0:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 36);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B60C;
}

loc_8010B5B8:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 46);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B60C;
}

loc_8010B5D0:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B5DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B5F8;
    }
}

loc_8010B5E0:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 56);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B60C;
}

loc_8010B5F8:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010B60C:
{
    r3 = r28;
    goto loc_8010B890;
}

loc_8010B614:
{
    r0 = MemoryInline::FlatRead8((r1 + 56));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B660;
    }
}

loc_8010B620:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -10);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B62C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B648;
    }
}

loc_8010B630:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 72);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B69C;
}

loc_8010B648:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 82);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B69C;
}

loc_8010B660:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r28 = (r29 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65));
}

loc_8010B66C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B688;
    }
}

loc_8010B670:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 92);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8010B69C;
}

loc_8010B688:
{
    r4 = 0x80300000u;
    r3 = r28;
    r4 = (r4 + 24376);
    r4 = (r4 + 100);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010CD08u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8010B69C:
{
    r3 = r28;
    goto loc_8010B890;
}

loc_8010B6A4:
{
    r0 = MemoryInline::FlatRead8((r1 + 9));
    r8 = 1;
    r3 = MemoryInline::FlatRead8((r1 + 8));
    r7 = 100;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r0 = (r0_rot_1 & -131072);
    MemoryInline::FlatWriteRam8((r1 + 40), static_cast<uint8_t>(r8));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(25));
    r0_mrot_1 = (r0_rot_2 & -33554432);
    r0_mdest_1 = (r0 & 33554431);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r4 = r29;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
    r5 = (r5_rot_1 & 2047);
    MemoryInline::FlatWriteRam8((r1 + 41), static_cast<uint8_t>(r8));
    r0 = (0 - r5);
    r0 = (r0 | r5);
    MemoryInline::FlatWriteRam8((r1 + 42), static_cast<uint8_t>(r28));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r5 + -1023);
    MemoryInline::FlatWriteRam8((r1 + 43), static_cast<uint8_t>(r28));
    r3 = (r0 & r3);
    r5 = (r1 + 24);
    r6 = MemoryInline::FlatRead32((r1 + 40));
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam16((r1 + 46), static_cast<uint16_t>(r7));
    r0 = MemoryInline::FlatRead32((r1 + 44));
    MemoryInline::FlatWriteRam32((r1 + 48), r28);
    MemoryInline::FlatWriteRam32((r1 + 52), r8);
    MemoryInline::FlatWriteRam32((r1 + 24), r6);
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    MemoryInline::FlatWriteRam32((r1 + 32), r28);
    MemoryInline::FlatWriteRam32((r1 + 36), r8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010AF64u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead16((r30 + 6));
}

loc_8010B720:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(97))) {
        goto loc_8010B730;
    }
}

loc_8010B724:
{
    r0 = 112;
    r3_sthu_ea_1 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_1, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_1;
    goto loc_8010B738;
}

loc_8010B730:
{
    r0 = 80;
    r3_sthu_ea_2 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_2, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_2;
}

loc_8010B738:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
    r8 = (r1 + 8);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r9 = (r4 + 11);
    ctr = r0;
}

loc_8010B750:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(1))) {
        goto loc_8010B7E8;
    }
}

loc_8010B754:
{
}

loc_8010B758:
{
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(64))) {
        goto loc_8010B7D4;
    }
}

loc_8010B75C:
{
    r4 = (static_cast<int32_t>(r9) >> 3);
    r0 = (r9 + -4);
    r7 = (r8 + r4);
    r6 = (r9 & 7);
    r4 = (r9 & -8);
    r0 = (r0 & -8);
    r5 = MemoryInline::FlatRead8(r7);
    r6_subfic_ra_2 = r6;
    r6 = (7 - r6_subfic_ra_2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8010B780:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = PPC_Sraw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r6));
    r4 = (r0 & 255);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B7A4;
    }
}

loc_8010B78C:
{
    r0 = MemoryInline::FlatRead8((r7 + -1));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_4 & -256);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = PPC_Sraw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
    r0 = (r0 & 255);
    r0 = (r4 | r0);
    r4 = (r0 & 255);
}

loc_8010B7A4:
{
    r4 = (r4 & 15);
}

loc_8010B7AC:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(10))) {
        goto loc_8010B7B8;
    }
}

loc_8010B7B0:
{
    r4 = (r4 + 48);
    goto loc_8010B7D8;
}

loc_8010B7B8:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
}

loc_8010B7C0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(97))) {
        goto loc_8010B7CC;
    }
}

loc_8010B7C4:
{
    r4 = (r4 + 87);
    goto loc_8010B7D8;
}

loc_8010B7CC:
{
    r4 = (r4 + 55);
    goto loc_8010B7D8;
}

loc_8010B7D4:
{
    r4 = 48;
}

loc_8010B7D8:
{
    r0 = (r4 & 255);
    r3_sthu_ea_5 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_5, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_5;
    r9 = (r9 + -4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8010B754;
    }
}

loc_8010B7E8:
{
    r0 = MemoryInline::FlatRead32((r30 + 12));
}

loc_8010B7F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010B800;
    }
}

loc_8010B7F4:
{
    r0 = MemoryInline::FlatRead8((r30 + 3));
}

loc_8010B7FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010B804;
    }
}

loc_8010B800:
{
    r3_sthu_ea_7 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_7, static_cast<uint16_t>(r31));
    r3 = r3_sthu_ea_7;
}

loc_8010B804:
{
    f1.d = std::fabs(f31.d);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1408));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8010B810:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B820;
    }
}

loc_8010B814:
{
    r0 = 49;
    r3_sthu_ea_9 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_9, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_9;
    goto loc_8010B828;
}

loc_8010B820:
{
    r0 = 48;
    r3_sthu_ea_10 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_10, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_10;
}

loc_8010B828:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
}

loc_8010B830:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(97))) {
        goto loc_8010B840;
    }
}

loc_8010B834:
{
    r0 = 120;
    r3_sthu_ea_12 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_12, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_12;
    goto loc_8010B848;
}

loc_8010B840:
{
    r0 = 88;
    r3_sthu_ea_13 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_13, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_13;
}

loc_8010B848:
{
    r0 = 48;
    r3_sthu_ea_15 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_15, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_15;
    r0 = MemoryInline::FlatRead8((r1 + 56));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010B868;
    }
}

loc_8010B85C:
{
    r0 = 45;
    r3_sthu_ea_16 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_16, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_16;
    goto loc_8010B890;
}

loc_8010B868:
{
    r0 = MemoryInline::FlatRead8((r30 + 1));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8010B870:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B880;
    }
}

loc_8010B874:
{
    r0 = 43;
    r3_sthu_ea_17 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_17, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_17;
    goto loc_8010B890;
}

loc_8010B880:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8010B884:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010B890;
    }
}

loc_8010B888:
{
    r0 = 32;
    r3_sthu_ea_18 = (r3 + -2);
    MemoryInline::FlatWrite16(r3_sthu_ea_18, static_cast<uint16_t>(r0));
    r3 = r3_sthu_ea_18;
}

loc_8010B890:
{
    r0 = MemoryInline::FlatRead32((r1 + 148));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 128));
    r31 = MemoryInline::FlatRead32((r1 + 124));
    r30 = MemoryInline::FlatRead32((r1 + 120));
    r29 = MemoryInline::FlatRead32((r1 + 116));
    r28 = MemoryInline::FlatRead32((r1 + 112));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0001FFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x80003FFF fpr_write=0x80000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8010B464 func_8010B464 preserves=false fpr_mask=0x80000000
