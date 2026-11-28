#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800687FC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800687FC;

loc_800687FC:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 124), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 120), r30);
    MemoryInline::FlatWriteRam32((r1 + 116), r29);
    MemoryInline::FlatWriteRam32((r1 + 112), r28);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 300));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80068830:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8006883C;
    }
}

loc_80068834:
{
    r3 = 1;
    goto loc_80068BD4;
}

loc_8006883C:
{
    r0 = MemoryInline::FlatRead32((r3 + 116));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80068844:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80068978;
    }
}

loc_80068848:
{
    r4 = 0;
    r3 = (r3 + 136);
    ctx->lr = 0x80068854u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 196));
    r3 = 0;
    f2.d = MemoryInline::FlatReadFloat32((r31 + 184));
    r4 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18992));
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r4 = MemoryInline::FlatRead32((r31 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 144), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 173));
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f1.d);
}

loc_8006888C:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 88), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 92), f0.d);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800688AC;
    }
}

loc_80068898:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 160));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 164));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800688A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800688AC;
    }
}

loc_800688A8:
{
    r3 = 1;
}

loc_800688AC:
{
}

loc_800688B0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800688C8;
    }
}

loc_800688B4:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18896));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
}

loc_800688C8:
{
    r3 = MemoryInline::FlatRead32((r31 + 132));
    r30 = r31;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 184));
    r29 = (r31 + 368);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r28 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18992));
    r3 = MemoryInline::FlatRead32((r31 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 80), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 84), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
}

loc_800688F8:
{
    r3 = MemoryInline::FlatRead32((r31 + 304));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_80068904:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8006895C;
    }
}

loc_80068908:
{
    r0 = MemoryInline::FlatRead8((r30 + 405));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80068910:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006895C;
    }
}

loc_80068914:
{
    r3 = r29;
    r4 = 0;
    ctx->lr = 0x80068920u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r30 + 428));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 416));
    r3 = MemoryInline::FlatRead32((r31 + 304));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::FlatRead32((r31 + 304));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1072));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 336));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 416));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
}

loc_8006895C:
{
    r28 = (r28 + 1);
    r30 = (r30 + 88);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(8));
}

loc_80068968:
{
    r29 = (r29 + 88);
    r31 = (r31 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800688F8;
    }
}

loc_80068974:
{
    goto loc_80068BD0;
}

loc_80068978:
{
    r4 = MemoryInline::FlatRead32((r3 + 296));
    r0 = MemoryInline::FlatRead8((r4 + 18));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80068984:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800689D4;
    }
}

loc_80068988:
{
    r4 = MemoryInline::FlatRead32((r3 + 280));
    r0 = (r4 + -6);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80068994:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800689D4;
    }
}

loc_80068998:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 88));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800689A0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800689D4;
    }
}

loc_800689A8:
{
    r4 = 0;
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 116), r4);
    r4 = -1;
    MemoryInline::FlatWrite8((r3 + 113), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 36));
    ctr = r12;
    ctx->lr = 0x800689CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_80068BD4;
}

loc_800689D4:
{
    r0 = MemoryInline::FlatRead8((r3 + 289));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800689DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800689F8;
    }
}

loc_800689E0:
{
    r3 = MemoryInline::FlatRead32((r3 + 128));
    r4 = MemoryInline::FlatRead32((r3 + 152));
    r4 = (r4 + 1);
    ctx->lr = 0x800689F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_80068BD4;
}

loc_800689F8:
{
    r0 = MemoryInline::FlatRead8((r3 + 288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80068A04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80068A18;
    }
}

loc_80068A08:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18952));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80068A10:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80068A18;
    }
}

loc_80068A14:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
}

loc_80068A18:
{
    r3 = (r3 + 136);
    ctx->lr = 0x80068A20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801EA3DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 84), 0, 192u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r31 + 84));
    r3 = (r31 + 224);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -18988), 0, 884u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r2 + -18952));
    r4 = (r1 + 16);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 112u, (r31 + 196));
    r5 = (r1 + 12);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -18988));
    r6 = (r1 + 8);
    f3.d = f31.d;
    // inline leaf 0x80072A54 (22 guest instruction(s))
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 160u, (r3 + 20));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 876u, (r2 + -18112));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 152u, (r3 + 12));
    f5.d = (f0.d - f6.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 140u, r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f3.d = PpcFmaddInline(f5.d, f3.d, f6.d);
    f5.d = (f6.d / f3.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRamFloat32(r4, f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 156u, (r3 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 144u, (r3 + 4));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRamFloat32(r5, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 148u, (r3 + 8));
    f0.d = PpcFmulsInline(f5.d, f0.d);
    MemoryInline::FlatWriteRamFloat32(r6, f0.d);
    // end of inlined leaf 0x80072A54
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -18988));
    f3.d = f31.d;
    r3 = (r31 + 252);
    r4 = (r1 + 24);
    f2.d = f1.d;
    r5 = (r1 + 20);
    r6 = (r1 + 8);
    // inline leaf 0x80072A54 (22 guest instruction(s))
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 188u, (r3 + 20));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 876u, (r2 + -18112));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 180u, (r3 + 12));
    f5.d = (f0.d - f6.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 168u, r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f3.d = PpcFmaddInline(f5.d, f3.d, f6.d);
    f5.d = (f6.d / f3.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRamFloat32(r4, f0.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 184u, (r3 + 16));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 172u, (r3 + 4));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRamFloat32(r5, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 176u, (r3 + 8));
    f0.d = PpcFmulsInline(f5.d, f0.d);
    MemoryInline::FlatWriteRamFloat32(r6, f0.d);
    // end of inlined leaf 0x80072A54
    f31.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f4.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r31 + 128));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 116u, (r2 + -18872));
    MemoryInline::FlatWriteFloat32((r3 + 132), f3.d);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 108u, (r2 + -18880));
    MemoryInline::FlatWriteFloat32((r3 + 136), f4.d);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 100u, (r2 + -18888));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r31 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f31.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f4.d);
    f2.d = (f2.d - f3.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r31 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f31.d);
    f0.d = PpcFmaddInline(f1.d, f2.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f31.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 104), f0.d);
    r4 = fctiwzword0;
    ctx->lr = 0x80068ACCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 128));
    r4 = 9000;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18864));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f31.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    r3 = MemoryInline::FlatRead32((r31 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    r3 = MemoryInline::FlatRead32((r31 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 140), f31.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f31.d);
    r3 = MemoryInline::FlatRead32((r31 + 132));
    ctx->lr = 0x80068B1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r31 + 128));
    r3 = MemoryInline::FlatRead32((r31 + 132));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80068B30:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80068BD0;
    }
}

loc_80068B38:
{
    r0 = MemoryInline::FlatRead8((r31 + 288));
}

loc_80068B40:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80068B60;
    }
}

loc_80068B44:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18860));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80068B50:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80068B68;
    }
}

loc_80068B54:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 289), static_cast<uint8_t>(r0));
    goto loc_80068B68;
}

loc_80068B60:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 289), static_cast<uint8_t>(r0));
}

loc_80068B68:
{
    r0 = MemoryInline::FlatRead8((r31 + 289));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80068B70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80068BD0;
    }
}

loc_80068B74:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    r3 = MemoryInline::FlatRead32((r31 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    r0 = MemoryInline::FlatRead32((r31 + 280));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f1.d);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_80068B98:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80068BD0;
    }
}

loc_80068B9C:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r5 = 3;
    r4 = MemoryInline::FlatRead32((r31 + 292));
    r6 = 3;
    ctx->lr = 0x80068BB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8006AD18u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r31 + 124));
    r3 = 348;
    r7 = MemoryInline::FlatRead8((r31 + 290));
    r4 = 372;
    r6 = MemoryInline::FlatRead8((r5 + 320));
    r5 = 373;
    r8 = 0;
    ctx->lr = 0x80068BD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800D27F4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80068BD0:
{
    r3 = 0;
}

loc_80068BD4:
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
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800687FC func_800687FC preserves=false fpr_mask=0x80000000
