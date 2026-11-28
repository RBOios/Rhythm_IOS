#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A00C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lbzux_801A0178_loc_0 = 0;
    uint32_t addr_lfsx_801A0254_loc_0 = 0;
    uint32_t addr_lfsx_801A0258_loc_0 = 0;
    uint32_t addr_lfsx_801A0358_loc_0 = 0;
    uint32_t addr_lfsx_801A0370_loc_0 = 0;
    uint32_t addr_lfsx_801A04E0_loc_0 = 0;
    uint32_t addr_lfsx_801A04F4_loc_0 = 0;
    uint32_t addr_lfsx_801A0618_loc_0 = 0;
    uint32_t addr_lfsx_801A061C_loc_0 = 0;
    uint32_t addr_stfsx_801A025C_loc_0 = 0;
    uint32_t addr_stfsx_801A0268_loc_0 = 0;
    uint32_t addr_stfsx_801A0270_loc_0 = 0;
    uint32_t addr_stfsx_801A0274_loc_0 = 0;
    uint32_t addr_stfsx_801A028C_loc_0 = 0;
    uint32_t addr_stfsx_801A0290_loc_0 = 0;
    uint32_t addr_stfsx_801A0294_loc_0 = 0;
    uint32_t addr_stfsx_801A0298_loc_0 = 0;
    uint32_t addr_stfsx_801A03B0_loc_0 = 0;
    uint32_t addr_stfsx_801A03C4_loc_0 = 0;
    uint32_t addr_stfsx_801A03D4_loc_0 = 0;
    uint32_t addr_stfsx_801A03DC_loc_0 = 0;
    uint32_t addr_stfsx_801A03E4_loc_0 = 0;
    uint32_t addr_stfsx_801A03E8_loc_0 = 0;
    uint32_t addr_stfsx_801A03EC_loc_0 = 0;
    uint32_t addr_stfsx_801A03F0_loc_0 = 0;
    uint32_t addr_stfsx_801A0508_loc_0 = 0;
    uint32_t addr_stfsx_801A0510_loc_0 = 0;
    uint32_t addr_stfsx_801A0518_loc_0 = 0;
    uint32_t addr_stfsx_801A0520_loc_0 = 0;
    uint32_t addr_stfsx_801A053C_loc_0 = 0;
    uint32_t addr_stfsx_801A0540_loc_0 = 0;
    uint32_t addr_stfsx_801A0548_loc_0 = 0;
    uint32_t addr_stfsx_801A054C_loc_0 = 0;
    uint32_t addr_stfsx_801A0660_loc_0 = 0;
    uint32_t addr_stfsx_801A066C_loc_0 = 0;
    uint32_t addr_stfsx_801A0674_loc_0 = 0;
    uint32_t addr_stfsx_801A0678_loc_0 = 0;
    uint32_t addr_stfsx_801A0688_loc_0 = 0;
    uint32_t addr_stfsx_801A068C_loc_0 = 0;
    uint32_t addr_stfsx_801A0694_loc_0 = 0;
    uint32_t addr_stfsx_801A069C_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r23_rot_3 = 0;
    uint32_t r23_rot_4 = 0;
    uint32_t r23_rot_5 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r24_rot_2 = 0;
    uint32_t r24_rot_3 = 0;
    uint32_t r24_rot_4 = 0;
    uint32_t r24_rot_5 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_addr_1 = 0;
    uint32_t r8_addr_2 = 0;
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

    goto loc_801A00C0;

loc_801A00C0:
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
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    r8 = MemoryInline::FlatRead32((r5 + 4));
    r9 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 136), r9);
    r27 = r3;
    r0 = MemoryInline::FlatRead32((r8 + 60));
    r28 = r4;
    MemoryInline::FlatWriteRam32((r1 + 144), r9);
    r23 = r5;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0100:
{
    r29 = r6;
    r30 = r7;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A06B0;
    }
}

loc_801A010C:
{
    r4 = r30;
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A6E80u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = r3;
    r3 = MemoryInline::FlatRead32((r23 + 4));
    r5 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0134u;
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
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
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
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    f13 = ctx->fpr[13];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31 = r3;
    r4 = 1;
    ctx->lr = 0x801A0140u;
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
    InvokeDirectCpu<0x801A6F30u>(ctx);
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
    r4 = MemoryInline::FlatRead32((r23 + 4));
    r3 = (r1 + 80);
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A4B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    r3 = 0x80310000u;
    r25 = -1;
    r3 = (r3 + 17928);
    f12.d = MemoryInline::FlatReadFloat32((r2 + 416));
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r9 = (r1 + 56);
    r4 = MemoryInline::FlatRead8((r3 + 8));
    r12 = (r1 + 120);
    r3_addr_1 = (r3 + r0);
    r11 = MemoryInline::FlatRead8(r3_addr_1);
    r5 = (r3 + r0);
    addr_lbzux_801A0178_loc_0 = (r3 + r4);
    r26 = MemoryInline::FlatRead8(addr_lbzux_801A0178_loc_0);
    r3 = addr_lbzux_801A0178_loc_0;
    r23_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_1 & -4);
    MemoryInline::FlatWriteRam32((r1 + 148), r11);
    r24_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r24 = (r24_rot_1 & -4);
    r0 = MemoryInline::FlatRead8((r3 + 2));
    r6 = (r1 + 104);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r10 = (r1 + 112);
    r3 = (r0 - r26);
    r0 = MemoryInline::FlatRead8((r5 + 4));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r0 = (r0 - r11);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 424));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r0 = (r0 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r8 = (r1 + 128);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f11.d = MemoryInline::FlatReadFloat32(r28);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A01DC:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    r3 = (r1 + 72);
    f10.d = MemoryInline::FlatReadFloat32((r28 + 4));
    r4 = (r1 + 64);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f13.d = MemoryInline::FlatReadFloat32((r1 + 84));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    r5 = 1;
    f31.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r7 = 0;
    MemoryInline::FlatWriteRam32((r1 + 140), r11);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f9.d = MemoryInline::FlatReadFloat32((r29 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRam32((r1 + 88), r25);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f8.d = MemoryInline::FlatReadFloat32((r29 + 8));
    MemoryInline::FlatWriteRam32((r1 + 92), r25);
    MemoryInline::FlatWriteRam32((r1 + 96), r25);
    MemoryInline::FlatWriteRam32((r1 + 100), r25);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f11.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f10.d);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f31.d);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f9.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f13.d);
    addr_lfsx_801A0254_loc_0 = (r9 + r24);
    f3.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0254_loc_0);
    addr_lfsx_801A0258_loc_0 = (r9 + r23);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0258_loc_0);
    addr_stfsx_801A025C_loc_0 = (r12 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A025C_loc_0, f7.d);
    f3.d = PpcFmulsInline(f4.d, f3.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    addr_stfsx_801A0268_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0268_loc_0, f7.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f9.d / f3.d));
    addr_stfsx_801A0270_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0270_loc_0, f6.d);
    addr_stfsx_801A0274_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0274_loc_0, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_stfsx_801A028C_loc_0 = (r10 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A028C_loc_0, f1.d);
    addr_stfsx_801A0290_loc_0 = (r8 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0290_loc_0, f1.d);
    addr_stfsx_801A0294_loc_0 = (r12 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0294_loc_0, f0.d);
    addr_stfsx_801A0298_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0298_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A02A4;
    }
}

loc_801A02A0:
{
    r7 = (r1 + 88);
}

loc_801A02A4:
{
    r8 = r30;
    ctx->lr = 0x801A02ACu;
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
    InvokeDirectCpu<0x801A7580u>(ctx);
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
    f2.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r3 = (r3 + 17928);
    f5.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r0 = MemoryInline::FlatRead8((r3 + 19));
    r8 = (r3 + 10);
    r5 = MemoryInline::FlatRead8((r3 + 18));
    r7 = (r1 + 40);
    r3 = (r8 + r0);
    r24_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r24 = (r24_rot_2 & -4);
    r9 = MemoryInline::FlatRead8((r3 + 2));
    r4 = (r8 + r5);
    MemoryInline::FlatWriteRam32((r1 + 148), r9);
    r23_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r23 = (r23_rot_2 & -4);
    r12 = MemoryInline::FlatRead8((r4 + 2));
    r11 = (r1 + 128);
    r8_addr_1 = (r8 + r5);
    r0 = MemoryInline::FlatRead8(r8_addr_1);
    r10 = (r1 + 112);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    r6 = (r1 + 104);
    f1.d = MemoryInline::FlatReadFloat32(r28);
    r0 = (r0 - r12);
    f7.d = MemoryInline::FlatReadFloat32((r29 + 4));
    r0 = (r0 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f5.d);
    r8 = (r1 + 120);
    f8.d = MemoryInline::FlatReadFloat32((r28 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A0324:
{
    f9.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f7.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r4 = (r1 + 64);
    r0 = MemoryInline::FlatRead8((r3 + 6));
    r3 = (r1 + 72);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f2.d);
    r0 = (r0 - r9);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r5 = 1;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    addr_lfsx_801A0358_loc_0 = (r7 + r23);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0358_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f9.d);
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f5.d = MemoryInline::FlatReadFloat32((r29 + 12));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    addr_lfsx_801A0370_loc_0 = (r7 + r24);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0370_loc_0);
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    r7 = 0;
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f8.d);
    f6.d = MemoryInline::FlatReadFloat64((r2 + 424));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f7.d);
    f7.d = MemoryInline::FlatReadFloat32((r27 + 80));
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f5.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f9.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f8.d);
    addr_stfsx_801A03B0_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03B0_loc_0, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f0.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r9);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_801A03C4_loc_0 = (r10 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03C4_loc_0, f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f7.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f6.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A03D4_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03D4_loc_0, f4.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    addr_stfsx_801A03DC_loc_0 = (r10 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03DC_loc_0, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A03E4_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03E4_loc_0, f2.d);
    addr_stfsx_801A03E8_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03E8_loc_0, f2.d);
    addr_stfsx_801A03EC_loc_0 = (r11 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03EC_loc_0, f0.d);
    addr_stfsx_801A03F0_loc_0 = (r8 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A03F0_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A03FC;
    }
}

loc_801A03F8:
{
    r7 = (r1 + 88);
}

loc_801A03FC:
{
    r8 = r30;
    ctx->lr = 0x801A0404u;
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
    InvokeDirectCpu<0x801A7580u>(ctx);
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
    r3 = (r3 + 17928);
    f12.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r3 = (r3 + 40);
    f1.d = MemoryInline::FlatReadFloat32((r28 + 4));
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r8 = (r1 + 24);
    r5 = MemoryInline::FlatRead8((r3 + 8));
    r12 = (r1 + 112);
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 80));
    r10 = MemoryInline::FlatRead8((r4 + 6));
    r3 = (r3 + r5);
    MemoryInline::FlatWriteRam32((r1 + 148), r10);
    r24_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r24 = (r24_rot_3 & -4);
    r26 = MemoryInline::FlatRead8((r3 + 6));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    r0 = MemoryInline::FlatRead8((r3 + 4));
    r23_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r23 = (r23_rot_3 & -4);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r11 = (r1 + 128);
    r3 = (r0 - r26);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r3 ^ -2147483648);
    f8.d = MemoryInline::FlatReadFloat32((r29 + 12));
    r9 = (r1 + 120);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r0 = (r0 - r10);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32(r28);
    f5.d = MemoryInline::FlatReadFloat32(r29);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r6 = (r1 + 104);
    f10.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f5.d));
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    f6.d = MemoryInline::FlatReadFloat64((r2 + 424));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A04A0:
{
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f6.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f10.d);
    r3 = (r1 + 72);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r4 = (r1 + 64);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f9.d);
    r5 = 1;
    r7 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f12.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f11.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    addr_lfsx_801A04E0_loc_0 = (r8 + r23);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A04E0_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f10.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    addr_lfsx_801A04F4_loc_0 = (r8 + r24);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A04F4_loc_0);
    MemoryInline::FlatWriteRam32((r1 + 140), r26);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f2.d));
    addr_stfsx_801A0508_loc_0 = (r12 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0508_loc_0, f5.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r10);
    addr_stfsx_801A0510_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0510_loc_0, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_801A0518_loc_0 = (r9 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0518_loc_0, f4.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    addr_stfsx_801A0520_loc_0 = (r11 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0520_loc_0, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f8.d / f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f7.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A053C_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A053C_loc_0, f2.d);
    addr_stfsx_801A0540_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0540_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0548_loc_0 = (r12 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0548_loc_0, f0.d);
    addr_stfsx_801A054C_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A054C_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0558;
    }
}

loc_801A0554:
{
    r7 = (r1 + 88);
}

loc_801A0558:
{
    r8 = r30;
    ctx->lr = 0x801A0560u;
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
    InvokeDirectCpu<0x801A7580u>(ctx);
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
    r3 = (r3 + 17928);
    f10.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r4 = MemoryInline::FlatRead8((r3 + 29));
    r7 = (r3 + 20);
    r0 = MemoryInline::FlatRead8((r3 + 28));
    r5 = (r1 + 8);
    r3 = (r7 + r4);
    f11.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r10 = MemoryInline::FlatRead8((r3 + 4));
    r3 = (r7 + r0);
    MemoryInline::FlatWriteRam32((r1 + 148), r10);
    r23_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_4 & -4);
    r12 = MemoryInline::FlatRead8((r3 + 4));
    r24_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r24 = (r24_rot_4 & -4);
    r0 = MemoryInline::FlatRead8((r3 + 6));
    r6 = (r1 + 104);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r11 = (r1 + 120);
    r3 = (r0 - r12);
    r7_addr_1 = (r7 + r4);
    r0 = MemoryInline::FlatRead8(r7_addr_1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 148), r3);
    r0 = (r0 - r10);
    f6.d = MemoryInline::FlatReadFloat64((r2 + 424));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r0 = (r0 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 432));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f6.d));
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r9 = (r1 + 128);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r28 + 4));
    f7.d = MemoryInline::FlatReadFloat32((r29 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r8 = (r1 + 112);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f7.d));
    f5.d = MemoryInline::FlatReadFloat32(r29);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f11.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801A0608:
{
    r3 = (r1 + 72);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f10.d);
    r4 = (r1 + 64);
    r7 = 0;
    addr_lfsx_801A0618_loc_0 = (r5 + r23);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0618_loc_0);
    addr_lfsx_801A061C_loc_0 = (r5 + r24);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A061C_loc_0);
    r5 = 1;
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f9.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d / f2.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f5.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f8.d);
    f1.d = MemoryInline::FlatReadFloat32((r27 + 80));
    MemoryInline::FlatWriteRam32((r1 + 140), r12);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f7.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f9.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A0660_loc_0 = (r6 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0660_loc_0, f5.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f7.d / f0.d));
    MemoryInline::FlatWriteRam32((r1 + 140), r10);
    addr_stfsx_801A066C_loc_0 = (r11 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A066C_loc_0, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 136));
    addr_stfsx_801A0674_loc_0 = (r9 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0674_loc_0, f4.d);
    addr_stfsx_801A0678_loc_0 = (r11 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0678_loc_0, f4.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f8.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    addr_stfsx_801A0688_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0688_loc_0, f2.d);
    addr_stfsx_801A068C_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A068C_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0694_loc_0 = (r6 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0694_loc_0, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f7.d);
    addr_stfsx_801A069C_loc_0 = (r8 + r24);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A069C_loc_0, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A06A8;
    }
}

loc_801A06A4:
{
    r7 = (r1 + 88);
}

loc_801A06A8:
{
    r8 = r30;
    ctx->lr = 0x801A06B0u;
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
    InvokeDirectCpu<0x801A7580u>(ctx);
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
}

loc_801A06B0:
{
    r11 = (r1 + 192);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 192));
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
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
// RECOMP_REGISTRATION base 0x801A00C0 func_801A00C0 preserves=false fpr_mask=0x80000000
