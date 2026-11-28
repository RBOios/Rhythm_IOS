#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80126480(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r29_rot_1 = 0;
    uint32_t r29_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint32_t r6_ca_0 = 0;
    uint32_t r6_ca_1 = 0;
    uint32_t r6_ca_2 = 0;
    uint32_t r6_ca_3 = 0;
    uint32_t r6_ca_4 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_10 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_rot_8 = 0;
    uint32_t r6_rot_9 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r7_rot_9 = 0;
    uint32_t r8_ca_0 = 0;
    uint32_t r8_ca_1 = 0;
    uint32_t r8_ca_2 = 0;
    uint32_t r8_ca_3 = 0;
    uint32_t r8_ca_4 = 0;
    uint32_t r8_ca_5 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r9_ca_0 = 0;
    uint32_t r9_ca_1 = 0;
    uint32_t r9_ca_2 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80126480;

loc_80126480:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r10 = 0;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 68u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 41u, (r4 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801264AC;
    }
}

loc_801264A4:
{
}

loc_801264A8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-7))) {
        goto loc_801267C4;
    }
}

loc_801264AC:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r5, 0, 42u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 41u, (r5 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801264C0;
    }
}

loc_801264B8:
{
}

loc_801264BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-7))) {
        goto loc_801267C4;
    }
}

loc_801264C0:
{
    r9 = MemoryInline::ReadResolved16(guest_range_2, 4u, (r5 + 4));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r8 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 4));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved16(guest_range_2, 0u, r5);
    r10 = (r8 - r9);
    r6 = (r0 - r7);
    r0 = (r7 - r0);
    r0 = (r6 | r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    if ((static_cast<int32_t>(r10) >= static_cast<int32_t>(0))) {
        goto loc_801264EC;
    }
}

loc_801264E8:
{
    r10 = (r9 - r8);
}

loc_801264EC:
{
    r9 = MemoryInline::ReadResolved16(guest_range_2, 2u, (r5 + 2));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r6 = (r10 ^ 12);
    r8 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r4 + 2));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r6 = (r6 & r10);
    r6 = (r7 - r6);
    r11 = (r8 - r9);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r10 = (r10_rot_1 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126514;
    }
}

loc_80126510:
{
    r11 = (r9 - r8);
}

loc_80126514:
{
    r9 = MemoryInline::ReadResolved16(guest_range_2, 6u, (r5 + 6));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r6 = (r11 ^ 12);
    r8 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r4 + 6));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r6 = (r6 & r11);
    r6 = (r7 - r6);
    r11 = (r8 - r9);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_1 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_8012653C;
    }
}

loc_80126538:
{
    r11 = (r9 - r8);
}

loc_8012653C:
{
    r7 = (r11 ^ 12);
    r6 = (r6 | r10);
    r8 = (static_cast<int32_t>(r7) >> 1);
    r7 = (r7 & r11);
    r7 = (r8 - r7);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_1 & 1);
    r6 = (r7 | r6);
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8012658C;
    }
}

loc_8012655C:
{
    r6 = MemoryInline::FlatRead16((r3 + 2800));
    r6 = (r6 + 1);
    MemoryInline::FlatWrite16((r3 + 2800), static_cast<uint16_t>(r6));
    r7 = (r6 & 65535);
    r6 = MemoryInline::FlatRead16((r13 + -28840));
}

loc_80126574:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(r6))) {
        goto loc_801265D0;
    }
}

loc_80126578:
{
    r6 = 0;
    MemoryInline::FlatWrite16((r3 + 2800), static_cast<uint16_t>(r6));
    r7 = 1;
    MemoryInline::FlatWrite16((r3 + 2808), static_cast<uint16_t>(r6));
    goto loc_801265D4;
}

loc_8012658C:
{
    r6 = MemoryInline::FlatRead16((r3 + 2808));
    r7 = MemoryInline::FlatRead16((r13 + -28832));
    r8 = (r6 + 1);
    r6 = PPC_Divw(static_cast<int32_t>(r8), static_cast<int32_t>(r7));
    r6 = (r6 * r7);
    r6 = (r8 - r6);
    MemoryInline::FlatWrite16((r3 + 2808), static_cast<uint16_t>(r6));
    r7 = (r6 & 65535);
    r6 = MemoryInline::FlatRead16((r13 + -28832));
    r6 = (r6 + -1);
}

loc_801265B8:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(r6))) {
        goto loc_801265D0;
    }
}

loc_801265BC:
{
    r6 = MemoryInline::FlatRead16((r3 + 2800));
}

loc_801265C4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801265D0;
    }
}

loc_801265C8:
{
    r6 = (r6 + -1);
    MemoryInline::FlatWrite16((r3 + 2800), static_cast<uint16_t>(r6));
}

loc_801265D0:
{
    r7 = 0;
}

loc_801265D4:
{
    r8 = MemoryInline::ReadResolved16(guest_range_2, 10u, (r5 + 10));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r0 | r7);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r4 + 10));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r10 = (r0 & 255);
    r9 = (r6 - r8);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_801265F0;
    }
}

loc_801265EC:
{
    r9 = (r8 - r6);
}

loc_801265F0:
{
    r8 = MemoryInline::ReadResolved16(guest_range_2, 8u, (r5 + 8));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r9 ^ 2);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 8));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r9);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126618;
    }
}

loc_80126614:
{
    r11 = (r8 - r7);
}

loc_80126618:
{
    r9 = MemoryInline::ReadResolved16(guest_range_2, 16u, (r5 + 16));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r6 = (r11 ^ 2);
    r8 = MemoryInline::ReadResolved16(guest_range_0, 16u, (r4 + 16));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r6 = (r6 & r11);
    r6 = (r7 - r6);
    r12 = (r8 - r9);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_2 & 1);
    if ((static_cast<int32_t>(r12) >= static_cast<int32_t>(0))) {
        goto loc_80126640;
    }
}

loc_8012663C:
{
    r12 = (r9 - r8);
}

loc_80126640:
{
    r11 = MemoryInline::ReadResolved16(guest_range_2, 18u, (r5 + 18));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r7 = (r12 ^ 2);
    r9 = MemoryInline::ReadResolved16(guest_range_0, 18u, (r4 + 18));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r8 = (static_cast<int32_t>(r7) >> 1);
    r7 = (r7 & r12);
    r7 = (r8 - r7);
    r29 = (r9 - r11);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_2 & 1);
    if ((static_cast<int32_t>(r29) >= static_cast<int32_t>(0))) {
        goto loc_80126668;
    }
}

loc_80126664:
{
    r29 = (r11 - r9);
}

loc_80126668:
{
    r12 = MemoryInline::ReadResolved16(guest_range_2, 24u, (r5 + 24));
    r12 = (r12 << 16);
    r12 = (static_cast<int32_t>(r12) >> 16);
    r8 = (r29 ^ 2);
    r11 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r4 + 24));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r9 = (static_cast<int32_t>(r8) >> 1);
    r8 = (r8 & r29);
    r8 = (r9 - r8);
    r29 = (r11 - r12);
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_1 & 1);
    if ((static_cast<int32_t>(r29) >= static_cast<int32_t>(0))) {
        goto loc_80126690;
    }
}

loc_8012668C:
{
    r29 = (r12 - r11);
}

loc_80126690:
{
    r30 = MemoryInline::ReadResolved16(guest_range_2, 26u, (r5 + 26));
    r30 = (r30 << 16);
    r30 = (static_cast<int32_t>(r30) >> 16);
    r9 = (r29 ^ 2);
    r12 = MemoryInline::ReadResolved16(guest_range_0, 26u, (r4 + 26));
    r12 = (r12 << 16);
    r12 = (static_cast<int32_t>(r12) >> 16);
    r11 = (static_cast<int32_t>(r9) >> 1);
    r9 = (r9 & r29);
    r9 = (r11 - r9);
    r29 = (r12 - r30);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r9 = (r9_rot_1 & 1);
    if ((static_cast<int32_t>(r29) >= static_cast<int32_t>(0))) {
        goto loc_801266B8;
    }
}

loc_801266B4:
{
    r29 = (r30 - r12);
}

loc_801266B8:
{
    r31 = MemoryInline::ReadResolved16(guest_range_2, 32u, (r5 + 32));
    r31 = (r31 << 16);
    r31 = (static_cast<int32_t>(r31) >> 16);
    r11 = (r29 ^ 2);
    r30 = MemoryInline::ReadResolved16(guest_range_0, 32u, (r4 + 32));
    r30 = (r30 << 16);
    r30 = (static_cast<int32_t>(r30) >> 16);
    r12 = (static_cast<int32_t>(r11) >> 1);
    r11 = (r11 & r29);
    r11 = (r12 - r11);
    r28 = (r30 - r31);
    r29_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(1));
    r29 = (r29_rot_1 & 1);
    if ((static_cast<int32_t>(r28) >= static_cast<int32_t>(0))) {
        goto loc_801266E0;
    }
}

loc_801266DC:
{
    r28 = (r31 - r30);
}

loc_801266E0:
{
    r30 = MemoryInline::ReadResolved16(guest_range_2, 34u, (r5 + 34));
    r30 = (r30 << 16);
    r30 = (static_cast<int32_t>(r30) >> 16);
    r11 = (r28 ^ 2);
    r31 = MemoryInline::ReadResolved16(guest_range_0, 34u, (r4 + 34));
    r31 = (r31 << 16);
    r31 = (static_cast<int32_t>(r31) >> 16);
    r12 = (static_cast<int32_t>(r11) >> 1);
    r11 = (r11 & r28);
    r11 = (r12 - r11);
    r28 = (r31 - r30);
    r12_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(1));
    r12 = (r12_rot_1 & 1);
    if ((static_cast<int32_t>(r28) >= static_cast<int32_t>(0))) {
        goto loc_80126708;
    }
}

loc_80126704:
{
    r28 = (r30 - r31);
}

loc_80126708:
{
    r6 = (r7 | r6);
    r11 = (r28 ^ 2);
    r0 = (r8 | r0);
    r6 = (r29 | r6);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r11);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r11) >> 1);
    r7 = (r11 & r28);
    r0 = (r9 | r0);
    r7 = (r8 - r7);
    r6 = (r12 | r6);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_3 & 1);
    r0 = (r6 | r0);
    r0 = (r7 | r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80126770;
    }
}

loc_8012673C:
{
    r7 = MemoryInline::FlatRead16((r3 + 2802));
    r6 = (r13 + -28840);
    r0 = (r7 + 1);
    MemoryInline::FlatWrite16((r3 + 2802), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r0 = MemoryInline::FlatRead16((r6 + 2));
}

loc_80126758:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(r0))) {
        goto loc_801267B8;
    }
}

loc_8012675C:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 2802), static_cast<uint16_t>(r0));
    r6 = 1;
    MemoryInline::FlatWrite16((r3 + 2810), static_cast<uint16_t>(r0));
    goto loc_801267BC;
}

loc_80126770:
{
    r8 = (r13 + -28832);
    r7 = MemoryInline::FlatRead16((r3 + 2810));
    r6 = MemoryInline::FlatRead16((r8 + 2));
    r7 = (r7 + 1);
    r0 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r6));
    r0 = (r0 * r6);
    r0 = (r7 - r0);
    MemoryInline::FlatWrite16((r3 + 2810), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r6 = MemoryInline::FlatRead16((r8 + 2));
    r0 = (r6 + -1);
}

loc_801267A0:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(r0))) {
        goto loc_801267B8;
    }
}

loc_801267A4:
{
    r6 = MemoryInline::FlatRead16((r3 + 2802));
}

loc_801267AC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801267B8;
    }
}

loc_801267B0:
{
    r0 = (r6 + -1);
    MemoryInline::FlatWrite16((r3 + 2802), static_cast<uint16_t>(r0));
}

loc_801267B8:
{
    r6 = 0;
}

loc_801267BC:
{
    r0 = (r10 | r6);
    r10 = (r0 & 255);
}

loc_801267C4:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 41u, (r4 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012719C;
    }
}

loc_801267D0:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r5 + 41), 0, 21u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r5 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012719C;
    }
}

loc_801267DC:
{
    r6 = MemoryInline::FlatRead32((r3 + 2300));
    r0 = (r6 + -3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(17));
}

loc_801267E8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8012719C;
    }
}

loc_801267EC:
{
    r6 = 0x80310000u;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r6 = (r6 + -31168);
    r6_addr_1 = (r6 + r0);
    r6 = MemoryInline::FlatRead32(r6_addr_1);
    ctr = r6;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80126804u:
        goto loc_80126804;
        break;
    case 0x8012697Cu:
        goto loc_8012697C;
        break;
    case 0x8012719Cu:
        goto loc_8012719C;
        break;
    case 0x80126B18u:
        goto loc_80126B18;
        break;
    case 0x80126C18u:
        goto loc_80126C18;
        break;
    case 0x80126D54u:
        goto loc_80126D54;
        break;
    case 0x80126D78u:
        goto loc_80126D78;
        break;
    case 0x80126B90u:
        goto loc_80126B90;
        break;
    default:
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
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80126804:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 3u, (r5 + 44));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 44u, (r4 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r9 = (r0 - r6);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_80126818;
    }
}

loc_80126814:
{
    r9 = (r6 - r0);
}

loc_80126818:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 1u, (r5 + 42));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r9 ^ 12);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r4 + 42));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r9);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r9 = (r9_rot_3 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126840;
    }
}

loc_8012683C:
{
    r11 = (r8 - r7);
}

loc_80126840:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 5u, (r5 + 46));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r11 ^ 12);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 46u, (r4 + 46));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r11);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126868;
    }
}

loc_80126864:
{
    r11 = (r8 - r7);
}

loc_80126868:
{
    r6 = (r11 ^ 12);
    r0 = (r0 | r9);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r6 = (r6 & r11);
    r6 = (r7 - r6);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_4 & 1);
    r0 = (r6 | r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801268BC;
    }
}

loc_80126888:
{
    r7 = MemoryInline::FlatRead16((r3 + 2804));
    r6 = (r13 + -28840);
    r0 = (r7 + 1);
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r0 = MemoryInline::FlatRead16((r6 + 4));
}

loc_801268A4:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(r0))) {
        goto loc_80126904;
    }
}

loc_801268A8:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
    r6 = 1;
    MemoryInline::FlatWrite16((r3 + 2812), static_cast<uint16_t>(r0));
    goto loc_80126908;
}

loc_801268BC:
{
    r8 = (r13 + -28832);
    r7 = MemoryInline::FlatRead16((r3 + 2812));
    r6 = MemoryInline::FlatRead16((r8 + 4));
    r7 = (r7 + 1);
    r0 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r6));
    r0 = (r0 * r6);
    r0 = (r7 - r0);
    MemoryInline::FlatWrite16((r3 + 2812), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r6 = MemoryInline::FlatRead16((r8 + 4));
    r0 = (r6 + -1);
}

loc_801268EC:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(r0))) {
        goto loc_80126904;
    }
}

loc_801268F0:
{
    r6 = MemoryInline::FlatRead16((r3 + 2804));
}

loc_801268F8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80126904;
    }
}

loc_801268FC:
{
    r0 = (r6 + -1);
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
}

loc_80126904:
{
    r6 = 0;
}

loc_80126908:
{
    r7 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r5 + 48));
    r0 = (r10 | r6);
    r3 = MemoryInline::ReadResolved8(guest_range_0, 48u, (r4 + 48));
    r10 = (r0 & 255);
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r6 = (r3 - r7);
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(0))) {
        goto loc_8012692C;
    }
}

loc_80126928:
{
    r6 = (r7 - r3);
}

loc_8012692C:
{
    r5 = MemoryInline::ReadResolved8(guest_range_1, 8u, (r5 + 49));
    r0 = (r6 ^ 1);
    r4 = MemoryInline::ReadResolved8(guest_range_0, 49u, (r4 + 49));
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r0 = (r3 - r0);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 1);
    r6 = (r4 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
    r10 = (r10 | r0);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80126960;
    }
}

loc_8012695C:
{
    r6 = (r5 - r4);
}

loc_80126960:
{
    r0 = (r6 ^ 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r0 = (r3 - r0);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & 1);
    r10 = (r10 | r0);
    goto loc_8012719C;
}

loc_8012697C:
{
    r0 = MemoryInline::FlatRead8((r3 + 2310));
}

loc_80126984:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_80126994;
    }
}

loc_80126988:
{
}

loc_8012698C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_801269A4;
    }
}

loc_80126990:
{
    goto loc_801269B4;
}

loc_80126994:
{
    r28 = 16;
    r0 = 32;
    r3 = 8;
    goto loc_801269C0;
}

loc_801269A4:
{
    r28 = 4;
    r0 = 4;
    r3 = 1;
    goto loc_801269C0;
}

loc_801269B4:
{
    r28 = 1;
    r0 = 1;
    r3 = 1;
}

loc_801269C0:
{
    r7 = MemoryInline::ReadResolved16(guest_range_1, 3u, (r5 + 44));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r9 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r4 + 42));
    r11 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r28));
    r7 = MemoryInline::ReadResolved16(guest_range_1, 1u, (r5 + 42));
    r6 = MemoryInline::ReadResolved16(guest_range_0, 44u, (r4 + 44));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r8 = (r7 - r9);
    r7 = (r9 - r7);
    r7 = (r8 | r7);
    r8 = PPC_Divw(static_cast<int32_t>(r6), static_cast<int32_t>(r28));
    r6_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r6 = (r6_rot_5 & 1);
    r10 = (r10 | r6);
    r12 = (r8 - r11);
    if ((static_cast<int32_t>(r12) >= static_cast<int32_t>(0))) {
        goto loc_801269F8;
    }
}

loc_801269F4:
{
    r12 = (r11 - r8);
}

loc_801269F8:
{
    r7 = MemoryInline::ReadResolved16(guest_range_1, 5u, (r5 + 46));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r9 = (r12 ^ 1);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 46u, (r4 + 46));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r8 = (static_cast<int32_t>(r9) >> 1);
    r11 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r28));
    r7 = (r9 & r12);
    r7 = (r8 - r7);
    r7_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_5 & 1);
    r10 = (r10 | r7);
    r6 = PPC_Divw(static_cast<int32_t>(r6), static_cast<int32_t>(r28));
    r12 = (r6 - r11);
    if ((static_cast<int32_t>(r12) >= static_cast<int32_t>(0))) {
        goto loc_80126A2C;
    }
}

loc_80126A28:
{
    r12 = (r11 - r6);
}

loc_80126A2C:
{
    r7 = MemoryInline::ReadResolved16(guest_range_1, 7u, (r5 + 48));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r9 = (r12 ^ 1);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 48u, (r4 + 48));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r8 = (static_cast<int32_t>(r9) >> 1);
    r11 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r0));
    r7 = (r9 & r12);
    r7 = (r8 - r7);
    r7_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_6 & 1);
    r10 = (r10 | r7);
    r6 = PPC_Divw(static_cast<int32_t>(r6), static_cast<int32_t>(r0));
    r12 = (r6 - r11);
    if ((static_cast<int32_t>(r12) >= static_cast<int32_t>(0))) {
        goto loc_80126A60;
    }
}

loc_80126A5C:
{
    r12 = (r11 - r6);
}

loc_80126A60:
{
    r7 = MemoryInline::ReadResolved16(guest_range_1, 9u, (r5 + 50));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r9 = (r12 ^ 1);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 50u, (r4 + 50));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r8 = (static_cast<int32_t>(r9) >> 1);
    r11 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r0));
    r7 = (r9 & r12);
    r7 = (r8 - r7);
    r7_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_7 & 1);
    r10 = (r10 | r7);
    r0 = PPC_Divw(static_cast<int32_t>(r6), static_cast<int32_t>(r0));
    r12 = (r0 - r11);
    if ((static_cast<int32_t>(r12) >= static_cast<int32_t>(0))) {
        goto loc_80126A94;
    }
}

loc_80126A90:
{
    r12 = (r11 - r0);
}

loc_80126A94:
{
    r6 = MemoryInline::ReadResolved8(guest_range_1, 11u, (r5 + 52));
    r8 = (r12 ^ 1);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 52u, (r4 + 52));
    r7 = (static_cast<int32_t>(r8) >> 1);
    r9 = PPC_Divw(static_cast<int32_t>(r6), static_cast<int32_t>(r3));
    r6 = (r8 & r12);
    r6 = (r7 - r6);
    r6_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_6 & 1);
    r10 = (r10 | r6);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r3));
    r8 = (r0 - r9);
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_80126AC8;
    }
}

loc_80126AC4:
{
    r8 = (r9 - r0);
}

loc_80126AC8:
{
    r5 = MemoryInline::ReadResolved8(guest_range_1, 12u, (r5 + 53));
    r7 = (r8 ^ 1);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 53u, (r4 + 53));
    r6 = (static_cast<int32_t>(r7) >> 1);
    r5 = PPC_Divw(static_cast<int32_t>(r5), static_cast<int32_t>(r3));
    r4 = (r7 & r8);
    r4 = (r6 - r4);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r10 = (r10 | r4);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r3));
    r4 = (r0 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80126AFC;
    }
}

loc_80126AF8:
{
    r4 = (r5 - r0);
}

loc_80126AFC:
{
    r0 = (r4 ^ 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r4);
    r0 = (r3 - r0);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & 1);
    r10 = (r10 | r0);
    goto loc_8012719C;
}

loc_80126B18:
{
    r6 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r4 + 42));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 1u, (r5 + 42));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r5 + 44));
    r3 = (r0 - r6);
    r0 = (r6 - r0);
    r7 = MemoryInline::ReadResolved8(guest_range_0, 44u, (r4 + 44));
    r0 = (r3 | r0);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_9 & 1);
    r6 = (r7 - r8);
    r10 = (r10 | r0);
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(0))) {
        goto loc_80126B48;
    }
}

loc_80126B44:
{
    r6 = (r8 - r7);
}

loc_80126B48:
{
    r0 = (r6 ^ 1);
    r5 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r5 + 45));
    r3 = (static_cast<int32_t>(r0) >> 1);
    r4 = MemoryInline::ReadResolved8(guest_range_0, 45u, (r4 + 45));
    r0 = (r0 & r6);
    r0 = (r3 - r0);
    r6 = (r4 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_10 & 1);
    r10 = (r10 | r0);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80126B74;
    }
}

loc_80126B70:
{
    r6 = (r5 - r4);
}

loc_80126B74:
{
    r0 = (r6 ^ 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r0 = (r3 - r0);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_11 & 1);
    r10 = (r10 | r0);
    goto loc_8012719C;
}

loc_80126B90:
{
    r3 = MemoryInline::ReadResolved16(guest_range_1, 1u, (r5 + 42));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r4 + 42));
    r8 = (r0 - r3);
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_80126BA4;
    }
}

loc_80126BA0:
{
    r8 = (r3 - r0);
}

loc_80126BA4:
{
    r0 = (r8 ^ 1);
    r7 = MemoryInline::ReadResolved16(guest_range_1, 3u, (r5 + 44));
    r3 = (static_cast<int32_t>(r0) >> 1);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 44u, (r4 + 44));
    r0 = (r0 & r8);
    r0 = (r3 - r0);
    r8 = (r6 - r7);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_12 & 1);
    r10 = (r10 | r0);
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_80126BD0;
    }
}

loc_80126BCC:
{
    r8 = (r7 - r6);
}

loc_80126BD0:
{
    r0 = (r8 ^ 1);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 5u, (r5 + 46));
    r4 = MemoryInline::ReadResolved16(guest_range_0, 46u, (r4 + 46));
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r8);
    r0 = (r3 - r0);
    r6 = (r4 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_13 & 1);
    r10 = (r10 | r0);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80126BFC;
    }
}

loc_80126BF8:
{
    r6 = (r5 - r4);
}

loc_80126BFC:
{
    r0 = (r6 ^ 2);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r0 = (r3 - r0);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_14 & 1);
    r10 = (r10 | r0);
    goto loc_8012719C;
}

loc_80126C18:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 3u, (r5 + 44));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 44u, (r4 + 44));
    r9 = (r0 - r6);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_80126C2C;
    }
}

loc_80126C28:
{
    r9 = (r6 - r0);
}

loc_80126C2C:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 1u, (r5 + 42));
    r0 = (r9 ^ 50);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r4 + 42));
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r9);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r9_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r9 = (r9_rot_4 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126C54;
    }
}

loc_80126C50:
{
    r11 = (r8 - r7);
}

loc_80126C54:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 5u, (r5 + 46));
    r0 = (r11 ^ 50);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 46u, (r4 + 46));
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r11);
    r0 = (r6 - r0);
    r12 = (r7 - r8);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r11 = (r11_rot_1 & 1);
    if ((static_cast<int32_t>(r12) >= static_cast<int32_t>(0))) {
        goto loc_80126C7C;
    }
}

loc_80126C78:
{
    r12 = (r8 - r7);
}

loc_80126C7C:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 7u, (r5 + 48));
    r0 = (r12 ^ 50);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 48u, (r4 + 48));
    r4 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r12);
    r0 = (r4 - r0);
    r7 = (r5 - r6);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_15 & 1);
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(0))) {
        goto loc_80126CA4;
    }
}

loc_80126CA0:
{
    r7 = (r6 - r5);
}

loc_80126CA4:
{
    r4 = (r7 ^ 50);
    r0 = (r0 | r11);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r4) >> 1);
    r4 = (r4 & r7);
    r0 = (r0 | r9);
    r4 = (r5 - r4);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & 1);
    r0 = (r4 | r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80126CFC;
    }
}

loc_80126CC8:
{
    r5 = MemoryInline::FlatRead16((r3 + 2804));
    r4 = (r13 + -28840);
    r0 = (r5 + 1);
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
    r5 = (r0 & 65535);
    r0 = MemoryInline::FlatRead16((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80126CE4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80126D44;
    }
}

loc_80126CE8:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
    r4 = 1;
    MemoryInline::FlatWrite16((r3 + 2812), static_cast<uint16_t>(r0));
    goto loc_80126D48;
}

loc_80126CFC:
{
    r6 = (r13 + -28832);
    r5 = MemoryInline::FlatRead16((r3 + 2812));
    r4 = MemoryInline::FlatRead16((r6 + 4));
    r5 = (r5 + 1);
    r0 = PPC_Divw(static_cast<int32_t>(r5), static_cast<int32_t>(r4));
    r0 = (r0 * r4);
    r0 = (r5 - r0);
    MemoryInline::FlatWrite16((r3 + 2812), static_cast<uint16_t>(r0));
    r5 = (r0 & 65535);
    r4 = MemoryInline::FlatRead16((r6 + 4));
    r0 = (r4 + -1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r0));
}

loc_80126D2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80126D44;
    }
}

loc_80126D30:
{
    r4 = MemoryInline::FlatRead16((r3 + 2804));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80126D38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80126D44;
    }
}

loc_80126D3C:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
}

loc_80126D44:
{
    r4 = 0;
}

loc_80126D48:
{
    r0 = (r10 | r4);
    r10 = (r0 & 255);
    goto loc_8012719C;
}

loc_80126D54:
{
    r0 = MemoryInline::FlatRead8((r3 + 3004));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80126D5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012719C;
    }
}

loc_80126D60:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 66u, (r4 + 66));
    r0_subfic_ra_1 = r0;
    r0 = (200 - r0_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(200) >= static_cast<uint32_t>(r0_subfic_ra_1) ? 1u : 0u) << 29);
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_16 & 1);
    r0 = (r10 | r0);
    r10 = (r0 & 255);
    goto loc_8012719C;
}

loc_80126D78:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 17u, (r5 + 58));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 58u, (r4 + 58));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r9 = (r0 - r6);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_80126D8C;
    }
}

loc_80126D88:
{
    r9 = (r6 - r0);
}

loc_80126D8C:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 15u, (r5 + 56));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r9 ^ 64);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 56u, (r4 + 56));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r9);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r9_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r9 = (r9_rot_5 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126DB4;
    }
}

loc_80126DB0:
{
    r11 = (r8 - r7);
}

loc_80126DB4:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 19u, (r5 + 60));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r11 ^ 64);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 60u, (r4 + 60));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r11);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_17 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126DDC;
    }
}

loc_80126DD8:
{
    r11 = (r8 - r7);
}

loc_80126DDC:
{
    r6 = (r11 ^ 64);
    r0 = (r0 | r9);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r7 = (static_cast<int32_t>(r6) >> 1);
    r6 = (r6 & r11);
    r6 = (r7 - r6);
    r6_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_7 & 1);
    r0 = (r6 | r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80126E30;
    }
}

loc_80126DFC:
{
    r7 = MemoryInline::FlatRead16((r3 + 2806));
    r6 = (r13 + -28840);
    r0 = (r7 + 1);
    MemoryInline::FlatWrite16((r3 + 2806), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r0 = MemoryInline::FlatRead16((r6 + 6));
}

loc_80126E18:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(r0))) {
        goto loc_80126E78;
    }
}

loc_80126E1C:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 2806), static_cast<uint16_t>(r0));
    r6 = 1;
    MemoryInline::FlatWrite16((r3 + 2814), static_cast<uint16_t>(r0));
    goto loc_80126E7C;
}

loc_80126E30:
{
    r8 = (r13 + -28832);
    r7 = MemoryInline::FlatRead16((r3 + 2814));
    r6 = MemoryInline::FlatRead16((r8 + 6));
    r7 = (r7 + 1);
    r0 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r6));
    r0 = (r0 * r6);
    r0 = (r7 - r0);
    MemoryInline::FlatWrite16((r3 + 2814), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r6 = MemoryInline::FlatRead16((r8 + 6));
    r0 = (r6 + -1);
}

loc_80126E60:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(r0))) {
        goto loc_80126E78;
    }
}

loc_80126E64:
{
    r6 = MemoryInline::FlatRead16((r3 + 2806));
}

loc_80126E6C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80126E78;
    }
}

loc_80126E70:
{
    r0 = (r6 + -1);
    MemoryInline::FlatWrite16((r3 + 2806), static_cast<uint16_t>(r0));
}

loc_80126E78:
{
    r6 = 0;
}

loc_80126E7C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 54u, (r4 + 54));
    r6 = (r10 | r6);
    r10 = (r6 & 255);
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80126E8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012719C;
    }
}

loc_80126E90:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 13u, (r5 + 54));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80126E98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012719C;
    }
}

loc_80126E9C:
{
    r0 = MemoryInline::FlatRead8((r3 + 2310));
}

loc_80126EA4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(5))) {
        goto loc_80127020;
    }
}

loc_80126EA8:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 3u, (r5 + 44));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 44u, (r4 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r9 = (r0 - r6);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_80126EBC;
    }
}

loc_80126EB8:
{
    r9 = (r6 - r0);
}

loc_80126EBC:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 1u, (r5 + 42));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r9 ^ 12);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r4 + 42));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r9);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r9_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r9 = (r9_rot_6 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126EE4;
    }
}

loc_80126EE0:
{
    r11 = (r8 - r7);
}

loc_80126EE4:
{
    r8 = MemoryInline::ReadResolved16(guest_range_1, 5u, (r5 + 46));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
    r0 = (r11 ^ 12);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 46u, (r4 + 46));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r11);
    r0 = (r6 - r0);
    r11 = (r7 - r8);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_18 & 1);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80126F0C;
    }
}

loc_80126F08:
{
    r11 = (r8 - r7);
}

loc_80126F0C:
{
    r6 = (r11 ^ 12);
    r0 = (r0 | r9);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r6 = (r6 & r11);
    r6 = (r7 - r6);
    r6_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_8 & 1);
    r0 = (r6 | r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80126F60;
    }
}

loc_80126F2C:
{
    r7 = MemoryInline::FlatRead16((r3 + 2804));
    r6 = (r13 + -28840);
    r0 = (r7 + 1);
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r0 = MemoryInline::FlatRead16((r6 + 4));
}

loc_80126F48:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(r0))) {
        goto loc_80126FA8;
    }
}

loc_80126F4C:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
    r6 = 1;
    MemoryInline::FlatWrite16((r3 + 2812), static_cast<uint16_t>(r0));
    goto loc_80126FAC;
}

loc_80126F60:
{
    r8 = (r13 + -28832);
    r7 = MemoryInline::FlatRead16((r3 + 2812));
    r6 = MemoryInline::FlatRead16((r8 + 4));
    r7 = (r7 + 1);
    r0 = PPC_Divw(static_cast<int32_t>(r7), static_cast<int32_t>(r6));
    r0 = (r0 * r6);
    r0 = (r7 - r0);
    MemoryInline::FlatWrite16((r3 + 2812), static_cast<uint16_t>(r0));
    r7 = (r0 & 65535);
    r6 = MemoryInline::FlatRead16((r8 + 4));
    r0 = (r6 + -1);
}

loc_80126F90:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(r0))) {
        goto loc_80126FA8;
    }
}

loc_80126F94:
{
    r6 = MemoryInline::FlatRead16((r3 + 2804));
}

loc_80126F9C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_80126FA8;
    }
}

loc_80126FA0:
{
    r0 = (r6 + -1);
    MemoryInline::FlatWrite16((r3 + 2804), static_cast<uint16_t>(r0));
}

loc_80126FA8:
{
    r6 = 0;
}

loc_80126FAC:
{
    r7 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r5 + 48));
    r0 = (r10 | r6);
    r3 = MemoryInline::ReadResolved8(guest_range_0, 48u, (r4 + 48));
    r10 = (r0 & 255);
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r6 = (r3 - r7);
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(0))) {
        goto loc_80126FD0;
    }
}

loc_80126FCC:
{
    r6 = (r7 - r3);
}

loc_80126FD0:
{
    r5 = MemoryInline::ReadResolved8(guest_range_1, 8u, (r5 + 49));
    r0 = (r6 ^ 1);
    r4 = MemoryInline::ReadResolved8(guest_range_0, 49u, (r4 + 49));
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r0 = (r3 - r0);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_19 & 1);
    r6 = (r4 - r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
    r10 = (r10 | r0);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80127004;
    }
}

loc_80127000:
{
    r6 = (r5 - r4);
}

loc_80127004:
{
    r0 = (r6 ^ 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r6);
    r0 = (r3 - r0);
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_20 & 1);
    r10 = (r10 | r0);
    goto loc_8012719C;
}

loc_80127020:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_80127024:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012719C;
    }
}

loc_80127028:
{
    r3 = MemoryInline::ReadResolved16(guest_range_1, 3u, (r5 + 44));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 44u, (r4 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 4);
    r7 = MemoryInline::ReadResolved16(guest_range_0, 42u, (r4 + 42));
    r9_ca_1 = (xer >> 29) & 1u;
    r9 = (r3 + r9_ca_1);
    r6 = MemoryInline::ReadResolved16(guest_range_1, 1u, (r5 + 42));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 4);
    r8_ca_1 = (xer >> 29) & 1u;
    r8 = (r0 + r8_ca_1);
    r3 = (r6 - r7);
    r0 = (r7 - r6);
    r0 = (r3 | r0);
    r11 = (r8 - r9);
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_21 & 1);
    r10 = (r10 | r0);
    if ((static_cast<int32_t>(r11) >= static_cast<int32_t>(0))) {
        goto loc_80127068;
    }
}

loc_80127064:
{
    r11 = (r9 - r8);
}

loc_80127068:
{
    r6 = (r11 ^ 1);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 5u, (r5 + 46));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 46u, (r4 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 4);
    r6 = (r6 & r11);
    r8_ca_2 = (xer >> 29) & 1u;
    r8 = (r3 + r8_ca_2);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 4);
    r3 = (r7 - r6);
    r6_ca_1 = (xer >> 29) & 1u;
    r6 = (r0 + r6_ca_1);
    r9 = (r6 - r8);
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_22 & 1);
    r10 = (r10 | r0);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_801270A4;
    }
}

loc_801270A0:
{
    r9 = (r8 - r6);
}

loc_801270A4:
{
    r6 = (r9 ^ 1);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 7u, (r5 + 48));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 48u, (r4 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 5);
    r6 = (r6 & r9);
    r8_ca_3 = (xer >> 29) & 1u;
    r8 = (r3 + r8_ca_3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r3 = (r7 - r6);
    r6_ca_2 = (xer >> 29) & 1u;
    r6 = (r0 + r6_ca_2);
    r9 = (r6 - r8);
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_23 & 1);
    r10 = (r10 | r0);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_801270E0;
    }
}

loc_801270DC:
{
    r9 = (r8 - r6);
}

loc_801270E0:
{
    r6 = (r9 ^ 1);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 9u, (r5 + 50));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r7 = (static_cast<int32_t>(r6) >> 1);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 50u, (r4 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 5);
    r6 = (r6 & r9);
    r8_ca_4 = (xer >> 29) & 1u;
    r8 = (r3 + r8_ca_4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r3 = (r7 - r6);
    r6_ca_3 = (xer >> 29) & 1u;
    r6 = (r0 + r6_ca_3);
    r9 = (r6 - r8);
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_24 & 1);
    r10 = (r10 | r0);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_8012711C;
    }
}

loc_80127118:
{
    r9 = (r8 - r6);
}

loc_8012711C:
{
    r3 = MemoryInline::ReadResolved8(guest_range_1, 11u, (r5 + 52));
    r7 = (r9 ^ 1);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 52u, (r4 + 52));
    r6 = (static_cast<int32_t>(r7) >> 1);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r8 = (r8_rot_3 & 536870911);
    r3 = (r7 & r9);
    r7_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r7 = (r7_rot_8 & 536870911);
    r0 = (r6 - r3);
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_25 & 1);
    r9 = (r7 - r8);
    r10 = (r10 | r0);
    if ((static_cast<int32_t>(r9) >= static_cast<int32_t>(0))) {
        goto loc_80127150;
    }
}

loc_8012714C:
{
    r9 = (r8 - r7);
}

loc_80127150:
{
    r3 = MemoryInline::ReadResolved8(guest_range_1, 12u, (r5 + 53));
    r5 = (r9 ^ 1);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 53u, (r4 + 53));
    r4 = (static_cast<int32_t>(r5) >> 1);
    r6_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r6 = (r6_rot_9 & 536870911);
    r3 = (r5 & r9);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r5 = (r5_rot_1 & 536870911);
    r0 = (r4 - r3);
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_26 & 1);
    r7 = (r5 - r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
    r10 = (r10 | r0);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80127184;
    }
}

loc_80127180:
{
    r7 = (r6 - r5);
}

loc_80127184:
{
    r0 = (r7 ^ 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r7);
    r0 = (r3 - r0);
    r0_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_27 & 1);
    r10 = (r10 | r0);
}

loc_8012719C:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r3 = (r10 & 255);
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r1 = (r1 + 32);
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0003FFB gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80126480 func_80126480 preserves=true fpr_mask=0x00000000
