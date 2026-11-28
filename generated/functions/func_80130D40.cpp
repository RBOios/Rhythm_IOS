#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80130D40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_80131378_loc_0 = 0;
    uint32_t addr_lfsx_801313B0_loc_0 = 0;
    uint32_t addr_lfsx_801313C0_loc_0 = 0;
    uint32_t addr_lfsx_80131404_loc_0 = 0;
    uint32_t addr_lfsx_80131428_loc_0 = 0;
    uint32_t addr_lfsx_80131458_loc_0 = 0;
    uint32_t addr_lfsx_80131488_loc_0 = 0;
    uint32_t addr_lfsx_801314B8_loc_0 = 0;
    uint32_t addr_lfsx_801314BC_loc_0 = 0;
    uint32_t addr_lfsx_801314C0_loc_0 = 0;
    uint32_t addr_lfsx_801314C4_loc_0 = 0;
    uint32_t addr_lfsx_80131520_loc_0 = 0;
    uint32_t addr_lfsx_80131528_loc_0 = 0;
    uint32_t addr_lfsx_8013154C_loc_0 = 0;
    uint32_t addr_lhax_80131214_loc_0 = 0;
    uint32_t addr_lhax_80131218_loc_0 = 0;
    uint32_t addr_lhax_8013126C_loc_0 = 0;
    uint32_t addr_lhax_8013127C_loc_0 = 0;
    uint32_t addr_lhax_801314E0_loc_0 = 0;
    uint32_t addr_lhax_801314E4_loc_0 = 0;
    uint32_t addr_stfsx_80131290_loc_0 = 0;
    uint32_t addr_stfsx_801312A0_loc_0 = 0;
    uint32_t addr_stfsx_801312CC_loc_0 = 0;
    uint32_t addr_stfsx_801312D8_loc_0 = 0;
    uint32_t addr_stfsx_80131368_loc_0 = 0;
    uint32_t addr_stfsx_80131398_loc_0 = 0;
    uint32_t addr_stfsx_801313AC_loc_0 = 0;
    uint32_t addr_stfsx_801313BC_loc_0 = 0;
    uint32_t addr_stfsx_801313EC_loc_0 = 0;
    uint32_t addr_stfsx_801313F8_loc_0 = 0;
    uint32_t addr_stfsx_8013141C_loc_0 = 0;
    uint32_t addr_stfsx_80131434_loc_0 = 0;
    uint32_t addr_stfsx_8013144C_loc_0 = 0;
    uint32_t addr_stfsx_80131464_loc_0 = 0;
    uint32_t addr_stfsx_8013147C_loc_0 = 0;
    uint32_t addr_stfsx_80131480_loc_0 = 0;
    uint32_t addr_stfsx_801314A8_loc_0 = 0;
    uint32_t addr_stfsx_801314AC_loc_0 = 0;
    uint32_t addr_stfsx_801314B0_loc_0 = 0;
    uint32_t addr_stfsx_80131504_loc_0 = 0;
    uint32_t addr_stfsx_80131530_loc_0 = 0;
    uint32_t addr_stfsx_8013153C_loc_0 = 0;
    uint32_t addr_stfsx_8013155C_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r11_subfic_ra_1 = 0;
    uint32_t r11_subfic_ra_2 = 0;
    uint32_t r11_subfic_ra_3 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r17_rot_0 = 0;
    uint32_t r17_rot_1 = 0;
    uint32_t r17_rot_2 = 0;
    uint32_t r17_rot_3 = 0;
    uint32_t r17_rot_4 = 0;
    uint32_t r18_rot_0 = 0;
    uint32_t r18_rot_1 = 0;
    uint32_t r18_rot_2 = 0;
    uint32_t r18_rot_3 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r20_rot_0 = 0;
    uint32_t r20_rot_1 = 0;
    uint32_t r20_rot_2 = 0;
    uint32_t r20_rot_3 = 0;
    uint32_t r20_rot_4 = 0;
    uint32_t r20_rot_5 = 0;
    uint32_t r21_rot_0 = 0;
    uint32_t r21_rot_1 = 0;
    uint32_t r21_rot_2 = 0;
    uint32_t r21_rot_3 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r28_addr_1 = 0;
    uint32_t r28_addr_10 = 0;
    uint32_t r28_addr_11 = 0;
    uint32_t r28_addr_12 = 0;
    uint32_t r28_addr_2 = 0;
    uint32_t r28_addr_3 = 0;
    uint32_t r28_addr_4 = 0;
    uint32_t r28_addr_5 = 0;
    uint32_t r28_addr_6 = 0;
    uint32_t r28_addr_7 = 0;
    uint32_t r28_addr_8 = 0;
    uint32_t r28_addr_9 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;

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
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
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
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80130D40;

loc_80130D40:
{
    MemoryInline::FlatWriteRam32((r1 + -256), r1);
    r1 = (r1 + -256);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 260), r0);
    r11 = (r1 + 208);
    MemoryInline::FlatWriteRamFloat64((r1 + 240), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 248);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 224), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 208), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    // inline leaf 0x80104010 (17 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -64), 0, 64u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104010
    r6 = 0x80370000u;
    r0 = 1127219200;
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r30 = (r30_rot_0 & -4);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -304), 0, 80u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r2 + -304));
    r6 = (r6 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    r6_addr_0 = (r6 + r30);
    r29 = MemoryInline::FlatRead32(r6_addr_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80130D8C:
{
    r5 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r2 + -296));
    r31 = 0x80380000u;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r27 = r3;
    r28 = MemoryInline::FlatRead32((r29 + 2924));
    r11 = 0;
    r5 = MemoryInline::FlatRead16((r1 + 16));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r10 = 1;
    guest_range_2 = MemoryInline::ResolveRangeHost((r29 + 2132), 0, 46u, false, true);
    MemoryInline::WriteResolved16(guest_range_2, 0u, (r29 + 2132), static_cast<uint16_t>(r5));
    r8 = 2;
    r9 = MemoryInline::FlatRead16((r1 + 8));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r7 = 3;
    MemoryInline::WriteResolved16(guest_range_2, 2u, (r29 + 2134), static_cast<uint16_t>(r9));
    r6 = 530;
    r12 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r2 + -300));
    r5 = 636;
    r3 = MemoryInline::FlatRead8((r29 + 2318));
    r31 = (r31 + -32192);
    MemoryInline::WriteResolved16(guest_range_2, 4u, (r29 + 2136), static_cast<uint16_t>(r3));
    r4 = MemoryInline::FlatRead16((r1 + 18));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r29 + 2138), static_cast<uint8_t>(r11));
    r3 = MemoryInline::FlatRead16((r1 + 10));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 8u, (r29 + 2140), static_cast<uint16_t>(r4));
    r9 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r2 + -292));
    MemoryInline::WriteResolved16(guest_range_2, 10u, (r29 + 2142), static_cast<uint16_t>(r3));
    r4 = MemoryInline::FlatRead8((r29 + 2318));
    MemoryInline::WriteResolved16(guest_range_2, 12u, (r29 + 2144), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRam32((r1 + 20), r12);
    MemoryInline::FlatWriteRam32((r1 + 12), r9);
    r3 = MemoryInline::FlatRead16((r1 + 20));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    MemoryInline::WriteResolved8(guest_range_2, 14u, (r29 + 2146), static_cast<uint8_t>(r10));
    r9 = MemoryInline::FlatRead16((r1 + 12));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 16u, (r29 + 2148), static_cast<uint16_t>(r3));
    r4 = MemoryInline::FlatRead16((r1 + 22));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 18u, (r29 + 2150), static_cast<uint16_t>(r9));
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r9 = MemoryInline::FlatRead8((r29 + 2318));
    MemoryInline::WriteResolved16(guest_range_2, 20u, (r29 + 2152), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_2, 22u, (r29 + 2154), static_cast<uint8_t>(r8));
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 24u, ((static_cast<uint32_t>(static_cast<uint16_t>(r4)) << 16) | static_cast<uint16_t>(r3)))) {
        MemoryInline::WriteResolved16(guest_range_2, 24u, (r29 + 2156), r4);
        MemoryInline::WriteResolved16(guest_range_2, 26u, (r29 + 2158), r3);
    }
    r3 = MemoryInline::FlatRead8((r29 + 2318));
    MemoryInline::WriteResolved16(guest_range_2, 28u, (r29 + 2160), static_cast<uint16_t>(r3));
    MemoryInline::WriteResolved8(guest_range_2, 30u, (r29 + 2162), static_cast<uint8_t>(r7));
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 32u, ((static_cast<uint32_t>(static_cast<uint16_t>(r6)) << 16) | static_cast<uint16_t>(r6)))) {
        MemoryInline::WriteResolved16(guest_range_2, 32u, (r29 + 2164), r6);
        MemoryInline::WriteResolved16(guest_range_2, 34u, (r29 + 2166), r6);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 36u, ((static_cast<uint32_t>(static_cast<uint16_t>(r6)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_2, 36u, (r29 + 2168), r6);
        MemoryInline::WriteResolved16(guest_range_2, 38u, (r29 + 2170), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 40u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_2, 40u, (r29 + 2172), r5);
        MemoryInline::WriteResolved16(guest_range_2, 42u, (r29 + 2174), r5);
    }
    MemoryInline::WriteResolved8(guest_range_2, 45u, (r29 + 2177), static_cast<uint8_t>(r11));
    MemoryInline::FlatWriteRam32((r1 + 120), r0);
    MemoryInline::FlatWriteRam32((r1 + 128), r0);
    MemoryInline::WriteResolved8(guest_range_2, 44u, (r29 + 2176), static_cast<uint8_t>(r11));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80131770;
    }
}

loc_80130E68:
{
    r0 = MemoryInline::FlatRead32((r29 + 2340));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80130E70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801311C0;
    }
}

loc_80130E74:
{
    r5 = 0;
    r3 = 0x80000000u;
    // nop
}

loc_80130E80:
{
    r0 = (r5 & 255);
    r4 = 0;
    r7 = (r0 * 11);
    r8 = (r7 + 10);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r8));
}

loc_80130E94:
{
    r6 = r7;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80130FC8;
    }
}

loc_80130E9C:
{
    r9 = (r7 + 2);
    r10 = 0;
    r11 = 0;
    r12 = 0;
    r16 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80130EC4;
    }
}

loc_80130EB4:
{
    r0 = (r3 + -2);
}

loc_80130EBC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_80130EC4;
    }
}

loc_80130EC0:
{
    r16 = 1;
}

loc_80130EC4:
{
}

loc_80130EC8:
{
    if ((static_cast<int32_t>(r16) == static_cast<int32_t>(0))) {
        goto loc_80130EDC;
    }
}

loc_80130ECC:
{
    r0 = (r3 + -2);
}

loc_80130ED4:
{
    if ((static_cast<int32_t>(r7) > static_cast<int32_t>(r0))) {
        goto loc_80130EDC;
    }
}

loc_80130ED8:
{
    r12 = 1;
}

loc_80130EDC:
{
}

loc_80130EE0:
{
    if ((static_cast<int32_t>(r12) == static_cast<int32_t>(0))) {
        goto loc_80130EF4;
    }
}

loc_80130EE4:
{
    r0 = (r7 + -2147483648);
}

loc_80130EEC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80130EF4;
    }
}

loc_80130EF0:
{
    r11 = 1;
}

loc_80130EF4:
{
}

loc_80130EF8:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80130F30;
    }
}

loc_80130EFC:
{
    r8 = (r7 + 10);
    r0 = (0 - r7);
    r11 = (r8 & -2147483648);
    r0 = (r0 & -2147483648);
    r8 = 1;
}

loc_80130F14:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(r0))) {
        goto loc_80130F24;
    }
}

loc_80130F18:
{
}

loc_80130F1C:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80130F24;
    }
}

loc_80130F20:
{
    r8 = 0;
}

loc_80130F24:
{
}

loc_80130F28:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80130F30;
    }
}

loc_80130F2C:
{
    r10 = 1;
}

loc_80130F30:
{
}

loc_80130F34:
{
    if ((static_cast<int32_t>(r10) == static_cast<int32_t>(0))) {
        goto loc_80130F9C;
    }
}

loc_80130F38:
{
    r0 = (r9 + 7);
    r0 = (r0 - r7);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_2 & 536870911);
    ctr = r0;
}

loc_80130F4C:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(r9))) {
        goto loc_80130F9C;
    }
}

loc_80130F50:
{
    r9 = (r28 + r6);
    r28_addr_3 = (r28 + r6);
    r8 = MemoryInline::FlatRead8(r28_addr_3);
    r0 = MemoryInline::FlatRead8((r9 + 1));
    r6 = (r6 + 8);
    r4 = (r4 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 2));
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 3));
    r4 = (r4 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 4));
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 5));
    r4 = (r4 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 6));
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 7));
    r4 = (r4 + r8);
    r4 = (r4 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80130F50;
    }
}

loc_80130F9C:
{
    r9 = (r7 + 10);
    r8 = (r28 + r6);
    r0 = (r9 - r6);
    ctr = r0;
}

loc_80130FB0:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r9))) {
        goto loc_80130FC8;
    }
}

loc_80130FB4:
{
    r0 = MemoryInline::FlatRead8(r8);
    r6 = (r6 + 1);
    r8 = (r8 + 1);
    r4 = (r4 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80130FB4;
    }
}

loc_80130FC8:
{
    r6 = (r28 + r7);
    r4 = (r4 + 85);
    r0 = MemoryInline::FlatRead8((r6 + 10));
    r4 = (r4 & 255);
}

loc_80130FDC:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801311B4;
    }
}

loc_80130FE0:
{
    guest_range_4 = MemoryInline::ResolveRangeHost(r6, 0, 10u, true, false);
    r11 = MemoryInline::ReadResolved8(guest_range_4, 2u, (r6 + 2));
    r8 = 0;
    r7 = MemoryInline::ReadResolved8(guest_range_4, 1u, (r6 + 1));
    r5 = 1;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & 768);
    r9 = MemoryInline::FlatRead8((r29 + 2318));
    r7 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 4u, (r6 + 4));
    r4 = (r7 | r4);
    r3 = MemoryInline::ReadResolved8(guest_range_4, 7u, (r6 + 7));
    r18 = MemoryInline::ReadResolved8(guest_range_4, 6u, (r6 + 6));
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r10 = (767 - r4);
    r12 = MemoryInline::ReadResolved8(guest_range_4, 0u, r6);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(6));
    r0 = (r0_rot_5 & 768);
    r0 = (r4 | r0);
    r17 = MemoryInline::ReadResolved8(guest_range_4, 9u, (r6 + 9));
    r21 = (static_cast<int32_t>(static_cast<int16_t>(r18)));
    r20_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r20 = (r20_rot_1 & 768);
    r20 = (r21 | r20);
    r18 = (static_cast<int32_t>(static_cast<int16_t>(r17)));
    r7 = MemoryInline::ReadResolved8(guest_range_4, 3u, (r6 + 3));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r16 = 3;
    r4 = MemoryInline::ReadResolved8(guest_range_4, 5u, (r6 + 5));
    r19 = MemoryInline::ReadResolved8(guest_range_4, 8u, (r6 + 8));
    r6 = (767 - r0);
    r0 = 2;
    r17_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r17 = (r17_rot_1 & 768);
    r22 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r20 = (static_cast<int32_t>(static_cast<int16_t>(r20)));
    r12 = (r18 | r17);
    r21_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(4));
    r21 = (r21_rot_1 & 768);
    r17 = (767 - r20);
    r20 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    r18_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(8));
    r18 = (r18_rot_1 & 768);
    r11 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r12 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r4 = (r4_rot_2 & 768);
    r20 = (r20 | r18);
    r7 = (r22 | r21);
    r18 = (r12 | r4);
    r11_subfic_ra_1 = r11;
    r11 = (767 - r11_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(767) >= static_cast<uint32_t>(r11_subfic_ra_1) ? 1u : 0u) << 29);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r19)));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_1 & 768);
    r12 = (r4 | r3);
    guest_range_7 = MemoryInline::ResolveRangeHost((r1 + 88), 0, 31u, false, true);
    MemoryInline::WriteResolved16(guest_range_7, 0u, (r1 + 88), static_cast<uint16_t>(r7));
    r4 = 4;
    r3 = (r1 + 88);
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 2u, ((static_cast<uint32_t>(static_cast<uint16_t>(r10)) << 16) | static_cast<uint16_t>(r9)))) {
        MemoryInline::WriteResolved16(guest_range_7, 2u, (r1 + 90), r10);
        MemoryInline::WriteResolved16(guest_range_7, 4u, (r1 + 92), r9);
    }
    MemoryInline::WriteResolved8(guest_range_7, 6u, (r1 + 94), static_cast<uint8_t>(r8));
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r20)) << 16) | static_cast<uint16_t>(r6)))) {
        MemoryInline::WriteResolved16(guest_range_7, 8u, (r1 + 96), r20);
        MemoryInline::WriteResolved16(guest_range_7, 10u, (r1 + 98), r6);
    }
    MemoryInline::WriteResolved16(guest_range_7, 12u, (r1 + 100), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_7, 14u, (r1 + 102), static_cast<uint8_t>(r5));
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 16u, ((static_cast<uint32_t>(static_cast<uint16_t>(r18)) << 16) | static_cast<uint16_t>(r17)))) {
        MemoryInline::WriteResolved16(guest_range_7, 16u, (r1 + 104), r18);
        MemoryInline::WriteResolved16(guest_range_7, 18u, (r1 + 106), r17);
    }
    MemoryInline::WriteResolved16(guest_range_7, 20u, (r1 + 108), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_7, 22u, (r1 + 110), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 24u, ((static_cast<uint32_t>(static_cast<uint16_t>(r12)) << 16) | static_cast<uint16_t>(r11)))) {
        MemoryInline::WriteResolved16(guest_range_7, 24u, (r1 + 112), r12);
        MemoryInline::WriteResolved16(guest_range_7, 26u, (r1 + 114), r11);
    }
    MemoryInline::WriteResolved16(guest_range_7, 28u, (r1 + 116), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_7, 30u, (r1 + 118), static_cast<uint8_t>(r16));
    ctr = r4;
}

loc_801310E8:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_801310F0:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(512))) {
        goto loc_80131118;
    }
}

loc_801310F4:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801310FC:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(384))) {
        goto loc_80131118;
    }
}

loc_80131100:
{
    MemoryInline::WriteResolved16(guest_range_2, 0u, (r29 + 2132), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 2u, (r29 + 2134), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 4u, (r29 + 2136), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r29 + 2138), static_cast<uint8_t>(r0));
}

loc_80131118:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80131120:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(512))) {
        goto loc_80131148;
    }
}

loc_80131124:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_8013112C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(384))) {
        goto loc_80131148;
    }
}

loc_80131130:
{
    MemoryInline::WriteResolved16(guest_range_2, 8u, (r29 + 2140), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 10u, (r29 + 2142), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 12u, (r29 + 2144), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 14u, (r29 + 2146), static_cast<uint8_t>(r0));
}

loc_80131148:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80131150:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(512))) {
        goto loc_80131178;
    }
}

loc_80131154:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_8013115C:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(384))) {
        goto loc_80131178;
    }
}

loc_80131160:
{
    MemoryInline::WriteResolved16(guest_range_2, 16u, (r29 + 2148), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 18u, (r29 + 2150), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 20u, (r29 + 2152), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 22u, (r29 + 2154), static_cast<uint8_t>(r0));
}

loc_80131178:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(512));
}

loc_80131180:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801311A8;
    }
}

loc_80131184:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(384));
}

loc_8013118C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801311A8;
    }
}

loc_80131190:
{
    MemoryInline::WriteResolved16(guest_range_2, 24u, (r29 + 2156), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 26u, (r29 + 2158), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 28u, (r29 + 2160), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 30u, (r29 + 2162), static_cast<uint8_t>(r0));
}

loc_801311A8:
{
    r3 = (r3 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801310E8;
    }
}

loc_801311B0:
{
    goto loc_801311C0;
}

loc_801311B4:
{
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_801311BC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80130E80;
    }
}

loc_801311C0:
{
    f8.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r2 + -288));
    r0 = 2;
    r8 = (r1 + 72);
    r6 = (r1 + 56);
    f7.d = f8.d;
    r5 = (r1 + 16);
    r3 = (r1 + 8);
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 72u, (r2 + -232));
    r17 = 0;
    ctr = r0;
}

loc_801311E8:
{
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(3));
    r9 = (r9_rot_2 & 2040);
    r12_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(1));
    r12 = (r12_rot_2 & 510);
    r9 = (r29 + r9);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 1020);
    r11 = MemoryInline::FlatRead16((r9 + 2132));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r17 = (r17 + 1);
    r16 = MemoryInline::FlatRead16((r9 + 2134));
    r16 = (r16 << 16);
    r16 = (static_cast<int32_t>(r16) >> 16);
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(3));
    r9 = (r9_rot_3 & 2040);
    r0 = (r11 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 124), r0);
    r7 = (r16 ^ -2147483648);
    addr_lhax_80131214_loc_0 = (r5 + r12);
    r4 = MemoryInline::FlatRead16(addr_lhax_80131214_loc_0);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    addr_lhax_80131218_loc_0 = (r3 + r12);
    r0 = MemoryInline::FlatRead16(addr_lhax_80131218_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r9 = (r29 + r9);
    r4 = (r11 - r4);
    MemoryInline::FlatWriteRam32((r1 + 132), r7);
    r0 = (r16 - r0);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 120));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 128));
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 124), r4);
    r0 = (r0 ^ -2147483648);
    r16 = MemoryInline::FlatRead16((r9 + 2134));
    r16 = (r16 << 16);
    r16 = (static_cast<int32_t>(r16) >> 16);
    r12_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(1));
    r12 = (r12_rot_3 & 510);
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f6.d));
    r11 = MemoryInline::FlatRead16((r9 + 2132));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r7 = (r16 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 128));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 120));
    r0 = (r11 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 132), r7);
    addr_lhax_8013126C_loc_0 = (r5 + r12);
    r4 = MemoryInline::FlatRead16(addr_lhax_8013126C_loc_0);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    MemoryInline::FlatWriteRam32((r1 + 124), r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    addr_lhax_8013127C_loc_0 = (r3 + r12);
    r0 = MemoryInline::FlatRead16(addr_lhax_8013127C_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = (r11 - r4);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 120));
    r0 = (r16 - r0);
    r4 = (r4 ^ -2147483648);
    addr_stfsx_80131290_loc_0 = (r8 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131290_loc_0, f4.d);
    r0 = (r0 ^ -2147483648);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 128));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f1.d));
    addr_stfsx_801312A0_loc_0 = (r6 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801312A0_loc_0, f2.d);
    r10_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(2));
    r10 = (r10_rot_3 & 1020);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f6.d));
    r17 = (r17 + 1);
    MemoryInline::FlatWriteRam32((r1 + 124), r4);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 120));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f0.d));
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 128));
    addr_stfsx_801312CC_loc_0 = (r8 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801312CC_loc_0, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f1.d));
    addr_stfsx_801312D8_loc_0 = (r6 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801312D8_loc_0, f2.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801311E8;
    }
}

loc_801312E4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r2 + -284));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + -272));
    f31.d = PpcFmulsInline(f7.d, f0.d);
    f30.d = PpcFmulsInline(f8.d, f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -280));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -276));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f31.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -256));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -264));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -260));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f30.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r17_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r17 = (r17_rot_3 & -4);
    f1.d = f31.d;
    f29.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    ctx->lr = 0x8013134Cu;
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
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110394u>(ctx);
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
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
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
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -248));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -276));
    f1.d = f29.d;
    r16 = (r31 + 0);
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    addr_stfsx_80131368_loc_0 = (r16 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131368_loc_0, f0.d);
    ctx->lr = 0x80131370u;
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
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80110394u>(ctx);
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
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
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
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -248));
    addr_lfsx_80131378_loc_0 = (r16 + r17);
    f9.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131378_loc_0);
    r21 = (r31 + 48);
    f4.d = MemoryInline::FlatReadFloat32((r2 + -288));
    r22 = (r31 + 32);
    f2.d = PpcFmulsInline(f0.d, f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -260));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 72));
    r23 = (r31 + 64);
    addr_stfsx_80131398_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131398_loc_0, f4.d);
    r3 = (r31 + 16);
    f2.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 56));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f9.d));
    addr_stfsx_801313AC_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313AC_loc_0, f4.d);
    addr_lfsx_801313B0_loc_0 = (r21 + r17);
    f5.d = MemoryInline::FlatReadFloat32(addr_lfsx_801313B0_loc_0);
    r18 = (r1 + 40);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    addr_stfsx_801313BC_loc_0 = (r3 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313BC_loc_0, f2.d);
    addr_lfsx_801313C0_loc_0 = (r22 + r17);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801313C0_loc_0);
    r24 = (r1 + 56);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f3.d);
    r25 = (r1 + 72);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f8.d));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 76));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 60));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f9.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f2.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f2.d));
    addr_stfsx_801313EC_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313EC_loc_0, f7.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f8.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 80));
    addr_stfsx_801313F8_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313F8_loc_0, f6.d);
    r19 = (r1 + 24);
    f12.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f9.d));
    addr_lfsx_80131404_loc_0 = (r22 + r17);
    f7.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131404_loc_0);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 64));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f1.d));
    f29.d = MemoryInline::FlatReadFloat64((r2 + -232));
    f11.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f8.d));
    addr_stfsx_8013141C_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013141C_loc_0, f7.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f0.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 84));
    addr_lfsx_80131428_loc_0 = (r22 + r17);
    f7.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131428_loc_0);
    r26 = (r1 + 8);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f9.d));
    addr_stfsx_80131434_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131434_loc_0, f6.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 68));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f12.d));
    f30.d = MemoryInline::FlatReadFloat32((r2 + -244));
    f10.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f11.d));
    addr_stfsx_8013144C_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013144C_loc_0, f7.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f8.d));
    f6.d = MemoryInline::FlatReadFloat32((r2 + -284));
    addr_lfsx_80131458_loc_0 = (r22 + r17);
    f7.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131458_loc_0);
    r27 = (r1 + 16);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f10.d));
    addr_stfsx_80131464_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131464_loc_0, f10.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f9.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -240));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f1.d);
    r16 = 0;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f8.d));
    addr_stfsx_8013147C_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013147C_loc_0, f7.d);
    addr_stfsx_80131480_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131480_loc_0, f3.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    addr_lfsx_80131488_loc_0 = (r22 + r17);
    f5.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131488_loc_0);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f2.d = PpcFmulsInline(f3.d, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 80), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f11.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 84), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    addr_stfsx_801314A8_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801314A8_loc_0, f5.d);
    addr_stfsx_801314AC_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801314AC_loc_0, f2.d);
    addr_stfsx_801314B0_loc_0 = (r23 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801314B0_loc_0, f4.d);
}

loc_801314B4:
{
    r20_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r16), static_cast<uint32_t>(2));
    r20 = (r20_rot_4 & 1020);
    addr_lfsx_801314B8_loc_0 = (r21 + r17);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314B8_loc_0);
    addr_lfsx_801314BC_loc_0 = (r24 + r20);
    f3.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314BC_loc_0);
    addr_lfsx_801314C0_loc_0 = (r25 + r20);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314C0_loc_0);
    addr_lfsx_801314C4_loc_0 = (r22 + r17);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314C4_loc_0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r16), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & 510);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    addr_lhax_801314E0_loc_0 = (r26 + r0);
    r3 = MemoryInline::FlatRead16(addr_lhax_801314E0_loc_0);
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    addr_lhax_801314E4_loc_0 = (r27 + r0);
    r0 = MemoryInline::FlatRead16(addr_lhax_801314E4_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 124), r3);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 120));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 128));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f29.d));
    addr_stfsx_80131504_loc_0 = (r18 + r20);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131504_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f30.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    addr_lfsx_80131520_loc_0 = (r18 + r20);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131520_loc_0);
    r16 = (r16 + 1);
    addr_lfsx_80131528_loc_0 = (r23 + r17);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131528_loc_0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r16), static_cast<uint32_t>(4));
}

loc_80131530:
{
    addr_stfsx_80131530_loc_0 = (r19 + r20);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131530_loc_0, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    addr_stfsx_8013153C_loc_0 = (r23 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013153C_loc_0, f0.d);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801314B4;
    }
}

loc_80131544:
{
    r4 = (r31 + 64);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -284));
    addr_lfsx_8013154C_loc_0 = (r4 + r30);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_8013154C_loc_0);
    r5 = 0;
    r3 = 0x80000000u;
    f0.d = PpcFmulsInline(f1.d, f0.d);
    addr_stfsx_8013155C_loc_0 = (r4 + r30);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013155C_loc_0, f0.d);
}

loc_80131560:
{
    r0 = MemoryInline::FlatRead32((r29 + 2340));
    r4 = (r5 & 255);
    r4 = (r4 * 10);
    r6 = 0;
}

loc_80131574:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013157C;
    }
}

loc_80131578:
{
    r4 = (r4 + 22);
}

loc_8013157C:
{
    r8 = (r4 + 9);
    r7 = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r8));
}

loc_80131588:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801316B8;
    }
}

loc_8013158C:
{
    r9 = (r4 + 1);
    r10 = 0;
    r11 = 0;
    r12 = 0;
    r16 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801315B4;
    }
}

loc_801315A4:
{
    r0 = (r3 + -2);
}

loc_801315AC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801315B4;
    }
}

loc_801315B0:
{
    r16 = 1;
}

loc_801315B4:
{
}

loc_801315B8:
{
    if ((static_cast<int32_t>(r16) == static_cast<int32_t>(0))) {
        goto loc_801315CC;
    }
}

loc_801315BC:
{
    r0 = (r3 + -2);
}

loc_801315C4:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r0))) {
        goto loc_801315CC;
    }
}

loc_801315C8:
{
    r12 = 1;
}

loc_801315CC:
{
}

loc_801315D0:
{
    if ((static_cast<int32_t>(r12) == static_cast<int32_t>(0))) {
        goto loc_801315E4;
    }
}

loc_801315D4:
{
    r0 = (r4 + -2147483648);
}

loc_801315DC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801315E4;
    }
}

loc_801315E0:
{
    r11 = 1;
}

loc_801315E4:
{
}

loc_801315E8:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80131620;
    }
}

loc_801315EC:
{
    r8 = (r4 + 9);
    r0 = (0 - r4);
    r11 = (r8 & -2147483648);
    r0 = (r0 & -2147483648);
    r8 = 1;
}

loc_80131604:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(r0))) {
        goto loc_80131614;
    }
}

loc_80131608:
{
}

loc_8013160C:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80131614;
    }
}

loc_80131610:
{
    r8 = 0;
}

loc_80131614:
{
}

loc_80131618:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80131620;
    }
}

loc_8013161C:
{
    r10 = 1;
}

loc_80131620:
{
}

loc_80131624:
{
    if ((static_cast<int32_t>(r10) == static_cast<int32_t>(0))) {
        goto loc_8013168C;
    }
}

loc_80131628:
{
    r0 = (r9 + 7);
    r0 = (r0 - r4);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_10 & 536870911);
    ctr = r0;
}

loc_8013163C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r9))) {
        goto loc_8013168C;
    }
}

loc_80131640:
{
    r9 = (r28 + r7);
    r28_addr_9 = (r28 + r7);
    r8 = MemoryInline::FlatRead8(r28_addr_9);
    r0 = MemoryInline::FlatRead8((r9 + 1));
    r7 = (r7 + 8);
    r6 = (r6 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 2));
    r6 = (r6 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 3));
    r6 = (r6 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 4));
    r6 = (r6 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 5));
    r6 = (r6 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 6));
    r6 = (r6 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 7));
    r6 = (r6 + r8);
    r6 = (r6 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80131640;
    }
}

loc_8013168C:
{
    r9 = (r4 + 9);
    r8 = (r28 + r7);
    r0 = (r9 - r7);
    ctr = r0;
}

loc_801316A0:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(r9))) {
        goto loc_801316B8;
    }
}

loc_801316A4:
{
    r0 = MemoryInline::FlatRead8(r8);
    r7 = (r7 + 1);
    r8 = (r8 + 1);
    r6 = (r6 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801316A4;
    }
}

loc_801316B8:
{
    r4 = (r28 + r4);
    r6 = (r6 + 85);
    r0 = MemoryInline::FlatRead8((r4 + 9));
    r6 = (r6 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_801316CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80131764;
    }
}

loc_801316D0:
{
    guest_range_5 = MemoryInline::ResolveRangeHost(r4, 0, 9u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_5, 3u, (r4 + 3));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 0u, r4);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_13 & 3);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_14 & 1020);
    r0_mdest_1 = (r0 & -1021);
    r0 = (r0_mdest_1 | r0_mrot_1);
    guest_range_3 = MemoryInline::ResolveRangeHost((r29 + 2164), 0, 14u, false, true);
    MemoryInline::WriteResolved16(guest_range_3, 0u, (r29 + 2164), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 3u, (r4 + 3));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 1u, (r4 + 1));
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_15 & 3);
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_2 = (r0_rot_16 & 1020);
    r0_mdest_2 = (r0 & -1021);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::WriteResolved16(guest_range_3, 2u, (r29 + 2166), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 3u, (r4 + 3));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 2u, (r4 + 2));
    r0 = (r0 & 3);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_3 = (r0_rot_17 & 1020);
    r0_mdest_3 = (r0 & -1021);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::WriteResolved16(guest_range_3, 4u, (r29 + 2168), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 7u, (r4 + 7));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 4u, (r4 + 4));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_18 & 3);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_19 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::WriteResolved16(guest_range_3, 6u, (r29 + 2170), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 7u, (r4 + 7));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 5u, (r4 + 5));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_20 & 3);
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_21 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r29 + 2172), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 7u, (r4 + 7));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 6u, (r4 + 6));
    r0 = (r0 & 3);
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_6 = (r0_rot_22 & 1020);
    r0_mdest_6 = (r0 & -1021);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::WriteResolved16(guest_range_3, 10u, (r29 + 2174), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 8u, (r4 + 8));
    r0 = (r0 & 127);
    MemoryInline::WriteResolved8(guest_range_3, 13u, (r29 + 2177), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 8u, (r4 + 8));
    r0 = (r0 & 128);
    MemoryInline::WriteResolved8(guest_range_3, 12u, (r29 + 2176), static_cast<uint8_t>(r0));
    goto loc_80131770;
}

loc_80131764:
{
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_8013176C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80131560;
    }
}

loc_80131770:
{
    r11 = (r1 + 208);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 240));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 208));
    // inline leaf 0x8010405C (17 guest instruction(s))
    guest_range_6 = MemoryInline::ResolveRangeHost((r11 + -64), 0, 64u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 0u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_6, 0u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 8u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_6, 8u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_6, 12u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 16u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_6, 16u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_6, 20u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 24u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_6, 24u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_6, 28u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 32u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_6, 32u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_6, 36u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 40u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_6, 40u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_6, 44u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 48u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_6, 48u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_6, 52u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 56u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_6, 56u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_6, 60u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010405C
    r0 = MemoryInline::FlatRead32((r1 + 260));
    ctx->lr = r0;
    r1 = (r1 + 256);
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
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF803FFF fpr_write=0xFF803FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80130D40 func_80130D40 preserves=false fpr_mask=0xE0000000
