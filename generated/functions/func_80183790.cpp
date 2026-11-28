#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80183790(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_stbux_80183DE4_loc_0 = 0;
    uint32_t addr_stbux_80183E3C_loc_0 = 0;
    uint32_t addr_stbux_80183EA4_loc_0 = 0;
    uint32_t addr_stbux_80184878_loc_0 = 0;
    uint32_t addr_stbux_801848E8_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mdest_9 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
    uint32_t r0_mrot_9 = 0;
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
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_36 = 0;
    uint32_t r0_rot_37 = 0;
    uint32_t r0_rot_38 = 0;
    uint32_t r0_rot_39 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_40 = 0;
    uint32_t r0_rot_41 = 0;
    uint32_t r0_rot_42 = 0;
    uint32_t r0_rot_43 = 0;
    uint32_t r0_rot_44 = 0;
    uint32_t r0_rot_45 = 0;
    uint32_t r0_rot_46 = 0;
    uint32_t r0_rot_47 = 0;
    uint32_t r0_rot_48 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r14_rot_0 = 0;
    uint32_t r14_rot_1 = 0;
    uint32_t r14_rot_2 = 0;
    uint32_t r14_rot_3 = 0;
    uint32_t r16_addr_0 = 0;
    uint32_t r16_addr_1 = 0;
    uint32_t r16_addr_10 = 0;
    uint32_t r16_addr_2 = 0;
    uint32_t r16_addr_3 = 0;
    uint32_t r16_addr_4 = 0;
    uint32_t r16_addr_5 = 0;
    uint32_t r16_addr_6 = 0;
    uint32_t r16_addr_7 = 0;
    uint32_t r16_addr_8 = 0;
    uint32_t r16_addr_9 = 0;
    uint32_t r21_addr_0 = 0;
    uint32_t r21_addr_1 = 0;
    uint32_t r21_addr_2 = 0;
    uint32_t r21_addr_3 = 0;
    uint32_t r21_addr_4 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r23_rot_3 = 0;
    uint32_t r23_rot_4 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r24_rot_2 = 0;
    uint32_t r24_rot_3 = 0;
    uint32_t r26_addr_0 = 0;
    uint32_t r26_addr_1 = 0;
    uint32_t r26_addr_2 = 0;
    uint32_t r26_addr_3 = 0;
    uint32_t r26_addr_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_12 = 0;
    uint32_t r3_rot_13 = 0;
    uint32_t r3_rot_14 = 0;
    uint32_t r3_rot_15 = 0;
    uint32_t r3_rot_16 = 0;
    uint32_t r3_rot_17 = 0;
    uint32_t r3_rot_18 = 0;
    uint32_t r3_rot_19 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_20 = 0;
    uint32_t r3_rot_21 = 0;
    uint32_t r3_rot_22 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_12 = 0;
    uint32_t r4_rot_13 = 0;
    uint32_t r4_rot_14 = 0;
    uint32_t r4_rot_15 = 0;
    uint32_t r4_rot_16 = 0;
    uint32_t r4_rot_17 = 0;
    uint32_t r4_rot_18 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_10 = 0;
    uint32_t r5_rot_11 = 0;
    uint32_t r5_rot_12 = 0;
    uint32_t r5_rot_13 = 0;
    uint32_t r5_rot_14 = 0;
    uint32_t r5_rot_15 = 0;
    uint32_t r5_rot_16 = 0;
    uint32_t r5_rot_17 = 0;
    uint32_t r5_rot_18 = 0;
    uint32_t r5_rot_19 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_20 = 0;
    uint32_t r5_rot_21 = 0;
    uint32_t r5_rot_22 = 0;
    uint32_t r5_rot_23 = 0;
    uint32_t r5_rot_24 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r5_rot_9 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_10 = 0;
    uint32_t r6_rot_11 = 0;
    uint32_t r6_rot_12 = 0;
    uint32_t r6_rot_13 = 0;
    uint32_t r6_rot_14 = 0;
    uint32_t r6_rot_15 = 0;
    uint32_t r6_rot_16 = 0;
    uint32_t r6_rot_17 = 0;
    uint32_t r6_rot_18 = 0;
    uint32_t r6_rot_19 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_20 = 0;
    uint32_t r6_rot_21 = 0;
    uint32_t r6_rot_22 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_rot_8 = 0;
    uint32_t r6_rot_9 = 0;
    uint32_t r7_mdest_0 = 0;
    uint32_t r7_mdest_1 = 0;
    uint32_t r7_mdest_2 = 0;
    uint32_t r7_mdest_3 = 0;
    uint32_t r7_mrot_0 = 0;
    uint32_t r7_mrot_1 = 0;
    uint32_t r7_mrot_2 = 0;
    uint32_t r7_mrot_3 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_10 = 0;
    uint32_t r7_rot_11 = 0;
    uint32_t r7_rot_12 = 0;
    uint32_t r7_rot_13 = 0;
    uint32_t r7_rot_14 = 0;
    uint32_t r7_rot_15 = 0;
    uint32_t r7_rot_16 = 0;
    uint32_t r7_rot_17 = 0;
    uint32_t r7_rot_18 = 0;
    uint32_t r7_rot_19 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_20 = 0;
    uint32_t r7_rot_21 = 0;
    uint32_t r7_rot_22 = 0;
    uint32_t r7_rot_23 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r7_rot_9 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_10 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;
    uint32_t r8_rot_9 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint32_t r9_rot_8 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_10 = nullptr;
    uint8_t* guest_range_11 = nullptr;
    uint8_t* guest_range_12 = nullptr;
    uint8_t* guest_range_13 = nullptr;
    uint8_t* guest_range_14 = nullptr;
    uint8_t* guest_range_15 = nullptr;
    uint8_t* guest_range_16 = nullptr;
    uint8_t* guest_range_17 = nullptr;
    uint8_t* guest_range_18 = nullptr;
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
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80183790;

loc_80183790:
{
    MemoryInline::FlatWriteRam32((r1 + -128), r1);
    r1 = (r1 + -128);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    r11 = (r1 + 128);
    // inline leaf 0x80104008 (19 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -72), r14);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -68), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104008
    r6 = 0x80310000u;
    r0 = (r3 + 28);
    r6 = (r6 + 5904);
    r14 = 0;
    MemoryInline::FlatWrite32(r3, r6);
    r7 = 0x80180000u;
    r16 = r4;
    r6 = 0x80180000u;
    r17 = r5;
    r4 = (r7 + 14208);
    r5 = (r6 + 5296);
    MemoryInline::FlatWrite32((r3 + 24), r14);
    r15 = r3;
    r6 = 4;
    MemoryInline::FlatWrite32((r3 + 28), r0);
    r7 = 4;
    MemoryInline::FlatWrite32((r3 + 32), r0);
    r3 = (r3 + 60);
    ctx->lr = 0x801837F0u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80103A18u>(ctx);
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x802E0000u;
    r7 = 255;
    r5 = (r4 + -1120);
    r0 = MemoryInline::FlatRead32((r15 + 80));
    r11 = MemoryInline::FlatRead16((r4 + -1120));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r4 = r16;
    r3 = MemoryInline::FlatRead32((r15 + 76));
    r0 = (r0 & 31);
    r10 = MemoryInline::FlatRead16((r5 + 2));
    r10 = (r10 << 16);
    r10 = (static_cast<int32_t>(r10) >> 16);
    r6 = (r3 & 31);
    r9 = MemoryInline::FlatRead16((r5 + 4));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r8 = MemoryInline::FlatRead16((r5 + 6));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r3 = (r15 + 4);
    MemoryInline::FlatWrite16((r15 + 36), static_cast<uint16_t>(r11));
    r5 = 20;
    MemoryInline::FlatWrite16((r15 + 38), static_cast<uint16_t>(r10));
    MemoryInline::FlatWrite16((r15 + 40), static_cast<uint16_t>(r9));
    MemoryInline::FlatWrite16((r15 + 42), static_cast<uint16_t>(r8));
    MemoryInline::FlatWrite16((r15 + 44), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r15 + 46), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r15 + 48), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r15 + 50), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r15 + 52), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r15 + 54), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r15 + 56), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r15 + 58), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite32((r15 + 76), r6);
    MemoryInline::FlatWrite32((r15 + 80), r0);
    MemoryInline::FlatWrite8((r15 + 84), static_cast<uint8_t>(r14));
    MemoryInline::FlatWrite32((r15 + 88), r14);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010A218u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_1 = MemoryInline::ResolveRangeHost((r16 + 20), 0, 44u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_1, 0u, (r16 + 20));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r21 = (r16 + 64);
    guest_range_18 = MemoryInline::ResolveRangeHost((r15 + 36), 0, 40u, false, true);
    MemoryInline::WriteResolved16(guest_range_18, 0u, (r15 + 36), static_cast<uint16_t>(r0));
    r18 = 8;
    r0 = MemoryInline::ReadResolved16(guest_range_1, 2u, (r16 + 22));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 2u, (r15 + 38), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 4u, (r16 + 24));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 4u, (r15 + 40), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 6u, (r16 + 26));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 6u, (r15 + 42), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 8u, (r16 + 28));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 8u, (r15 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 10u, (r16 + 30));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 10u, (r15 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 12u, (r16 + 32));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 12u, (r15 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 14u, (r16 + 34));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 14u, (r15 + 50), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 16u, (r16 + 36));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 16u, (r15 + 52), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 18u, (r16 + 38));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 18u, (r15 + 54), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 20u, (r16 + 40));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 20u, (r15 + 56), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 22u, (r16 + 42));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::WriteResolved16(guest_range_18, 22u, (r15 + 58), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r16 + 44));
    MemoryInline::WriteResolved32(guest_range_18, 24u, (r15 + 60), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r16 + 48));
    MemoryInline::WriteResolved32(guest_range_18, 28u, (r15 + 64), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r16 + 52));
    MemoryInline::WriteResolved32(guest_range_18, 32u, (r15 + 68), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r16 + 56));
    MemoryInline::WriteResolved32(guest_range_18, 36u, (r15 + 72), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r16 + 60));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r6 = (r6_rot_0 & 15);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & 60);
    r4 = (r6 * 20);
    r5 = (r0 & 15);
    r22 = (r3 + 64);
}

loc_80183910:
{
    r20 = (r16 + r22);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r3 = (r3_rot_1 & 60);
    r22 = (r22 + r4);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r4 = (r4_rot_0 & 15);
    r19 = (r16 + r22);
    r22 = (r22 + r3);
    if ((static_cast<uint32_t>(r5) > static_cast<uint32_t>(8))) {
        goto loc_80183930;
    }
}

loc_8018392C:
{
    r18 = r5;
}

loc_80183930:
{
}

loc_80183934:
{
    r14 = 10;
    if ((static_cast<uint32_t>(r6) > static_cast<uint32_t>(10))) {
        goto loc_80183940;
    }
}

loc_8018393C:
{
    r14 = r6;
}

loc_80183940:
{
}

loc_80183944:
{
    r27 = 8;
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(8))) {
        goto loc_80183950;
    }
}

loc_8018394C:
{
    r27 = r4;
}

loc_80183950:
{
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
    r6 = (r6_rot_1 & 1);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r4 = (r4_rot_1 & 1);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r7 = (r7_rot_0 & 3);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r3 = (r3_rot_2 & 1);
    MemoryInline::FlatWriteRam8((r1 + 44), static_cast<uint8_t>(r3));
    r5 = (0 - r6);
    r3 = (0 - r4);
}

loc_80183970:
{
    r4 = (r3 | r4);
    r5 = (r5 | r6);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
    r3 = (r3_rot_3 & 1);
    MemoryInline::FlatWriteRam8((r1 + 43), static_cast<uint8_t>(r3));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r3 = (r3_rot_4 & 1);
    r28 = 3;
    MemoryInline::FlatWriteRam8((r1 + 41), static_cast<uint8_t>(r3));
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3 = (r3_rot_5 & 1);
    MemoryInline::FlatWriteRam8((r1 + 42), static_cast<uint8_t>(r3));
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r3 = (r3_rot_6 & 1);
    MemoryInline::FlatWriteRam8((r1 + 40), static_cast<uint8_t>(r3));
    if ((static_cast<uint32_t>(r7) > static_cast<uint32_t>(3))) {
        goto loc_801839A4;
    }
}

loc_801839A0:
{
    r28 = r7;
}

loc_801839A4:
{
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r3 = (r3_rot_7 & 7);
    r29 = 4;
}

loc_801839B0:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(4))) {
        goto loc_801839B8;
    }
}

loc_801839B4:
{
    r29 = r3;
}

loc_801839B8:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
    r0 = (r0_rot_0 & 31);
    r30 = 16;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_801839C4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801839CC;
    }
}

loc_801839C8:
{
    r30 = r0;
}

loc_801839CC:
{
    r0 = MemoryInline::FlatRead8((r1 + 41));
    r3 = r15;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r4 = (r18 & 255);
    r0 = MemoryInline::FlatRead8((r1 + 40));
    r5 = (r14 & 255);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r6 = (r27 & 255);
    r0 = MemoryInline::FlatRead8((r1 + 43));
    r7 = (r30 & 255);
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r9 = (r29 & 255);
    r0 = MemoryInline::FlatRead8((r1 + 42));
    r10 = (r28 & 255);
    r8 = MemoryInline::FlatRead8((r1 + 44));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x80183A10u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801849D0u>(ctx);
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r15 + 88));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80183A18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80184904;
    }
}

loc_80183A1C:
{
    r23 = (r18 & 255);
}

loc_80183A20:
{
    if ((static_cast<int32_t>(r23) == static_cast<int32_t>(0))) {
        goto loc_80183A64;
    }
}

loc_80183A24:
{
    r3 = MemoryInline::FlatRead32((r15 + 80));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(9));
    r0 = (r0_rot_1 & 480);
    r24_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r24 = (r24_rot_1 & 15);
    r25 = (r4 + r0);
    goto loc_80183A50;
}

loc_80183A38:
{
    r3 = r25;
    r4 = 0;
    r5 = 32;
    ctx->lr = 0x80183A48u;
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
    r25 = (r25 + 32);
    r24 = (r24 + 1);
}

loc_80183A50:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r24), static_cast<uint32_t>(r23));
}

loc_80183A54:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80183A38;
    }
}

loc_80183A58:
{
    r0 = MemoryInline::FlatRead32((r15 + 80));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r18), static_cast<uint32_t>(28));
    r0_mrot_1 = (r0_rot_2 & -268435456);
    r0_mdest_1 = (r0 & 268435455);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r15 + 80), r0);
}

loc_80183A64:
{
    r0 = (r18 & 255);
}

loc_80183A68:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80183AF8;
    }
}

loc_80183A6C:
{
    r3 = MemoryInline::FlatRead32(r17);
    r18 = 0;
    r25 = MemoryInline::FlatRead32((r15 + 88));
    r31 = 1953038336;
    r26 = (r3 + 12);
    goto loc_80183AE4;
}

loc_80183A84:
{
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r18), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & 1020);
    r3 = MemoryInline::FlatRead32((r17 + 12));
    r24 = (r21 + r0);
    r21_addr_2 = (r21 + r0);
    r0 = MemoryInline::FlatRead16(r21_addr_2);
    r12 = MemoryInline::FlatRead32(r3);
    r4 = (r31 + 28007);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_7 & -8);
    r6 = 0;
    r26_addr_2 = (r26 + r0);
    r0 = MemoryInline::FlatRead32(r26_addr_2);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    r5 = (r26 + r0);
    ctr = r12;
    ctx->lr = 0x80183AB8u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r15 + 88));
    r23_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r18), static_cast<uint32_t>(5));
    r23 = (r23_rot_2 & 8160);
    r4 = r3;
    r5 = 0;
    r3 = (r0 + r23);
    ctx->lr = 0x80183AD0u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80182260u>(ctx);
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead8((r24 + 2));
    r3 = (r25 + r23);
    r5 = MemoryInline::FlatRead8((r24 + 3));
    // inline leaf 0x801006F0 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead32(r3);
    r0_mrot_4 = (r4 & 3);
    r0_mdest_4 = (r0 & -4);
    r0 = (r0_mdest_4 | r0_mrot_4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_8 & 12);
    r0_mdest_5 = (r0 & -13);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::FlatWrite32(r3, r0);
    // end of inlined leaf 0x801006F0
    r18 = (r18 + 1);
}

loc_80183AE4:
{
    r0 = MemoryInline::FlatRead32((r15 + 80));
    r3 = (r18 & 255);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_5 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80183AF4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80183A84;
    }
}

loc_80183AF8:
{
    r0 = MemoryInline::FlatRead32((r15 + 76));
    r3 = (r14 & 255);
}

loc_80183B00:
{
    r4 = MemoryInline::FlatRead32((r15 + 88));
    r5 = r20;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
    r0 = (r0_rot_10 & 480);
    r4 = (r4 + r0);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(0))) {
        goto loc_80183C14;
    }
}

loc_80183B14:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(30));
    r0 = (r0_rot_11 & 1073741823);
}

loc_80183B18:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80183BD8;
    }
}

loc_80183B20:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r20, 0, 68u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 0u, r20);
    guest_range_3 = MemoryInline::ResolveRangeHost(r4, 0, 80u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 0u, r4, f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 4u, (r20 + 4));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 4u, (r4 + 4), f0.d);
    guest_range_4 = MemoryInline::ResolveRangeHost((r5 + 8), 0, 72u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 0u, (r5 + 8));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 8u, (r4 + 8), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 4u, (r5 + 12));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 12u, (r4 + 12), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 8u, (r5 + 16));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 16u, (r4 + 16), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 20u, (r20 + 20));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 20u, (r4 + 20), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 24u, (r20 + 24));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 24u, (r4 + 24), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 20u, (r5 + 28));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 28u, (r4 + 28), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 24u, (r5 + 32));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 32u, (r4 + 32), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 28u, (r5 + 36));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 36u, (r4 + 36), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 40u, (r20 + 40));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 40u, (r4 + 40), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 44u, (r20 + 44));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 44u, (r4 + 44), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 40u, (r5 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 48u, (r4 + 48), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 44u, (r5 + 52));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 52u, (r4 + 52), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 48u, (r5 + 56));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 56u, (r4 + 56), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 60u, (r20 + 60));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 60u, (r4 + 60), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_2, 64u, (r20 + 64));
    r20 = (r20 + 80);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 64u, (r4 + 64), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 60u, (r5 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 68u, (r4 + 68), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 64u, (r5 + 72));
    MemoryInline::WriteResolvedFloat32(guest_range_3, 72u, (r4 + 72), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_4, 68u, (r5 + 76));
    r5 = (r5 + 80);
    MemoryInline::WriteResolvedFloat32(guest_range_3, 76u, (r4 + 76), f0.d);
    r4 = (r4 + 80);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80183B20;
    }
}

loc_80183BD0:
{
    r3 = (r3 & 3);
}

loc_80183BD4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80183C14;
    }
}

loc_80183BD8:
{
    ctr = r3;
}

loc_80183BDC:
{
    f0.d = MemoryInline::FlatReadFloat32(r20);
    MemoryInline::FlatWriteFloat32(r4, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r20 + 4));
    r20 = (r20 + 20);
    MemoryInline::FlatWriteFloat32((r4 + 4), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8));
    MemoryInline::FlatWriteFloat32((r4 + 8), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 12));
    MemoryInline::FlatWriteFloat32((r4 + 12), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 16));
    r5 = (r5 + 20);
    MemoryInline::FlatWriteFloat32((r4 + 16), f0.d);
    r4 = (r4 + 20);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80183BDC;
    }
}

loc_80183C14:
{
    r3 = MemoryInline::FlatRead32((r15 + 76));
    r5 = (r27 & 255);
}

loc_80183C1C:
{
    r4 = MemoryInline::FlatRead32((r15 + 88));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r0 = (r0_rot_13 & 15);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(9));
    r3 = (r3_rot_8 & 480);
    r0 = (r0 * 20);
    r0 = (r4 + r0);
    r3 = (r3 + r0);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80183D68;
    }
}

loc_80183C38:
{
    r0 = MemoryInline::FlatRead32((r15 + 80));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r4 = (r4_rot_2 & 15);
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
}

loc_80183C44:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_80183D5C;
    }
}

loc_80183C48:
{
    r0 = (r5 - r4);
    r9 = (r5 + -8);
}

loc_80183C54:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(8))) {
        goto loc_80183D18;
    }
}

loc_80183C58:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_80183D18;
    }
}

loc_80183C5C:
{
    r0 = (r9 + 7);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r5 = (r5_rot_1 & -4);
    r0 = (r0 - r4);
    r8 = 1;
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_14 & 536870911);
    r10 = (r3 + r5);
    r7 = 4;
    r6 = 60;
    r5 = 0;
    ctr = r0;
}

loc_80183C88:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r9))) {
        goto loc_80183D18;
    }
}

loc_80183C8C:
{
    guest_range_5 = MemoryInline::ResolveRangeHost(r10, 0, 32u, false, true);
    MemoryInline::WriteResolved8(guest_range_5, 0u, r10, static_cast<uint8_t>(r8));
    r4 = (r4 + 8);
    MemoryInline::WriteResolved8(guest_range_5, 1u, (r10 + 1), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 2u, (r10 + 2), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 3u, (r10 + 3), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_5, 4u, (r10 + 4), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_5, 5u, (r10 + 5), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 6u, (r10 + 6), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 7u, (r10 + 7), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_5, 8u, (r10 + 8), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_5, 9u, (r10 + 9), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 10u, (r10 + 10), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 11u, (r10 + 11), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_5, 12u, (r10 + 12), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_5, 13u, (r10 + 13), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 14u, (r10 + 14), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 15u, (r10 + 15), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_5, 16u, (r10 + 16), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_5, 17u, (r10 + 17), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 18u, (r10 + 18), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 19u, (r10 + 19), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_5, 20u, (r10 + 20), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_5, 21u, (r10 + 21), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 22u, (r10 + 22), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 23u, (r10 + 23), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_5, 24u, (r10 + 24), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_5, 25u, (r10 + 25), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 26u, (r10 + 26), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 27u, (r10 + 27), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_5, 28u, (r10 + 28), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_5, 29u, (r10 + 29), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_5, 30u, (r10 + 30), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_5, 31u, (r10 + 31), static_cast<uint8_t>(r5));
    r10 = (r10 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80183C8C;
    }
}

loc_80183D18:
{
    r5 = (r27 & 255);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r6 = (r6_rot_2 & -4);
    r0 = (r5 - r4);
    r9 = 1;
    r10 = (r3 + r6);
    r8 = 4;
    r7 = 60;
    r6 = 0;
    ctr = r0;
}

loc_80183D40:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r5))) {
        goto loc_80183D5C;
    }
}

loc_80183D44:
{
    MemoryInline::FlatWrite8(r10, static_cast<uint8_t>(r9));
    MemoryInline::FlatWrite8((r10 + 1), static_cast<uint8_t>(r8));
    MemoryInline::FlatWrite8((r10 + 2), static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r10 + 3), static_cast<uint8_t>(r6));
    r10 = (r10 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80183D44;
    }
}

loc_80183D5C:
{
    r0 = MemoryInline::FlatRead32((r15 + 80));
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(20));
    r0_mrot_7 = (r0_rot_17 & 15728640);
    r0_mdest_7 = (r0 & -15728641);
    r0 = (r0_mdest_7 | r0_mrot_7);
    MemoryInline::FlatWrite32((r15 + 80), r0);
}

loc_80183D68:
{
    r4 = 0;
    goto loc_80183D9C;
}

loc_80183D70:
{
    r0 = MemoryInline::FlatRead8(r19);
    r4 = (r4 + 1);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r19 + 1));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r19 + 2));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r19 + 3));
    r19 = (r19 + 4);
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
    r3 = (r3 + 4);
}

loc_80183D9C:
{
    r0 = MemoryInline::FlatRead32((r15 + 80));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_20 & 15);
}

loc_80183DA8:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r0))) {
        goto loc_80183D70;
    }
}

loc_80183DAC:
{
    r0 = MemoryInline::FlatRead8((r1 + 41));
}

loc_80183DB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80183E00;
    }
}

loc_80183DB8:
{
    r4 = MemoryInline::FlatRead32((r15 + 76));
    r7 = (r16 + r22);
    r6 = MemoryInline::FlatRead32((r15 + 88));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0 = (r0_rot_21 & 15);
    r5_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r5 = (r5_rot_5 & 60);
    r3 = (r0 * 20);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r4 = (r4_rot_4 & 480);
    r16_addr_1 = (r16 + r22);
    r0 = MemoryInline::FlatRead8(r16_addr_1);
    r22 = (r22 + 4);
    r4 = (r5 + r4);
    r3 = (r6 + r3);
    addr_stbux_80183DE4_loc_0 = (r3 + r4);
    MemoryInline::FlatWrite8(addr_stbux_80183DE4_loc_0, static_cast<uint8_t>(r0));
    r3 = addr_stbux_80183DE4_loc_0;
    r0 = MemoryInline::FlatRead8((r7 + 1));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r7 + 2));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r7 + 3));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
}

loc_80183E00:
{
    r0 = MemoryInline::FlatRead8((r1 + 40));
}

loc_80183E08:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80183E5C;
    }
}

loc_80183E0C:
{
    r6 = MemoryInline::FlatRead32((r15 + 76));
    r8 = (r16 + r22);
    r7 = MemoryInline::FlatRead32((r15 + 88));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0 = (r0_rot_23 & 15);
    r5_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r5 = (r5_rot_7 & 60);
    r4 = (r0 * 20);
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(9));
    r3 = (r3_rot_9 & 480);
    r6_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r6 = (r6_rot_5 & 4);
    r16_addr_3 = (r16 + r22);
    r0 = MemoryInline::FlatRead8(r16_addr_3);
    r3 = (r5 + r3);
    r4 = (r6 + r4);
    r3 = (r7 + r3);
    addr_stbux_80183E3C_loc_0 = (r3 + r4);
    MemoryInline::FlatWrite8(addr_stbux_80183E3C_loc_0, static_cast<uint8_t>(r0));
    r3 = addr_stbux_80183E3C_loc_0;
    r22 = (r22 + 4);
    r0 = MemoryInline::FlatRead8((r8 + 1));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r8 + 2));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r8 + 3));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
}

loc_80183E5C:
{
    r0 = MemoryInline::FlatRead8((r1 + 44));
}

loc_80183E64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80183EC0;
    }
}

loc_80183E68:
{
    r3 = MemoryInline::FlatRead32((r15 + 76));
    r9 = (r16 + r22);
    r8 = MemoryInline::FlatRead32((r15 + 88));
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r0 = (r0_rot_25 & 15);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(27));
    r7 = (r7_rot_1 & 4);
    r5 = (r0 * 20);
    r16_addr_5 = (r16 + r22);
    r0 = MemoryInline::FlatRead8(r16_addr_5);
    r6_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(26));
    r6 = (r6_rot_7 & 4);
    r4_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(14));
    r4 = (r4_rot_6 & 60);
    r3_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(9));
    r3 = (r3_rot_11 & 480);
    r22 = (r22 + 4);
    r4 = (r4 + r3);
    r3 = (r7 + r6);
    r4 = (r5 + r4);
    r3 = (r8 + r3);
    addr_stbux_80183EA4_loc_0 = (r3 + r4);
    MemoryInline::FlatWrite8(addr_stbux_80183EA4_loc_0, static_cast<uint8_t>(r0));
    r3 = addr_stbux_80183EA4_loc_0;
    r0 = MemoryInline::FlatRead8((r9 + 1));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r9 + 2));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r9 + 3));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
}

loc_80183EC0:
{
    r3 = (r28 & 255);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80183EC8:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_8018411C;
    }
}

loc_80183ECC:
{
    r12 = MemoryInline::FlatRead32((r15 + 76));
    r5 = (r16 + r22);
    r17 = MemoryInline::FlatRead32((r15 + 88));
    r6 = 0;
    r0_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(8));
    r0 = (r0_rot_27 & 15);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(28));
    r11 = (r11_rot_1 & 4);
    r4 = (r0 * 20);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(26));
    r9 = (r9_rot_1 & 4);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(20));
    r10 = (r10_rot_1 & 4);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(27));
    r8 = (r8_rot_1 & 4);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(14));
    r7 = (r7_rot_3 & 60);
    r0_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(9));
    r0 = (r0_rot_28 & 480);
    r0 = (r7 + r0);
    r14_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(19));
    r14 = (r14_rot_1 & 28);
    r12_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(29));
    r12 = (r12_rot_1 & 4);
    r8 = (r10 + r8);
    r7 = (r11 + r9);
    r4 = (r4 + r0);
    r7 = (r8 + r7);
    r0 = (r14 + r12);
    r4 = (r7 + r4);
    r0 = (r17 + r0);
    r0 = (r4 + r0);
    if (((cr & 0x04000000u) == 0)) {
        goto loc_8018411C;
    }
}

loc_80183F2C:
{
}

loc_80183F30:
{
    r8 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801840C8;
    }
}

loc_80183F38:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80183F54;
    }
}

loc_80183F40:
{
    r4 = 0x80000000u;
    r4 = (r4 + -2);
}

loc_80183F4C:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_80183F54;
    }
}

loc_80183F50:
{
    r7 = 1;
}

loc_80183F54:
{
}

loc_80183F58:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801840C8;
    }
}

loc_80183F5C:
{
    r7 = (r8 + 7);
    r3 = r5;
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(29));
    r7 = (r7_rot_4 & 536870911);
    r4 = r0;
    ctr = r7;
}

loc_80183F74:
{
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(0))) {
        goto loc_801840C8;
    }
}

loc_80183F78:
{
    guest_range_6 = MemoryInline::ResolveRangeHost(r3, 0, 160u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r3 + 4));
    r6 = (r6 + 8);
    r8 = MemoryInline::ReadResolved32(guest_range_6, 0u, r3);
    guest_range_7 = MemoryInline::ResolveRangeHost(r4, 0, 160u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 0u, r4, r8);
        MemoryInline::WriteResolved32(guest_range_7, 4u, (r4 + 4), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 8u, (r3 + 8));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 8u, (r4 + 8), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 12u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 16u, (r3 + 16));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 12u, (r3 + 12));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 12u, (r4 + 12), r8);
        MemoryInline::WriteResolved32(guest_range_7, 16u, (r4 + 16), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 20u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 24u, (r3 + 24));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 20u, (r3 + 20));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 20u, (r4 + 20), r8);
        MemoryInline::WriteResolved32(guest_range_7, 24u, (r4 + 24), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 28u, (r3 + 28));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 28u, (r4 + 28), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 32u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 36u, (r3 + 36));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 32u, (r3 + 32));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 32u, (r4 + 32), r8);
        MemoryInline::WriteResolved32(guest_range_7, 36u, (r4 + 36), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 40u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 44u, (r3 + 44));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 40u, (r3 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 40u, (r4 + 40), r8);
        MemoryInline::WriteResolved32(guest_range_7, 44u, (r4 + 44), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 48u, (r3 + 48));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 48u, (r4 + 48), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 52u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 56u, (r3 + 56));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 52u, (r3 + 52));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 52u, (r4 + 52), r8);
        MemoryInline::WriteResolved32(guest_range_7, 56u, (r4 + 56), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 60u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 64u, (r3 + 64));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 60u, (r3 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 60u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 60u, (r4 + 60), r8);
        MemoryInline::WriteResolved32(guest_range_7, 64u, (r4 + 64), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 68u, (r3 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 68u, (r4 + 68), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 72u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 76u, (r3 + 76));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 72u, (r3 + 72));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 72u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 72u, (r4 + 72), r8);
        MemoryInline::WriteResolved32(guest_range_7, 76u, (r4 + 76), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 80u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 84u, (r3 + 84));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 80u, (r3 + 80));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 80u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 80u, (r4 + 80), r8);
        MemoryInline::WriteResolved32(guest_range_7, 84u, (r4 + 84), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 88u, (r3 + 88));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 88u, (r4 + 88), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 92u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 96u, (r3 + 96));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 92u, (r3 + 92));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 92u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 92u, (r4 + 92), r8);
        MemoryInline::WriteResolved32(guest_range_7, 96u, (r4 + 96), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 100u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 104u, (r3 + 104));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 100u, (r3 + 100));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 100u, (r4 + 100), r8);
        MemoryInline::WriteResolved32(guest_range_7, 104u, (r4 + 104), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 108u, (r3 + 108));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 108u, (r4 + 108), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 112u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 116u, (r3 + 116));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 112u, (r3 + 112));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 112u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 112u, (r4 + 112), r8);
        MemoryInline::WriteResolved32(guest_range_7, 116u, (r4 + 116), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 120u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 124u, (r3 + 124));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 120u, (r3 + 120));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 120u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 120u, (r4 + 120), r8);
        MemoryInline::WriteResolved32(guest_range_7, 124u, (r4 + 124), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 128u, (r3 + 128));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 128u, (r4 + 128), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 132u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 136u, (r3 + 136));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 132u, (r3 + 132));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 132u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 132u, (r4 + 132), r8);
        MemoryInline::WriteResolved32(guest_range_7, 136u, (r4 + 136), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 140u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 144u, (r3 + 144));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 140u, (r3 + 140));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 140u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 140u, (r4 + 140), r8);
        MemoryInline::WriteResolved32(guest_range_7, 144u, (r4 + 144), r7);
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 148u, (r3 + 148));
    MemoryInline::WriteResolvedFloat32(guest_range_7, 148u, (r4 + 148), f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 152u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.second;
            r8 = resolved_pair.first;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_6, 156u, (r3 + 156));
            r8 = MemoryInline::ReadResolved32(guest_range_6, 152u, (r3 + 152));
        }
    }
    r3 = (r3 + 160);
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 152u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_7, 152u, (r4 + 152), r8);
        MemoryInline::WriteResolved32(guest_range_7, 156u, (r4 + 156), r7);
    }
    r4 = (r4 + 160);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80183F78;
    }
}

loc_801840C8:
{
    r7 = (r6 * 20);
    r4 = (r28 & 255);
    r3 = (r4 - r6);
    r5 = (r5 + r7);
    r7 = (r0 + r7);
    ctr = r3;
}

loc_801840E4:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r4))) {
        goto loc_8018411C;
    }
}

loc_801840E8:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r3 = MemoryInline::FlatRead32(r5);
    MemoryInline::FlatWrite32(r7, r3);
    MemoryInline::FlatWrite32((r7 + 4), r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 8));
    MemoryInline::FlatWriteFloat32((r7 + 8), f0.d);
    r0 = MemoryInline::FlatRead32((r5 + 16));
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r5 = (r5 + 20);
    MemoryInline::FlatWrite32((r7 + 12), r3);
    MemoryInline::FlatWrite32((r7 + 16), r0);
    r7 = (r7 + 20);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801840E8;
    }
}

loc_8018411C:
{
    r0 = MemoryInline::FlatRead32((r16 + 60));
    r12 = (r29 & 255);
}

loc_80184124:
{
    r0_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
    r0 = (r0_rot_30 & 3);
    r0 = (r0 * 20);
    r22 = (r22 + r0);
    if ((static_cast<int32_t>(r12) == static_cast<int32_t>(0))) {
        goto loc_801844A0;
    }
}

loc_80184134:
{
    r10 = MemoryInline::FlatRead32((r15 + 76));
    r0 = MemoryInline::FlatRead32((r15 + 80));
    r3_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(8));
    r3 = (r3_rot_13 & 15);
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(28));
    r9 = (r9_rot_3 & 4);
    r4 = (r3 * 20);
    r7_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(26));
    r7 = (r7_rot_7 & 4);
    r3_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
    r3 = (r3_rot_14 & 7);
    r11 = MemoryInline::FlatRead32((r15 + 88));
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(20));
    r8 = (r8_rot_3 & 4);
    r6_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(27));
    r6 = (r6_rot_9 & 4);
    r5_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r5 = (r5_rot_9 & 60);
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(9));
    r0 = (r0_rot_31 & 480);
    r0 = (r5 + r0);
    r6 = (r8 + r6);
    r5 = (r9 + r7);
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r3), static_cast<uint32_t>(r12));
}

loc_80184174:
{
    r0 = (r4 + r0);
    r7_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r7 = (r7_rot_8 & 4);
    r4 = (r6 + r5);
    r4 = (r7 + r4);
    r0 = (r11 + r0);
    r7 = (r4 + r0);
    if (((cr & 0x08000000u) == 0)) {
        goto loc_8018428C;
    }
}

loc_80184190:
{
    r0 = (r12 - r3);
    r6 = (r12 + -8);
}

loc_8018419C:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(8))) {
        goto loc_80184254;
    }
}

loc_801841A0:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_80184254;
    }
}

loc_801841A4:
{
    r0 = (r6 + 7);
    r5_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r5 = (r5_rot_10 & -4);
    r0 = (r0 - r3);
    r4 = 0;
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_32 & 536870911);
    r5 = (r7 + r5);
    ctr = r0;
}

loc_801841C4:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r6))) {
        goto loc_80184254;
    }
}

loc_801841C8:
{
    guest_range_8 = MemoryInline::ResolveRangeHost(r5, 0, 32u, false, true);
    MemoryInline::WriteResolved8(guest_range_8, 0u, r5, static_cast<uint8_t>(r4));
    r3 = (r3 + 8);
    MemoryInline::WriteResolved8(guest_range_8, 1u, (r5 + 1), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 2u, (r5 + 2), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 3u, (r5 + 3), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 4u, (r5 + 4), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 5u, (r5 + 5), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 6u, (r5 + 6), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 7u, (r5 + 7), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 8u, (r5 + 8), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 9u, (r5 + 9), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 10u, (r5 + 10), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 11u, (r5 + 11), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 12u, (r5 + 12), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 13u, (r5 + 13), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 14u, (r5 + 14), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 15u, (r5 + 15), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 16u, (r5 + 16), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 17u, (r5 + 17), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 18u, (r5 + 18), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 19u, (r5 + 19), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 20u, (r5 + 20), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 21u, (r5 + 21), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 22u, (r5 + 22), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 23u, (r5 + 23), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 24u, (r5 + 24), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 25u, (r5 + 25), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 26u, (r5 + 26), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 27u, (r5 + 27), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 28u, (r5 + 28), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 29u, (r5 + 29), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 30u, (r5 + 30), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_8, 31u, (r5 + 31), static_cast<uint8_t>(r4));
    r5 = (r5 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801841C8;
    }
}

loc_80184254:
{
    r4 = (r29 & 255);
    r6_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r6 = (r6_rot_10 & -4);
    r0 = (r4 - r3);
    r5 = 0;
    r6 = (r7 + r6);
    ctr = r0;
}

loc_80184270:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r4))) {
        goto loc_8018428C;
    }
}

loc_80184274:
{
    MemoryInline::FlatWrite8(r6, static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r6 + 1), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r6 + 2), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r6 + 3), static_cast<uint8_t>(r5));
    r6 = (r6 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80184274;
    }
}

loc_8018428C:
{
    r10 = MemoryInline::FlatRead32((r15 + 76));
    r4 = (r29 & 255);
    r5 = MemoryInline::FlatRead32((r15 + 80));
    r5_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(15));
    r5_mrot_1 = (r5_rot_13 & 229376);
    r5_mdest_1 = (r5 & -229377);
    r5 = (r5_mdest_1 | r5_mrot_1);
    r0_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(8));
    r0 = (r0_rot_35 & 15);
    MemoryInline::FlatWrite32((r15 + 80), r5);
    r3 = (r0 * 20);
    r9_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(28));
    r9 = (r9_rot_4 & 4);
    r7_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(26));
    r7 = (r7_rot_9 & 4);
    r11 = MemoryInline::FlatRead32((r15 + 88));
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(20));
    r8 = (r8_rot_4 & 4);
    r6_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(27));
    r6 = (r6_rot_12 & 4);
    r5_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r5 = (r5_rot_14 & 60);
    r0_rot_36 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(9));
    r0 = (r0_rot_36 & 480);
    r0 = (r5 + r0);
    r6 = (r8 + r6);
    r5 = (r9 + r7);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801842D4:
{
    r0 = (r3 + r0);
    r7_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r7 = (r7_rot_10 & 4);
    r3 = (r6 + r5);
    r5 = (r16 + r22);
    r3 = (r7 + r3);
    r0 = (r11 + r0);
    r0 = (r3 + r0);
    r6 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801844A0;
    }
}

loc_801842F8:
{
}

loc_801842FC:
{
    r8 = (r4 + -8);
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(8))) {
        goto loc_80184454;
    }
}

loc_80184304:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80184320;
    }
}

loc_8018430C:
{
    r3 = 0x80000000u;
    r3 = (r3 + -2);
}

loc_80184318:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r3))) {
        goto loc_80184320;
    }
}

loc_8018431C:
{
    r7 = 1;
}

loc_80184320:
{
}

loc_80184324:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_80184454;
    }
}

loc_80184328:
{
    r7 = (r8 + 7);
    r3 = r5;
    r7_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(29));
    r7 = (r7_rot_11 & 536870911);
    r4 = r0;
    ctr = r7;
}

loc_80184340:
{
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(0))) {
        goto loc_80184454;
    }
}

loc_80184344:
{
    guest_range_9 = MemoryInline::ResolveRangeHost(r3, 0, 32u, true, false);
    r7 = MemoryInline::ReadResolved8(guest_range_9, 0u, r3);
    r6 = (r6 + 8);
    guest_range_10 = MemoryInline::ResolveRangeHost(r4, 0, 32u, false, true);
    MemoryInline::WriteResolved8(guest_range_10, 0u, r4, static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 1u, (r3 + 1));
    MemoryInline::WriteResolved8(guest_range_10, 1u, (r4 + 1), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 2u, (r3 + 2));
    MemoryInline::WriteResolved8(guest_range_10, 2u, (r4 + 2), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r3 + 3));
    MemoryInline::WriteResolved8(guest_range_10, 3u, (r4 + 3), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 4u, (r3 + 4));
    MemoryInline::WriteResolved8(guest_range_10, 4u, (r4 + 4), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 5u, (r3 + 5));
    MemoryInline::WriteResolved8(guest_range_10, 5u, (r4 + 5), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 6u, (r3 + 6));
    MemoryInline::WriteResolved8(guest_range_10, 6u, (r4 + 6), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r3 + 7));
    MemoryInline::WriteResolved8(guest_range_10, 7u, (r4 + 7), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 8u, (r3 + 8));
    MemoryInline::WriteResolved8(guest_range_10, 8u, (r4 + 8), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 9u, (r3 + 9));
    MemoryInline::WriteResolved8(guest_range_10, 9u, (r4 + 9), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 10u, (r3 + 10));
    MemoryInline::WriteResolved8(guest_range_10, 10u, (r4 + 10), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 11u, (r3 + 11));
    MemoryInline::WriteResolved8(guest_range_10, 11u, (r4 + 11), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 12u, (r3 + 12));
    MemoryInline::WriteResolved8(guest_range_10, 12u, (r4 + 12), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 13u, (r3 + 13));
    MemoryInline::WriteResolved8(guest_range_10, 13u, (r4 + 13), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 14u, (r3 + 14));
    MemoryInline::WriteResolved8(guest_range_10, 14u, (r4 + 14), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 15u, (r3 + 15));
    MemoryInline::WriteResolved8(guest_range_10, 15u, (r4 + 15), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 16u, (r3 + 16));
    MemoryInline::WriteResolved8(guest_range_10, 16u, (r4 + 16), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 17u, (r3 + 17));
    MemoryInline::WriteResolved8(guest_range_10, 17u, (r4 + 17), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 18u, (r3 + 18));
    MemoryInline::WriteResolved8(guest_range_10, 18u, (r4 + 18), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 19u, (r3 + 19));
    MemoryInline::WriteResolved8(guest_range_10, 19u, (r4 + 19), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 20u, (r3 + 20));
    MemoryInline::WriteResolved8(guest_range_10, 20u, (r4 + 20), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 21u, (r3 + 21));
    MemoryInline::WriteResolved8(guest_range_10, 21u, (r4 + 21), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 22u, (r3 + 22));
    MemoryInline::WriteResolved8(guest_range_10, 22u, (r4 + 22), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 23u, (r3 + 23));
    MemoryInline::WriteResolved8(guest_range_10, 23u, (r4 + 23), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 24u, (r3 + 24));
    MemoryInline::WriteResolved8(guest_range_10, 24u, (r4 + 24), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 25u, (r3 + 25));
    MemoryInline::WriteResolved8(guest_range_10, 25u, (r4 + 25), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 26u, (r3 + 26));
    MemoryInline::WriteResolved8(guest_range_10, 26u, (r4 + 26), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 27u, (r3 + 27));
    MemoryInline::WriteResolved8(guest_range_10, 27u, (r4 + 27), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 28u, (r3 + 28));
    MemoryInline::WriteResolved8(guest_range_10, 28u, (r4 + 28), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 29u, (r3 + 29));
    MemoryInline::WriteResolved8(guest_range_10, 29u, (r4 + 29), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 30u, (r3 + 30));
    MemoryInline::WriteResolved8(guest_range_10, 30u, (r4 + 30), static_cast<uint8_t>(r7));
    r7 = MemoryInline::ReadResolved8(guest_range_9, 31u, (r3 + 31));
    r3 = (r3 + 32);
    MemoryInline::WriteResolved8(guest_range_10, 31u, (r4 + 31), static_cast<uint8_t>(r7));
    r4 = (r4 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80184344;
    }
}

loc_80184454:
{
    r4 = (r29 & 255);
    r7_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r7 = (r7_rot_13 & -4);
    r3 = (r4 - r6);
    r5 = (r5 + r7);
    r7 = (r0 + r7);
    ctr = r3;
}

loc_80184470:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r4))) {
        goto loc_801844A0;
    }
}

loc_80184474:
{
    r0 = MemoryInline::FlatRead8(r5);
    MemoryInline::FlatWrite8(r7, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r5 + 1));
    MemoryInline::FlatWrite8((r7 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r5 + 2));
    MemoryInline::FlatWrite8((r7 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r5 + 3));
    r5 = (r5 + 4);
    MemoryInline::FlatWrite8((r7 + 3), static_cast<uint8_t>(r0));
    r7 = (r7 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80184474;
    }
}

loc_801844A0:
{
    r3 = MemoryInline::FlatRead32((r16 + 60));
    r0 = (r30 & 255);
}

loc_801844A8:
{
    r3_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(19));
    r3 = (r3_rot_16 & 28);
    r22 = (r22 + r3);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8018481C;
    }
}

loc_801844B4:
{
    r11 = MemoryInline::FlatRead32((r15 + 76));
    r3 = MemoryInline::FlatRead32((r15 + 80));
    r5_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(14));
    r5 = (r5_rot_16 & 3);
    r4_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(8));
    r4 = (r4_rot_8 & 15);
    r4 = (r5 + r4);
    r3_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(23));
    r3 = (r3_rot_17 & 31);
    r10 = (r4 * 20);
    r6_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(27));
    r6 = (r6_rot_14 & 4);
    r4_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(20));
    r4 = (r4_rot_9 & 4);
    r12 = MemoryInline::FlatRead32((r15 + 88));
    r7_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(26));
    r7 = (r7_rot_15 & 4);
    r4 = (r6 + r4);
    r5_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(28));
    r5 = (r5_rot_17 & 4);
    r6 = (r10 + r7);
    r9_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(9));
    r9 = (r9_rot_6 & 480);
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(14));
    r8 = (r8_rot_6 & 60);
    r8 = (r9 + r8);
    r5 = (r5 + r4);
    r4 = (r8 + r6);
    r7_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(29));
    r7 = (r7_rot_16 & 4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80184508:
{
    r6_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(19));
    r6 = (r6_rot_15 & 28);
    r5 = (r7 + r5);
    r4 = (r12 + r4);
    r5 = (r6 + r5);
    r14 = (r5 + r4);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80184688;
    }
}

loc_80184520:
{
    r10 = 0;
    r12 = 255;
    r4_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r4 = (r4_rot_10 & -16);
    r9 = 175;
    r8 = 119;
    r7 = 87;
    r6 = 97;
    r5 = 129;
    r11 = 4;
    MemoryInline::FlatWriteRam8((r1 + 28), static_cast<uint8_t>(r12));
    r14 = (r14 + r4);
    r3 = (r0 - r3);
    MemoryInline::FlatWriteRam8((r1 + 29), static_cast<uint8_t>(r9));
    MemoryInline::FlatWriteRam8((r1 + 32), static_cast<uint8_t>(r8));
    MemoryInline::FlatWriteRam8((r1 + 33), static_cast<uint8_t>(r7));
    MemoryInline::FlatWriteRam8((r1 + 30), static_cast<uint8_t>(r10));
    MemoryInline::FlatWriteRam8((r1 + 31), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam8((r1 + 34), static_cast<uint8_t>(r10));
    r4 = MemoryInline::FlatRead32((r1 + 28));
    MemoryInline::FlatWriteRam8((r1 + 35), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 24), static_cast<uint8_t>(r12));
    r5 = MemoryInline::FlatRead32((r1 + 32));
    MemoryInline::FlatWriteRam8((r1 + 25), static_cast<uint8_t>(r11));
    MemoryInline::FlatWriteRam8((r1 + 26), static_cast<uint8_t>(r12));
    MemoryInline::FlatWriteRam8((r1 + 27), static_cast<uint8_t>(r10));
    MemoryInline::FlatWriteRam8((r1 + 36), static_cast<uint8_t>(r10));
    MemoryInline::FlatWriteRam8((r1 + 37), static_cast<uint8_t>(r10));
    MemoryInline::FlatWriteRam8((r1 + 38), static_cast<uint8_t>(r10));
    MemoryInline::FlatWriteRam8((r1 + 39), static_cast<uint8_t>(r10));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80184688;
    }
}

loc_80184598:
{
    r0_rot_38 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(30));
    r0 = (r0_rot_38 & 1073741823);
}

loc_8018459C:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80184654;
    }
}

loc_801845A4:
{
    guest_range_11 = MemoryInline::ResolveRangeHost(r14, 0, 64u, false, true);
    MemoryInline::WriteResolved8(guest_range_11, 0u, r14, static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 1u, (r14 + 1), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_11, 2u, (r14 + 2), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 3u, (r14 + 3), static_cast<uint8_t>(r10));
    if (!MemoryInline::WriteResolvedPair32(guest_range_11, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_11, 4u, (r14 + 4), r4);
        MemoryInline::WriteResolved32(guest_range_11, 8u, (r14 + 8), r5);
    }
    MemoryInline::WriteResolved8(guest_range_11, 12u, (r14 + 12), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 13u, (r14 + 13), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 14u, (r14 + 14), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 15u, (r14 + 15), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 16u, (r14 + 16), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 17u, (r14 + 17), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_11, 18u, (r14 + 18), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 19u, (r14 + 19), static_cast<uint8_t>(r10));
    if (!MemoryInline::WriteResolvedPair32(guest_range_11, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_11, 20u, (r14 + 20), r4);
        MemoryInline::WriteResolved32(guest_range_11, 24u, (r14 + 24), r5);
    }
    MemoryInline::WriteResolved8(guest_range_11, 28u, (r14 + 28), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 29u, (r14 + 29), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 30u, (r14 + 30), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 31u, (r14 + 31), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 32u, (r14 + 32), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 33u, (r14 + 33), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_11, 34u, (r14 + 34), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 35u, (r14 + 35), static_cast<uint8_t>(r10));
    if (!MemoryInline::WriteResolvedPair32(guest_range_11, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_11, 36u, (r14 + 36), r4);
        MemoryInline::WriteResolved32(guest_range_11, 40u, (r14 + 40), r5);
    }
    MemoryInline::WriteResolved8(guest_range_11, 44u, (r14 + 44), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 45u, (r14 + 45), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 46u, (r14 + 46), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 47u, (r14 + 47), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 48u, (r14 + 48), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 49u, (r14 + 49), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_11, 50u, (r14 + 50), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_11, 51u, (r14 + 51), static_cast<uint8_t>(r10));
    if (!MemoryInline::WriteResolvedPair32(guest_range_11, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_11, 52u, (r14 + 52), r4);
        MemoryInline::WriteResolved32(guest_range_11, 56u, (r14 + 56), r5);
    }
    MemoryInline::WriteResolved8(guest_range_11, 60u, (r14 + 60), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 61u, (r14 + 61), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 62u, (r14 + 62), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_11, 63u, (r14 + 63), static_cast<uint8_t>(r10));
    r14 = (r14 + 64);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801845A4;
    }
}

loc_8018464C:
{
    r3 = (r3 & 3);
}

loc_80184650:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80184688;
    }
}

loc_80184654:
{
    ctr = r3;
}

loc_80184658:
{
    guest_range_12 = MemoryInline::ResolveRangeHost(r14, 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_12, 0u, r14, static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_12, 1u, (r14 + 1), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_12, 2u, (r14 + 2), static_cast<uint8_t>(r12));
    MemoryInline::WriteResolved8(guest_range_12, 3u, (r14 + 3), static_cast<uint8_t>(r10));
    if (!MemoryInline::WriteResolvedPair32(guest_range_12, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_12, 4u, (r14 + 4), r4);
        MemoryInline::WriteResolved32(guest_range_12, 8u, (r14 + 8), r5);
    }
    MemoryInline::WriteResolved8(guest_range_12, 12u, (r14 + 12), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_12, 13u, (r14 + 13), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_12, 14u, (r14 + 14), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_12, 15u, (r14 + 15), static_cast<uint8_t>(r10));
    r14 = (r14 + 16);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80184658;
    }
}

loc_80184688:
{
    r10 = MemoryInline::FlatRead32((r15 + 76));
    r3 = (r30 & 255);
}

loc_80184690:
{
    r7 = MemoryInline::FlatRead32((r15 + 80));
    r7_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(9));
    r7_mrot_1 = (r7_rot_17 & 15872);
    r7_mdest_1 = (r7 & -15873);
    r7 = (r7_mdest_1 | r7_mrot_1);
    r4_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r4 = (r4_rot_12 & 3);
    r0_rot_40 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(8));
    r0 = (r0_rot_40 & 15);
    r0 = (r4 + r0);
    MemoryInline::FlatWrite32((r15 + 80), r7);
    r9 = (r0 * 20);
    r5_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(27));
    r5 = (r5_rot_18 & 4);
    r0_rot_41 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(20));
    r0 = (r0_rot_41 & 4);
    r11 = MemoryInline::FlatRead32((r15 + 88));
    r6_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(26));
    r6 = (r6_rot_16 & 4);
    r0 = (r5 + r0);
    r4_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(28));
    r4 = (r4_rot_13 & 4);
    r5 = (r9 + r6);
    r8_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(9));
    r8 = (r8_rot_7 & 480);
    r7_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(14));
    r7 = (r7_rot_18 & 60);
    r7 = (r8 + r7);
    r4 = (r4 + r0);
    r0 = (r7 + r5);
    r6_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r6 = (r6_rot_17 & 4);
    r5_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(19));
    r5 = (r5_rot_19 & 28);
    r4 = (r6 + r4);
    r0 = (r11 + r0);
    r4 = (r5 + r4);
    r5 = (r16 + r22);
    r4 = (r4 + r0);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(0))) {
        goto loc_8018481C;
    }
}

loc_801846FC:
{
    r0_rot_42 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r0 = (r0_rot_42 & 2147483647);
}

loc_80184700:
{
    ctr = r0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801847BC;
    }
}

loc_80184708:
{
    guest_range_13 = MemoryInline::ResolveRangeHost(r5, 0, 32u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_13, 0u, r5);
    guest_range_14 = MemoryInline::ResolveRangeHost(r4, 0, 32u, false, true);
    MemoryInline::WriteResolved8(guest_range_14, 0u, r4, static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 1u, (r5 + 1));
    MemoryInline::WriteResolved8(guest_range_14, 1u, (r4 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 2u, (r5 + 2));
    MemoryInline::WriteResolved8(guest_range_14, 2u, (r4 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 3u, (r5 + 3));
    MemoryInline::WriteResolved8(guest_range_14, 3u, (r4 + 3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_13, 4u, (r5 + 4));
    MemoryInline::WriteResolved32(guest_range_14, 4u, (r4 + 4), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_13, 8u, (r5 + 8));
    MemoryInline::WriteResolved32(guest_range_14, 8u, (r4 + 8), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_13, 12u, (r5 + 12));
    MemoryInline::WriteResolved8(guest_range_14, 12u, (r4 + 12), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 13u, (r5 + 13));
    MemoryInline::WriteResolved8(guest_range_14, 13u, (r4 + 13), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 14u, (r5 + 14));
    MemoryInline::WriteResolved8(guest_range_14, 14u, (r4 + 14), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 15u, (r5 + 15));
    MemoryInline::WriteResolved8(guest_range_14, 15u, (r4 + 15), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 16u, (r5 + 16));
    MemoryInline::WriteResolved8(guest_range_14, 16u, (r4 + 16), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 17u, (r5 + 17));
    MemoryInline::WriteResolved8(guest_range_14, 17u, (r4 + 17), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 18u, (r5 + 18));
    MemoryInline::WriteResolved8(guest_range_14, 18u, (r4 + 18), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 19u, (r5 + 19));
    MemoryInline::WriteResolved8(guest_range_14, 19u, (r4 + 19), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_13, 20u, (r5 + 20));
    MemoryInline::WriteResolved32(guest_range_14, 20u, (r4 + 20), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_13, 24u, (r5 + 24));
    MemoryInline::WriteResolved32(guest_range_14, 24u, (r4 + 24), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_13, 28u, (r5 + 28));
    MemoryInline::WriteResolved8(guest_range_14, 28u, (r4 + 28), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 29u, (r5 + 29));
    MemoryInline::WriteResolved8(guest_range_14, 29u, (r4 + 29), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 30u, (r5 + 30));
    MemoryInline::WriteResolved8(guest_range_14, 30u, (r4 + 30), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_13, 31u, (r5 + 31));
    r5 = (r5 + 32);
    MemoryInline::WriteResolved8(guest_range_14, 31u, (r4 + 31), static_cast<uint8_t>(r0));
    r4 = (r4 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80184708;
    }
}

loc_801847B4:
{
    r3 = (r3 & 1);
}

loc_801847B8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8018481C;
    }
}

loc_801847BC:
{
    ctr = r3;
}

loc_801847C0:
{
    guest_range_15 = MemoryInline::ResolveRangeHost(r5, 0, 16u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_15, 0u, r5);
    guest_range_16 = MemoryInline::ResolveRangeHost(r4, 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_16, 0u, r4, static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_15, 1u, (r5 + 1));
    MemoryInline::WriteResolved8(guest_range_16, 1u, (r4 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_15, 2u, (r5 + 2));
    MemoryInline::WriteResolved8(guest_range_16, 2u, (r4 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_15, 3u, (r5 + 3));
    MemoryInline::WriteResolved8(guest_range_16, 3u, (r4 + 3), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved32(guest_range_15, 4u, (r5 + 4));
    MemoryInline::WriteResolved32(guest_range_16, 4u, (r4 + 4), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_15, 8u, (r5 + 8));
    MemoryInline::WriteResolved32(guest_range_16, 8u, (r4 + 8), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_15, 12u, (r5 + 12));
    MemoryInline::WriteResolved8(guest_range_16, 12u, (r4 + 12), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_15, 13u, (r5 + 13));
    MemoryInline::WriteResolved8(guest_range_16, 13u, (r4 + 13), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_15, 14u, (r5 + 14));
    MemoryInline::WriteResolved8(guest_range_16, 14u, (r4 + 14), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_15, 15u, (r5 + 15));
    r5 = (r5 + 16);
    MemoryInline::WriteResolved8(guest_range_16, 15u, (r4 + 15), static_cast<uint8_t>(r0));
    r4 = (r4 + 16);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801847C0;
    }
}

loc_8018481C:
{
    r0 = MemoryInline::FlatRead8((r1 + 43));
    r3 = MemoryInline::FlatRead32((r16 + 60));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80184828:
{
    r0_rot_44 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(18));
    r0 = (r0_rot_44 & 496);
    r22 = (r22 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80184894;
    }
}

loc_80184834:
{
    r6 = MemoryInline::FlatRead32((r15 + 76));
    r9 = (r16 + r22);
    r8 = MemoryInline::FlatRead32((r15 + 88));
    r3_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(20));
    r3 = (r3_rot_19 & 4);
    r0_rot_45 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(27));
    r0 = (r0_rot_45 & 4);
    r3 = (r3 + r0);
    r5_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(26));
    r5 = (r5_rot_21 & 4);
    r3 = (r5 + r3);
    r4_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r4 = (r4_rot_15 & 15);
    r7_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(14));
    r7 = (r7_rot_20 & 60);
    r6_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(9));
    r6 = (r6_rot_19 & 480);
    r5 = (r4 * 20);
    r16_addr_7 = (r16 + r22);
    r0 = MemoryInline::FlatRead8(r16_addr_7);
    r4 = (r7 + r6);
    r3 = (r8 + r3);
    r4 = (r5 + r4);
    r22 = (r22 + 4);
    addr_stbux_80184878_loc_0 = (r3 + r4);
    MemoryInline::FlatWrite8(addr_stbux_80184878_loc_0, static_cast<uint8_t>(r0));
    r3 = addr_stbux_80184878_loc_0;
    r0 = MemoryInline::FlatRead8((r9 + 1));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r9 + 2));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r9 + 3));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
}

loc_80184894:
{
    r0 = MemoryInline::FlatRead8((r1 + 42));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8018489C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80184904;
    }
}

loc_801848A0:
{
    r4 = MemoryInline::FlatRead32((r15 + 76));
    r10 = (r16 + r22);
    r9 = MemoryInline::FlatRead32((r15 + 88));
    r5_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r5 = (r5_rot_23 & 15);
    r3_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(28));
    r3 = (r3_rot_21 & 4);
    r5 = (r5 * 20);
    r0_rot_47 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r0 = (r0_rot_47 & 4);
    r8_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r8 = (r8_rot_9 & 4);
    r7_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r7 = (r7_rot_22 & 4);
    r6_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r6 = (r6_rot_21 & 60);
    r4_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r4 = (r4_rot_17 & 480);
    r3 = (r3 + r0);
    r7 = (r8 + r7);
    r4 = (r6 + r4);
    r16_addr_9 = (r16 + r22);
    r0 = MemoryInline::FlatRead8(r16_addr_9);
    r3 = (r7 + r3);
    r4 = (r5 + r4);
    r3 = (r9 + r3);
    addr_stbux_801848E8_loc_0 = (r3 + r4);
    MemoryInline::FlatWrite8(addr_stbux_801848E8_loc_0, static_cast<uint8_t>(r0));
    r3 = addr_stbux_801848E8_loc_0;
    r0 = MemoryInline::FlatRead8((r10 + 1));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r10 + 2));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r10 + 3));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
}

loc_80184904:
{
    r11 = (r1 + 128);
    r3 = r15;
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_17 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_17, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_17, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_17, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_17, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_17, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_17, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_17, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_17, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_17, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_17, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_17, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_17, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_17, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_17, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_17, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_17, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_17, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_17, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_17, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 128);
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80183790 func_80183790 preserves=true fpr_mask=0x00000000
