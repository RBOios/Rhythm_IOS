#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CBD90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r18_addr_0 = 0;
    uint32_t r18_addr_1 = 0;
    uint32_t r18_addr_2 = 0;
    uint32_t r18_addr_3 = 0;
    uint32_t r18_addr_4 = 0;
    uint32_t r18_addr_5 = 0;
    uint32_t r22_addr_0 = 0;
    uint32_t r22_addr_1 = 0;
    uint32_t r22_addr_2 = 0;
    uint32_t r22_addr_3 = 0;
    uint32_t r22_addr_4 = 0;
    uint32_t r22_addr_5 = 0;
    uint32_t r23_addr_0 = 0;
    uint32_t r23_addr_1 = 0;
    uint32_t r23_addr_2 = 0;
    uint32_t r23_addr_3 = 0;
    uint32_t r23_addr_4 = 0;
    uint32_t r23_addr_5 = 0;
    uint32_t r27_rot_0 = 0;
    uint32_t r27_rot_1 = 0;
    uint32_t r27_rot_2 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r28_rot_1 = 0;
    uint32_t r28_rot_2 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r29_rot_1 = 0;
    uint32_t r29_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r5_addze_src_0 = 0;
    uint32_t r5_addze_src_1 = 0;
    uint32_t r5_addze_src_2 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r6_addze_src_0 = 0;
    uint32_t r6_addze_src_1 = 0;
    uint32_t r6_addze_src_2 = 0;
    uint32_t r6_ca_0 = 0;
    uint32_t r6_ca_1 = 0;
    uint32_t r6_ca_2 = 0;
    uint32_t r7_addze_src_0 = 0;
    uint32_t r7_addze_src_1 = 0;
    uint32_t r7_addze_src_2 = 0;
    uint32_t r7_ca_0 = 0;
    uint32_t r7_ca_1 = 0;
    uint32_t r7_ca_2 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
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
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801CBD90;

loc_801CBD90:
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
    r16 = r4;
    r15 = r3;
    r4 = 16384;
    ctx->lr = 0x801CBDB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801CAB40u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CBDB8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CBDC4;
    }
}

loc_801CBDBC:
{
    r3 = 0;
    goto loc_801CC17C;
}

loc_801CBDC4:
{
    r0 = MemoryInline::FlatRead16((r15 + 30));
    r30 = (r15 + 16);
    r4 = MemoryInline::FlatRead16((r15 + 32));
    r21 = 0;
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & -2);
    r6 = MemoryInline::FlatRead16((r15 + 34));
    r3 = (r3 + 41);
    r7 = (r4 + 31);
    r5 = (r3 & -4);
    r9 = MemoryInline::FlatRead16((r15 + 36));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r5 = (r3 + r5);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r7 = (static_cast<int32_t>(r7) >> 5);
    r5 = (r5 + 3);
    r6 = (r6 + 31);
    r8 = (r5 & -4);
    r7_addze_src_1 = r7;
    r7_ca_1 = (xer >> 29) & 1u;
    r7 = (r7_addze_src_1 + r7_ca_1);
    r4 = (r8 + r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r6 = (static_cast<int32_t>(r6) >> 5);
    r4 = (r4 + 3);
    r29_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r29 = (r29_rot_1 & -4);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r6_addze_src_1 = r6;
    r6_ca_1 = (xer >> 29) & 1u;
    r6 = (r6_addze_src_1 + r6_ca_1);
    r7 = (r4 & -4);
    r5 = (r9 + 31);
    r3 = (r7 + r3);
    r28_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r28 = (r28_rot_1 & -4);
    r4 = (r3 + 3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r5) >> 5);
    r6 = (r4 & -4);
    r3 = (r8 + r15);
    r4 = (r29 * r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r3 = (r7 + r15);
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r5_addze_src_1 = r5;
    r5_ca_1 = (xer >> 29) & 1u;
    r5 = (r5_addze_src_1 + r5_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_addze_src_1)) + static_cast<uint64_t>(static_cast<uint32_t>(0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r5_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r20 = 0;
    r3 = (r6 + r4);
    r19 = 0;
    r3 = (r3 + 3);
    r27_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r27 = (r27_rot_1 & -4);
    r3 = (r3 & -4);
    r14 = (r6 + r15);
    r0 = (r28 * r0);
    r31 = 0;
    r26 = (r3 + r15);
    r24 = 0;
    r3 = (r3 + r0);
    r0 = (r3 + 3);
    r0 = (r0 & -4);
    r25 = (r0 + r15);
    goto loc_801CBF08;
}

loc_801CBE98:
{
    r23 = r30;
    r22 = (r14 + r31);
    r18 = 0;
    r17 = 0;
    goto loc_801CBEE8;
}

loc_801CBEAC:
{
    r0 = MemoryInline::FlatRead8(r16);
    r3 = MemoryInline::FlatRead16((r23 + 22));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r4 = (r3 + r15);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CBED0;
    }
}

loc_801CBEC0:
{
    r3 = r16;
    ctx->lr = 0x801CBEC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801CAA30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801CBECC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801CBEE0;
    }
}

loc_801CBED0:
{
    r0 = (r17 * r29);
    r0 = (r0 & -4);
    r22_addr_3 = (r22 + r0);
    r0 = MemoryInline::FlatRead32(r22_addr_3);
    r18 = (r18 | r0);
}

loc_801CBEE0:
{
    r23 = (r23 + 2);
    r17 = (r17 + 1);
}

loc_801CBEE8:
{
    r0 = MemoryInline::FlatRead16((r30 + 14));
}

loc_801CBEF0:
{
    if ((static_cast<int32_t>(r17) < static_cast<int32_t>(r0))) {
        goto loc_801CBEAC;
    }
}

loc_801CBEF4:
{
    r3 = r18;
    // inline leaf 0x801A7890 (22 guest instruction(s))
    r6 = 1431633920;
    r5 = 858980352;
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(31));
    r7 = (r7_rot_2 & 2147483647);
    r4 = 252641280;
    r0 = (r6 + 21845);
    r5 = (r5 + 13107);
    r6 = (r7 & r0);
    r0 = (r4 + 3855);
    r4 = (r3 - r6);
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(30));
    r3 = (r3_rot_5 & 1073741823);
    r4 = (r4 & r5);
    r3 = (r3 & r5);
    r4 = (r4 + r3);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(28));
    r3 = (r3_rot_6 & 268435455);
    r3 = (r4 + r3);
    r3 = (r3 & r0);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_2 & 16777215);
    r3 = (r3 + r0);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0 = (r0_rot_3 & 65535);
    r3 = (r3 + r0);
    r3 = (r3 & 63);
    // end of inlined leaf 0x801A7890
    r21 = (r21 + r3);
    r24 = (r24 + 32);
    r31 = (r31 + 4);
}

loc_801CBF08:
{
    r0 = MemoryInline::FlatRead16((r30 + 16));
}

loc_801CBF10:
{
    if ((static_cast<int32_t>(r24) < static_cast<int32_t>(r0))) {
        goto loc_801CBE98;
    }
}

loc_801CBF14:
{
    r17 = 0;
    r18 = 0;
    r14 = 0;
    r31 = 8;
    goto loc_801CC01C;
}

loc_801CBF28:
{
    r22 = r30;
    r23 = (r26 + r17);
    r24 = 0;
    r29 = 0;
    goto loc_801CBF78;
}

loc_801CBF3C:
{
    r0 = MemoryInline::FlatRead8(r16);
    r3 = MemoryInline::FlatRead16((r22 + 22));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r4 = (r3 + r15);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CBF60;
    }
}

loc_801CBF50:
{
    r3 = r16;
    ctx->lr = 0x801CBF58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801CAA30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801CBF5C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801CBF70;
    }
}

loc_801CBF60:
{
    r0 = (r29 * r28);
    r0 = (r0 & -4);
    r23_addr_3 = (r23 + r0);
    r0 = MemoryInline::FlatRead32(r23_addr_3);
    r24 = (r24 | r0);
}

loc_801CBF70:
{
    r22 = (r22 + 2);
    r29 = (r29 + 1);
}

loc_801CBF78:
{
    r0 = MemoryInline::FlatRead16((r30 + 14));
}

loc_801CBF80:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(r0))) {
        goto loc_801CBF3C;
    }
}

loc_801CBF84:
{
    r0 = MemoryInline::FlatRead32((r1 + 12));
    r5 = 0;
    r4 = (r0 + r14);
    ctr = r31;
    // nop
}

loc_801CBF98:
{
    r0 = PPC_Slw(static_cast<uint32_t>(r24), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CBFA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CBFB0;
    }
}

loc_801CBFA4:
{
    r0 = MemoryInline::FlatRead32(r4);
    r3 = (r20 + r0);
    r20 = (r3 + -8);
}

loc_801CBFB0:
{
    r5 = (r5 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r24), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CBFBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CBFCC;
    }
}

loc_801CBFC0:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r3 = (r20 + r0);
    r20 = (r3 + -8);
}

loc_801CBFCC:
{
    r5 = (r5 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r24), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CBFD8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CBFE8;
    }
}

loc_801CBFDC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r20 + r0);
    r20 = (r3 + -8);
}

loc_801CBFE8:
{
    r5 = (r5 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r24), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CBFF4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CC004;
    }
}

loc_801CBFF8:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r3 = (r20 + r0);
    r20 = (r3 + -8);
}

loc_801CC004:
{
    r4 = (r4 + 16);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801CBF98;
    }
}

loc_801CC010:
{
    r18 = (r18 + 32);
    r14 = (r14 + 128);
    r17 = (r17 + 4);
}

loc_801CC01C:
{
    r0 = MemoryInline::FlatRead16((r30 + 18));
}

loc_801CC024:
{
    if ((static_cast<int32_t>(r18) < static_cast<int32_t>(r0))) {
        goto loc_801CBF28;
    }
}

loc_801CC028:
{
    r28 = 0;
    r14 = 0;
    r26 = 0;
    r24 = 8;
    goto loc_801CC12C;
}

loc_801CC03C:
{
    r17 = r30;
    r18 = (r25 + r28);
    r22 = 0;
    r23 = 0;
    goto loc_801CC08C;
}

loc_801CC050:
{
    r0 = MemoryInline::FlatRead8(r16);
    r3 = MemoryInline::FlatRead16((r17 + 22));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r4 = (r3 + r15);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CC074;
    }
}

loc_801CC064:
{
    r3 = r16;
    ctx->lr = 0x801CC06Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801CAA30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801CC070:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801CC084;
    }
}

loc_801CC074:
{
    r0 = (r23 * r27);
    r0 = (r0 & -4);
    r18_addr_3 = (r18 + r0);
    r0 = MemoryInline::FlatRead32(r18_addr_3);
    r22 = (r22 | r0);
}

loc_801CC084:
{
    r17 = (r17 + 2);
    r23 = (r23 + 1);
}

loc_801CC08C:
{
    r0 = MemoryInline::FlatRead16((r30 + 14));
}

loc_801CC094:
{
    if ((static_cast<int32_t>(r23) < static_cast<int32_t>(r0))) {
        goto loc_801CC050;
    }
}

loc_801CC098:
{
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r5 = 0;
    r4 = (r0 + r26);
    ctr = r24;
}

loc_801CC0A8:
{
    r0 = PPC_Slw(static_cast<uint32_t>(r22), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CC0B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CC0C0;
    }
}

loc_801CC0B4:
{
    r0 = MemoryInline::FlatRead32(r4);
    r3 = (r19 + r0);
    r19 = (r3 + -8);
}

loc_801CC0C0:
{
    r5 = (r5 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r22), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CC0CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CC0DC;
    }
}

loc_801CC0D0:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    r3 = (r19 + r0);
    r19 = (r3 + -8);
}

loc_801CC0DC:
{
    r5 = (r5 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r22), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CC0E8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CC0F8;
    }
}

loc_801CC0EC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r19 + r0);
    r19 = (r3 + -8);
}

loc_801CC0F8:
{
    r5 = (r5 + 1);
    r0 = PPC_Slw(static_cast<uint32_t>(r22), static_cast<uint32_t>(r5));
    r0 = (r0 & -2147483648);
}

loc_801CC104:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801CC114;
    }
}

loc_801CC108:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r3 = (r19 + r0);
    r19 = (r3 + -8);
}

loc_801CC114:
{
    r4 = (r4 + 16);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801CC0A8;
    }
}

loc_801CC120:
{
    r14 = (r14 + 32);
    r26 = (r26 + 128);
    r28 = (r28 + 4);
}

loc_801CC12C:
{
    r0 = MemoryInline::FlatRead16((r30 + 20));
}

loc_801CC134:
{
    if ((static_cast<int32_t>(r14) < static_cast<int32_t>(r0))) {
        goto loc_801CC03C;
    }
}

loc_801CC138:
{
    r0 = MemoryInline::FlatRead32((r30 + 8));
    r6 = (r20 + r19);
    r4 = MemoryInline::FlatRead16((r30 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(544));
}

loc_801CC148:
{
    r3 = (r21 * r0);
    r0 = 544;
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & -2);
    r4 = (r4 + 3);
    r3 = (r3 + 3);
    r4 = (r4 & -4);
    r5 = (r3 & -4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801CC16C;
    }
}

loc_801CC168:
{
    r0 = r6;
}

loc_801CC16C:
{
    r3 = (r4 + 79);
    r0 = (r0 + r5);
    r3 = (r3 & -32);
    r3 = (r3 + r0);
}

loc_801CC17C:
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
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFC3FB gpr_write=0xFFFFCBFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801CBD90 func_801CBD90 preserves=true fpr_mask=0x00000000
