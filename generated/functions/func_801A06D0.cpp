#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A06D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lbzux_801A07D8_loc_0 = 0;
    uint32_t addr_lfsx_801A0834_loc_0 = 0;
    uint32_t addr_lfsx_801A0848_loc_0 = 0;
    uint32_t addr_lfsx_801A09E8_loc_0 = 0;
    uint32_t addr_lfsx_801A09FC_loc_0 = 0;
    uint32_t addr_lfsx_801A0BA0_loc_0 = 0;
    uint32_t addr_lfsx_801A0BB4_loc_0 = 0;
    uint32_t addr_lfsx_801A0D5C_loc_0 = 0;
    uint32_t addr_lfsx_801A0D68_loc_0 = 0;
    uint32_t addr_stfsx_801A087C_loc_0 = 0;
    uint32_t addr_stfsx_801A0880_loc_0 = 0;
    uint32_t addr_stfsx_801A0884_loc_0 = 0;
    uint32_t addr_stfsx_801A0888_loc_0 = 0;
    uint32_t addr_stfsx_801A0894_loc_0 = 0;
    uint32_t addr_stfsx_801A0898_loc_0 = 0;
    uint32_t addr_stfsx_801A08A0_loc_0 = 0;
    uint32_t addr_stfsx_801A08A4_loc_0 = 0;
    uint32_t addr_stfsx_801A0A30_loc_0 = 0;
    uint32_t addr_stfsx_801A0A34_loc_0 = 0;
    uint32_t addr_stfsx_801A0A38_loc_0 = 0;
    uint32_t addr_stfsx_801A0A3C_loc_0 = 0;
    uint32_t addr_stfsx_801A0A48_loc_0 = 0;
    uint32_t addr_stfsx_801A0A4C_loc_0 = 0;
    uint32_t addr_stfsx_801A0A54_loc_0 = 0;
    uint32_t addr_stfsx_801A0A58_loc_0 = 0;
    uint32_t addr_stfsx_801A0BE8_loc_0 = 0;
    uint32_t addr_stfsx_801A0BEC_loc_0 = 0;
    uint32_t addr_stfsx_801A0BF0_loc_0 = 0;
    uint32_t addr_stfsx_801A0BF4_loc_0 = 0;
    uint32_t addr_stfsx_801A0C00_loc_0 = 0;
    uint32_t addr_stfsx_801A0C04_loc_0 = 0;
    uint32_t addr_stfsx_801A0C0C_loc_0 = 0;
    uint32_t addr_stfsx_801A0C10_loc_0 = 0;
    uint32_t addr_stfsx_801A0D80_loc_0 = 0;
    uint32_t addr_stfsx_801A0D88_loc_0 = 0;
    uint32_t addr_stfsx_801A0D94_loc_0 = 0;
    uint32_t addr_stfsx_801A0D9C_loc_0 = 0;
    uint32_t addr_stfsx_801A0DB0_loc_0 = 0;
    uint32_t addr_stfsx_801A0DB4_loc_0 = 0;
    uint32_t addr_stfsx_801A0DB8_loc_0 = 0;
    uint32_t addr_stfsx_801A0DBC_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r11_addr_0 = 0;
    uint32_t r11_addr_1 = 0;
    uint32_t r11_addr_2 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r12_rot_5 = 0;
    uint32_t r12_rot_6 = 0;
    uint32_t r12_rot_7 = 0;
    uint32_t r12_rot_8 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801A06D0;

loc_801A06D0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -224), 0, 232u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -224), r1);
    r1 = (r1 + -224);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 228u, (r1 + 228), r0);
    r11 = (r1 + 224);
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
    f0.d = MemoryInline::FlatReadFloat32((r2 + 416));
    r0 = -1;
    r8 = 1127219200;
    r28 = r7;
    r24 = r3;
    r25 = r4;
    MemoryInline::WriteResolved32(guest_range_2, 160u, (r1 + 160), r8);
    r26 = r5;
    r27 = r6;
    r4 = r28;
    MemoryInline::WriteResolved32(guest_range_2, 168u, (r1 + 168), r8);
    r3 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 112u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 112u, (r1 + 112), r0);
        MemoryInline::WriteResolved32(guest_range_2, 116u, (r1 + 116), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 120u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_2, 120u, (r1 + 120), r0);
        MemoryInline::WriteResolved32(guest_range_2, 124u, (r1 + 124), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 96u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 96u, (r1 + 96), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 100u, (r1 + 100), f0.d);
    }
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
    r4 = MemoryInline::FlatRead32((r26 + 4));
    r30 = r3;
    r0 = MemoryInline::FlatRead32((r4 + 60));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0740:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A08D4;
    }
}

loc_801A0744:
{
    r3 = r4;
    r4 = r30;
    r12 = MemoryInline::FlatRead32(r3);
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0760u;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32(r25);
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r3 = (r1 + 88);
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f1.d);
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r31 = MemoryInline::FlatRead8(r26);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f0.d);
    r4 = MemoryInline::FlatRead32((r26 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f1.d);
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
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 88));
    r6 = (r1 + 56);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 92));
    r4 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f1.d);
    r0 = MemoryInline::FlatRead8((r4 + 9));
    r9 = (r1 + 144);
    r3 = MemoryInline::FlatRead8((r4 + 8));
    r31 = (r1 + 128);
    r4_addr_1 = (r4 + r0);
    r8 = MemoryInline::FlatRead8(r4_addr_1);
    r23 = (r4 + r0);
    addr_lbzux_801A07D8_loc_0 = (r4 + r3);
    r10 = MemoryInline::FlatRead8(addr_lbzux_801A07D8_loc_0);
    r4 = addr_lbzux_801A07D8_loc_0;
    r12_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r12 = (r12_rot_1 & -4);
    MemoryInline::FlatWriteRam32((r1 + 172), r8);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r11 = (r11_rot_1 & -4);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r7 = (r1 + 136);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r5 = (r1 + 152);
    r3 = (r0 - r10);
    r0 = MemoryInline::FlatRead8((r23 + 4));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    r0 = (r0 - r8);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A0834_loc_0 = (r6 + r11);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0834_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A0848_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0848_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 160));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r8);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A087C_loc_0 = (r9 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A087C_loc_0, f7.d);
    addr_stfsx_801A0880_loc_0 = (r31 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0880_loc_0, f7.d);
    addr_stfsx_801A0884_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0884_loc_0, f6.d);
    addr_stfsx_801A0888_loc_0 = (r31 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0888_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A0894_loc_0 = (r7 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0894_loc_0, f2.d);
    addr_stfsx_801A0898_loc_0 = (r5 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0898_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A08A0_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A08A0_loc_0, f0.d);
    addr_stfsx_801A08A4_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A08A4_loc_0, f0.d);
    ctx->lr = 0x801A08ACu;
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A08B0:
{
    r6 = r31;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A08CC;
    }
}

loc_801A08C8:
{
    r7 = (r1 + 112);
}

loc_801A08CC:
{
    r8 = r28;
    ctx->lr = 0x801A08D4u;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A08D4:
{
    r3 = MemoryInline::FlatRead32((r26 + 12));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A08E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0A88;
    }
}

loc_801A08E4:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A08FCu;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32(r25);
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 76));
    r3 = (r1 + 80);
    f3.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r5 = 0;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r27 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r27 + 12));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f1.d);
    r31 = MemoryInline::FlatRead8((r26 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 12));
    f1.d = MemoryInline::FlatReadFloat32((r24 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f0.d);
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
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 80));
    r6 = (r1 + 40);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r11 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    r0 = MemoryInline::FlatRead8((r11 + 9));
    r9 = (r1 + 152);
    r5 = MemoryInline::FlatRead8((r11 + 8));
    r8 = (r1 + 136);
    r4 = (r11 + r0);
    r23_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r23 = (r23_rot_1 & -4);
    r7 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r11 + r5);
    MemoryInline::FlatWriteRam32((r1 + 172), r7);
    r12_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r12 = (r12_rot_3 & -4);
    r10 = MemoryInline::FlatRead8((r3 + 2));
    r31 = (r1 + 128);
    r11_addr_1 = (r11 + r5);
    r0 = MemoryInline::FlatRead8(r11_addr_1);
    r5 = (r1 + 144);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = (r0 - r10);
    r0 = MemoryInline::FlatRead8((r4 + 6));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    r0 = (r0 - r7);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A09E8_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A09E8_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A09FC_loc_0 = (r6 + r23);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A09FC_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 160));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r7);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A0A30_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A30_loc_0, f7.d);
    addr_stfsx_801A0A34_loc_0 = (r8 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A34_loc_0, f7.d);
    addr_stfsx_801A0A38_loc_0 = (r31 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A38_loc_0, f6.d);
    addr_stfsx_801A0A3C_loc_0 = (r8 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A3C_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A0A48_loc_0 = (r31 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A48_loc_0, f2.d);
    addr_stfsx_801A0A4C_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A4C_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0A54_loc_0 = (r9 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A54_loc_0, f0.d);
    addr_stfsx_801A0A58_loc_0 = (r5 + r23);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0A58_loc_0, f0.d);
    ctx->lr = 0x801A0A60u;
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A0A64:
{
    r6 = r31;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0A80;
    }
}

loc_801A0A7C:
{
    r7 = (r1 + 112);
}

loc_801A0A80:
{
    r8 = r28;
    ctx->lr = 0x801A0A88u;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A0A88:
{
    r3 = MemoryInline::FlatRead32((r26 + 28));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0A94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0C40;
    }
}

loc_801A0A98:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0AB0u;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r29 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r24 + 80));
    r3 = (r1 + 72);
    f2.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r5 = 0;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32(r25);
    f1.d = MemoryInline::FlatReadFloat32(r27);
    r31 = MemoryInline::FlatRead8((r26 + 24));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    r4 = MemoryInline::FlatRead32((r26 + 28));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f4.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f2.d);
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
    r0 = (r31 * 10);
    r3 = 0x80310000u;
    f1.d = MemoryInline::FlatReadFloat32((r1 + 72));
    r5 = (r1 + 24);
    r3 = (r3 + 17928);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 76));
    r3 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    r0 = MemoryInline::FlatRead8((r3 + 9));
    r9 = (r1 + 136);
    r6 = MemoryInline::FlatRead8((r3 + 8));
    r8 = (r1 + 152);
    r4 = (r3 + r0);
    r12_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r12 = (r12_rot_5 & -4);
    r3 = (r3 + r6);
    r7 = MemoryInline::FlatRead8((r4 + 6));
    MemoryInline::FlatWriteRam32((r1 + 172), r7);
    r11_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r11 = (r11_rot_3 & -4);
    r10 = MemoryInline::FlatRead8((r3 + 6));
    r6 = (r1 + 144);
    r0 = MemoryInline::FlatRead8((r3 + 4));
    r31 = (r1 + 128);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = (r0 - r10);
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    r0 = (r0 - r7);
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r3 = r29;
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    addr_lfsx_801A0BA0_loc_0 = (r5 + r11);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0BA0_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    addr_lfsx_801A0BB4_loc_0 = (r5 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0BB4_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f7.d = MemoryInline::FlatReadFloat64((r1 + 160));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r7);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    addr_stfsx_801A0BE8_loc_0 = (r9 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BE8_loc_0, f7.d);
    addr_stfsx_801A0BEC_loc_0 = (r8 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BEC_loc_0, f7.d);
    addr_stfsx_801A0BF0_loc_0 = (r6 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BF0_loc_0, f6.d);
    addr_stfsx_801A0BF4_loc_0 = (r8 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0BF4_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f4.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    addr_stfsx_801A0C00_loc_0 = (r6 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C00_loc_0, f2.d);
    addr_stfsx_801A0C04_loc_0 = (r31 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C04_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    addr_stfsx_801A0C0C_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C0C_loc_0, f0.d);
    addr_stfsx_801A0C10_loc_0 = (r31 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0C10_loc_0, f0.d);
    ctx->lr = 0x801A0C18u;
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A0C1C:
{
    r6 = r31;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0C38;
    }
}

loc_801A0C34:
{
    r7 = (r1 + 112);
}

loc_801A0C38:
{
    r8 = r28;
    ctx->lr = 0x801A0C40u;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A0C40:
{
    r3 = MemoryInline::FlatRead32((r26 + 20));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_3 & 15);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801A0C4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0DEC;
    }
}

loc_801A0C50:
{
    r12 = MemoryInline::FlatRead32(r3);
    r4 = r30;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801A0C68u;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r25 + 4));
    r29 = r3;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 8));
    r3 = (r1 + 64);
    f3.d = MemoryInline::FlatReadFloat32(r25);
    r5 = 0;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat32(r27);
    MemoryInline::FlatWriteRamFloat32((r1 + 104), f3.d);
    r25 = MemoryInline::FlatRead8((r26 + 16));
    MemoryInline::FlatWriteRamFloat32((r1 + 108), f2.d);
    r4 = MemoryInline::FlatRead32((r26 + 20));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r24 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f0.d);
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
    r0 = (r25 * 10);
    r3 = 0x80310000u;
    f3.d = MemoryInline::FlatReadFloat32((r1 + 68));
    r6 = (r1 + 8);
    r3 = (r3 + 17928);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 64));
    r7 = (r3 + r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f3.d);
    r4 = MemoryInline::FlatRead8((r7 + 9));
    r24 = (r1 + 128);
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r9 = (r1 + 144);
    r3 = (r7 + r4);
    f8.d = MemoryInline::FlatReadFloat64((r2 + 424));
    r8 = MemoryInline::FlatRead8((r3 + 4));
    r3 = (r7 + r5);
    r10 = MemoryInline::FlatRead8((r3 + 4));
    r11_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r11 = (r11_rot_5 & -4);
    MemoryInline::FlatWriteRam32((r1 + 172), r8);
    r12_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r12 = (r12_rot_7 & -4);
    r3 = MemoryInline::FlatRead8((r3 + 6));
    r5 = (r1 + 136);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r7_addr_1 = (r7 + r4);
    r0 = MemoryInline::FlatRead8(r7_addr_1);
    r3 = (r3 - r10);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 172), r3);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f8.d));
    r0 = (r0 - r8);
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    r7 = (r1 + 152);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 160));
    r3 = r29;
    f5.d = MemoryInline::FlatReadFloat64((r2 + 432));
    r4 = 1;
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 96));
    MemoryInline::FlatWriteRam32((r1 + 172), r0);
    addr_lfsx_801A0D5C_loc_0 = (r6 + r11);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0D5C_loc_0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 168));
    f4.d = PpcFmulsInline(f2.d, f1.d);
    addr_lfsx_801A0D68_loc_0 = (r6 + r12);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801A0D68_loc_0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRam32((r1 + 164), r10);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f4.d));
    f5.d = MemoryInline::FlatReadFloat64((r1 + 160));
    addr_stfsx_801A0D80_loc_0 = (r24 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D80_loc_0, f7.d);
    MemoryInline::FlatWriteRam32((r1 + 164), r8);
    addr_stfsx_801A0D88_loc_0 = (r9 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D88_loc_0, f7.d);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 160));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    addr_stfsx_801A0D94_loc_0 = (r7 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D94_loc_0, f6.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f8.d));
    addr_stfsx_801A0D9C_loc_0 = (r9 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0D9C_loc_0, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f8.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f4.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_stfsx_801A0DB0_loc_0 = (r7 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DB0_loc_0, f1.d);
    addr_stfsx_801A0DB4_loc_0 = (r5 + r11);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DB4_loc_0, f1.d);
    addr_stfsx_801A0DB8_loc_0 = (r24 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DB8_loc_0, f0.d);
    addr_stfsx_801A0DBC_loc_0 = (r5 + r12);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801A0DBC_loc_0, f0.d);
    ctx->lr = 0x801A0DC4u;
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801A0DC8:
{
    r6 = r24;
    r3 = (r1 + 104);
    r4 = (r1 + 96);
    r5 = 1;
    r7 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A0DE4;
    }
}

loc_801A0DE0:
{
    r7 = (r1 + 112);
}

loc_801A0DE4:
{
    r8 = r28;
    ctx->lr = 0x801A0DECu;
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801A0DEC:
{
    r11 = (r1 + 224);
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
    r0 = MemoryInline::FlatRead32((r1 + 228));
    ctx->lr = r0;
    r1 = (r1 + 224);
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801A06D0 func_801A06D0 preserves=true fpr_mask=0x00000000
