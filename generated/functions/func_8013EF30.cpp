#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013EF30(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r15_addr_0 = 0;
    uint32_t r15_addr_1 = 0;
    uint32_t r15_addr_10 = 0;
    uint32_t r15_addr_11 = 0;
    uint32_t r15_addr_12 = 0;
    uint32_t r15_addr_13 = 0;
    uint32_t r15_addr_14 = 0;
    uint32_t r15_addr_15 = 0;
    uint32_t r15_addr_16 = 0;
    uint32_t r15_addr_17 = 0;
    uint32_t r15_addr_18 = 0;
    uint32_t r15_addr_19 = 0;
    uint32_t r15_addr_2 = 0;
    uint32_t r15_addr_20 = 0;
    uint32_t r15_addr_21 = 0;
    uint32_t r15_addr_22 = 0;
    uint32_t r15_addr_23 = 0;
    uint32_t r15_addr_24 = 0;
    uint32_t r15_addr_3 = 0;
    uint32_t r15_addr_4 = 0;
    uint32_t r15_addr_5 = 0;
    uint32_t r15_addr_6 = 0;
    uint32_t r15_addr_7 = 0;
    uint32_t r15_addr_8 = 0;
    uint32_t r15_addr_9 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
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
    uint32_t r11 = ctx->gpr[11];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8013EF30;

loc_8013EF30:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r11 = (r1 + 96);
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
    r0 = MemoryInline::FlatRead8((r4 + 30));
    r15 = r4;
    r19 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8013EF54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013EF60;
    }
}

loc_8013EF58:
{
    r3 = 0;
    goto loc_8013F2B0;
}

loc_8013EF60:
{
    r20 = (r3 + 1);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 131070);
    r31 = 0x803A0000u;
    r22 = (r4 + r3);
    r16 = (r20 & 65535);
    r23_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r23 = (r23_rot_1 & 262140);
    r21 = (r4 + r0);
    r31 = (r31 + 12072);
    r29 = 0;
    r30 = 4;
    r28 = (r2 + -176);
    r25 = 3;
    r24 = 2;
    r14 = 0x80310000u;
    r26 = (r2 + -168);
    r27 = 1;
}

loc_8013EFA0:
{
    r3 = (r16 & 255);
    r4 = (r1 + 8);
    r5 = 1;
    // inline leaf 0x8013FF40 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x8013FF40
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013EFB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013F2AC;
    }
}

loc_8013EFB8:
{
    r0 = MemoryInline::FlatRead8((r22 + 26));
    r17 = 0;
    r19 = (r19 + 1);
}

loc_8013EFC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8013EFF0;
    }
}

loc_8013EFCC:
{
}

loc_8013EFD0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8013F098;
    }
}

loc_8013EFD4:
{
}

loc_8013EFD8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8013F190;
    }
}

loc_8013EFDC:
{
}

loc_8013EFE0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_8013F1DC;
    }
}

loc_8013EFE4:
{
}

loc_8013EFE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_8013F274;
    }
}

loc_8013EFEC:
{
    goto loc_8013F28C;
}

loc_8013EFF0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r16), static_cast<uint32_t>(1));
}

loc_8013EFF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013F00C;
    }
}

loc_8013EFF8:
{
    r3 = 2;
    ctx->lr = 0x8013F000u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D860u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r15_addr_5 = (r15 + r23);
    MemoryInline::FlatWrite32(r15_addr_5, r3);
    MemoryInline::FlatWrite8((r22 + 20), static_cast<uint8_t>(r30));
    goto loc_8013F040;
}

loc_8013F00C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r16), static_cast<uint32_t>(2));
}

loc_8013F010:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013F028;
    }
}

loc_8013F014:
{
    r3 = 3;
    ctx->lr = 0x8013F01Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D860u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r15_addr_6 = (r15 + r23);
    MemoryInline::FlatWrite32(r15_addr_6, r3);
    MemoryInline::FlatWrite8((r22 + 20), static_cast<uint8_t>(r24));
    goto loc_8013F040;
}

loc_8013F028:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r16), static_cast<uint32_t>(3));
}

loc_8013F02C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013F28C;
    }
}

loc_8013F030:
{
    r3 = 1;
    ctx->lr = 0x8013F038u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D860u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r15_addr_7 = (r15 + r23);
    MemoryInline::FlatWrite32(r15_addr_7, r3);
    MemoryInline::FlatWrite8((r22 + 20), static_cast<uint8_t>(r25));
}

loc_8013F040:
{
    r15_addr_9 = (r15 + r23);
    r3 = MemoryInline::FlatRead32(r15_addr_9);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013F048:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013F078;
    }
}

loc_8013F04C:
{
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r29));
    r0 = MemoryInline::FlatRead8((r22 + 20));
    r15_addr_10 = (r15 + r23);
    r3 = MemoryInline::FlatRead32(r15_addr_10);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & -2);
    r4 = (r26 + r0);
    r0 = MemoryInline::FlatRead16((r4 + -2));
    MemoryInline::FlatWrite16(r3, static_cast<uint16_t>(r0));
    r15_addr_11 = (r15 + r23);
    r3 = MemoryInline::FlatRead32(r15_addr_11);
    MemoryInline::FlatWrite16((r3 + 4), static_cast<uint16_t>(r29));
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r27));
    goto loc_8013F088;
}

loc_8013F078:
{
    r4 = (r14 + -24480);
    r3 = 458752;
    ctx->lr = 0x8013F084u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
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
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r24));
}

loc_8013F088:
{
    r0 = MemoryInline::FlatRead8((r22 + 20));
    r3 = (r28 + r0);
    r0 = MemoryInline::FlatRead8((r3 + -1));
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r0));
}

loc_8013F098:
{
    r15_addr_14 = (r15 + r23);
    r6 = MemoryInline::FlatRead32(r15_addr_14);
    r5 = MemoryInline::FlatRead8((r1 + 8));
    r4 = MemoryInline::FlatRead16((r6 + 2));
    r3 = (r6 + r4);
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 8), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite16((r6 + 2), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead16((r21 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
}

loc_8013F0C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013F184;
    }
}

loc_8013F0C8:
{
    r0 = MemoryInline::FlatRead8((r22 + 20));
    r18 = MemoryInline::FlatRead8((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8013F0D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013F118;
    }
}

loc_8013F0D8:
{
    r0 = MemoryInline::FlatRead8((r22 + 23));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r18), static_cast<uint32_t>(8));
    r4 = (r4_rot_2 & 16776960);
    r15_addr_15 = (r15 + r23);
    r3 = MemoryInline::FlatRead32(r15_addr_15);
    r0 = (r4 + r0);
    r18 = (r0 & 65535);
    ctx->lr = 0x8013F0F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x8015BB70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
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
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013F0F4:
{
    r15_addr_16 = (r15 + r23);
    MemoryInline::FlatWrite32(r15_addr_16, r3);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8013F118;
    }
}

loc_8013F0FC:
{
}

loc_8013F100:
{
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r18));
    if ((static_cast<int32_t>(r18) != static_cast<int32_t>(0))) {
        goto loc_8013F110;
    }
}

loc_8013F108:
{
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r29));
    goto loc_8013F28C;
}

loc_8013F110:
{
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r30));
    goto loc_8013F28C;
}

loc_8013F118:
{
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r18));
    r15_addr_18 = (r15 + r23);
    r3 = MemoryInline::FlatRead32(r15_addr_18);
    // inline leaf 0x8013DAC0 (17 guest instruction(s))
}

loc_inl2_0x8013DAC0:
{
    r3 = (r3 + -8);
    r0 = (r3 & 1);
}

loc_inl2_0x8013DAC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl2_0x8013DAD4;
    }
}

loc_inl2_0x8013DACC:
{
    r3 = 0;
    goto loc_inl2_cont_8013DAC0;
}

loc_inl2_0x8013DAD4:
{
    r0 = MemoryInline::FlatRead8((r3 + 4));
}

loc_inl2_0x8013DADC:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(9))) {
        goto loc_inl2_0x8013DAFC;
    }
}

loc_inl2_0x8013DAE0:
{
    r3 = 0x80380000u;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_6 & 4080);
    r3 = (r3 + -23480);
    r3 = (r3 + 196608);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead16((r3 + -30232));
    goto loc_inl2_cont_8013DAC0;
}

loc_inl2_0x8013DAFC:
{
    r3 = 0;
}

loc_inl2_cont_8013DAC0:
{
    // end of inlined leaf 0x8013DAC0
    r0 = MemoryInline::FlatRead8((r22 + 20));
    r4 = (r3 & 65535);
    r3 = (r28 + r0);
    r0 = MemoryInline::FlatRead8((r3 + -1));
    r3 = (r18 + r0);
    r0 = (r3 + 8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_8013F140:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8013F168;
    }
}

loc_8013F144:
{
    r15_addr_19 = (r15 + r23);
    r3 = MemoryInline::FlatRead32(r15_addr_19);
    ctx->lr = 0x8013F14Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D950u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r15_addr_20 = (r15 + r23);
    MemoryInline::FlatWrite32(r15_addr_20, r29);
    r3 = 0x80310000u;
    r4 = (r3 + -24420);
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r30));
    r3 = 458752;
    ctx->lr = 0x8013F164u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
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
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8013F28C;
}

loc_8013F168:
{
}

loc_8013F16C:
{
    if ((static_cast<int32_t>(r18) == static_cast<int32_t>(0))) {
        goto loc_8013F178;
    }
}

loc_8013F170:
{
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r25));
    goto loc_8013F28C;
}

loc_8013F178:
{
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r29));
    r17 = 1;
    goto loc_8013F28C;
}

loc_8013F184:
{
    r0 = MemoryInline::FlatRead8((r1 + 8));
    MemoryInline::FlatWrite8((r22 + 23), static_cast<uint8_t>(r0));
    goto loc_8013F28C;
}

loc_8013F190:
{
    r3 = MemoryInline::FlatRead16((r21 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
}

loc_8013F1A0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013F1D0;
    }
}

loc_8013F1A4:
{
    r0 = MemoryInline::FlatRead8((r22 + 20));
    r3 = MemoryInline::FlatRead8((r1 + 8));
}

loc_8013F1B0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8013F1C4;
    }
}

loc_8013F1B4:
{
    r0 = MemoryInline::FlatRead8((r22 + 23));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_2 & 16776960);
    r0 = (r3 + r0);
    r3 = (r0 & 65535);
}

loc_8013F1C4:
{
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r3));
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r30));
    goto loc_8013F28C;
}

loc_8013F1D0:
{
    r0 = MemoryInline::FlatRead8((r1 + 8));
    MemoryInline::FlatWrite8((r22 + 23), static_cast<uint8_t>(r0));
    goto loc_8013F28C;
}

loc_8013F1DC:
{
    r15_addr_2 = (r15 + r23);
    r7 = MemoryInline::FlatRead32(r15_addr_2);
    r3 = (r20 & 255);
    r6 = MemoryInline::FlatRead8((r1 + 8));
    r5 = MemoryInline::FlatRead16((r7 + 2));
    r4 = (r7 + r5);
    r0 = (r5 + 1);
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite16((r7 + 2), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead16((r21 + 12));
    r0 = (r4 + -1);
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r0));
    r5 = (r0 & 65535);
    r15_addr_3 = (r15 + r23);
    r4 = MemoryInline::FlatRead32(r15_addr_3);
    r0 = MemoryInline::FlatRead16((r4 + 2));
    r4 = (r4 + r0);
    r4 = (r4 + 8);
    // inline leaf 0x8013FF40 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x8013FF40
    r15_addr_4 = (r15 + r23);
    r4 = MemoryInline::FlatRead32(r15_addr_4);
    r19 = (r19 + r3);
    r0 = MemoryInline::FlatRead16((r4 + 2));
    r0 = (r0 + r3);
    MemoryInline::FlatWrite16((r4 + 2), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r21 + 12));
    r0 = (r0 - r3);
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
}

loc_8013F244:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013F28C;
    }
}

loc_8013F248:
{
    r0 = MemoryInline::FlatRead8((r22 + 20));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8013F250:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013F268;
    }
}

loc_8013F254:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x8015BD40u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = (r3 & 255);
}

loc_8013F25C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013F268;
    }
}

loc_8013F260:
{
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r29));
    goto loc_8013F28C;
}

loc_8013F268:
{
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r29));
    r17 = 1;
    goto loc_8013F28C;
}

loc_8013F274:
{
    r3 = MemoryInline::FlatRead16((r21 + 12));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r21 + 12), static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
}

loc_8013F284:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013F28C;
    }
}

loc_8013F288:
{
    MemoryInline::FlatWrite8((r22 + 26), static_cast<uint8_t>(r29));
}

loc_8013F28C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r17), static_cast<int32_t>(0));
}

loc_8013F290:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013EFA0;
    }
}

loc_8013F294:
{
    r3 = MemoryInline::FlatRead8((r31 + 31));
    r4 = 0;
    r15_addr_22 = (r15 + r23);
    r5 = MemoryInline::FlatRead32(r15_addr_22);
    ctx->lr = 0x8013F2A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013DB10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r15_addr_23 = (r15 + r23);
    MemoryInline::FlatWrite32(r15_addr_23, r29);
    goto loc_8013EFA0;
}

loc_8013F2AC:
{
    r3 = r19;
}

loc_8013F2B0:
{
    r11 = (r1 + 96);
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8013EF30 func_8013EF30 preserves=true fpr_mask=0x00000000
