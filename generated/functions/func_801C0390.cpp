#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C0390(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r1_psq_tmp_6 = 0;
    uint32_t r1_psq_tmp_7 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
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
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f24 = ctx->fpr[24];
    PPC_FPR f25 = ctx->fpr[25];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C0390;

loc_801C0390:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -208), 0, 216u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -208), r1);
    r1 = (r1 + -208);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 212u, (r1 + 212), r0);
    r11 = (r1 + 80);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 192u, (r1 + 192), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 176u, (r1 + 176), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 160u, (r1 + 160), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 144u, (r1 + 144), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 128u, (r1 + 128), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 112u, (r1 + 112), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 96u, (r1 + 96), f25.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_6 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_6, PPC_PsFromScalarInline(f25.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 80u, (r1 + 80), f24.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_7 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_7, PPC_PsFromScalarInline(f24.d));
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_2, 56u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_2, 60u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 64u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_2, 68u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_2, 72u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_2, 76u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r0 = MemoryInline::FlatRead8(r4);
    r31 = r3;
    r26 = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C03F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C065C;
    }
}

loc_801C03F8:
{
    r0 = MemoryInline::FlatRead8((r4 + 8));
    r5 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + 1056), 0, 36u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + 1080));
    MemoryInline::FlatWriteRam32((r1 + 40), r5);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + 1072));
    f30.d = f31.d;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r2 + 1084));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 4), 0, 40u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r3 + 4));
    r6 = MemoryInline::FlatRead8((r4 + 9));
    f31.d = PpcFmulsInline(f31.d, f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 48));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 4u, (r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
}

loc_801C043C:
{
    f29.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1056));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 8u, (r3 + 12));
    f31.d = PpcFmulsInline(f31.d, f1.d);
    f30.d = PpcFmulsInline(f30.d, f2.d);
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f4.d));
    f31.d = PpcFmulsInline(f31.d, f0.d);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801C0484;
    }
}

loc_801C0458:
{
    r0 = (r6 + -63);
    MemoryInline::FlatWriteRam32((r1 + 40), r5);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + 1064));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + 1088));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f0.d));
    goto loc_801C04AC;
}

loc_801C0484:
{
    r0 = (r6 + -64);
    MemoryInline::FlatWriteRam32((r1 + 40), r5);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + 1064));
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + 1088));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 40));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f0.d));
}

loc_801C04AC:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 52));
    r30 = (r1 + 24);
    f27.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1056));
    r27 = 0;
    f29.d = static_cast<double>(PpcForceSingleValueInline(f29.d + f0.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 12u, (r3 + 16));
    f26.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + 1080));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r3 + 20));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d + f0.d));
    f24.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1056));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 36u, (r3 + 40));
    f26.d = static_cast<double>(PpcForceSingleValueInline(f26.d + f1.d));
    f25.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r3 + 24));
    f24.d = static_cast<double>(PpcForceSingleValueInline(f24.d + f0.d));
    r28 = MemoryInline::ReadResolved8(guest_range_1, 25u, (r3 + 29));
    r29 = MemoryInline::ReadResolved8(guest_range_1, 24u, (r3 + 28));
    f28.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + 1056));
}

loc_801C04F0:
{
    MemoryInline::FlatWriteFloat32(r30, f28.d);
    r3 = r31;
    r4 = r27;
    // inline leaf 0x801AD2A0 (4 guest instruction(s))
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 52));
    // end of inlined leaf 0x801AD2A0
    f0.d = MemoryInline::FlatReadFloat32(r30);
    r27 = (r27 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(3));
}

loc_801C050C:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r30, f0.d);
    r30 = (r30 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C04F0;
    }
}

loc_801C051C:
{
    r30 = (r1 + 8);
    r27 = 0;
}

loc_801C0524:
{
    r3 = r31;
    r4 = r27;
    // inline leaf 0x801AD2E0 (4 guest instruction(s))
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 64));
    // end of inlined leaf 0x801AD2E0
    r27 = (r27 + 1);
    MemoryInline::FlatWriteFloat32(r30, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(4));
}

loc_801C053C:
{
    r30 = (r30 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C0524;
    }
}

loc_801C0544:
{
    ctx->lr = 0x801C0548u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f4 = ctx->fpr[4];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r27 = MemoryInline::FlatRead32((r26 + 4));
    r30 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_801C0554:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C0654;
    }
}

loc_801C0558:
{
    f1.d = f31.d;
    r3 = r27;
    // inline leaf 0x801C3660 (12 guest instruction(s))
}

loc_inl3_0x801C3660:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl3_0x801C3668:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl3_0x801C3670;
    }
}

loc_inl3_0x801C366C:
{
    f1.d = f0.d;
}

loc_inl3_0x801C3670:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 232));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl3_0x801C3678:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl3_return;
    }
}

loc_inl3_0x801C367C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 232), f1.d);
    r0 = (r0 | 8);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl3_cont_801C3660;
}

loc_inl3_return:
{
}

loc_inl3_cont_801C3660:
{
    // end of inlined leaf 0x801C3660
    f1.d = f30.d;
    r3 = r27;
    // inline leaf 0x801C3710 (8 guest instruction(s))
}

loc_inl4_0x801C3710:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 228));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl4_0x801C3718:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl4_return;
    }
}

loc_inl4_0x801C371C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 228), f1.d);
    r0 = (r0 | 4);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl4_cont_801C3710;
}

loc_inl4_return:
{
}

loc_inl4_cont_801C3710:
{
    // end of inlined leaf 0x801C3710
    f1.d = f29.d;
    r3 = r27;
    // inline leaf 0x801C3770 (8 guest instruction(s))
}

loc_inl5_0x801C3770:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 172));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl5_0x801C3778:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl5_return;
    }
}

loc_inl5_0x801C377C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 172), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl5_cont_801C3770;
}

loc_inl5_return:
{
}

loc_inl5_cont_801C3770:
{
    // end of inlined leaf 0x801C3770
    f1.d = f27.d;
    r3 = r27;
    // inline leaf 0x801C3790 (8 guest instruction(s))
}

loc_inl6_0x801C3790:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 176));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl6_0x801C3798:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl6_return;
    }
}

loc_inl6_0x801C379C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 176), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl6_cont_801C3790;
}

loc_inl6_return:
{
}

loc_inl6_cont_801C3790:
{
    // end of inlined leaf 0x801C3790
    f1.d = f26.d;
    r3 = r27;
    // inline leaf 0x801C37B0 (8 guest instruction(s))
}

loc_inl7_0x801C37B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 180));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl7_0x801C37B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl7_return;
    }
}

loc_inl7_0x801C37BC:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 180), f1.d);
    r0 = (r0 | 32);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl7_cont_801C37B0;
}

loc_inl7_return:
{
}

loc_inl7_cont_801C37B0:
{
    // end of inlined leaf 0x801C37B0
    f1.d = f25.d;
    r3 = r27;
    r4 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C37D0u>(ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r3 = r27;
    r4 = r28;
    // inline leaf 0x801C3840 (14 guest instruction(s))
}

loc_inl8_0x801C3840:
{
}

loc_inl8_0x801C3844:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(127))) {
        goto loc_inl8_0x801C3850;
    }
}

loc_inl8_0x801C3848:
{
    r4 = 127;
    goto loc_inl8_0x801C3858;
}

loc_inl8_0x801C3850:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r4) >> 31);
    r4 = (r4 & ~r0);
}

loc_inl8_0x801C3858:
{
    r0 = MemoryInline::FlatRead8((r3 + 164));
}

loc_inl8_0x801C3860:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_inl8_return;
    }
}

loc_inl8_0x801C3864:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r4));
    r0 = (r0 | 128);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl8_cont_801C3840;
}

loc_inl8_return:
{
}

loc_inl8_cont_801C3840:
{
    // end of inlined leaf 0x801C3840
    r4 = MemoryInline::FlatRead32((r31 + 32));
    r3 = r27;
    // inline leaf 0x801C3880 (8 guest instruction(s))
}

loc_inl9_0x801C3880:
{
    r0 = MemoryInline::FlatRead32((r3 + 188));
}

loc_inl9_0x801C3888:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_inl9_return;
    }
}

loc_inl9_0x801C388C:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWrite32((r3 + 188), r4);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl9_cont_801C3880;
}

loc_inl9_return:
{
}

loc_inl9_cont_801C3880:
{
    // end of inlined leaf 0x801C3880
    f1.d = MemoryInline::FlatReadFloat32((r31 + 36));
    r3 = r27;
    // inline leaf 0x801C38A0 (12 guest instruction(s))
}

loc_inl10_0x801C38A0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl10_0x801C38A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl10_0x801C38B0;
    }
}

loc_inl10_0x801C38AC:
{
    f1.d = f0.d;
}

loc_inl10_0x801C38B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 192));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl10_0x801C38B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl10_return;
    }
}

loc_inl10_0x801C38BC:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 192), f1.d);
    r0 = (r0 | 16);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    goto loc_inl10_cont_801C38A0;
}

loc_inl10_return:
{
}

loc_inl10_cont_801C38A0:
{
    // end of inlined leaf 0x801C38A0
    f1.d = f24.d;
    r3 = r27;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C38D0u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r29 = (r1 + 24);
    r28 = 0;
}

loc_801C05DC:
{
    f1.d = MemoryInline::FlatReadFloat32(r29);
    r3 = r27;
    r4 = r28;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3910u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r28 = (r28 + 1);
    r29 = (r29 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(3));
}

loc_801C05F8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C05DC;
    }
}

loc_801C05FC:
{
    r29 = (r1 + 8);
    r28 = 0;
}

loc_801C0604:
{
    f1.d = MemoryInline::FlatReadFloat32(r29);
    r3 = r27;
    r4 = r28;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3950u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r28 = (r28 + 1);
    r29 = (r29 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(4));
}

loc_801C0620:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C0604;
    }
}

loc_801C0624:
{
    r29 = (r31 + 80);
    r28 = 0;
    goto loc_801C0648;
}

loc_801C0630:
{
    r3 = r27;
    r4 = r28;
    r5 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->xer = xer;
    InvokeDirectCpu<0x801C3990u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    r29 = (r29 + 24);
    r28 = (r28 + 1);
}

loc_801C0648:
{
    r0 = MemoryInline::FlatRead32((r31 + 2068));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r0));
}

loc_801C0650:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C0630;
    }
}

loc_801C0654:
{
    r3 = r30;
    ctx->lr = 0x801C065Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f4 = ctx->fpr[4];
    f24 = ctx->fpr[24];
    f25 = ctx->fpr[25];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801C065C:
{
    r11 = (r1 + 80);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + 56), 0, 160u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 136u, (r1 + 192));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 120u, (r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 104u, (r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 88u, (r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 72u, (r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 56u, (r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f25.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 40u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f24.d = MemoryInline::ReadResolvedFloat64(guest_range_3, 24u, (r1 + 80));
    // inline leaf 0x80104084 (7 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 16u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::ReadResolved32(guest_range_3, 156u, (r1 + 212));
    ctx->lr = r0;
    r1 = (r1 + 208);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[24] = f24;
    ctx->fpr[25] = f25;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801C0390 func_801C0390 preserves=false fpr_mask=0xFF000000
