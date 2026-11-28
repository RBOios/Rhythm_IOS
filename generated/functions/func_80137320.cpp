#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_ca_0 = 0;
    uint32_t r11_ca_1 = 0;
    uint32_t r11_ca_2 = 0;
    uint32_t r11_ca_3 = 0;
    uint32_t r11_ca_4 = 0;
    uint32_t r11_ca_5 = 0;
    uint32_t r22_ca_0 = 0;
    uint32_t r22_ca_1 = 0;
    uint32_t r22_ca_10 = 0;
    uint32_t r22_ca_11 = 0;
    uint32_t r22_ca_2 = 0;
    uint32_t r22_ca_3 = 0;
    uint32_t r22_ca_4 = 0;
    uint32_t r22_ca_5 = 0;
    uint32_t r22_ca_6 = 0;
    uint32_t r22_ca_7 = 0;
    uint32_t r22_ca_8 = 0;
    uint32_t r22_ca_9 = 0;
    uint32_t r23_addc_left_0 = 0;
    uint32_t r23_addc_left_1 = 0;
    uint32_t r23_addc_left_10 = 0;
    uint32_t r23_addc_left_11 = 0;
    uint32_t r23_addc_left_12 = 0;
    uint32_t r23_addc_left_2 = 0;
    uint32_t r23_addc_left_3 = 0;
    uint32_t r23_addc_left_4 = 0;
    uint32_t r23_addc_left_5 = 0;
    uint32_t r23_addc_left_6 = 0;
    uint32_t r23_addc_left_7 = 0;
    uint32_t r23_addc_left_8 = 0;
    uint32_t r23_addc_left_9 = 0;
    uint32_t r23_addc_right_0 = 0;
    uint32_t r23_addc_right_1 = 0;
    uint32_t r23_addc_right_2 = 0;
    uint32_t r23_addc_right_3 = 0;
    uint32_t r23_addc_right_4 = 0;
    uint32_t r23_addc_right_5 = 0;
    uint32_t r23_addc_right_6 = 0;
    uint32_t r25_addr_0 = 0;
    uint32_t r25_addr_1 = 0;
    uint32_t r25_addr_2 = 0;
    uint32_t r25_addr_3 = 0;
    uint32_t r30_ca_0 = 0;
    uint32_t r30_ca_1 = 0;
    uint32_t r30_ca_10 = 0;
    uint32_t r30_ca_11 = 0;
    uint32_t r30_ca_12 = 0;
    uint32_t r30_ca_13 = 0;
    uint32_t r30_ca_2 = 0;
    uint32_t r30_ca_3 = 0;
    uint32_t r30_ca_4 = 0;
    uint32_t r30_ca_5 = 0;
    uint32_t r30_ca_6 = 0;
    uint32_t r30_ca_7 = 0;
    uint32_t r30_ca_8 = 0;
    uint32_t r30_ca_9 = 0;
    uint32_t r31_ca_0 = 0;
    uint32_t r31_ca_1 = 0;
    uint32_t r31_ca_2 = 0;
    uint32_t r31_ca_3 = 0;
    uint32_t r31_ca_4 = 0;
    uint32_t r31_ca_5 = 0;
    uint32_t r31_ca_6 = 0;
    uint32_t r31_ca_7 = 0;
    uint32_t r31_ca_8 = 0;
    uint32_t r4_addc_right_0 = 0;
    uint32_t r4_addc_right_1 = 0;
    uint32_t r4_addc_right_2 = 0;
    uint32_t r4_addc_right_3 = 0;
    uint32_t r4_addc_right_4 = 0;
    uint32_t r4_addc_right_5 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r8_addc_right_0 = 0;
    uint32_t r8_addc_right_1 = 0;
    uint32_t r8_addc_right_10 = 0;
    uint32_t r8_addc_right_11 = 0;
    uint32_t r8_addc_right_12 = 0;
    uint32_t r8_addc_right_13 = 0;
    uint32_t r8_addc_right_2 = 0;
    uint32_t r8_addc_right_3 = 0;
    uint32_t r8_addc_right_4 = 0;
    uint32_t r8_addc_right_5 = 0;
    uint32_t r8_addc_right_6 = 0;
    uint32_t r8_addc_right_7 = 0;
    uint32_t r8_addc_right_8 = 0;
    uint32_t r8_addc_right_9 = 0;
    uint32_t r8_ca_0 = 0;
    uint32_t r8_ca_1 = 0;
    uint32_t r8_ca_2 = 0;
    uint32_t r8_ca_3 = 0;
    uint32_t r8_ca_4 = 0;
    uint32_t r8_ca_5 = 0;
    uint32_t r8_ca_6 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80137320;

loc_80137320:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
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
    r29 = MemoryInline::FlatRead32(r4);
    r25 = (r3 + 4);
    r28 = MemoryInline::FlatRead32(r5);
    r0 = 1;
    r24 = r3;
    r23 = r4;
    MemoryInline::FlatWrite32(r3, r0);
    r27 = (r4 + 4);
    r22 = r5;
    r26 = (r5 + 4);
    r3 = r25;
    r30 = 0;
    r31 = 0;
    r4 = 0;
    r5 = 128;
    ctx->lr = 0x80137374u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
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
    r0 = MemoryInline::FlatRead32(r23);
}

loc_8013737C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8013738C;
    }
}

loc_80137380:
{
    r0 = MemoryInline::FlatRead32((r23 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137388:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137634;
    }
}

loc_8013738C:
{
    r0 = MemoryInline::FlatRead32(r22);
}

loc_80137394:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_801373A8;
    }
}

loc_80137398:
{
    r0 = MemoryInline::FlatRead32((r22 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801373A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801373A8;
    }
}

loc_801373A4:
{
    goto loc_80137634;
}

loc_801373A8:
{
    r6 = 0;
    r9 = 0;
    r3 = r6;
    r10 = -1;
    r0 = r6;
    goto loc_8013760C;
}

loc_801373C0:
{
}

loc_801373C4:
{
    r30 = 0;
    r31 = 0;
    r7 = 0;
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801375F4;
    }
}

loc_801373D4:
{
}

loc_801373D8:
{
    r11 = (r29 + -8);
    if ((static_cast<uint32_t>(r29) <= static_cast<uint32_t>(8))) {
        goto loc_80137590;
    }
}

loc_801373E0:
{
    r8 = (r11 + 7);
    r4 = r27;
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(29));
    r8 = (r8_rot_2 & 536870911);
    r5 = (r25 + r9);
    ctr = r8;
}

loc_801373F8:
{
    if ((static_cast<uint32_t>(r11) <= static_cast<uint32_t>(0))) {
        goto loc_80137590;
    }
}

loc_801373FC:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r4, 0, 32u, true, false);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 0u, r4);
    r7 = (r7 + 8);
    guest_range_3 = MemoryInline::ResolveRangeHost(r26, 0, 4u, true, false);
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r23 = MemoryInline::FlatRead32(r5);
    r8 = (r12 * r11);
    r23_addc_right_3 = r23;
    r23 = (r30 + r23_addc_right_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_right_3)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r30_ca_3 = (xer >> 29) & 1u;
    r30 = (r31 + r30_ca_3);
    r8_addc_right_3 = r8;
    r8 = (r23 + r8_addc_right_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_3)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32(r5, r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r4 + 4));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 4));
    r31_ca_3 = (xer >> 29) & 1u;
    r31 = (r30 + r23);
    r31 = (r31 + r31_ca_3);
    r23 = (r31 & r10);
    r23_addc_left_3 = r23;
    r23 = (r23_addc_left_3 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_3)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r31 = 0;
    r8 = (r12 * r11);
    r30_ca_4 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_4);
    r8_addc_right_4 = r8;
    r8 = (r23 + r8_addc_right_4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 4), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r4 + 8));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 8));
    r22_ca_3 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_3);
    r23 = (r22 & r10);
    r23_addc_left_4 = r23;
    r23 = (r23_addc_left_4 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_4)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_5 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_5);
    r8_addc_right_5 = r8;
    r8 = (r23 + r8_addc_right_5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_5)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 8), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r4 + 12));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 12));
    r22_ca_4 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_4);
    r23 = (r22 & r10);
    r23_addc_left_5 = r23;
    r23 = (r23_addc_left_5 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_5)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_6 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_6);
    r8_addc_right_6 = r8;
    r8 = (r23 + r8_addc_right_6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_6)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 12), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r4 + 16));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 16));
    r22_ca_5 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_5);
    r23 = (r22 & r10);
    r23_addc_left_6 = r23;
    r23 = (r23_addc_left_6 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_6)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_7 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_7);
    r8_addc_right_7 = r8;
    r8 = (r23 + r8_addc_right_7);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_7)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 16), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r4 + 20));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 20));
    r22_ca_6 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_6);
    r23 = (r22 & r10);
    r23_addc_left_7 = r23;
    r23 = (r23_addc_left_7 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_7)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_8 = (xer >> 29) & 1u;
    r30 = (r0 + r30_ca_8);
    r8_addc_right_8 = r8;
    r8 = (r23 + r8_addc_right_8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 20), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r4 + 24));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 24));
    r22_ca_7 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_7);
    r23 = (r22 & r10);
    r23_addc_left_8 = r23;
    r23 = (r23_addc_left_8 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_8)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_9 = (xer >> 29) & 1u;
    r30 = (r0 + r30_ca_9);
    r8_addc_right_9 = r8;
    r8 = (r23 + r8_addc_right_9);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_9)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 24), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r4 + 28));
    r4 = (r4 + 32);
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r22_ca_8 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_8);
    r8 = MemoryInline::FlatRead32((r5 + 28));
    r23 = (r22 & r10);
    r23_addc_left_9 = r23;
    r23 = (r23_addc_left_9 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_9)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_10 = (xer >> 29) & 1u;
    r30 = (r0 + r30_ca_10);
    r8_addc_right_10 = r8;
    r8 = (r23 + r8_addc_right_10);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_10)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 28), r8);
    r11 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r5 = (r5 + 32);
    r8_ca_3 = (xer >> 29) & 1u;
    r8 = (r30 + r11);
    r8 = (r8 + r8_ca_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(r11)) + (static_cast<uint64_t>(static_cast<uint32_t>(r8_ca_3)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r30 = (r8 & r10);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801373FC;
    }
}

loc_80137590:
{
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r8 = (r8_rot_4 & -4);
    r4 = (r29 - r7);
    r5 = (r8 + r25);
    r23 = (r27 + r8);
    r22 = (r9 + r5);
    ctr = r4;
}

loc_801375AC:
{
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r29))) {
        goto loc_801375F4;
    }
}

loc_801375B0:
{
    r8 = MemoryInline::FlatRead32(r23);
    r23 = (r23 + 4);
    r5 = MemoryInline::FlatRead32(r26);
    r7 = (r7 + 1);
    r11 = MemoryInline::FlatRead32(r22);
    r4 = (r8 * r5);
    r12 = (r30 + r11);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(r11)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r11_ca_3 = (xer >> 29) & 1u;
    r11 = (r31 + r11_ca_3);
    r4_addc_right_3 = r4;
    r4 = (r12 + r4_addc_right_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r12)) + static_cast<uint64_t>(static_cast<uint32_t>(r4_addc_right_3)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (static_cast<uint32_t>((static_cast<uint64_t>(r8) * static_cast<uint64_t>(r5)) >> 32));
    r4 = (r4 & r10);
    MemoryInline::FlatWrite32(r22, r4);
    r22 = (r22 + 4);
    r31_ca_6 = (xer >> 29) & 1u;
    r31 = (r11 + r5);
    r31 = (r31 + r31_ca_6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r11)) + static_cast<uint64_t>(static_cast<uint32_t>(r5)) + (static_cast<uint64_t>(static_cast<uint32_t>(r31_ca_6)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r30 = (r31 & r10);
    r31 = 0;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801375B0;
    }
}

loc_801375F4:
{
    r4 = (r6 + r7);
    r9 = (r9 + 4);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & -4);
    r26 = (r26 + 4);
    r25_addr_2 = (r25 + r4);
    MemoryInline::FlatWrite32(r25_addr_2, r30);
    r6 = (r6 + 1);
}

loc_8013760C:
{
}

loc_80137610:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r28))) {
        goto loc_801373C0;
    }
}

loc_80137614:
{
    r0 = (r30 | r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013762C;
    }
}

loc_8013761C:
{
    r3 = (r29 + r28);
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32(r24, r0);
    goto loc_80137634;
}

loc_8013762C:
{
    r0 = (r29 + r28);
    MemoryInline::FlatWrite32(r24, r0);
}

loc_80137634:
{
    r11 = (r1 + 48);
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
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC01FFB gpr_write=0xFFC01FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80137320 func_80137320 preserves=true fpr_mask=0x00000000
