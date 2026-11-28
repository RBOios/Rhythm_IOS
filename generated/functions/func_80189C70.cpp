#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80189C70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lbzux_80189D18_loc_0 = 0;
    uint32_t addr_lfsx_80189E00_loc_0 = 0;
    uint32_t addr_lfsx_80189E04_loc_0 = 0;
    uint32_t addr_lfsx_80189F04_loc_0 = 0;
    uint32_t addr_lfsx_80189F1C_loc_0 = 0;
    uint32_t addr_lfsx_8018A09C_loc_0 = 0;
    uint32_t addr_lfsx_8018A0B0_loc_0 = 0;
    uint32_t addr_lfsx_8018A1DC_loc_0 = 0;
    uint32_t addr_lfsx_8018A1E0_loc_0 = 0;
    uint32_t addr_stfsx_80189E08_loc_0 = 0;
    uint32_t addr_stfsx_80189E14_loc_0 = 0;
    uint32_t addr_stfsx_80189E1C_loc_0 = 0;
    uint32_t addr_stfsx_80189E20_loc_0 = 0;
    uint32_t addr_stfsx_80189E38_loc_0 = 0;
    uint32_t addr_stfsx_80189E3C_loc_0 = 0;
    uint32_t addr_stfsx_80189E40_loc_0 = 0;
    uint32_t addr_stfsx_80189E44_loc_0 = 0;
    uint32_t addr_stfsx_80189F70_loc_0 = 0;
    uint32_t addr_stfsx_80189F78_loc_0 = 0;
    uint32_t addr_stfsx_80189F7C_loc_0 = 0;
    uint32_t addr_stfsx_80189F80_loc_0 = 0;
    uint32_t addr_stfsx_80189F90_loc_0 = 0;
    uint32_t addr_stfsx_80189F94_loc_0 = 0;
    uint32_t addr_stfsx_80189F9C_loc_0 = 0;
    uint32_t addr_stfsx_80189FA4_loc_0 = 0;
    uint32_t addr_stfsx_8018A0C4_loc_0 = 0;
    uint32_t addr_stfsx_8018A0CC_loc_0 = 0;
    uint32_t addr_stfsx_8018A0D4_loc_0 = 0;
    uint32_t addr_stfsx_8018A0DC_loc_0 = 0;
    uint32_t addr_stfsx_8018A0F8_loc_0 = 0;
    uint32_t addr_stfsx_8018A0FC_loc_0 = 0;
    uint32_t addr_stfsx_8018A104_loc_0 = 0;
    uint32_t addr_stfsx_8018A108_loc_0 = 0;
    uint32_t addr_stfsx_8018A228_loc_0 = 0;
    uint32_t addr_stfsx_8018A230_loc_0 = 0;
    uint32_t addr_stfsx_8018A234_loc_0 = 0;
    uint32_t addr_stfsx_8018A238_loc_0 = 0;
    uint32_t addr_stfsx_8018A250_loc_0 = 0;
    uint32_t addr_stfsx_8018A254_loc_0 = 0;
    uint32_t addr_stfsx_8018A25C_loc_0 = 0;
    uint32_t addr_stfsx_8018A260_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r11_addr_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r22_rot_0 = 0;
    uint32_t r22_rot_1 = 0;
    uint32_t r22_rot_2 = 0;
    uint32_t r22_rot_3 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r9_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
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
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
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
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80189C70;

loc_80189C70:
{
    MemoryInline::FlatWriteRam32((r1 + -208), r1);
    r1 = (r1 + -208);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 212), r0);
    r11 = (r1 + 192);
    MemoryInline::FlatWriteRamFloat64((r1 + 192), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    // inline leaf 0x80104028 (11 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104028
    r0 = 1127219200;
    r30 = r7;
    r27 = r3;
    r28 = r4;
    MemoryInline::FlatWriteRam32((r1 + 136), r0);
    r22 = r5;
    r29 = r6;
    r4 = r30;
    MemoryInline::FlatWriteRam32((r1 + 144), r0);
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80181890u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r22 + 4));
    r5 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x80189CD4u;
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
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    f13 = ctx->fpr[13];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = r3;
    r4 = 1;
    ctx->lr = 0x80189CE0u;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80181940u>(ctx);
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = MemoryInline::FlatRead32((r22 + 4));
    r3 = (r1 + 80);
    r5 = 0;
    ctx->lr = 0x80189CF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801865B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    r3 = 0x80310000u;
    r24 = -1;
    r3 = (r3 + 6440);
    r4 = 0x802E0000u;
    r7 = MemoryInline::FlatRead8((r3 + 9));
    r26 = 0x802E0000u;
    r0 = MemoryInline::FlatRead8((r3 + 8));
    r5 = 0x802E0000u;
    r3_addr_0 = (r3 + r7);
    r11 = MemoryInline::FlatRead8(r3_addr_0);
    r8 = (r3 + r7);
    addr_lbzux_80189D18_loc_0 = (r3 + r0);
    r25 = MemoryInline::FlatRead8(addr_lbzux_80189D18_loc_0);
    r3 = addr_lbzux_80189D18_loc_0;
    r23_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_0 & -4);
    MemoryInline::FlatWriteRam32((r1 + 148), r11);
    r22_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r22 = (r22_rot_0 & -4);
    r0 = MemoryInline::FlatRead8((r3 + 2));
    r9 = (r1 + 56);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r12 = (r1 + 120);
    r3 = (r0 - r25);
    f12.d = MemoryInline::FlatReadFloat32((r5 + -1008));
    r0 = MemoryInline::FlatRead8((r8 + 4));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r6 = (r1 + 104);
    r0 = (r0 - r11);
    f1.d = MemoryInline::FlatReadFloat64((r4 + -992));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r0 = (r0 ^ -2147483648);
    f3.d = MemoryInline::FlatReadFloat64((r26 + -1000));
    r10 = (r1 + 112);
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f11.d = MemoryInline::FlatReadFloat32(r28);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r8 = (r1 + 128);
    MemoryInline::FlatWriteRam32((r1 + 140), r25);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f10.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80189D94:
{
    f13.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r3 = (r1 + 72);
    MemoryInline::FlatWriteRam32((r1 + 140), r25);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f31.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r4 = (r1 + 64);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    r5 = 1;
    MemoryInline::FlatWriteRam32((r1 + 88), r24);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f9.d = MemoryInline::FlatReadFloat32((r29 + 4));
    MemoryInline::FlatWriteRam32((r1 + 140), r11);
    r7 = 0;
    f8.d = MemoryInline::FlatReadFloat32((r29 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRam32((r1 + 92), r24);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteRam32((r1 + 96), r24);
    MemoryInline::FlatWriteRam32((r1 + 100), r24);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f11.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f10.d);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f31.d);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f9.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f13.d);
    addr_lfsx_80189E00_loc_0 = (r9 + r23);
    f3.d = MemoryInline::FlatReadFloat32(addr_lfsx_80189E00_loc_0);
    addr_lfsx_80189E04_loc_0 = (r9 + r22);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80189E04_loc_0);
    addr_stfsx_80189E08_loc_0 = (r12 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E08_loc_0, f7.d);
    f3.d = PpcFmulsInline(f4.d, f3.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    addr_stfsx_80189E14_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E14_loc_0, f7.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f9.d / f3.d));
    addr_stfsx_80189E1C_loc_0 = (r10 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E1C_loc_0, f6.d);
    addr_stfsx_80189E20_loc_0 = (r6 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E20_loc_0, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_stfsx_80189E38_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E38_loc_0, f1.d);
    addr_stfsx_80189E3C_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E3C_loc_0, f1.d);
    addr_stfsx_80189E40_loc_0 = (r12 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E40_loc_0, f0.d);
    addr_stfsx_80189E44_loc_0 = (r8 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189E44_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80189E50;
    }
}

loc_80189E4C:
{
    r7 = (r1 + 88);
}

loc_80189E50:
{
    r8 = r30;
    ctx->lr = 0x80189E58u;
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
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80181F90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80310000u;
    f4.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r3 = (r3 + 6440);
    f6.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r8 = MemoryInline::FlatRead8((r3 + 19));
    r11 = (r3 + 10);
    r10 = MemoryInline::FlatRead8((r3 + 18));
    r4 = 0x802E0000u;
    r5 = (r11 + r8);
    f8.d = MemoryInline::FlatReadFloat32((r28 + 4));
    r9 = MemoryInline::FlatRead8((r5 + 2));
    r3 = (r11 + r10);
    MemoryInline::FlatWriteRam32((r1 + 148), r9);
    r22_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r22 = (r22_rot_1 & -4);
    r26 = MemoryInline::FlatRead8((r3 + 2));
    r12 = 0x802E0000u;
    r11_addr_0 = (r11 + r10);
    r3 = MemoryInline::FlatRead8(r11_addr_0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    r7 = (r1 + 40);
    r3 = (r3 - r26);
    f1.d = MemoryInline::FlatReadFloat32(r28);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r3 = (r3 ^ -2147483648);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f7.d = MemoryInline::FlatReadFloat32((r29 + 4));
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r11 = (r1 + 128);
    r3 = MemoryInline::FlatRead8((r5 + 6));
    r10 = (r1 + 112);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f7.d));
    f1.d = MemoryInline::FlatReadFloat64((r4 + -992));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r3 = (r3 - r9);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f6.d);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f6.d = MemoryInline::FlatReadFloat64((r12 + -1000));
    r6 = (r1 + 104);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f4.d);
    r8 = (r1 + 120);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f6.d));
    addr_lfsx_80189F04_loc_0 = (r7 + r0);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_80189F04_loc_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80189F0C:
{
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r3 = (r1 + 72);
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    addr_lfsx_80189F1C_loc_0 = (r7 + r22);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80189F1C_loc_0);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    r4 = (r1 + 64);
    f5.d = MemoryInline::FlatReadFloat32((r29 + 12));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f9.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f2.d));
    r5 = 1;
    r7 = 0;
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f8.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f7.d);
    f7.d = MemoryInline::FlatReadFloat32((r27 + 80));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f5.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f9.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r9);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f0.d));
    addr_stfsx_80189F70_loc_0 = (r11 + r0);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189F70_loc_0, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_80189F78_loc_0 = (r10 + r0);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189F78_loc_0, f5.d);
    addr_stfsx_80189F7C_loc_0 = (r6 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189F7C_loc_0, f4.d);
    addr_stfsx_80189F80_loc_0 = (r10 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189F80_loc_0, f4.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f8.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_80189F90_loc_0 = (r6 + r0);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189F90_loc_0, f2.d);
    addr_stfsx_80189F94_loc_0 = (r8 + r0);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189F94_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_80189F9C_loc_0 = (r11 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189F9C_loc_0, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f7.d);
    addr_stfsx_80189FA4_loc_0 = (r8 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80189FA4_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80189FB0;
    }
}

loc_80189FAC:
{
    r7 = (r1 + 88);
}

loc_80189FB0:
{
    r8 = r30;
    ctx->lr = 0x80189FB8u;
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
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80181F90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80310000u;
    f11.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r3 = (r3 + 6440);
    f12.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r3 = (r3 + 40);
    r7 = 0x802E0000u;
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r4 = 0x802E0000u;
    r8 = MemoryInline::FlatRead8((r3 + 8));
    r12 = (r1 + 112);
    r5 = (r3 + r0);
    f6.d = MemoryInline::FlatReadFloat64((r7 + -1000));
    r10 = MemoryInline::FlatRead8((r5 + 6));
    r3 = (r3 + r8);
    MemoryInline::FlatWriteRam32((r1 + 148), r10);
    r23_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_1 & -4);
    r26 = MemoryInline::FlatRead8((r3 + 6));
    r22_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r22 = (r22_rot_2 & -4);
    r0 = MemoryInline::FlatRead8((r3 + 4));
    r8 = (r1 + 24);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r11 = (r1 + 128);
    r3 = (r0 - r26);
    f1.d = MemoryInline::FlatReadFloat32((r28 + 4));
    r0 = MemoryInline::FlatRead8((r5 + 2));
    r3 = (r3 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 80));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f6.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r0 = (r0 - r10);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f8.d = MemoryInline::FlatReadFloat32((r29 + 12));
    f1.d = MemoryInline::FlatReadFloat32(r28);
    f5.d = MemoryInline::FlatReadFloat32(r29);
    r0 = (r0 ^ -2147483648);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f8.d));
    f10.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f5.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f1.d = MemoryInline::FlatReadFloat64((r4 + -992));
    r9 = (r1 + 120);
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r6 = (r1 + 104);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f10.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8018A070:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f9.d);
    r3 = (r1 + 72);
    r4 = (r1 + 64);
    r5 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f12.d);
    r7 = 0;
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f11.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    addr_lfsx_8018A09C_loc_0 = (r8 + r22);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_8018A09C_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f10.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    addr_lfsx_8018A0B0_loc_0 = (r8 + r23);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_8018A0B0_loc_0);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f2.d));
    addr_stfsx_8018A0C4_loc_0 = (r12 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A0C4_loc_0, f5.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r10);
    addr_stfsx_8018A0CC_loc_0 = (r11 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A0CC_loc_0, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_8018A0D4_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A0D4_loc_0, f4.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    addr_stfsx_8018A0DC_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A0DC_loc_0, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f7.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_8018A0F8_loc_0 = (r9 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A0F8_loc_0, f2.d);
    addr_stfsx_8018A0FC_loc_0 = (r6 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A0FC_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_8018A104_loc_0 = (r12 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A104_loc_0, f0.d);
    addr_stfsx_8018A108_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A108_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8018A114;
    }
}

loc_8018A110:
{
    r7 = (r1 + 88);
}

loc_8018A114:
{
    r8 = r30;
    ctx->lr = 0x8018A11Cu;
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
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80181F90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0x80310000u;
    f9.d = MemoryInline::FlatReadFloat32(r28);
    r3 = (r3 + 6440);
    r4 = 0x802E0000u;
    r8 = MemoryInline::FlatRead8((r3 + 29));
    r9 = (r3 + 20);
    r0 = MemoryInline::FlatRead8((r3 + 28));
    r5 = 0x802E0000u;
    r3 = (r9 + r8);
    f10.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r10 = MemoryInline::FlatRead8((r3 + 4));
    r3 = (r9 + r0);
    MemoryInline::FlatWriteRam32((r1 + 148), r10);
    r22_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r22 = (r22_rot_3 & -4);
    r12 = MemoryInline::FlatRead8((r3 + 4));
    r7 = (r1 + 8);
    r0 = MemoryInline::FlatRead8((r3 + 6));
    r23_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r23 = (r23_rot_2 & -4);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r6 = (r1 + 104);
    r3 = (r0 - r12);
    r9_addr_0 = (r9 + r8);
    r0 = MemoryInline::FlatRead8(r9_addr_0);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    f6.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r0 = (r0 - r10);
    f1.d = MemoryInline::FlatReadFloat64((r4 + -992));
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r11 = (r1 + 120);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f6.d);
    r9 = (r1 + 128);
    f6.d = MemoryInline::FlatReadFloat64((r5 + -1000));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r8 = (r1 + 112);
    f5.d = MemoryInline::FlatReadFloat32(r29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8018A1B4:
{
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f4.d = MemoryInline::FlatReadFloat32((r28 + 4));
    r3 = (r1 + 72);
    f7.d = MemoryInline::FlatReadFloat32((r29 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f10.d);
    r4 = (r1 + 64);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f7.d));
    r5 = 1;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f6.d));
    addr_lfsx_8018A1DC_loc_0 = (r7 + r22);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_8018A1DC_loc_0);
    addr_lfsx_8018A1E0_loc_0 = (r7 + r23);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_8018A1E0_loc_0);
    r7 = 0;
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f9.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d / f2.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f8.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f5.d);
    f5.d = MemoryInline::FlatReadFloat32((r27 + 80));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f7.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r10);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_8018A228_loc_0 = (r6 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A228_loc_0, f5.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f0.d));
    addr_stfsx_8018A230_loc_0 = (r11 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A230_loc_0, f5.d);
    addr_stfsx_8018A234_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A234_loc_0, f4.d);
    addr_stfsx_8018A238_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A238_loc_0, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f8.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f7.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_8018A250_loc_0 = (r9 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A250_loc_0, f2.d);
    addr_stfsx_8018A254_loc_0 = (r8 + r22);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A254_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_8018A25C_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A25C_loc_0, f0.d);
    addr_stfsx_8018A260_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8018A260_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8018A26C;
    }
}

loc_8018A268:
{
    r7 = (r1 + 88);
}

loc_8018A26C:
{
    r8 = r30;
    ctx->lr = 0x8018A274u;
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
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80181F90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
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
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 192);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 192));
    // inline leaf 0x80104074 (11 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104074
    r0 = MemoryInline::FlatRead32((r1 + 212));
    ctx->lr = r0;
    r1 = (r1 + 208);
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
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80189C70 func_80189C70 preserves=false fpr_mask=0x80000000
