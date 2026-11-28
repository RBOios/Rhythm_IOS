#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80059834(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r26_rot_0 = 0;
    uint32_t r26_rot_1 = 0;
    uint32_t r26_rot_2 = 0;
    uint32_t r26_rot_3 = 0;
    uint32_t r27_rot_0 = 0;
    uint32_t r27_rot_1 = 0;
    uint32_t r27_rot_2 = 0;
    uint32_t r27_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80059834;

loc_80059834:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(512));
}

loc_8005984C:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80059CF8;
    }
}

loc_80059854:
{
}

loc_80059858:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(513))) {
        goto loc_80059870;
    }
}

loc_8005985C:
{
}

loc_80059860:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(514))) {
        goto loc_80059AA8;
    }
}

loc_80059864:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(515));
}

loc_80059868:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80059C54;
    }
}

loc_8005986C:
{
    goto loc_80059CF0;
}

loc_80059870:
{
}

loc_80059874:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80059994;
    }
}

loc_80059878:
{
    r29 = MemoryInline::FlatRead32(r6);
    r31 = MemoryInline::FlatRead32((r6 + 4));
}

loc_80059884:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(0))) {
        goto loc_800598B0;
    }
}

loc_80059888:
{
}

loc_8005988C:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(2))) {
        goto loc_800598B0;
    }
}

loc_80059890:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x80058CA8 (7 guest instruction(s))
}

loc_inl1_0x80058CA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 404));
}

loc_inl1_0x80058CB0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl1_0x80058CBC;
    }
}

loc_inl1_0x80058CB4:
{
    r3 = MemoryInline::FlatRead8((r3 + 157));
    goto loc_inl1_cont_80058CA8;
}

loc_inl1_0x80058CBC:
{
    r3 = 0;
}

loc_inl1_cont_80058CA8:
{
    // end of inlined leaf 0x80058CA8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8005989C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800598B0;
    }
}

loc_800598A0:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = r29;
    r5 = 0;
    ctx->lr = 0x800598B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800586ACu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800598B0:
{
}

loc_800598B4:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(0))) {
        goto loc_800598CC;
    }
}

loc_800598B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_800598BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800598CC;
    }
}

loc_800598C0:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 1;
    ctx->lr = 0x800598CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_800598CC:
{
}

loc_800598D0:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(1))) {
        goto loc_800598E8;
    }
}

loc_800598D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_800598D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800598E8;
    }
}

loc_800598DC:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 0;
    ctx->lr = 0x800598E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_800598E8:
{
}

loc_800598EC:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(2))) {
        goto loc_80059904;
    }
}

loc_800598F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_800598F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059904;
    }
}

loc_800598F8:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 1;
    ctx->lr = 0x80059904u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80059904:
{
}

loc_80059908:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(3))) {
        goto loc_80059920;
    }
}

loc_8005990C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(4));
}

loc_80059910:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059920;
    }
}

loc_80059914:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 2;
    ctx->lr = 0x80059920u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80059920:
{
}

loc_80059924:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(3))) {
        goto loc_8005993C;
    }
}

loc_80059928:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8005992C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005993C;
    }
}

loc_80059930:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 2;
    ctx->lr = 0x8005993Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8005993C:
{
}

loc_80059940:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(2))) {
        goto loc_80059958;
    }
}

loc_80059944:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_80059948:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059958;
    }
}

loc_8005994C:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 3;
    ctx->lr = 0x80059958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80059958:
{
}

loc_8005995C:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(1))) {
        goto loc_80059974;
    }
}

loc_80059960:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80059964:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059974;
    }
}

loc_80059968:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 2;
    ctx->lr = 0x80059974u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80059974:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80059978:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_8005997C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(-1));
}

loc_80059980:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059984:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 1;
    ctx->lr = 0x80059990u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_80059CF8;
}

loc_80059994:
{
}

loc_80059998:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(1))) {
        goto loc_800599CC;
    }
}

loc_8005999C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x80058CA8 (7 guest instruction(s))
}

loc_inl2_0x80058CA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 404));
}

loc_inl2_0x80058CB0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl2_0x80058CBC;
    }
}

loc_inl2_0x80058CB4:
{
    r3 = MemoryInline::FlatRead8((r3 + 157));
    goto loc_inl2_cont_80058CA8;
}

loc_inl2_0x80058CBC:
{
    r3 = 0;
}

loc_inl2_cont_80058CA8:
{
    // end of inlined leaf 0x80058CA8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800599A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_800599AC:
{
    r29 = 0;
}

loc_800599B0:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = r29;
    ctx->lr = 0x800599BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r29 = (r29 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_800599C4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800599B0;
    }
}

loc_800599C8:
{
    goto loc_80059CF8;
}

loc_800599CC:
{
}

loc_800599D0:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(2))) {
        goto loc_80059A00;
    }
}

loc_800599D4:
{
    r29 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_800599DC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80059CF8;
    }
}

loc_800599E0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x80058CA8 (7 guest instruction(s))
}

loc_inl3_0x80058CA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 404));
}

loc_inl3_0x80058CB0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl3_0x80058CBC;
    }
}

loc_inl3_0x80058CB4:
{
    r3 = MemoryInline::FlatRead8((r3 + 157));
    goto loc_inl3_cont_80058CA8;
}

loc_inl3_0x80058CBC:
{
    r3 = 0;
}

loc_inl3_cont_80058CA8:
{
    // end of inlined leaf 0x80058CA8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800599EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_800599F0:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = r29;
    ctx->lr = 0x800599FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80059CF8;
}

loc_80059A00:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
}

loc_80059A04:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059A08:
{
    r29 = MemoryInline::FlatRead32(r6);
}

loc_80059A10:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(0))) {
        goto loc_80059A3C;
    }
}

loc_80059A14:
{
}

loc_80059A18:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(2))) {
        goto loc_80059A3C;
    }
}

loc_80059A1C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x80058CA8 (7 guest instruction(s))
}

loc_inl4_0x80058CA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 404));
}

loc_inl4_0x80058CB0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl4_0x80058CBC;
    }
}

loc_inl4_0x80058CB4:
{
    r3 = MemoryInline::FlatRead8((r3 + 157));
    goto loc_inl4_cont_80058CA8;
}

loc_inl4_0x80058CBC:
{
    r3 = 0;
}

loc_inl4_cont_80058CA8:
{
    // end of inlined leaf 0x80058CA8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80059A28:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059A3C;
    }
}

loc_80059A2C:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = r29;
    r5 = 0;
    ctx->lr = 0x80059A3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058870u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80059A3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80059A40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059A50;
    }
}

loc_80059A44:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 1;
    ctx->lr = 0x80059A50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80059A50:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(1));
}

loc_80059A54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059A70;
    }
}

loc_80059A58:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 0;
    ctx->lr = 0x80059A64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 2;
    ctx->lr = 0x80059A70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80059A70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(2));
}

loc_80059A74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059A90;
    }
}

loc_80059A78:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 1;
    ctx->lr = 0x80059A84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 3;
    ctx->lr = 0x80059A90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80059A90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(3));
}

loc_80059A94:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059A98:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = 2;
    ctx->lr = 0x80059AA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_80059CF8;
}

loc_80059AA8:
{
}

loc_80059AAC:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80059BD8;
    }
}

loc_80059AB0:
{
    r29 = MemoryInline::FlatRead32(r6);
    r7 = MemoryInline::FlatRead32((r6 + 12));
    r4 = MemoryInline::FlatRead32((r6 + 16));
}

loc_80059AC0:
{
    r5 = (0 - r7);
    r28 = MemoryInline::FlatRead32((r6 + 4));
    r0 = (0 - r4);
    r31 = MemoryInline::FlatRead32((r6 + 8));
    r5 = (r5 | r7);
    r0 = (r0 | r4);
    r27_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r27 = (r27_rot_1 & 1);
    r26_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r26 = (r26_rot_1 & 1);
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(-1))) {
        goto loc_80059AF4;
    }
}

loc_80059AE4:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x80058CA8 (7 guest instruction(s))
}

loc_inl5_0x80058CA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 404));
}

loc_inl5_0x80058CB0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl5_0x80058CBC;
    }
}

loc_inl5_0x80058CB4:
{
    r3 = MemoryInline::FlatRead8((r3 + 157));
    goto loc_inl5_cont_80058CA8;
}

loc_inl5_0x80058CBC:
{
    r3 = 0;
}

loc_inl5_cont_80058CA8:
{
    // end of inlined leaf 0x80058CA8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80059AF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059AF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(2));
}

loc_80059AF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80059B30;
    }
}

loc_80059AFC:
{
    r3 = (r31 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r4 = r29;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -21504));
    r5 = r28;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r6 = r27;
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r7 = 0;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x80059B30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058AB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80059B30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(2));
}

loc_80059B34:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059B38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(1));
}

loc_80059B3C:
{
    r29 = 1;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059B48;
    }
}

loc_80059B44:
{
    r29 = 3;
}

loc_80059B48:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = 136;
    ctx->lr = 0x80059B54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9014u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80059B58:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80059B94;
    }
}

loc_80059B60:
{
    ctx->lr = 0x80059B64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    InvokeDirectCpu<0x801E7A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    r4 = 0x802F0000u;
    r3 = r30;
    r4 = (r4 + -11296);
    MemoryInline::FlatWrite32(r30, r4);
    r4 = 0;
    // inline leaf 0x8008EA08 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 121), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8008EA08
    r3 = 0x802F0000u;
    r3 = (r3 + -20976);
    MemoryInline::FlatWrite32(r30, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r30 + 124), r0);
}

loc_80059B94:
{
    r3 = (r31 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r3 = r30;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -21504));
    r4 = r29;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r5 = r27;
    r6 = r26;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x80059BC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80059664u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r30;
    r5 = 1;
    ctx->lr = 0x80059BD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9028u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80059CF8;
}

loc_80059BD8:
{
}

loc_80059BDC:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(1))) {
        goto loc_80059C10;
    }
}

loc_80059BE0:
{
    r26 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x80058CA8 (7 guest instruction(s))
}

loc_inl7_0x80058CA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 404));
}

loc_inl7_0x80058CB0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl7_0x80058CBC;
    }
}

loc_inl7_0x80058CB4:
{
    r3 = MemoryInline::FlatRead8((r3 + 157));
    goto loc_inl7_cont_80058CA8;
}

loc_inl7_0x80058CBC:
{
    r3 = 0;
}

loc_inl7_cont_80058CA8:
{
    // end of inlined leaf 0x80058CA8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80059BF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059BF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(2));
}

loc_80059BF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80059CF8;
    }
}

loc_80059BFC:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    r4 = r26;
    r5 = 0;
    ctx->lr = 0x80059C0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80058B10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80059CF8;
}

loc_80059C10:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_80059C14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059C18:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32((r5 + 88));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80059C28:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059C3C;
    }
}

loc_80059C2C:
{
    r4 = MemoryInline::FlatRead32((r5 + 248));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80059C38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80059C48;
    }
}

loc_80059C3C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 36), r0);
    goto loc_80059CF8;
}

loc_80059C48:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 36), r0);
    goto loc_80059CF8;
}

loc_80059C54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80059C58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059C7C;
    }
}

loc_80059C5C:
{
    r5 = MemoryInline::FlatRead32((r6 + 4));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r5);
    r4 = MemoryInline::FlatRead32(r6);
    r0 = (r0 | r5);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & 1);
    // inline leaf 0x80059264 (7 guest instruction(s))
    r0 = (r4 * 12);
    r4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r4 + 408));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::FlatRead32((r4 + 412));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r5));
    // end of inlined leaf 0x80059264
    goto loc_80059CF8;
}

loc_80059C7C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80059C80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CA8;
    }
}

loc_80059C84:
{
    r5 = MemoryInline::FlatRead32((r6 + 4));
    r4 = MemoryInline::FlatRead32(r6);
    r0 = (0 - r5);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (r0 | r5);
    r6 = MemoryInline::FlatRead32((r6 + 8));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_2 & 1);
    ctx->lr = 0x80059CA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80059280u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    goto loc_80059CF8;
}

loc_80059CA8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_80059CAC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CC0;
    }
}

loc_80059CB0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    // inline leaf 0x80059254 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 456), r4);
    // end of inlined leaf 0x80059254
    goto loc_80059CF8;
}

loc_80059CC0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
}

loc_80059CC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CD8;
    }
}

loc_80059CC8:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    // inline leaf 0x8005925C (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 460), r4);
    // end of inlined leaf 0x8005925C
    goto loc_80059CF8;
}

loc_80059CD8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(4));
}

loc_80059CDC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80059CF8;
    }
}

loc_80059CE0:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = MemoryInline::FlatRead32((r4 + 460));
    MemoryInline::FlatWrite32((r3 + 36), r0);
    goto loc_80059CF8;
}

loc_80059CF0:
{
    ctx->lr = 0x80059CF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8008D268u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80059CFC;
}

loc_80059CF8:
{
    r3 = 0;
}

loc_80059CFC:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80059834 func_80059834 preserves=true fpr_mask=0x00000000
