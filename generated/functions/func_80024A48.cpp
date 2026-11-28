#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80024A48(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_10 = nullptr;
    uint8_t* guest_range_11 = nullptr;
    uint8_t* guest_range_12 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;
    uint8_t* guest_range_8 = nullptr;
    uint8_t* guest_range_9 = nullptr;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80024A48;

loc_80024A48:
{
    guest_range_5 = MemoryInline::ResolveRangeHost((r1 + -368), 0, 376u, false, true);
    MemoryInline::WriteResolved32(guest_range_5, 0u, (r1 + -368), r1);
    r1 = (r1 + -368);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_5, 372u, (r1 + 372), r0);
    r11 = (r1 + 272);
    MemoryInline::WriteResolvedFloat64(guest_range_5, 352u, (r1 + 352), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 360);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_5, 336u, (r1 + 336), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 344);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_5, 320u, (r1 + 320), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 328);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_5, 304u, (r1 + 304), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 312);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_5, 288u, (r1 + 288), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 296);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_5, 272u, (r1 + 272), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 280);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 244u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_5, 244u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_5, 248u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 252u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_5, 252u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_5, 256u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 260u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_5, 260u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_5, 264u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_5, 268u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
}

loc_80024A90:
{
    r25 = r3;
    r31 = r5;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002659C;
    }
}

loc_80024A9C:
{
    r30 = MemoryInline::FlatRead32((r5 + 4));
    r0 = MemoryInline::FlatRead8((r30 + 1));
}

loc_80024AA8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3))) {
        goto loc_800251FC;
    }
}

loc_80024AAC:
{
    r0 = MemoryInline::FlatRead16((r30 + 2));
}

loc_80024AB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80024AC4;
    }
}

loc_80024AB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80024ABC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80024F48;
    }
}

loc_80024AC0:
{
    goto loc_80026578;
}

loc_80024AC4:
{
    r26 = MemoryInline::FlatRead32(r5);
    r4 = 1;
    r5 = 1;
    r6 = 1;
    r10 = (r26 & -16777216);
    r7 = 1;
    r0 = (r10 + -2147483648);
    r8 = 1;
}

loc_80024AE8:
{
    r9 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024B04;
    }
}

loc_80024AF0:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_80024AFC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024B04;
    }
}

loc_80024B00:
{
    r9 = 0;
}

loc_80024B04:
{
}

loc_80024B08:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80024B20;
    }
}

loc_80024B0C:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80024B18:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024B20;
    }
}

loc_80024B1C:
{
    r8 = 0;
}

loc_80024B20:
{
}

loc_80024B24:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80024B38;
    }
}

loc_80024B28:
{
    r0 = (r10 + 1073741824);
}

loc_80024B30:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024B38;
    }
}

loc_80024B34:
{
    r7 = 0;
}

loc_80024B38:
{
}

loc_80024B3C:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80024B54;
    }
}

loc_80024B40:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80024B4C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024B54;
    }
}

loc_80024B50:
{
    r6 = 0;
}

loc_80024B54:
{
}

loc_80024B58:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80024B70;
    }
}

loc_80024B5C:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 805306368);
}

loc_80024B68:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024B70;
    }
}

loc_80024B6C:
{
    r5 = 0;
}

loc_80024B70:
{
}

loc_80024B74:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80024B8C;
    }
}

loc_80024B78:
{
    r3 = (r26 & -16384);
    r0 = (r3 + 536870912);
}

loc_80024B84:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024B8C;
    }
}

loc_80024B88:
{
    r4 = 0;
}

loc_80024B8C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80024B90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80024BB4;
    }
}

loc_80024B94:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r26;
    r4 = 157;
    r3 = (r3 + 26668);
    r5 = (r5 + 26616);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80024BB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80024BB4:
{
    r0 = MemoryInline::FlatRead32((r26 + 24));
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 88), r0);
    r7 = 1;
    r8 = 1;
    r9 = 1;
    r5 = MemoryInline::FlatRead8((r1 + 88));
    r10 = 1;
    r4 = MemoryInline::FlatRead8((r1 + 89));
    r11 = 1;
    r3 = MemoryInline::FlatRead8((r1 + 90));
    r0 = MemoryInline::FlatRead8((r1 + 91));
    MemoryInline::FlatWrite8((r25 + 8), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r25 + 9), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r25 + 10), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r25 + 11), static_cast<uint8_t>(r0));
    r26 = MemoryInline::FlatRead32(r31);
    r4 = (r26 & -16777216);
    r0 = (r4 + -2147483648);
}

loc_80024C04:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024C1C;
    }
}

loc_80024C08:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_80024C14:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024C1C;
    }
}

loc_80024C18:
{
    r11 = 0;
}

loc_80024C1C:
{
}

loc_80024C20:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_80024C38;
    }
}

loc_80024C24:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80024C30:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024C38;
    }
}

loc_80024C34:
{
    r10 = 0;
}

loc_80024C38:
{
}

loc_80024C3C:
{
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_80024C50;
    }
}

loc_80024C40:
{
    r0 = (r4 + 1073741824);
}

loc_80024C48:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024C50;
    }
}

loc_80024C4C:
{
    r9 = 0;
}

loc_80024C50:
{
}

loc_80024C54:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80024C6C;
    }
}

loc_80024C58:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80024C64:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024C6C;
    }
}

loc_80024C68:
{
    r8 = 0;
}

loc_80024C6C:
{
}

loc_80024C70:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80024C88;
    }
}

loc_80024C74:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 805306368);
}

loc_80024C80:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024C88;
    }
}

loc_80024C84:
{
    r7 = 0;
}

loc_80024C88:
{
}

loc_80024C8C:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80024CA4;
    }
}

loc_80024C90:
{
    r3 = (r26 & -16384);
    r0 = (r3 + 536870912);
}

loc_80024C9C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024CA4;
    }
}

loc_80024CA0:
{
    r6 = 0;
}

loc_80024CA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80024CA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80024CCC;
    }
}

loc_80024CAC:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r26;
    r4 = 162;
    r3 = (r3 + 26736);
    r5 = (r5 + 26684);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80024CCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80024CCC:
{
    r0 = MemoryInline::FlatRead32((r26 + 28));
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r7 = 1;
    r8 = 1;
    r9 = 1;
    r5 = MemoryInline::FlatRead8((r1 + 84));
    r10 = 1;
    r4 = MemoryInline::FlatRead8((r1 + 85));
    r11 = 1;
    r3 = MemoryInline::FlatRead8((r1 + 86));
    r0 = MemoryInline::FlatRead8((r1 + 87));
    MemoryInline::FlatWrite8((r25 + 12), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r25 + 13), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r25 + 14), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r25 + 15), static_cast<uint8_t>(r0));
    r26 = MemoryInline::FlatRead32(r31);
    r4 = (r26 & -16777216);
    r0 = (r4 + -2147483648);
}

loc_80024D1C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024D34;
    }
}

loc_80024D20:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_80024D2C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024D34;
    }
}

loc_80024D30:
{
    r11 = 0;
}

loc_80024D34:
{
}

loc_80024D38:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_80024D50;
    }
}

loc_80024D3C:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80024D48:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024D50;
    }
}

loc_80024D4C:
{
    r10 = 0;
}

loc_80024D50:
{
}

loc_80024D54:
{
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_80024D68;
    }
}

loc_80024D58:
{
    r0 = (r4 + 1073741824);
}

loc_80024D60:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024D68;
    }
}

loc_80024D64:
{
    r9 = 0;
}

loc_80024D68:
{
}

loc_80024D6C:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80024D84;
    }
}

loc_80024D70:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80024D7C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024D84;
    }
}

loc_80024D80:
{
    r8 = 0;
}

loc_80024D84:
{
}

loc_80024D88:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80024DA0;
    }
}

loc_80024D8C:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 805306368);
}

loc_80024D98:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024DA0;
    }
}

loc_80024D9C:
{
    r7 = 0;
}

loc_80024DA0:
{
}

loc_80024DA4:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80024DBC;
    }
}

loc_80024DA8:
{
    r3 = (r26 & -16384);
    r0 = (r3 + 536870912);
}

loc_80024DB4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024DBC;
    }
}

loc_80024DB8:
{
    r6 = 0;
}

loc_80024DBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80024DC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80024DE4;
    }
}

loc_80024DC4:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r26;
    r4 = 95;
    r3 = (r3 + 26328);
    r5 = (r5 + 26276);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80024DE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80024DE4:
{
    r0 = MemoryInline::FlatRead32(r26);
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 80), r0);
    r7 = 1;
    r8 = 1;
    r9 = 1;
    r5 = MemoryInline::FlatRead8((r1 + 80));
    r10 = 1;
    r4 = MemoryInline::FlatRead8((r1 + 81));
    r11 = 1;
    r3 = MemoryInline::FlatRead8((r1 + 82));
    r0 = MemoryInline::FlatRead8((r1 + 83));
    MemoryInline::FlatWrite8((r25 + 16), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r25 + 17), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r25 + 18), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r25 + 19), static_cast<uint8_t>(r0));
    r26 = MemoryInline::FlatRead32(r31);
    r4 = (r26 & -16777216);
    r0 = (r4 + -2147483648);
}

loc_80024E34:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024E4C;
    }
}

loc_80024E38:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_80024E44:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024E4C;
    }
}

loc_80024E48:
{
    r11 = 0;
}

loc_80024E4C:
{
}

loc_80024E50:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_80024E68;
    }
}

loc_80024E54:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80024E60:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024E68;
    }
}

loc_80024E64:
{
    r10 = 0;
}

loc_80024E68:
{
}

loc_80024E6C:
{
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_80024E80;
    }
}

loc_80024E70:
{
    r0 = (r4 + 1073741824);
}

loc_80024E78:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024E80;
    }
}

loc_80024E7C:
{
    r9 = 0;
}

loc_80024E80:
{
}

loc_80024E84:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80024E9C;
    }
}

loc_80024E88:
{
    r3 = (r26 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80024E94:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024E9C;
    }
}

loc_80024E98:
{
    r8 = 0;
}

loc_80024E9C:
{
}

loc_80024EA0:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80024EB8;
    }
}

loc_80024EA4:
{
    r3 = (r26 & -134217728);
    r0 = (r3 + 805306368);
}

loc_80024EB0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024EB8;
    }
}

loc_80024EB4:
{
    r7 = 0;
}

loc_80024EB8:
{
}

loc_80024EBC:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80024ED4;
    }
}

loc_80024EC0:
{
    r3 = (r26 & -16384);
    r0 = (r3 + 536870912);
}

loc_80024ECC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024ED4;
    }
}

loc_80024ED0:
{
    r6 = 0;
}

loc_80024ED4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80024ED8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80024EFC;
    }
}

loc_80024EDC:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r26;
    r4 = 100;
    r3 = (r3 + 26396);
    r5 = (r5 + 26344);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80024EFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80024EFC:
{
    r0 = MemoryInline::FlatRead32((r26 + 4));
    r3 = 0;
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    r6 = MemoryInline::FlatRead8((r1 + 76));
    r5 = MemoryInline::FlatRead8((r1 + 77));
    r4 = MemoryInline::FlatRead8((r1 + 78));
    r0 = MemoryInline::FlatRead8((r1 + 79));
    MemoryInline::FlatWrite8((r25 + 20), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r25 + 21), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r25 + 22), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r25 + 23), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8(r30);
    r5 = MemoryInline::FlatRead32((r31 + 4));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r4 = (r4_rot_1 & 2147483647);
    r0 = (r4 + -1);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_800265A0;
}

loc_80024F48:
{
    r29 = MemoryInline::FlatRead32(r5);
    r5 = 1;
    r4 = MemoryInline::FlatRead32((r3 + 16));
    r6 = 1;
    r10 = (r29 & -16777216);
    r3 = MemoryInline::FlatRead32((r3 + 20));
    r0 = (r10 + -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 72), r4);
}

loc_80024F6C:
{
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 68), r3);
    r7 = 1;
    r8 = 1;
    r9 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024F98;
    }
}

loc_80024F84:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_80024F90:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024F98;
    }
}

loc_80024F94:
{
    r9 = 0;
}

loc_80024F98:
{
}

loc_80024F9C:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80024FB4;
    }
}

loc_80024FA0:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80024FAC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024FB4;
    }
}

loc_80024FB0:
{
    r8 = 0;
}

loc_80024FB4:
{
}

loc_80024FB8:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80024FCC;
    }
}

loc_80024FBC:
{
    r0 = (r10 + 1073741824);
}

loc_80024FC4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024FCC;
    }
}

loc_80024FC8:
{
    r7 = 0;
}

loc_80024FCC:
{
}

loc_80024FD0:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80024FE8;
    }
}

loc_80024FD4:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80024FE0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80024FE8;
    }
}

loc_80024FE4:
{
    r4 = 0;
}

loc_80024FE8:
{
}

loc_80024FEC:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80025004;
    }
}

loc_80024FF0:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 805306368);
}

loc_80024FFC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025004;
    }
}

loc_80025000:
{
    r6 = 0;
}

loc_80025004:
{
}

loc_80025008:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80025020;
    }
}

loc_8002500C:
{
    r3 = (r29 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025018:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025020;
    }
}

loc_8002501C:
{
    r5 = 0;
}

loc_80025020:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025024:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025048;
    }
}

loc_80025028:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r29;
    r4 = 88;
    r3 = (r3 + 26260);
    r5 = (r5 + 26208);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025048u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025048:
{
    guest_range_6 = MemoryInline::ResolveRangeHost((r1 + 68), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_6, 4u, (r1 + 72));
    r5 = 1;
    guest_range_1 = MemoryInline::ResolveRangeHost(r29, 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, r29, static_cast<uint8_t>(r0));
    r6 = 1;
    r0 = MemoryInline::ReadResolved8(guest_range_6, 5u, (r1 + 73));
    r7 = 1;
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r29 + 1), static_cast<uint8_t>(r0));
    r8 = 1;
    r0 = MemoryInline::ReadResolved8(guest_range_6, 6u, (r1 + 74));
    r9 = 1;
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r29 + 2), static_cast<uint8_t>(r0));
    r10 = 1;
    r0 = MemoryInline::ReadResolved8(guest_range_6, 7u, (r1 + 75));
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r29 + 3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 0u, (r1 + 68));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r29 + 4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 1u, (r1 + 69));
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r29 + 5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 2u, (r1 + 70));
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r29 + 6), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_6, 3u, (r1 + 71));
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r29 + 7), static_cast<uint8_t>(r0));
    r29 = MemoryInline::FlatRead32(r31);
    r4 = MemoryInline::FlatRead32((r25 + 8));
    r11 = (r29 & -16777216);
    r3 = MemoryInline::FlatRead32((r25 + 12));
    r0 = (r11 + -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 64), r4);
}

loc_800250BC:
{
    MemoryInline::FlatWriteRam32((r1 + 60), r3);
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800250D8;
    }
}

loc_800250C4:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_800250D0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800250D8;
    }
}

loc_800250D4:
{
    r10 = 0;
}

loc_800250D8:
{
}

loc_800250DC:
{
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_800250F4;
    }
}

loc_800250E0:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_800250EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800250F4;
    }
}

loc_800250F0:
{
    r9 = 0;
}

loc_800250F4:
{
}

loc_800250F8:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_8002510C;
    }
}

loc_800250FC:
{
    r0 = (r11 + 1073741824);
}

loc_80025104:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002510C;
    }
}

loc_80025108:
{
    r8 = 0;
}

loc_8002510C:
{
}

loc_80025110:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80025128;
    }
}

loc_80025114:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80025120:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025128;
    }
}

loc_80025124:
{
    r7 = 0;
}

loc_80025128:
{
}

loc_8002512C:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80025144;
    }
}

loc_80025130:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 805306368);
}

loc_8002513C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025144;
    }
}

loc_80025140:
{
    r6 = 0;
}

loc_80025144:
{
}

loc_80025148:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80025160;
    }
}

loc_8002514C:
{
    r3 = (r29 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025158:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025160;
    }
}

loc_8002515C:
{
    r5 = 0;
}

loc_80025160:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025164:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025188;
    }
}

loc_80025168:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r29;
    r4 = 144;
    r3 = (r3 + 26532);
    r5 = (r5 + 26480);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025188u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025188:
{
    guest_range_7 = MemoryInline::ResolveRangeHost((r1 + 60), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_7, 4u, (r1 + 64));
    r3 = r29;
    guest_range_2 = MemoryInline::ResolveRangeHost((r29 + 24), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_2, 0u, (r29 + 24), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 5u, (r1 + 65));
    MemoryInline::WriteResolved8(guest_range_2, 1u, (r29 + 25), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 6u, (r1 + 66));
    MemoryInline::WriteResolved8(guest_range_2, 2u, (r29 + 26), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 7u, (r1 + 67));
    MemoryInline::WriteResolved8(guest_range_2, 3u, (r29 + 27), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 0u, (r1 + 60));
    MemoryInline::WriteResolved8(guest_range_2, 4u, (r29 + 28), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 1u, (r1 + 61));
    MemoryInline::WriteResolved8(guest_range_2, 5u, (r29 + 29), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 2u, (r1 + 62));
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r29 + 30), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_7, 3u, (r1 + 63));
    MemoryInline::WriteResolved8(guest_range_2, 7u, (r29 + 31), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD9A0u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32(r31);
    ctx->lr = 0x800251D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CC9F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8(r30);
    r3 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 4));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r4 = (r4_rot_0 & 2147483647);
    r0 = (r4 + -1);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_800265A0;
}

loc_800251FC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(255));
}

loc_80025200:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80026578;
    }
}

loc_80025204:
{
    r0 = MemoryInline::FlatRead16((r30 + 2));
}

loc_8002520C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80025224;
    }
}

loc_80025210:
{
}

loc_80025214:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_800257FC;
    }
}

loc_80025218:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8002521C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80025940;
    }
}

loc_80025220:
{
    goto loc_80026578;
}

loc_80025224:
{
    r25 = MemoryInline::FlatRead32(r5);
    r4 = 1;
    r5 = 1;
    r6 = 1;
    r10 = (r25 & -16777216);
    r7 = 1;
    r0 = (r10 + -2147483648);
    r8 = 1;
}

loc_80025248:
{
    r9 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025264;
    }
}

loc_80025250:
{
    r3 = (r25 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_8002525C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025264;
    }
}

loc_80025260:
{
    r9 = 0;
}

loc_80025264:
{
}

loc_80025268:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80025280;
    }
}

loc_8002526C:
{
    r3 = (r25 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025278:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025280;
    }
}

loc_8002527C:
{
    r8 = 0;
}

loc_80025280:
{
}

loc_80025284:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80025298;
    }
}

loc_80025288:
{
    r0 = (r10 + 1073741824);
}

loc_80025290:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025298;
    }
}

loc_80025294:
{
    r7 = 0;
}

loc_80025298:
{
}

loc_8002529C:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_800252B4;
    }
}

loc_800252A0:
{
    r3 = (r25 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_800252AC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800252B4;
    }
}

loc_800252B0:
{
    r6 = 0;
}

loc_800252B4:
{
}

loc_800252B8:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_800252D0;
    }
}

loc_800252BC:
{
    r3 = (r25 & -134217728);
    r0 = (r3 + 805306368);
}

loc_800252C8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800252D0;
    }
}

loc_800252CC:
{
    r5 = 0;
}

loc_800252D0:
{
}

loc_800252D4:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800252EC;
    }
}

loc_800252D8:
{
    r3 = (r25 & -16384);
    r0 = (r3 + 536870912);
}

loc_800252E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800252EC;
    }
}

loc_800252E8:
{
    r4 = 0;
}

loc_800252EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800252F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025314;
    }
}

loc_800252F4:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r25;
    r4 = 152;
    r3 = (r3 + 26600);
    r5 = (r5 + 26548);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025314u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025314:
{
    r3 = MemoryInline::FlatRead32((r25 + 24));
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 4), 0, 1u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
    MemoryInline::FlatWriteRam32((r1 + 56), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80025324:
{
    r0 = MemoryInline::FlatRead8((r1 + 59));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025354;
    }
}

loc_8002532C:
{
    r3 = 0;
    MemoryInline::FlatWriteRam32((r1 + 52), r3);
    r5 = MemoryInline::FlatRead8((r1 + 52));
    r4 = MemoryInline::FlatRead8((r1 + 53));
    r3 = MemoryInline::FlatRead8((r1 + 54));
    MemoryInline::FlatWriteRam8((r1 + 55), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_80025354:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
}

loc_8002535C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_80025388;
    }
}

loc_80025360:
{
    r3 = MemoryInline::FlatRead32((r2 + -29228));
    MemoryInline::FlatWriteRam32((r1 + 48), r3);
    r5 = MemoryInline::FlatRead8((r1 + 48));
    r4 = MemoryInline::FlatRead8((r1 + 49));
    r3 = MemoryInline::FlatRead8((r1 + 50));
    MemoryInline::FlatWriteRam8((r1 + 51), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_80025388:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
}

loc_80025390:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(2))) {
        goto loc_800253BC;
    }
}

loc_80025394:
{
    r3 = MemoryInline::FlatRead32((r2 + -29224));
    MemoryInline::FlatWriteRam32((r1 + 44), r3);
    r5 = MemoryInline::FlatRead8((r1 + 44));
    r4 = MemoryInline::FlatRead8((r1 + 45));
    r3 = MemoryInline::FlatRead8((r1 + 46));
    MemoryInline::FlatWriteRam8((r1 + 47), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_800253BC:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
}

loc_800253C4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(3))) {
        goto loc_800253F0;
    }
}

loc_800253C8:
{
    r3 = MemoryInline::FlatRead32((r2 + -29220));
    MemoryInline::FlatWriteRam32((r1 + 40), r3);
    r5 = MemoryInline::FlatRead8((r1 + 40));
    r4 = MemoryInline::FlatRead8((r1 + 41));
    r3 = MemoryInline::FlatRead8((r1 + 42));
    MemoryInline::FlatWriteRam8((r1 + 43), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_800253F0:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
}

loc_800253F8:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(4))) {
        goto loc_80025424;
    }
}

loc_800253FC:
{
    r3 = MemoryInline::FlatRead32((r2 + -29216));
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r5 = MemoryInline::FlatRead8((r1 + 36));
    r4 = MemoryInline::FlatRead8((r1 + 37));
    r3 = MemoryInline::FlatRead8((r1 + 38));
    MemoryInline::FlatWriteRam8((r1 + 39), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_80025424:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
}

loc_8002542C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(5))) {
        goto loc_80025458;
    }
}

loc_80025430:
{
    r3 = MemoryInline::FlatRead32((r2 + -29212));
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    r5 = MemoryInline::FlatRead8((r1 + 32));
    r4 = MemoryInline::FlatRead8((r1 + 33));
    r3 = MemoryInline::FlatRead8((r1 + 34));
    MemoryInline::FlatWriteRam8((r1 + 35), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_80025458:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
}

loc_80025460:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(6))) {
        goto loc_8002548C;
    }
}

loc_80025464:
{
    r3 = MemoryInline::FlatRead32((r2 + -29208));
    MemoryInline::FlatWriteRam32((r1 + 28), r3);
    r5 = MemoryInline::FlatRead8((r1 + 28));
    r4 = MemoryInline::FlatRead8((r1 + 29));
    r3 = MemoryInline::FlatRead8((r1 + 30));
    MemoryInline::FlatWriteRam8((r1 + 31), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_8002548C:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r30 + 4));
}

loc_80025494:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(7))) {
        goto loc_800254C0;
    }
}

loc_80025498:
{
    r3 = MemoryInline::FlatRead32((r2 + -29204));
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    r5 = MemoryInline::FlatRead8((r1 + 24));
    r4 = MemoryInline::FlatRead8((r1 + 25));
    r3 = MemoryInline::FlatRead8((r1 + 26));
    MemoryInline::FlatWriteRam8((r1 + 27), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 92), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 93), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 94), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 95), static_cast<uint8_t>(r0));
}

loc_800254C0:
{
    r29 = MemoryInline::FlatRead32(r31);
    r4 = 1;
    r5 = 1;
    r6 = 1;
    r28 = (r29 & -16777216);
    r7 = 1;
    r0 = (r28 + -2147483648);
    r8 = 1;
}

loc_800254E4:
{
    r9 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025500;
    }
}

loc_800254EC:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_800254F8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025500;
    }
}

loc_800254FC:
{
    r9 = 0;
}

loc_80025500:
{
}

loc_80025504:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_8002551C;
    }
}

loc_80025508:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025514:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002551C;
    }
}

loc_80025518:
{
    r8 = 0;
}

loc_8002551C:
{
}

loc_80025520:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80025534;
    }
}

loc_80025524:
{
    r0 = (r28 + 1073741824);
}

loc_8002552C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025534;
    }
}

loc_80025530:
{
    r7 = 0;
}

loc_80025534:
{
}

loc_80025538:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80025550;
    }
}

loc_8002553C:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80025548:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025550;
    }
}

loc_8002554C:
{
    r6 = 0;
}

loc_80025550:
{
}

loc_80025554:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_8002556C;
    }
}

loc_80025558:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 805306368);
}

loc_80025564:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002556C;
    }
}

loc_80025568:
{
    r5 = 0;
}

loc_8002556C:
{
}

loc_80025570:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80025588;
    }
}

loc_80025574:
{
    r3 = (r29 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025580:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025588;
    }
}

loc_80025584:
{
    r4 = 0;
}

loc_80025588:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8002558C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800255B0;
    }
}

loc_80025590:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r29;
    r4 = 105;
    r3 = (r3 + 26464);
    r5 = (r5 + 26412);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800255B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800255B0:
{
    r0 = (r28 + -2147483648);
    r5 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800255BC:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r0 = -1;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80025620;
    }
}

loc_800255CC:
{
    r4 = (r29 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_800255D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025620;
    }
}

loc_800255DC:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_800255E8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025620;
    }
}

loc_800255EC:
{
    r0 = (r28 + 1073741824);
}

loc_800255F4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025620;
    }
}

loc_800255F8:
{
    r0 = (r4 + 1056964608);
}

loc_80025600:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025620;
    }
}

loc_80025604:
{
    r0 = (r3 + 805306368);
}

loc_8002560C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025620;
    }
}

loc_80025610:
{
    r3 = (r29 & -16384);
    r0 = (r3 + 536870912);
}

loc_8002561C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80025624;
    }
}

loc_80025620:
{
    r5 = 1;
}

loc_80025624:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025628:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002564C;
    }
}

loc_8002562C:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r29;
    r4 = 88;
    r3 = (r3 + 26260);
    r5 = (r5 + 26208);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8002564Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8002564C:
{
    guest_range_8 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 88u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_8, 0u, (r1 + 8));
    r4 = 1;
    guest_range_3 = MemoryInline::ResolveRangeHost(r29, 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_3, 0u, r29, static_cast<uint8_t>(r0));
    r5 = 1;
    r0 = MemoryInline::ReadResolved8(guest_range_8, 1u, (r1 + 9));
    r6 = 1;
    MemoryInline::WriteResolved8(guest_range_3, 1u, (r29 + 1), static_cast<uint8_t>(r0));
    r7 = 1;
    r0 = MemoryInline::ReadResolved8(guest_range_8, 2u, (r1 + 10));
    r8 = 1;
    MemoryInline::WriteResolved8(guest_range_3, 2u, (r29 + 2), static_cast<uint8_t>(r0));
    r9 = 1;
    r0 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r1 + 11));
    MemoryInline::WriteResolved8(guest_range_3, 3u, (r29 + 3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 4u, (r1 + 12));
    MemoryInline::WriteResolved8(guest_range_3, 4u, (r29 + 4), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 5u, (r1 + 13));
    MemoryInline::WriteResolved8(guest_range_3, 5u, (r29 + 5), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 6u, (r1 + 14));
    MemoryInline::WriteResolved8(guest_range_3, 6u, (r29 + 6), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_8, 84u, (r1 + 92));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r1 + 15));
    MemoryInline::WriteResolved8(guest_range_3, 7u, (r29 + 7), static_cast<uint8_t>(r0));
    r29 = MemoryInline::FlatRead32(r31);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    r10 = (r29 & -16777216);
    r0 = (r10 + -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
}

loc_800256C0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800256D8;
    }
}

loc_800256C4:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_800256D0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800256D8;
    }
}

loc_800256D4:
{
    r9 = 0;
}

loc_800256D8:
{
}

loc_800256DC:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_800256F4;
    }
}

loc_800256E0:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_800256EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800256F4;
    }
}

loc_800256F0:
{
    r8 = 0;
}

loc_800256F4:
{
}

loc_800256F8:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_8002570C;
    }
}

loc_800256FC:
{
    r0 = (r10 + 1073741824);
}

loc_80025704:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002570C;
    }
}

loc_80025708:
{
    r7 = 0;
}

loc_8002570C:
{
}

loc_80025710:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80025728;
    }
}

loc_80025714:
{
    r3 = (r29 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_80025720:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025728;
    }
}

loc_80025724:
{
    r6 = 0;
}

loc_80025728:
{
}

loc_8002572C:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80025744;
    }
}

loc_80025730:
{
    r3 = (r29 & -134217728);
    r0 = (r3 + 805306368);
}

loc_8002573C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025744;
    }
}

loc_80025740:
{
    r5 = 0;
}

loc_80025744:
{
}

loc_80025748:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80025760;
    }
}

loc_8002574C:
{
    r3 = (r29 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025758:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025760;
    }
}

loc_8002575C:
{
    r4 = 0;
}

loc_80025760:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80025764:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025788;
    }
}

loc_80025768:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r29;
    r4 = 144;
    r3 = (r3 + 26532);
    r5 = (r5 + 26480);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025788u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025788:
{
    guest_range_9 = MemoryInline::ResolveRangeHost((r1 + 16), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_9, 4u, (r1 + 20));
    r3 = r29;
    guest_range_4 = MemoryInline::ResolveRangeHost((r29 + 24), 0, 8u, false, true);
    MemoryInline::WriteResolved8(guest_range_4, 0u, (r29 + 24), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 5u, (r1 + 21));
    MemoryInline::WriteResolved8(guest_range_4, 1u, (r29 + 25), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 6u, (r1 + 22));
    MemoryInline::WriteResolved8(guest_range_4, 2u, (r29 + 26), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r1 + 23));
    MemoryInline::WriteResolved8(guest_range_4, 3u, (r29 + 27), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 0u, (r1 + 16));
    MemoryInline::WriteResolved8(guest_range_4, 4u, (r29 + 28), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 1u, (r1 + 17));
    MemoryInline::WriteResolved8(guest_range_4, 5u, (r29 + 29), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 2u, (r1 + 18));
    MemoryInline::WriteResolved8(guest_range_4, 6u, (r29 + 30), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r1 + 19));
    MemoryInline::WriteResolved8(guest_range_4, 7u, (r29 + 31), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD9A0u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32(r31);
    ctx->lr = 0x800257D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CC9F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8(r30);
    r3 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 4));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r4 = (r4_rot_4 & 2147483647);
    r0 = (r4 + -1);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & -2);
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_800265A0;
}

loc_800257FC:
{
    r3 = MemoryInline::FlatRead16((r30 + 4));
    r0 = 1127219200;
    r25 = MemoryInline::FlatRead32(r5);
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 236), r3);
    r5 = 1;
    r10 = (r25 & -16777216);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -29176));
    MemoryInline::FlatWriteRam32((r1 + 232), r0);
    r0 = (r10 + -2147483648);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80025828:
{
    r6 = 1;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 232));
    r7 = 1;
    r8 = 1;
    r9 = 1;
    f26.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80025858;
    }
}

loc_80025844:
{
    r3 = (r25 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_80025850:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025858;
    }
}

loc_80025854:
{
    r9 = 0;
}

loc_80025858:
{
}

loc_8002585C:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80025874;
    }
}

loc_80025860:
{
    r3 = (r25 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_8002586C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025874;
    }
}

loc_80025870:
{
    r8 = 0;
}

loc_80025874:
{
}

loc_80025878:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_8002588C;
    }
}

loc_8002587C:
{
    r0 = (r10 + 1073741824);
}

loc_80025884:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002588C;
    }
}

loc_80025888:
{
    r7 = 0;
}

loc_8002588C:
{
}

loc_80025890:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_800258A8;
    }
}

loc_80025894:
{
    r3 = (r25 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_800258A0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800258A8;
    }
}

loc_800258A4:
{
    r6 = 0;
}

loc_800258A8:
{
}

loc_800258AC:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_800258C4;
    }
}

loc_800258B0:
{
    r3 = (r25 & -134217728);
    r0 = (r3 + 805306368);
}

loc_800258BC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800258C4;
    }
}

loc_800258C0:
{
    r5 = 0;
}

loc_800258C4:
{
}

loc_800258C8:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800258E0;
    }
}

loc_800258CC:
{
    r3 = (r25 & -16384);
    r0 = (r3 + 536870912);
}

loc_800258D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800258E0;
    }
}

loc_800258DC:
{
    r4 = 0;
}

loc_800258E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800258E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025908;
    }
}

loc_800258E8:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r25;
    r4 = 178;
    r3 = (r3 + 26872);
    r5 = (r5 + 26820);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025908u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025908:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -29200));
    r3 = 0;
    f0.d = (f26.d / f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    MemoryInline::FlatWriteFloat32((r25 + 36), f0.d);
    MemoryInline::FlatWriteFloat32((r25 + 40), f0.d);
    r0 = MemoryInline::FlatRead8(r30);
    r5 = MemoryInline::FlatRead32((r31 + 4));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r4 = (r4_rot_3 & 2147483647);
    r0 = (r4 + -1);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & -2);
    r0 = (r5 + r0);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_800265A0;
}

loc_80025940:
{
    r27 = MemoryInline::FlatRead32(r5);
    r4 = 1;
    r5 = 1;
    r6 = 1;
    r28 = (r27 & -16777216);
    r7 = 1;
    r0 = (r28 + -2147483648);
    r8 = 1;
}

loc_80025964:
{
    r9 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025980;
    }
}

loc_8002596C:
{
    r3 = (r27 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_80025978:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025980;
    }
}

loc_8002597C:
{
    r9 = 0;
}

loc_80025980:
{
}

loc_80025984:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_8002599C;
    }
}

loc_80025988:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025994:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002599C;
    }
}

loc_80025998:
{
    r8 = 0;
}

loc_8002599C:
{
}

loc_800259A0:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_800259B4;
    }
}

loc_800259A4:
{
    r0 = (r28 + 1073741824);
}

loc_800259AC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800259B4;
    }
}

loc_800259B0:
{
    r7 = 0;
}

loc_800259B4:
{
}

loc_800259B8:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_800259D0;
    }
}

loc_800259BC:
{
    r3 = (r27 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_800259C8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800259D0;
    }
}

loc_800259CC:
{
    r6 = 0;
}

loc_800259D0:
{
}

loc_800259D4:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_800259EC;
    }
}

loc_800259D8:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 805306368);
}

loc_800259E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800259EC;
    }
}

loc_800259E8:
{
    r5 = 0;
}

loc_800259EC:
{
}

loc_800259F0:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80025A08;
    }
}

loc_800259F4:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025A00:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025A08;
    }
}

loc_80025A04:
{
    r4 = 0;
}

loc_80025A08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80025A0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025A30;
    }
}

loc_80025A10:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 132;
    r3 = (r3 + 26188);
    r5 = (r5 + 26136);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025A30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025A30:
{
    r0 = (r28 + -2147483648);
    f31.d = MemoryInline::FlatReadFloat32((r27 + 76));
}

loc_80025A3C:
{
    r5 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025A98;
    }
}

loc_80025A44:
{
    r4 = (r27 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80025A50:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025A98;
    }
}

loc_80025A54:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025A60:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025A98;
    }
}

loc_80025A64:
{
    r0 = (r28 + 1073741824);
}

loc_80025A6C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025A98;
    }
}

loc_80025A70:
{
    r0 = (r4 + 1056964608);
}

loc_80025A78:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025A98;
    }
}

loc_80025A7C:
{
    r0 = (r3 + 805306368);
}

loc_80025A84:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025A98;
    }
}

loc_80025A88:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025A94:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80025A9C;
    }
}

loc_80025A98:
{
    r5 = 1;
}

loc_80025A9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025AA0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025AC4;
    }
}

loc_80025AA4:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 123;
    r3 = (r3 + 25756);
    r5 = (r5 + 25704);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025AC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025AC4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29192));
    MemoryInline::FlatWriteFloat32((r27 + 76), f0.d);
    r0 = MemoryInline::FlatRead32((r31 + 16));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80025AD4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025C08;
    }
}

loc_80025AD8:
{
    r0 = (r28 + -2147483648);
    r5 = 0;
}

loc_80025AE4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025B3C;
    }
}

loc_80025AE8:
{
    r4 = (r27 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80025AF4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025B3C;
    }
}

loc_80025AF8:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025B04:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025B3C;
    }
}

loc_80025B08:
{
    r0 = (r28 + 1073741824);
}

loc_80025B10:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025B3C;
    }
}

loc_80025B14:
{
    r0 = (r4 + 1056964608);
}

loc_80025B1C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025B3C;
    }
}

loc_80025B20:
{
    r0 = (r3 + 805306368);
}

loc_80025B28:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025B3C;
    }
}

loc_80025B2C:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025B38:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80025B40;
    }
}

loc_80025B3C:
{
    r5 = 1;
}

loc_80025B40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025B44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025B68;
    }
}

loc_80025B48:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 108;
    r3 = (r3 + 26116);
    r5 = (r5 + 26064);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025B68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025B68:
{
    r0 = (r28 + -2147483648);
    f26.d = MemoryInline::FlatReadFloat32((r27 + 80));
}

loc_80025B74:
{
    r5 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025BD0;
    }
}

loc_80025B7C:
{
    r4 = (r27 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80025B88:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025BD0;
    }
}

loc_80025B8C:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025B98:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025BD0;
    }
}

loc_80025B9C:
{
    r0 = (r28 + 1073741824);
}

loc_80025BA4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025BD0;
    }
}

loc_80025BA8:
{
    r0 = (r4 + 1056964608);
}

loc_80025BB0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025BD0;
    }
}

loc_80025BB4:
{
    r0 = (r3 + 805306368);
}

loc_80025BBC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025BD0;
    }
}

loc_80025BC0:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025BCC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80025BD4;
    }
}

loc_80025BD0:
{
    r5 = 1;
}

loc_80025BD4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025BD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025BFC;
    }
}

loc_80025BDC:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 301;
    r3 = (r3 + 27144);
    r5 = (r5 + 27092);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025BFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025BFC:
{
    f0.d = MemoryInline::FlatReadFloat32((r27 + 44));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f26.d));
    MemoryInline::FlatWriteFloat32((r27 + 44), f0.d);
}

loc_80025C08:
{
    r0 = MemoryInline::FlatRead8(r30);
    r3 = r27;
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r0 = (r0 & -2);
    r5 = MemoryInline::FlatRead8((r30 + 4));
    r4 = (r4 + r0);
    r4 = (r4 + -2);
    ctx->lr = 0x80025C28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D1090u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f28.d = f1.d;
    r3 = (r1 + 96);
    r4 = 0;
    r5 = 32;
    ctx->lr = 0x80025C3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead8(r30);
    r3 = (r1 + 96);
    r4 = (r30 + 5);
    r5 = (r5 + -7);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r3 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CCECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r0 = (r28 + -2147483648);
    r26 = (r3 & 255);
}

loc_80025C64:
{
    r5 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025CC0;
    }
}

loc_80025C6C:
{
    r4 = (r27 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80025C78:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025CC0;
    }
}

loc_80025C7C:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025C88:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025CC0;
    }
}

loc_80025C8C:
{
    r0 = (r28 + 1073741824);
}

loc_80025C94:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025CC0;
    }
}

loc_80025C98:
{
    r0 = (r4 + 1056964608);
}

loc_80025CA0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025CC0;
    }
}

loc_80025CA4:
{
    r0 = (r3 + 805306368);
}

loc_80025CAC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025CC0;
    }
}

loc_80025CB0:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025CBC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80025CC4;
    }
}

loc_80025CC0:
{
    r5 = 1;
}

loc_80025CC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025CC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025CEC;
    }
}

loc_80025CCC:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 144;
    r3 = (r3 + 26044);
    r5 = (r5 + 25992);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025CECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025CEC:
{
    r0 = (r28 + -2147483648);
    r5 = 0;
}

loc_80025CF8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025D50;
    }
}

loc_80025CFC:
{
    r4 = (r27 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80025D08:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025D50;
    }
}

loc_80025D0C:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025D18:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025D50;
    }
}

loc_80025D1C:
{
    r0 = (r28 + 1073741824);
}

loc_80025D24:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025D50;
    }
}

loc_80025D28:
{
    r0 = (r4 + 1056964608);
}

loc_80025D30:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025D50;
    }
}

loc_80025D34:
{
    r0 = (r3 + 805306368);
}

loc_80025D3C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025D50;
    }
}

loc_80025D40:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025D4C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80025D54;
    }
}

loc_80025D50:
{
    r5 = 1;
}

loc_80025D54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025D58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025D7C;
    }
}

loc_80025D5C:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 316;
    r3 = (r3 + 27212);
    r5 = (r5 + 27160);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025D7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025D7C:
{
    r0 = (r28 + -2147483648);
    f29.d = MemoryInline::FlatReadFloat32((r27 + 44));
}

loc_80025D88:
{
    r5 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025DE4;
    }
}

loc_80025D90:
{
    r4 = (r27 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80025D9C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025DE4;
    }
}

loc_80025DA0:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80025DAC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025DE4;
    }
}

loc_80025DB0:
{
    r0 = (r28 + 1073741824);
}

loc_80025DB8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025DE4;
    }
}

loc_80025DBC:
{
    r0 = (r4 + 1056964608);
}

loc_80025DC4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025DE4;
    }
}

loc_80025DC8:
{
    r0 = (r3 + 805306368);
}

loc_80025DD0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80025DE4;
    }
}

loc_80025DD4:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80025DE0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80025DE8;
    }
}

loc_80025DE4:
{
    r5 = 1;
}

loc_80025DE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80025DEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025E10;
    }
}

loc_80025DF0:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 321;
    r3 = (r3 + 27280);
    r5 = (r5 + 27228);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025E10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025E10:
{
    f30.d = MemoryInline::FlatReadFloat32((r27 + 48));
    r8 = (r1 + 128);
    r0 = MemoryInline::FlatRead32(r27);
    r29 = (r8 & -16777216);
    MemoryInline::FlatWriteRam32((r1 + 128), r0);
    r0 = (r29 + -2147483648);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80025E2C:
{
    r3 = 1;
    guest_range_10 = MemoryInline::ResolveRangeHost((r27 + 4), 0, 96u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_10, 0u, (r27 + 4));
    r0 = 1;
    guest_range_11 = MemoryInline::ResolveRangeHost((r1 + 132), 0, 96u, false, true);
    MemoryInline::WriteResolved32(guest_range_11, 0u, (r1 + 132), r4);
    r4 = 1;
    r5 = 1;
    r6 = 1;
    r9 = MemoryInline::ReadResolved32(guest_range_10, 4u, (r27 + 8));
    r7 = 1;
    MemoryInline::WriteResolved32(guest_range_11, 4u, (r1 + 136), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 8u, (r27 + 12));
    MemoryInline::WriteResolved32(guest_range_11, 8u, (r1 + 140), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 12u, (r27 + 16));
    MemoryInline::WriteResolved32(guest_range_11, 12u, (r1 + 144), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 16u, (r27 + 20));
    MemoryInline::WriteResolved32(guest_range_11, 16u, (r1 + 148), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 20u, (r27 + 24));
    MemoryInline::WriteResolved32(guest_range_11, 20u, (r1 + 152), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 24u, (r27 + 28));
    MemoryInline::WriteResolved32(guest_range_11, 24u, (r1 + 156), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 28u, (r27 + 32));
    MemoryInline::WriteResolved32(guest_range_11, 28u, (r1 + 160), r9);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_10, 32u);
        if (resolved_pair.valid) {
            r10 = resolved_pair.first;
            r9 = resolved_pair.second;
        } else {
            r10 = MemoryInline::ReadResolved32(guest_range_10, 32u, (r27 + 36));
            r9 = MemoryInline::ReadResolved32(guest_range_10, 36u, (r27 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_11, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_11, 36u, (r1 + 168), r9);
        MemoryInline::WriteResolved32(guest_range_11, 32u, (r1 + 164), r10);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_10, 40u);
        if (resolved_pair.valid) {
            r10 = resolved_pair.first;
            r9 = resolved_pair.second;
        } else {
            r10 = MemoryInline::ReadResolved32(guest_range_10, 40u, (r27 + 44));
            r9 = MemoryInline::ReadResolved32(guest_range_10, 44u, (r27 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_11, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_11, 44u, (r1 + 176), r9);
        MemoryInline::WriteResolved32(guest_range_11, 40u, (r1 + 172), r10);
    }
    r9 = MemoryInline::ReadResolved32(guest_range_10, 48u, (r27 + 52));
    MemoryInline::WriteResolved32(guest_range_11, 48u, (r1 + 180), r9);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_10, 52u);
        if (resolved_pair.valid) {
            r10 = resolved_pair.first;
            r9 = resolved_pair.second;
        } else {
            r10 = MemoryInline::ReadResolved32(guest_range_10, 52u, (r27 + 56));
            r9 = MemoryInline::ReadResolved32(guest_range_10, 56u, (r27 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_11, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r10)) << 32) | static_cast<uint32_t>(r9)))) {
        MemoryInline::WriteResolved32(guest_range_11, 56u, (r1 + 188), r9);
        MemoryInline::WriteResolved32(guest_range_11, 52u, (r1 + 184), r10);
    }
    r9 = MemoryInline::ReadResolved16(guest_range_10, 60u, (r27 + 64));
    MemoryInline::WriteResolved16(guest_range_11, 60u, (r1 + 192), static_cast<uint16_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_10, 62u, (r27 + 66));
    MemoryInline::WriteResolved8(guest_range_11, 62u, (r1 + 194), static_cast<uint8_t>(r9));
    r9 = MemoryInline::ReadResolved8(guest_range_10, 63u, (r27 + 67));
    MemoryInline::WriteResolved8(guest_range_11, 63u, (r1 + 195), static_cast<uint8_t>(r9));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_10, 64u, (r27 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_11, 64u, (r1 + 196), f0.d);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 68u, (r27 + 72));
    MemoryInline::WriteResolved32(guest_range_11, 68u, (r1 + 200), r9);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_10, 72u, (r27 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_11, 72u, (r1 + 204), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_10, 76u, (r27 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_11, 76u, (r1 + 208), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_10, 80u, (r27 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_11, 80u, (r1 + 212), f0.d);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 84u, (r27 + 88));
    MemoryInline::WriteResolved32(guest_range_11, 84u, (r1 + 216), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 88u, (r27 + 92));
    MemoryInline::WriteResolved32(guest_range_11, 88u, (r1 + 220), r9);
    r9 = MemoryInline::ReadResolved32(guest_range_10, 92u, (r27 + 96));
    MemoryInline::WriteResolved32(guest_range_11, 92u, (r1 + 224), r9);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80025F2C;
    }
}

loc_80025F18:
{
    r8 = (r8 & -8388608);
    r8 = (r8 + 2130706432);
}

loc_80025F24:
{
    if ((static_cast<uint32_t>(r8) == static_cast<uint32_t>(0))) {
        goto loc_80025F2C;
    }
}

loc_80025F28:
{
    r7 = 0;
}

loc_80025F2C:
{
}

loc_80025F30:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_80025F4C;
    }
}

loc_80025F34:
{
    r7 = (r1 + 128);
    r7 = (r7 & -134217728);
    r7 = (r7 + 1879048192);
}

loc_80025F44:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(0))) {
        goto loc_80025F4C;
    }
}

loc_80025F48:
{
    r6 = 0;
}

loc_80025F4C:
{
}

loc_80025F50:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_80025F64;
    }
}

loc_80025F54:
{
    r6 = (r29 + 1073741824);
}

loc_80025F5C:
{
    if ((static_cast<uint32_t>(r6) == static_cast<uint32_t>(0))) {
        goto loc_80025F64;
    }
}

loc_80025F60:
{
    r5 = 0;
}

loc_80025F64:
{
}

loc_80025F68:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80025F84;
    }
}

loc_80025F6C:
{
    r5 = (r1 + 128);
    r5 = (r5 & -8388608);
    r5 = (r5 + 1056964608);
}

loc_80025F7C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(0))) {
        goto loc_80025F84;
    }
}

loc_80025F80:
{
    r4 = 0;
}

loc_80025F84:
{
}

loc_80025F88:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80025FA4;
    }
}

loc_80025F8C:
{
    r4 = (r1 + 128);
    r4 = (r4 & -134217728);
    r4 = (r4 + 805306368);
}

loc_80025F9C:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(0))) {
        goto loc_80025FA4;
    }
}

loc_80025FA0:
{
    r3 = 0;
}

loc_80025FA4:
{
}

loc_80025FA8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80025FC4;
    }
}

loc_80025FAC:
{
    r3 = (r1 + 128);
    r3 = (r3 & -16384);
    r3 = (r3 + 536870912);
}

loc_80025FBC:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(0))) {
        goto loc_80025FC4;
    }
}

loc_80025FC0:
{
    r0 = 0;
}

loc_80025FC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80025FC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80025FEC;
    }
}

loc_80025FCC:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 25972);
    r6 = (r1 + 128);
    r5 = (r5 + 25920);
    r4 = 139;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80025FECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80025FEC:
{
    r0 = (r29 + -2147483648);
    r3 = 768;
}

loc_80025FF8:
{
    MemoryInline::FlatWriteRam32((r1 + 220), r3);
    r6 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002605C;
    }
}

loc_80026004:
{
    r5 = (r1 + 128);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80026014:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002605C;
    }
}

loc_80026018:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80026024:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002605C;
    }
}

loc_80026028:
{
    r0 = (r29 + 1073741824);
}

loc_80026030:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002605C;
    }
}

loc_80026034:
{
    r0 = (r4 + 1056964608);
}

loc_8002603C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002605C;
    }
}

loc_80026040:
{
    r0 = (r3 + 805306368);
}

loc_80026048:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8002605C;
    }
}

loc_8002604C:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_80026058:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80026060;
    }
}

loc_8002605C:
{
    r6 = 1;
}

loc_80026060:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80026064:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80026088;
    }
}

loc_80026068:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 25900);
    r6 = (r1 + 128);
    r5 = (r5 + 25848);
    r4 = 98;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80026088u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80026088:
{
    r0 = (r29 + -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29188));
}

loc_80026094:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 208), f0.d);
    r6 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800260F8;
    }
}

loc_800260A0:
{
    r5 = (r1 + 128);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_800260B0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800260F8;
    }
}

loc_800260B4:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_800260C0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800260F8;
    }
}

loc_800260C4:
{
    r0 = (r29 + 1073741824);
}

loc_800260CC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800260F8;
    }
}

loc_800260D0:
{
    r0 = (r4 + 1056964608);
}

loc_800260D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800260F8;
    }
}

loc_800260DC:
{
    r0 = (r3 + 805306368);
}

loc_800260E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800260F8;
    }
}

loc_800260E8:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_800260F4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_800260FC;
    }
}

loc_800260F8:
{
    r6 = 1;
}

loc_800260FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80026100:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80026124;
    }
}

loc_80026104:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 25828);
    r6 = (r1 + 128);
    r5 = (r5 + 25776);
    r4 = 93;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80026124u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80026124:
{
    r0 = (r29 + -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29188));
}

loc_80026130:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 212), f0.d);
    r6 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026194;
    }
}

loc_8002613C:
{
    r5 = (r1 + 128);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_8002614C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026194;
    }
}

loc_80026150:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_8002615C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026194;
    }
}

loc_80026160:
{
    r0 = (r29 + 1073741824);
}

loc_80026168:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026194;
    }
}

loc_8002616C:
{
    r0 = (r4 + 1056964608);
}

loc_80026174:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026194;
    }
}

loc_80026178:
{
    r0 = (r3 + 805306368);
}

loc_80026180:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026194;
    }
}

loc_80026184:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_80026190:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80026198;
    }
}

loc_80026194:
{
    r6 = 1;
}

loc_80026198:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8002619C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800261C0;
    }
}

loc_800261A0:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 26940);
    r6 = (r1 + 128);
    r5 = (r5 + 26888);
    r4 = 184;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800261C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800261C0:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 164));
    r0 = (r29 + -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r25 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800261D0:
{
    r6 = 0;
    f26.d = PpcFmulsInline(f0.d, f1.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80026234;
    }
}

loc_800261DC:
{
    r5 = (r1 + 128);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_800261EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026234;
    }
}

loc_800261F0:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_800261FC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026234;
    }
}

loc_80026200:
{
    r0 = (r29 + 1073741824);
}

loc_80026208:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026234;
    }
}

loc_8002620C:
{
    r0 = (r4 + 1056964608);
}

loc_80026214:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026234;
    }
}

loc_80026218:
{
    r0 = (r3 + 805306368);
}

loc_80026220:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026234;
    }
}

loc_80026224:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_80026230:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80026238;
    }
}

loc_80026234:
{
    r6 = 1;
}

loc_80026238:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8002623C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80026260;
    }
}

loc_80026240:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 27008);
    r6 = (r1 + 128);
    r5 = (r5 + 26956);
    r4 = 189;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80026260u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80026260:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 168));
    r0 = (r29 + -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r25 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80026270:
{
    r6 = 0;
    f27.d = PpcFmulsInline(f0.d, f1.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800262D4;
    }
}

loc_8002627C:
{
    r5 = (r1 + 128);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_8002628C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800262D4;
    }
}

loc_80026290:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_8002629C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800262D4;
    }
}

loc_800262A0:
{
    r0 = (r29 + 1073741824);
}

loc_800262A8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800262D4;
    }
}

loc_800262AC:
{
    r0 = (r4 + 1056964608);
}

loc_800262B4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800262D4;
    }
}

loc_800262B8:
{
    r0 = (r3 + 805306368);
}

loc_800262C0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800262D4;
    }
}

loc_800262C4:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_800262D0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_800262D8;
    }
}

loc_800262D4:
{
    r6 = 1;
}

loc_800262D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_800262DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80026300;
    }
}

loc_800262E0:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 26804);
    r6 = (r1 + 128);
    r5 = (r5 + 26752);
    r4 = 171;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80026300u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80026300:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 164), f27.d);
    r5 = r26;
    r3 = (r1 + 128);
    r4 = (r1 + 96);
    MemoryInline::FlatWriteRamFloat32((r1 + 168), f26.d);
    ctx->lr = 0x80026318u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D1090u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f28.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29188));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_80026324:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800263E4;
    }
}

loc_80026328:
{
    r3 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 236), r26);
    r0 = (r29 + -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -29176));
    MemoryInline::FlatWriteRam32((r1 + 232), r3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80026340:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29232));
    r6 = 0;
    f1.d = MemoryInline::FlatReadFloat64((r1 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    f29.d = PPC_Fmadds(f26.d, f0.d, f29.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800263B4;
    }
}

loc_8002635C:
{
    r5 = (r1 + 128);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_8002636C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800263B4;
    }
}

loc_80026370:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_8002637C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800263B4;
    }
}

loc_80026380:
{
    r0 = (r29 + 1073741824);
}

loc_80026388:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800263B4;
    }
}

loc_8002638C:
{
    r0 = (r4 + 1056964608);
}

loc_80026394:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800263B4;
    }
}

loc_80026398:
{
    r0 = (r3 + 805306368);
}

loc_800263A0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800263B4;
    }
}

loc_800263A4:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_800263B0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_800263B8;
    }
}

loc_800263B4:
{
    r6 = 1;
}

loc_800263B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_800263BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800263E0;
    }
}

loc_800263C0:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 25900);
    r6 = (r1 + 128);
    r5 = (r5 + 25848);
    r4 = 98;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800263E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800263E0:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 208), f26.d);
}

loc_800263E4:
{
    r3 = (r1 + 128);
    ctx->lr = 0x800263ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD590u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f28.d = f1.d;
    r3 = r27;
    ctx->lr = 0x800263F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD530u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f28.d));
    r0 = (r29 + -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29184));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80026408:
{
    r6 = 0;
    f26.d = static_cast<double>(PpcForceSingleValueInline(f30.d - f1.d));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80026470;
    }
}

loc_80026418:
{
    r5 = (r1 + 128);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_80026428:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026470;
    }
}

loc_8002642C:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_80026438:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026470;
    }
}

loc_8002643C:
{
    r0 = (r29 + 1073741824);
}

loc_80026444:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026470;
    }
}

loc_80026448:
{
    r0 = (r4 + 1056964608);
}

loc_80026450:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026470;
    }
}

loc_80026454:
{
    r0 = (r3 + 805306368);
}

loc_8002645C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026470;
    }
}

loc_80026460:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_8002646C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_80026474;
    }
}

loc_80026470:
{
    r6 = 1;
}

loc_80026474:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80026478:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002649C;
    }
}

loc_8002647C:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 27076);
    r6 = (r1 + 128);
    r5 = (r5 + 27024);
    r4 = 249;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8002649Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8002649C:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 172), f29.d);
    r5 = r26;
    r3 = (r1 + 128);
    r4 = (r1 + 96);
    MemoryInline::FlatWriteRamFloat32((r1 + 176), f26.d);
    ctx->lr = 0x800264B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D1830u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r28 + -2147483648);
    r5 = 0;
}

loc_800264C0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026518;
    }
}

loc_800264C4:
{
    r4 = (r27 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_800264D0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026518;
    }
}

loc_800264D4:
{
    r3 = (r27 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_800264E0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026518;
    }
}

loc_800264E4:
{
    r0 = (r28 + 1073741824);
}

loc_800264EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026518;
    }
}

loc_800264F0:
{
    r0 = (r4 + 1056964608);
}

loc_800264F8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026518;
    }
}

loc_800264FC:
{
    r0 = (r3 + 805306368);
}

loc_80026504:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80026518;
    }
}

loc_80026508:
{
    r3 = (r27 & -16384);
    r0 = (r3 + 536870912);
}

loc_80026514:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8002651C;
    }
}

loc_80026518:
{
    r5 = 1;
}

loc_8002651C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80026520:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80026544;
    }
}

loc_80026524:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r6 = r27;
    r4 = 123;
    r3 = (r3 + 25756);
    r5 = (r5 + 25704);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80026544u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80026544:
{
    MemoryInline::FlatWriteFloat32((r27 + 76), f31.d);
    r3 = (r1 + 128);
    r4 = -1;
    r0 = MemoryInline::FlatRead8(r30);
    r6 = MemoryInline::FlatRead32((r31 + 4));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r5 = (r5_rot_1 & 2147483647);
    r0 = (r5 + -1);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & -2);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    ctx->lr = 0x80026570u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D07A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_800265A0;
}

loc_80026578:
{
    r0 = MemoryInline::FlatRead8(r30);
    r3 = 0;
    r6 = MemoryInline::FlatRead32((r5 + 4));
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r4 = (r4_rot_5 & 2147483647);
    r0 = (r4 + -1);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & -2);
    r0 = (r6 + r0);
    MemoryInline::FlatWrite32((r5 + 4), r0);
    goto loc_800265A0;
}

loc_8002659C:
{
    ctx->lr = 0x800265A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C8430u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800265A0:
{
    r11 = (r1 + 272);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_12 = MemoryInline::ResolveRangeHost((r1 + 244), 0, 132u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_12, 108u, (r1 + 352));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_12, 92u, (r1 + 336));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_12, 76u, (r1 + 320));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_12, 60u, (r1 + 304));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_12, 44u, (r1 + 288));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_12, 28u, (r1 + 272));
    // inline leaf 0x80104080 (8 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_12, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_12, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_12, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_12, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_12, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_12, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_12, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_12, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_12, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_12, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_12, 128u, (r1 + 372));
    ctx->lr = r0;
    r1 = (r1 + 368);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80024A48 func_80024A48 preserves=false fpr_mask=0xFC000000
