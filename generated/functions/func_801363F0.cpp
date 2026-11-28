#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801363F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r12_addr_0 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r14_addr_0 = 0;
    uint32_t r14_rot_0 = 0;
    uint32_t r14_rot_1 = 0;
    uint32_t r14_rot_2 = 0;
    uint32_t r15_addr_0 = 0;
    uint32_t r15_rot_0 = 0;
    uint32_t r16_addr_0 = 0;
    uint32_t r17_addr_0 = 0;
    uint32_t r18_addr_0 = 0;
    uint32_t r19_addr_0 = 0;
    uint32_t r19_addr_1 = 0;
    uint32_t r19_addr_10 = 0;
    uint32_t r19_addr_2 = 0;
    uint32_t r19_addr_3 = 0;
    uint32_t r19_addr_4 = 0;
    uint32_t r19_addr_5 = 0;
    uint32_t r19_addr_6 = 0;
    uint32_t r19_addr_7 = 0;
    uint32_t r19_addr_8 = 0;
    uint32_t r19_addr_9 = 0;
    uint32_t r20_addr_0 = 0;
    uint32_t r21_addr_0 = 0;
    uint32_t r22_rot_0 = 0;
    uint32_t r23_addr_0 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r25_addr_0 = 0;
    uint32_t r26_addr_0 = 0;
    uint32_t r27_addr_0 = 0;
    uint32_t r27_addr_1 = 0;
    uint32_t r27_addr_2 = 0;
    uint32_t r27_addr_3 = 0;
    uint32_t r27_addr_4 = 0;
    uint32_t r27_addr_5 = 0;
    uint32_t r27_addr_6 = 0;
    uint32_t r27_addr_7 = 0;
    uint32_t r27_addr_8 = 0;
    uint32_t r27_addr_9 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_subfic_ra_0 = 0;
    uint32_t r4_subfic_ra_1 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_addr_1 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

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
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_801363F0;

loc_801363F0:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r11 = (r1 + 144);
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
    r4 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + 17040);
    r4_addr_0 = (r4 + r0);
    r31 = MemoryInline::FlatRead32(r4_addr_0);
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_1 & 255);
    MemoryInline::FlatWrite8((r13 + -24925), static_cast<uint8_t>(r0));
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0 = (r0_rot_2 & 63);
    MemoryInline::FlatWrite8((r13 + -24926), static_cast<uint8_t>(r0));
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r6 = MemoryInline::FlatRead8((r13 + -24926));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 255);
    r0 = MemoryInline::FlatRead8((r13 + -24925));
    r4 = (r3 & 76);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80136440:
{
    r5 = 0x92490000u;
    r3 = 0x80310000u;
    r9 = (r0 * r6);
    r7 = 0x80810000u;
    r8 = (r5 + 9363);
    MemoryInline::FlatWrite8((r13 + -24927), static_cast<uint8_t>(r4));
    r0 = (r7 + -32639);
    r11 = 255;
    r10 = (r4 + r9);
    r5 = 2;
    r9 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r10)) >> 32));
    MemoryInline::FlatWrite8((r13 + -24928), static_cast<uint8_t>(r11));
    r3 = (r3 + -28016);
    r7 = 0;
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(25));
    r9 = (r9_rot_0 & 33554431);
    r9 = (r9 * 255);
    r9 = (r10 - r9);
    r10 = (r9 & 255);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r8)) * static_cast<int64_t>(static_cast<int32_t>(r10))) >> 32));
    r8 = (r8 + r10);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r8);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r8) >> 2);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_1 & 1);
    r8 = (r8 + r9);
    r8 = (r8 * 7);
    r8 = (r10 - r8);
    r30 = (r8 & 255);
    r8 = (r30 * 6);
    r14 = (r8 & 255);
    ctr = r5;
}

loc_801364B4:
{
    r5 = (r10 & 255);
    r8 = (r7 & 255);
    r9 = (r5 * r6);
    r7 = (r7 + 5);
    r5 = (r1 + 24);
    r5 = (r5 + r8);
    r9 = (r4 + r9);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_2 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_2 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_2);
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_3 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_3 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_3);
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_4 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_4 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_4);
    MemoryInline::FlatWrite8((r5 + 2), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_5 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_5 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_5);
    MemoryInline::FlatWrite8((r5 + 3), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_6 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r10 = (r8 & 255);
    r3_addr_6 = (r3 + r10);
    r8 = MemoryInline::FlatRead8(r3_addr_6);
    MemoryInline::FlatWrite8((r5 + 4), static_cast<uint8_t>(r8));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801364B4;
    }
}

loc_80136580:
{
    MemoryInline::FlatWrite8((r13 + -24925), static_cast<uint8_t>(r10));
    ctx->lr = 0x80136588u;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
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
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = 0x80310000u;
    r23 = MemoryInline::FlatRead8((r1 + 25));
    r27 = (r27 + -28016);
    r21 = MemoryInline::FlatRead8((r1 + 26));
    r27_addr_0 = (r27 + r23);
    r22 = MemoryInline::FlatRead8(r27_addr_0);
    r7 = 0x80310000u;
    r7 = (r7 + -28064);
    r27_addr_1 = (r27 + r21);
    r12 = MemoryInline::FlatRead8(r27_addr_1);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(29));
    r0 = (r0_rot_3 & -536870912);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(1));
    r5 = (r5_rot_0 & 1);
    r0 = (r0 - r5);
    r8 = MemoryInline::FlatRead8((r1 + 24));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r4 = (r4_rot_0 & -1);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(1));
    r6 = (r6_rot_0 & 1);
    r4 = (r4 + r5);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(29));
    r0 = (r0_rot_4 & -536870912);
    r5 = (r0 - r6);
    r27_addr_2 = (r27 + r8);
    r16 = MemoryInline::FlatRead8(r27_addr_2);
    r7_addr_0 = (r7 + r14);
    r9 = MemoryInline::FlatRead8(r7_addr_0);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -1);
    r20 = MemoryInline::FlatRead8((r1 + 28));
    r6 = (r5 + r6);
    r5 = MemoryInline::FlatRead8((r1 + 30));
    r10 = (r9 ^ r16);
    r0 = MemoryInline::FlatRead8((r1 + 32));
    r4 = (r4 & 255);
    r28 = (r14 + r7);
    MemoryInline::FlatWriteRam8((r1 + 41), static_cast<uint8_t>(r5));
    r7 = (8 - r4);
    r9 = (r6 & 255);
    r7 = PPC_Sraw(static_cast<uint32_t>(r10), static_cast<uint32_t>(r7));
    r4 = PPC_Slw(static_cast<uint32_t>(r10), static_cast<uint32_t>(r4));
    r14 = (r4 | r7);
    MemoryInline::FlatWriteRam8((r1 + 40), static_cast<uint8_t>(r0));
    r27_addr_3 = (r27 + r0);
    r0 = MemoryInline::FlatRead8(r27_addr_3);
    r17 = (8 - r9);
    r6 = MemoryInline::FlatRead8((r1 + 41));
    r4 = MemoryInline::FlatRead8((r28 + 2));
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r10 = (r10_rot_0 & -536870912);
    r27_addr_4 = (r27 + r6);
    r11 = MemoryInline::FlatRead8(r27_addr_4);
    r6 = (r14 & 255);
    r15_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r15 = (r15_rot_0 & 1);
    r27_addr_5 = (r27 + r20);
    r19 = MemoryInline::FlatRead8(r27_addr_5);
    r7 = MemoryInline::FlatRead8((r28 + 1));
    r14 = (r10 - r15);
    r5 = MemoryInline::FlatRead8((r1 + 27));
    r24 = (r11 + r6);
    r7 = (r7 ^ r19);
    r18 = MemoryInline::FlatRead8((r1 + 31));
    r9 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r9));
    r27_addr_6 = (r27 + r5);
    r10 = MemoryInline::FlatRead8(r27_addr_6);
    r7 = PPC_Sraw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r17));
    r27_addr_7 = (r27 + r18);
    r17 = MemoryInline::FlatRead8(r27_addr_7);
    r7 = (r9 | r7);
    r14_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r14 = (r14_rot_0 & -1);
    r9 = (r14 + r15);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r6 = (r7 & 255);
    r14 = (r17 ^ r24);
    r6 = (r10 + r6);
    r4 = (r4 ^ r12);
    r7 = (r22 ^ r6);
    r26 = (r9 & 255);
    r6 = (r14 & 255);
    r7 = (r7 & 255);
    r3 = MemoryInline::FlatRead8((r1 + 33));
    r29 = (r4 & 255);
    r9 = (8 - r26);
    r14 = MemoryInline::FlatRead8((r28 + 3));
    r27_addr_8 = (r27 + r3);
    r4 = MemoryInline::FlatRead8(r27_addr_8);
    r12 = (r30 + 2);
    r25 = (r14 ^ r11);
    r9 = PPC_Sraw(static_cast<uint32_t>(r29), static_cast<uint32_t>(r9));
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r11 = (r11_rot_0 & -536870912);
    r24_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r24 = (r24_rot_0 & 1);
    MemoryInline::FlatWriteRam32((r1 + 56), r12);
    r12 = (r11 - r24);
    r14_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(3));
    r14 = (r14_rot_1 & -1);
    r11 = MemoryInline::FlatRead8((r28 + 5));
    r14 = (r14 + r24);
    MemoryInline::FlatWriteRam32((r1 + 44), r9);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r9 = (r9_rot_2 & -536870912);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r10 = (r10_rot_1 & 1);
    r24 = (r14 & 255);
    MemoryInline::FlatWriteRam32((r1 + 52), r11);
    r14 = (r9 - r10);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r19), static_cast<uint32_t>(29));
    r11 = (r11_rot_1 & -536870912);
    r9 = (8 - r24);
    r12_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r19), static_cast<uint32_t>(1));
    r12 = (r12_rot_0 & 1);
    r14_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r14 = (r14_rot_2 & -1);
    r25 = (r25 & 255);
    r11 = (r11 - r12);
    MemoryInline::FlatWriteRam32((r1 + 48), r9);
    r10 = (r14 + r10);
    r15 = MemoryInline::FlatRead8((r1 + 29));
    r14 = MemoryInline::FlatRead32((r1 + 48));
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(3));
    r11 = (r11_rot_2 & -1);
    r11 = (r11 + r12);
    r12 = MemoryInline::FlatRead8((r28 + 4));
    r27_addr_9 = (r27 + r15);
    r9 = MemoryInline::FlatRead8(r27_addr_9);
    r28 = (r11 & 255);
    r14 = PPC_Sraw(static_cast<uint32_t>(r25), static_cast<uint32_t>(r14));
    r24 = PPC_Slw(static_cast<uint32_t>(r25), static_cast<uint32_t>(r24));
    r11 = (r12 ^ r9);
    r12 = (8 - r28);
    r12 = PPC_Sraw(static_cast<uint32_t>(r11), static_cast<uint32_t>(r12));
    r25 = MemoryInline::FlatRead32((r1 + 44));
    r26 = PPC_Slw(static_cast<uint32_t>(r29), static_cast<uint32_t>(r26));
    r11 = PPC_Slw(static_cast<uint32_t>(r11), static_cast<uint32_t>(r28));
    r25 = (r26 | r25);
    r26 = MemoryInline::FlatRead32((r1 + 52));
    r14 = (r24 | r14);
    r11 = (r11 | r12);
    r10 = (r10 & 255);
    r4 = (r26 ^ r4);
    r26 = (8 - r10);
    r12 = (r14 & 255);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r10));
    r24 = (r25 & 255);
    r4 = PPC_Sraw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r26));
    r4 = (r10 | r4);
    r10 = (r11 & 255);
    r11 = (r17 + r12);
    r14 = (r19 + r24);
    r10 = (r0 + r10);
    r4 = (r4 & 255);
    r0 = (r0 + r4);
    r11 = (r16 ^ r11);
    r10 = (r22 ^ r10);
    r12 = (r9 ^ r14);
    r4 = (r9 ^ r0);
    r9 = (r11 & 255);
    r11 = (r4 & 255);
    r4 = MemoryInline::FlatRead32((r1 + 56));
    r0 = (r12 & 255);
    r10 = (r10 & 255);
    r22_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r22 = (r22_rot_0 & -256);
    r28 = (r3 + r22);
    r3 = MemoryInline::FlatRead8((r1 + 41));
    r4 = (r30 + 1);
    r29 = (r15 + r22);
    r25 = (r3 + r22);
    r3 = MemoryInline::FlatRead8((r1 + 40));
    r24_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r24 = (r24_rot_1 & -256);
    r16 = (r18 + r22);
    r4 = (r21 + r22);
    r12 = (r20 + r22);
    r18 = (r3 + r22);
    r3 = (r23 + r24);
    r30 = (r5 + r22);
    r15 = (r11 + r24);
    MemoryInline::FlatWriteRam32((r1 + 60), r4);
    r4 = (r7 + r24);
    r17 = (r0 + r24);
    r14 = (r6 + r24);
    r20 = (r8 + r24);
    r23 = (r23 + r22);
    r8 = (r8 + r22);
    r19 = (r10 + r24);
    r5 = (r5 + r24);
    r19_addr_0 = (r19 + r27);
    r22 = MemoryInline::FlatRead8(r19_addr_0);
    r26 = (r9 + r24);
    r21 = (r21 + r24);
    r30_addr_0 = (r30 + r27);
    r24 = MemoryInline::FlatRead8(r30_addr_0);
    r19 = (r1 + 24);
    r16_addr_0 = (r16 + r27);
    r16 = MemoryInline::FlatRead8(r16_addr_0);
    r24 = (r22 ^ r24);
    r15_addr_0 = (r15 + r27);
    r15 = MemoryInline::FlatRead8(r15_addr_0);
    r22 = (r22 ^ r16);
    r12_addr_0 = (r12 + r27);
    r12 = MemoryInline::FlatRead8(r12_addr_0);
    r16 = (r15 ^ r16);
    r4_addr_1 = (r4 + r27);
    r4 = MemoryInline::FlatRead8(r4_addr_1);
    r15 = (r15 ^ r12);
    r18_addr_0 = (r18 + r27);
    r18 = MemoryInline::FlatRead8(r18_addr_0);
    r12 = (r4 ^ r12);
    r3_addr_7 = (r3 + r27);
    r3 = MemoryInline::FlatRead8(r3_addr_7);
    r4 = (r4 ^ r18);
    r29_addr_0 = (r29 + r27);
    r29 = MemoryInline::FlatRead8(r29_addr_0);
    r18 = (r3 ^ r18);
    r28_addr_0 = (r28 + r27);
    r3 = MemoryInline::FlatRead8(r28_addr_0);
    r5_addr_0 = (r5 + r27);
    r5 = MemoryInline::FlatRead8(r5_addr_0);
    r17_addr_0 = (r17 + r27);
    r17 = MemoryInline::FlatRead8(r17_addr_0);
    r26_addr_0 = (r26 + r27);
    r28 = MemoryInline::FlatRead8(r26_addr_0);
    r5 = (r5 ^ r29);
    r26 = (r17 ^ r29);
    r17 = (r17 ^ r3);
    r3 = (r28 ^ r3);
    r8_addr_0 = (r8 + r27);
    r8 = MemoryInline::FlatRead8(r8_addr_0);
    r14_addr_0 = (r14 + r27);
    r14 = MemoryInline::FlatRead8(r14_addr_0);
    r28 = (r28 ^ r8);
    r8 = MemoryInline::FlatRead32((r1 + 60));
    r23_addr_0 = (r23 + r27);
    r23 = MemoryInline::FlatRead8(r23_addr_0);
    r8_addr_1 = (r8 + r27);
    r8 = MemoryInline::FlatRead8(r8_addr_1);
    r25_addr_0 = (r25 + r27);
    r25 = MemoryInline::FlatRead8(r25_addr_0);
    r29 = (r14 ^ r8);
    r20_addr_0 = (r20 + r27);
    r8 = MemoryInline::FlatRead8(r20_addr_0);
    r20 = (r14 ^ r23);
    r21_addr_0 = (r21 + r27);
    r14 = MemoryInline::FlatRead8(r21_addr_0);
    r21 = (r8 ^ r25);
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r24));
    r8 = (r14 ^ r25);
    MemoryInline::FlatWriteRam8((r1 + 17), static_cast<uint8_t>(r26));
    MemoryInline::FlatWriteRam8((r1 + 18), static_cast<uint8_t>(r16));
    MemoryInline::FlatWriteRam8((r1 + 19), static_cast<uint8_t>(r29));
    MemoryInline::FlatWriteRam8((r1 + 20), static_cast<uint8_t>(r12));
    MemoryInline::FlatWriteRam8((r1 + 21), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 22), static_cast<uint8_t>(r21));
    MemoryInline::FlatWriteRam8((r1 + 23), static_cast<uint8_t>(r18));
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r20));
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r15));
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r17));
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r22));
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 15), static_cast<uint8_t>(r8));
    r3 = 0;
    r4 = 1;
    r12 = (9 - r3);
    r19_addr_1 = (r19 + r12);
    r5 = MemoryInline::FlatRead8(r19_addr_1);
    r4_subfic_ra_0 = r4;
    r4 = (9 - r4_subfic_ra_0);
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 2828), 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r31 + 2828), static_cast<uint8_t>(r5));
    r3 = 2;
    r19_addr_2 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_2);
    r5 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r31 + 2829), static_cast<uint8_t>(r4));
    r3 = 3;
    r19_addr_3 = (r19 + r5);
    r5 = MemoryInline::FlatRead8(r19_addr_3);
    r4 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r31 + 2830), static_cast<uint8_t>(r5));
    r3 = 4;
    r19_addr_4 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_4);
    r5 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r31 + 2831), static_cast<uint8_t>(r4));
    r3 = 5;
    r19_addr_5 = (r19 + r5);
    r8 = MemoryInline::FlatRead8(r19_addr_5);
    r12 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r31 + 2832), static_cast<uint8_t>(r8));
    r4 = 6;
    r19_addr_6 = (r19 + r12);
    r5 = MemoryInline::FlatRead8(r19_addr_6);
    r4_subfic_ra_1 = r4;
    r4 = (9 - r4_subfic_ra_1);
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r31 + 2833), static_cast<uint8_t>(r5));
    r3 = 7;
    r19_addr_7 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_7);
    r5 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r31 + 2834), static_cast<uint8_t>(r4));
    r3 = 8;
    r19_addr_8 = (r19 + r5);
    r5 = MemoryInline::FlatRead8(r19_addr_8);
    r4 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r31 + 2835), static_cast<uint8_t>(r5));
    r3 = 9;
    r19_addr_9 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_9);
    r5 = (9 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(9) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    MemoryInline::WriteResolved8(guest_range_1, 8u, (r31 + 2836), static_cast<uint8_t>(r4));
    r3 = (r31 + 2844);
    r19_addr_10 = (r19 + r5);
    r8 = MemoryInline::FlatRead8(r19_addr_10);
    r4 = (r1 + 16);
    MemoryInline::WriteResolved8(guest_range_1, 9u, (r31 + 2837), static_cast<uint8_t>(r8));
    r5 = 8;
    MemoryInline::WriteResolved8(guest_range_1, 10u, (r31 + 2838), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_1, 11u, (r31 + 2839), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_1, 12u, (r31 + 2840), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_1, 13u, (r31 + 2841), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_1, 14u, (r31 + 2842), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_1, 15u, (r31 + 2843), static_cast<uint8_t>(r6));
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = (r31 + 2852);
    r4 = (r1 + 8);
    r5 = 8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = 0x801369C8u;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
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
    r13 = ctx->gpr[13];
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
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 144);
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_2, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_2, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_2, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_2, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_2, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_2, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 148));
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFF85F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801363F0 func_801363F0 preserves=true fpr_mask=0x00000000
