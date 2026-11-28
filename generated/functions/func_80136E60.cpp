#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80136E60(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r21_rot_0 = 0;
    uint32_t r22_addr_0 = 0;
    uint32_t r25_adde_left_0 = 0;
    uint32_t r25_adde_left_1 = 0;
    uint32_t r25_adde_left_2 = 0;
    uint32_t r25_adde_left_3 = 0;
    uint32_t r25_adde_left_4 = 0;
    uint32_t r25_adde_left_5 = 0;
    uint32_t r25_adde_left_6 = 0;
    uint32_t r25_adde_left_7 = 0;
    uint32_t r25_ca_0 = 0;
    uint32_t r25_ca_1 = 0;
    uint32_t r25_ca_2 = 0;
    uint32_t r25_ca_3 = 0;
    uint32_t r25_ca_4 = 0;
    uint32_t r25_ca_5 = 0;
    uint32_t r25_ca_6 = 0;
    uint32_t r25_ca_7 = 0;
    uint32_t r26_adde_left_0 = 0;
    uint32_t r26_adde_left_1 = 0;
    uint32_t r26_adde_left_2 = 0;
    uint32_t r26_adde_left_3 = 0;
    uint32_t r26_adde_left_4 = 0;
    uint32_t r26_adde_left_5 = 0;
    uint32_t r26_adde_left_6 = 0;
    uint32_t r26_adde_left_7 = 0;
    uint32_t r26_adde_left_8 = 0;
    uint32_t r26_adde_left_9 = 0;
    uint32_t r26_ca_0 = 0;
    uint32_t r26_ca_1 = 0;
    uint32_t r26_ca_2 = 0;
    uint32_t r26_ca_3 = 0;
    uint32_t r26_ca_4 = 0;
    uint32_t r26_ca_5 = 0;
    uint32_t r26_ca_6 = 0;
    uint32_t r26_ca_7 = 0;
    uint32_t r26_ca_8 = 0;
    uint32_t r26_ca_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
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

    goto loc_80136E60;

loc_80136E60:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x8010401C (14 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -52), 0, 52u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -52), r19);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -48), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -4), r31);
    // end of inlined leaf 0x8010401C
    r21_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(27));
    r21 = (r21_rot_0 & 134217727);
}

loc_80136E78:
{
    r24 = MemoryInline::FlatRead32(r4);
    r19 = r3;
    r23 = (r4 + 4);
    r22 = (r3 + 4);
    r20 = (r5 & 31);
    r6 = 0;
    if ((static_cast<int32_t>(r21) == static_cast<int32_t>(0))) {
        goto loc_80136F10;
    }
}

loc_80136E94:
{
}

loc_80136E98:
{
    r4 = (r21 + -8);
    if ((static_cast<uint32_t>(r21) <= static_cast<uint32_t>(8))) {
        goto loc_80136EE8;
    }
}

loc_80136EA0:
{
    r0 = (r4 + 7);
    r5 = r22;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    r3 = 0;
    ctr = r0;
}

loc_80136EB8:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(0))) {
        goto loc_80136EE8;
    }
}

loc_80136EBC:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r5, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r5, r3);
    r6 = (r6 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r5 + 4), r3);
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r5 + 8), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r5 + 12), r3);
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r5 + 16), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r5 + 20), r3);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r5 + 24), r3);
    }
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r5 + 28), r3);
    r5 = (r5 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136EBC;
    }
}

loc_80136EE8:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = (r21 - r6);
    r4 = (r22 + r3);
    r3 = 0;
    ctr = r0;
}

loc_80136F00:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r21))) {
        goto loc_80136F10;
    }
}

loc_80136F04:
{
    MemoryInline::FlatWrite32(r4, r3);
    r4 = (r4 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136F04;
    }
}

loc_80136F10:
{
}

loc_80136F14:
{
    r25 = 0;
    r26 = 0;
    r27 = 0;
    if ((static_cast<int32_t>(r24) == static_cast<int32_t>(0))) {
        goto loc_801370F0;
    }
}

loc_80136F24:
{
}

loc_80136F28:
{
    r30 = (r24 + -8);
    if ((static_cast<uint32_t>(r24) <= static_cast<uint32_t>(8))) {
        goto loc_80137098;
    }
}

loc_80136F30:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r21), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r29 = r23;
    r28 = (r22 + r0);
    r31 = -1;
    goto loc_80137090;
}

loc_80136F44:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r29, 0, 32u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, r29);
    r5 = r20;
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    guest_range_3 = MemoryInline::ResolveRangeHost(r28, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, r28, r0);
    r26_adde_left_2 = r26;
    r26_ca_2 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_2 + r3);
    r26 = (r26 + r26_ca_2);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r29 + 4));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r28 + 4), r0);
    r25_adde_left_2 = r25;
    r25_ca_2 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_2 + r3);
    r25 = (r25 + r25_ca_2);
    r26 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r29 + 8));
    r25 = (r25 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 8u, (r28 + 8), r0);
    r26_adde_left_3 = r26;
    r26_ca_3 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_3 + r3);
    r26 = (r26 + r26_ca_3);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r29 + 12));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 12u, (r28 + 12), r0);
    r25_adde_left_3 = r25;
    r25_ca_3 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_3 + r3);
    r25 = (r25 + r25_ca_3);
    r26 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r29 + 16));
    r25 = (r25 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 16u, (r28 + 16), r0);
    r26_adde_left_4 = r26;
    r26_ca_4 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_4 + r3);
    r26 = (r26 + r26_ca_4);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r29 + 20));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 20u, (r28 + 20), r0);
    r25_adde_left_4 = r25;
    r25_ca_4 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_4 + r3);
    r25 = (r25 + r25_ca_4);
    r26 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r29 + 24));
    r25 = (r25 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 24u, (r28 + 24), r0);
    r26_adde_left_5 = r26;
    r26_ca_5 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_5 + r3);
    r26 = (r26 + r26_ca_5);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r29 + 28));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r26 = 0;
    r25_adde_left_5 = r25;
    r25_ca_5 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_5 + r3);
    r25 = (r25 + r25_ca_5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25_adde_left_5)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r25_ca_5)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r29 = (r29 + 32);
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 28u, (r28 + 28), r0);
    r25 = (r25 & r31);
    r27 = (r27 + 8);
    r28 = (r28 + 32);
}

loc_80137090:
{
}

loc_80137094:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(r30))) {
        goto loc_80136F44;
    }
}

loc_80137098:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r21), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r0 = (r4 + r22);
    r28 = -1;
    r23 = (r23 + r4);
    r29 = (r3 + r0);
    goto loc_801370E8;
}

loc_801370B4:
{
    r4 = MemoryInline::FlatRead32(r23);
    r5 = r20;
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (r23 + 4);
    r26_adde_left_8 = r26;
    r26_ca_8 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_8 + r3);
    r26 = (r26 + r26_ca_8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26_adde_left_8)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r26_ca_8)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r27 = (r27 + 1);
    r0 = (r0 & r28);
    MemoryInline::FlatWrite32(r29, r0);
    r25 = (r26 & r28);
    r26 = 0;
    r29 = (r29 + 4);
}

loc_801370E8:
{
}

loc_801370EC:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(r24))) {
        goto loc_801370B4;
    }
}

loc_801370F0:
{
    r0 = (r25 | r26);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r3 = (r27 + r21);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r3 = (r24 + r21);
    r22_addr_0 = (r22 + r0);
    MemoryInline::FlatWrite32(r22_addr_0, r25);
    MemoryInline::FlatWrite32(r19, r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137114;
    }
}

loc_8013710C:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32(r19, r0);
}

loc_80137114:
{
    r11 = (r1 + 64);
    ctx->gpr[1] = r1;
    ctx->gpr[11] = r11;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x80104068u>(ctx);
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
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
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

// RECOMP_GUEST_ABI gpr_read=0xFFF8077B gpr_write=0xFFF80F7B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80136E60 func_80136E60 preserves=true fpr_mask=0x00000000
