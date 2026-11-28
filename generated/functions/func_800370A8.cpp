#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800370A8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_addic_src_0 = 0;
    uint32_t r0_addic_src_1 = 0;
    uint32_t r0_addic_src_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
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
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800370A8;

loc_800370A8:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -64), 0, 72u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::WriteResolved32(guest_range_1, 68u, (r1 + 68), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_1, 48u, (r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_1, 32u, (r1 + 32), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r1 + 28), r31);
    r31 = r3;
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r1 + 24), r30);
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r1 + 20), r29);
    }
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r1 + 16), r28);
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r3 = MemoryInline::FlatRead32((r31 + 136));
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_800370F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80037170;
    }
}

loc_800370F4:
{
    r0 = MemoryInline::FlatRead8((r31 + 160));
}

loc_800370FC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8003710C;
    }
}

loc_80037100:
{
    r0 = MemoryInline::FlatRead8((r31 + 161));
}

loc_80037108:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80037170;
    }
}

loc_8003710C:
{
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_80037114:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(2))) {
        goto loc_80037130;
    }
}

loc_80037118:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8003711C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80037130;
    }
}

loc_80037120:
{
    r4 = 1;
    ctx->lr = 0x80037128u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r31 + 136));
    ctx->lr = 0x80037130u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80037130:
{
    r5 = MemoryInline::FlatRead32((r31 + 148));
    r4 = 1127219200;
    r3 = MemoryInline::FlatRead32((r31 + 136));
    r0 = 0;
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -26400));
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    MemoryInline::FlatWrite32((r31 + 148), r0);
    MemoryInline::FlatWrite8((r31 + 160), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 161), static_cast<uint8_t>(r0));
}

loc_80037170:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + -26388));
    r30 = r31;
    f30.d = MemoryInline::FlatReadFloat32((r2 + -26392));
    r29 = 0;
}

loc_80037180:
{
}

loc_80037184:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(2))) {
        goto loc_800371F0;
    }
}

loc_80037188:
{
    r28 = MemoryInline::FlatRead32((r30 + 128));
    r0 = MemoryInline::FlatRead8((r28 + 169));
}

loc_80037194:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800371F0;
    }
}

loc_80037198:
{
    r0 = MemoryInline::FlatRead16((r28 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_800371A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800371C8;
    }
}

loc_800371A4:
{
    r3 = r28;
    r4 = 1;
    ctx->lr = 0x800371B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = r28;
    ctx->lr = 0x800371B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    f0.d = MemoryInline::FlatReadFloat32((r28 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f30.d));
    MemoryInline::FlatWriteFloat32((r28 + 132), f0.d);
    goto loc_800371F0;
}

loc_800371C8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_800371CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800371F0;
    }
}

loc_800371D0:
{
    r3 = r28;
    r4 = 1;
    ctx->lr = 0x800371DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = r28;
    ctx->lr = 0x800371E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    f0.d = MemoryInline::FlatReadFloat32((r28 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f31.d));
    MemoryInline::FlatWriteFloat32((r28 + 132), f0.d);
}

loc_800371F0:
{
    r29 = (r29 + 1);
    r30 = (r30 + 4);
}

loc_800371FC:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(4))) {
        goto loc_80037180;
    }
}

loc_80037200:
{
    r0 = MemoryInline::FlatRead32((r31 + 144));
}

loc_80037208:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_8003722C;
    }
}

loc_8003720C:
{
    r0_addic_src_1 = r0;
    r0 = (r0_addic_src_1 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_addic_src_1)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80037210:
{
    MemoryInline::FlatWrite32((r31 + 144), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003722C;
    }
}

loc_80037218:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 500;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26416));
    r5 = 0;
    ctx->lr = 0x8003722Cu;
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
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
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8003722C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -26416), 0, 100u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -26384));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 152));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80037238:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800373C4;
    }
}

loc_8003723C:
{
    r8 = 0x80220000u;
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -26400));
    f4.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -26360));
    r9 = r31;
    f5.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -26368));
    r8 = (r8 + -22092);
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -26376));
    r11 = 0;
    r3 = 1127219200;
    r0 = 2;
}

loc_80037264:
{
}

loc_80037268:
{
    r5 = MemoryInline::FlatRead32(r8);
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_80037280;
    }
}

loc_80037270:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 152));
    f0.d = (-(f0.d));
    f0.d = (f6.d * f0.d);
    goto loc_800372A4;
}

loc_80037280:
{
}

loc_80037284:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(1))) {
        goto loc_80037298;
    }
}

loc_80037288:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 152));
    f0.d = (-(f0.d));
    f0.d = (f5.d * f0.d);
    goto loc_800372A4;
}

loc_80037298:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 152));
    f0.d = (-(f0.d));
    f0.d = (f4.d * f0.d);
}

loc_800372A4:
{
    r6 = MemoryInline::FlatRead32((r9 + 56));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    r4 = (0 - r5);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & -4);
    f0.d = MemoryInline::FlatReadFloat32((r6 + 132));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & -2);
    r5 = (r4 ^ -2147483648);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    r10 = (r9 + 4);
    r4 = (r7 ^ -2147483648);
    r12 = 1;
    MemoryInline::FlatWriteFloat32((r6 + 132), f0.d);
    ctr = r0;
}

loc_800372D8:
{
    r7 = MemoryInline::FlatRead32((r10 + 56));
    r6 = MemoryInline::FlatRead32((r9 + 56));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f2.d = MemoryInline::FlatReadFloat32((r6 + 132));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    f3.d = MemoryInline::FlatReadFloat32((r7 + 132));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80037300:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8003731C;
    }
}

loc_80037304:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    MemoryInline::FlatWriteFloat32((r7 + 132), f0.d);
}

loc_8003731C:
{
    r7 = MemoryInline::FlatRead32((r10 + 60));
    r6 = MemoryInline::FlatRead32((r9 + 56));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f2.d = MemoryInline::FlatReadFloat32((r6 + 132));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    f3.d = MemoryInline::FlatReadFloat32((r7 + 132));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80037344:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80037360;
    }
}

loc_80037348:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    MemoryInline::FlatWriteFloat32((r7 + 132), f0.d);
}

loc_80037360:
{
    r10 = (r10 + 8);
    r12 = (r12 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800372D8;
    }
}

loc_8003736C:
{
    r11 = (r11 + 1);
    r9 = (r9 + 24);
}

loc_80037378:
{
    r8 = (r8 + 4);
    if ((static_cast<int32_t>(r11) < static_cast<int32_t>(3))) {
        goto loc_80037264;
    }
}

loc_80037380:
{
    f2.d = MemoryInline::FlatReadFloat32((r31 + 152));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 64u, (r2 + -26352));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + -26344));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 152), f1.d);
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80037398:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800373C4;
    }
}

loc_8003739C:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r2 + -26336));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800373A4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800373C4;
    }
}

loc_800373A8:
{
    r3 = MemoryInline::FlatRead32((r31 + 56));
    f2.d = (-(f1.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -26416));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 152), f0.d);
}

loc_800373C4:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 156));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + -26344));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800373D0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800373E0;
    }
}

loc_800373D4:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 80u, (r2 + -26336));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800373DC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8003744C;
    }
}

loc_800373E0:
{
    f2.d = MemoryInline::FlatReadFloat32((r31 + 156));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 88u, (r2 + -26328));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -26416));
    f1.d = (f1.d * f2.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800373F4:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80037400;
    }
}

loc_800373FC:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 96u, (r2 + -26320));
}

loc_80037400:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 140));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 156));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 156), f0.d);
}

loc_8003744C:
{
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 64);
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
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800370A8 func_800370A8 preserves=false fpr_mask=0xC0000000
