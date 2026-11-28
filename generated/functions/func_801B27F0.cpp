#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B27F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r29_rot_1 = 0;
    uint32_t r29_rot_2 = 0;
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mdest_3 = 0;
    uint32_t r6_mdest_4 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_mrot_3 = 0;
    uint32_t r6_mrot_4 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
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
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801B27F0;

loc_801B27F0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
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
    r7 = MemoryInline::FlatRead32((r4 + 32));
    r25 = r3;
    r31 = MemoryInline::FlatRead32((r4 + 196));
    r26 = r4;
    r6 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r6);
    r27 = r5;
    r30 = 0;
    r28 = MemoryInline::FlatRead8(r7);
    r3 = 0;
    r29 = 1;
}

loc_801B2834:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(162))) {
        goto loc_801B2854;
    }
}

loc_801B2838:
{
    r5 = MemoryInline::FlatRead8((r4 + 36));
    r0 = (r6 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r0);
    r0 = (0 - r5);
    r0 = (r0 | r5);
    r28 = MemoryInline::FlatRead8(r6);
    r29_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r29 = (r29_rot_1 & 1);
}

loc_801B2854:
{
}

loc_801B2858:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(163))) {
        goto loc_801B2874;
    }
}

loc_801B285C:
{
    r6 = MemoryInline::FlatRead32((r4 + 32));
    r30 = 2;
    r5 = (r6 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r5);
    r28 = MemoryInline::FlatRead8(r6);
    goto loc_801B28B0;
}

loc_801B2874:
{
}

loc_801B2878:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(164))) {
        goto loc_801B2894;
    }
}

loc_801B287C:
{
    r6 = MemoryInline::FlatRead32((r4 + 32));
    r30 = 4;
    r5 = (r6 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r5);
    r28 = MemoryInline::FlatRead8(r6);
    goto loc_801B28B0;
}

loc_801B2894:
{
}

loc_801B2898:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(165))) {
        goto loc_801B28B0;
    }
}

loc_801B289C:
{
    r6 = MemoryInline::FlatRead32((r4 + 32));
    r30 = 5;
    r5 = (r6 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r5);
    r28 = MemoryInline::FlatRead8(r6);
}

loc_801B28B0:
{
}

loc_801B28B4:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(160))) {
        goto loc_801B28D4;
    }
}

loc_801B28B8:
{
    r6 = MemoryInline::FlatRead32((r4 + 32));
    r0 = 4;
    r3 = 1;
    r5 = (r6 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r5);
    r28 = MemoryInline::FlatRead8(r6);
    goto loc_801B28F4;
}

loc_801B28D4:
{
}

loc_801B28D8:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(161))) {
        goto loc_801B28F4;
    }
}

loc_801B28DC:
{
    r6 = MemoryInline::FlatRead32((r4 + 32));
    r0 = 5;
    r3 = 1;
    r5 = (r6 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r5);
    r28 = MemoryInline::FlatRead8(r6);
}

loc_801B28F4:
{
    r5 = (r28 & 128);
}

loc_801B28F8:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801B29CC;
    }
}

loc_801B28FC:
{
    r7 = MemoryInline::FlatRead32((r4 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B2904:
{
    r3 = r25;
    r5 = r31;
    r6 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r6);
    r4 = (r4 + 32);
    r6 = r26;
    r24 = MemoryInline::FlatRead8(r7);
    r7 = 3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2928;
    }
}

loc_801B2924:
{
    r7 = r0;
}

loc_801B2928:
{
    ctx->lr = 0x801B292Cu;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r26 + 140));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2934:
{
    r23 = r3;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r3 = (r28 + r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B294C;
    }
}

loc_801B2944:
{
    r3 = 0;
    goto loc_801B2E64;
}

loc_801B294C:
{
}

loc_801B2950:
{
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(127))) {
        goto loc_801B295C;
    }
}

loc_801B2954:
{
    r5 = 127;
    goto loc_801B2964;
}

loc_801B295C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r3) >> 31);
    r5 = (r3 & ~r0);
}

loc_801B2964:
{
    r0 = MemoryInline::FlatRead8((r26 + 72));
}

loc_801B296C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801B29A8;
    }
}

loc_801B2970:
{
}

loc_801B2974:
{
    if ((static_cast<int32_t>(r27) == static_cast<int32_t>(0))) {
        goto loc_801B29A8;
    }
}

loc_801B2978:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(0));
}

loc_801B297C:
{
    r3 = r25;
    r4 = r26;
    r6 = r24;
    r7 = -1;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801B2994;
    }
}

loc_801B2990:
{
    r7 = r23;
}

loc_801B2994:
{
    r12 = MemoryInline::FlatRead32(r3);
    r8 = MemoryInline::FlatRead8((r26 + 38));
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->lr = 0x801B29A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801B29A8:
{
    r0 = MemoryInline::FlatRead8((r26 + 37));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B29B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B29B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(0));
}

loc_801B29B8:
{
    MemoryInline::FlatWrite32((r26 + 68), r23);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B2E60;
    }
}

loc_801B29C0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r26 + 74), static_cast<uint8_t>(r0));
    goto loc_801B2E60;
}

loc_801B29CC:
{
    r5 = (r28 & 240);
    r23 = 0;
}

loc_801B29D8:
{
    r27 = 0;
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(128))) {
        goto loc_801B2A14;
    }
}

loc_801B29E0:
{
}

loc_801B29E4:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(176))) {
        goto loc_801B2BF0;
    }
}

loc_801B29E8:
{
}

loc_801B29EC:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(192))) {
        goto loc_801B2BF0;
    }
}

loc_801B29F0:
{
}

loc_801B29F4:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(208))) {
        goto loc_801B2BF0;
    }
}

loc_801B29F8:
{
}

loc_801B29FC:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(144))) {
        goto loc_801B2C84;
    }
}

loc_801B2A00:
{
}

loc_801B2A04:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(224))) {
        goto loc_801B2CB4;
    }
}

loc_801B2A08:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(240));
}

loc_801B2A0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2D08;
    }
}

loc_801B2A10:
{
    goto loc_801B2E60;
}

loc_801B2A14:
{
}

loc_801B2A18:
{
    if ((static_cast<uint32_t>(r28) == static_cast<uint32_t>(128))) {
        goto loc_801B2A40;
    }
}

loc_801B2A1C:
{
}

loc_801B2A20:
{
    if ((static_cast<uint32_t>(r28) == static_cast<uint32_t>(129))) {
        goto loc_801B2A74;
    }
}

loc_801B2A24:
{
}

loc_801B2A28:
{
    if ((static_cast<uint32_t>(r28) == static_cast<uint32_t>(136))) {
        goto loc_801B2AC8;
    }
}

loc_801B2A2C:
{
}

loc_801B2A30:
{
    if ((static_cast<uint32_t>(r28) == static_cast<uint32_t>(137))) {
        goto loc_801B2B30;
    }
}

loc_801B2A34:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(138));
}

loc_801B2A38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2B90;
    }
}

loc_801B2A3C:
{
    goto loc_801B2E60;
}

loc_801B2A40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B2A44:
{
    r3 = r25;
    r5 = r31;
    r6 = r26;
    r7 = 3;
    r4 = (r4 + 32);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2A60;
    }
}

loc_801B2A5C:
{
    r7 = r0;
}

loc_801B2A60:
{
    ctx->lr = 0x801B2A64u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2A68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2A6C:
{
    MemoryInline::FlatWrite32((r26 + 68), r3);
    goto loc_801B2E60;
}

loc_801B2A74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B2A78:
{
    r3 = r25;
    r5 = r31;
    r6 = r26;
    r7 = 3;
    r4 = (r4 + 32);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2A94;
    }
}

loc_801B2A90:
{
    r7 = r0;
}

loc_801B2A94:
{
    ctx->lr = 0x801B2A98u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2A9C:
{
    r6 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2AA4:
{
    r12 = MemoryInline::FlatRead32(r25);
    r3 = r25;
    r4 = r26;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r7 = 0;
    ctr = r12;
    ctx->lr = 0x801B2AC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E60;
}

loc_801B2AC8:
{
    r3 = MemoryInline::FlatRead32((r4 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2AD0:
{
    r5 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r5);
    r7 = (r5 + 1);
    r6 = MemoryInline::FlatRead8(r3);
    r3 = (r7 + 1);
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r7);
    r5 = MemoryInline::FlatRead8(r5);
    MemoryInline::FlatWrite32((r4 + 32), r3);
    r7 = MemoryInline::FlatRead8(r7);
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r7_mrot_1 = (r7_rot_1 & 65280);
    r7_mdest_1 = (r7 & -65281);
    r7 = (r7_mdest_1 | r7_mrot_1);
    MemoryInline::FlatWrite32((r4 + 32), r0);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r7 = (r7_rot_2 & -256);
    r0 = MemoryInline::FlatRead8(r3);
    r7 = (r7 | r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2B10:
{
    r12 = MemoryInline::FlatRead32(r25);
    r3 = r25;
    r4 = r26;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801B2B2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E60;
}

loc_801B2B30:
{
    r5 = MemoryInline::FlatRead32((r4 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2B38:
{
    r6 = (r5 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r6);
    r3 = (r6 + 1);
    r5 = MemoryInline::FlatRead8(r5);
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r3);
    r6 = MemoryInline::FlatRead8(r6);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r6_mrot_2 = (r6_rot_3 & 65280);
    r6_mdest_2 = (r6 & -65281);
    r6 = (r6_mdest_2 | r6_mrot_2);
    MemoryInline::FlatWrite32((r4 + 32), r0);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_4 & -256);
    r0 = MemoryInline::FlatRead8(r3);
    r6 = (r6 | r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2B6C:
{
    r12 = MemoryInline::FlatRead32(r25);
    r3 = r25;
    r4 = r26;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r7 = 0;
    ctr = r12;
    ctx->lr = 0x801B2B8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E60;
}

loc_801B2B90:
{
    r5 = MemoryInline::FlatRead32((r4 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2B98:
{
    r6 = (r5 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r6);
    r3 = (r6 + 1);
    r5 = MemoryInline::FlatRead8(r5);
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r3);
    r6 = MemoryInline::FlatRead8(r6);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r6_mrot_1 = (r6_rot_1 & 65280);
    r6_mdest_1 = (r6 & -65281);
    r6 = (r6_mdest_1 | r6_mrot_1);
    MemoryInline::FlatWrite32((r4 + 32), r0);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_2 & -256);
    r0 = MemoryInline::FlatRead8(r3);
    r6 = (r6 | r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2BCC:
{
    r12 = MemoryInline::FlatRead32(r25);
    r3 = r25;
    r4 = r26;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r7 = 0;
    ctr = r12;
    ctx->lr = 0x801B2BECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E60;
}

loc_801B2BF0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B2BF4:
{
    r3 = r25;
    r5 = r31;
    r6 = r26;
    r7 = 1;
    r4 = (r4 + 32);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2C10;
    }
}

loc_801B2C0C:
{
    r7 = r0;
}

loc_801B2C10:
{
    ctx->lr = 0x801B2C14u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801B2C18:
{
    r24 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2C3C;
    }
}

loc_801B2C20:
{
    r3 = r25;
    r5 = r31;
    r6 = r26;
    r7 = r30;
    r4 = (r26 + 32);
    ctx->lr = 0x801B2C38u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    r27 = r3;
}

loc_801B2C3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2C40:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2C44:
{
    r0 = (r28 + -195);
    r3 = r25;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801B2C50:
{
    r4 = r26;
    r5 = r28;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801B2C68;
    }
}

loc_801B2C5C:
{
    r6 = (r24 & 255);
    r6 = (static_cast<int32_t>(static_cast<int8_t>(r6)));
    goto loc_801B2C6C;
}

loc_801B2C68:
{
    r6 = (r24 & 255);
}

loc_801B2C6C:
{
    r12 = MemoryInline::FlatRead32(r3);
    r7 = r27;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    ctr = r12;
    ctx->lr = 0x801B2C80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E60;
}

loc_801B2C84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2C88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2C8C:
{
    r12 = MemoryInline::FlatRead32(r25);
    r3 = r25;
    r4 = r26;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r6 = 0;
    r7 = 0;
    ctr = r12;
    ctx->lr = 0x801B2CB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E60;
}

loc_801B2CB4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B2CB8:
{
    r3 = r25;
    r5 = r31;
    r6 = r26;
    r7 = 2;
    r4 = (r4 + 32);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2CD4;
    }
}

loc_801B2CD0:
{
    r7 = r0;
}

loc_801B2CD4:
{
    ctx->lr = 0x801B2CD8u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2CDC:
{
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2CE4:
{
    r12 = MemoryInline::FlatRead32(r25);
    r3 = r25;
    r4 = r26;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r7 = 0;
    ctr = r12;
    ctx->lr = 0x801B2D04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E60;
}

loc_801B2D08:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(254));
}

loc_801B2D0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2D24;
    }
}

loc_801B2D10:
{
}

loc_801B2D14:
{
    if ((static_cast<uint32_t>(r28) == static_cast<uint32_t>(255))) {
        goto loc_801B2D34;
    }
}

loc_801B2D18:
{
}

loc_801B2D1C:
{
    if ((static_cast<uint32_t>(r28) == static_cast<uint32_t>(240))) {
        goto loc_801B2D44;
    }
}

loc_801B2D20:
{
    goto loc_801B2E34;
}

loc_801B2D24:
{
    r3 = MemoryInline::FlatRead32((r4 + 32));
    r0 = (r3 + 2);
    MemoryInline::FlatWrite32((r4 + 32), r0);
    goto loc_801B2E60;
}

loc_801B2D34:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2D38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2D3C:
{
    r3 = 1;
    goto loc_801B2E64;
}

loc_801B2D44:
{
    r6 = MemoryInline::FlatRead32((r4 + 32));
    r5 = (r6 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r5);
    r24 = MemoryInline::FlatRead8(r6);
    r5 = (r24 & 240);
}

loc_801B2D5C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(224))) {
        goto loc_801B2D74;
    }
}

loc_801B2D60:
{
}

loc_801B2D64:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(128))) {
        goto loc_801B2DD0;
    }
}

loc_801B2D68:
{
}

loc_801B2D6C:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(144))) {
        goto loc_801B2DD0;
    }
}

loc_801B2D70:
{
    goto loc_801B2E34;
}

loc_801B2D74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B2D78:
{
    r3 = r25;
    r5 = r31;
    r6 = r26;
    r7 = 2;
    r4 = (r4 + 32);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2D94;
    }
}

loc_801B2D90:
{
    r7 = r0;
}

loc_801B2D94:
{
    ctx->lr = 0x801B2D98u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2D9C:
{
    r23 = (r3 & 65535);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E34;
    }
}

loc_801B2DA4:
{
    r12 = MemoryInline::FlatRead32(r25);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(8));
    r0 = (r0_rot_2 & -256);
    r3 = r25;
    r4 = r26;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r6 = r23;
    r5 = (r0 + r24);
    r7 = 0;
    ctr = r12;
    ctx->lr = 0x801B2DCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B2E34;
}

loc_801B2DD0:
{
    r7 = MemoryInline::FlatRead32((r4 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B2DD8:
{
    r3 = r25;
    r5 = r31;
    r6 = (r7 + 1);
    MemoryInline::FlatWrite32((r4 + 32), r6);
    r4 = (r4 + 32);
    r6 = r26;
    r23 = MemoryInline::FlatRead8(r7);
    r7 = 2;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2DFC;
    }
}

loc_801B2DF8:
{
    r7 = r0;
}

loc_801B2DFC:
{
    ctx->lr = 0x801B2E00u;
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
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3810u>(ctx);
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
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2E04:
{
    r27 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E34;
    }
}

loc_801B2E0C:
{
    r12 = MemoryInline::FlatRead32(r25);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(8));
    r0 = (r0_rot_1 & -256);
    r3 = r25;
    r4 = r26;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r6 = r23;
    r7 = r27;
    r5 = (r0 + r24);
    ctr = r12;
    ctx->lr = 0x801B2E34u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801B2E34:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B2E38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B2E60;
    }
}

loc_801B2E3C:
{
    r12 = MemoryInline::FlatRead32(r25);
    r3 = r25;
    r4 = r26;
    r5 = r28;
    r12 = MemoryInline::FlatRead32((r12 + 8));
    r6 = r23;
    r7 = r27;
    ctr = r12;
    ctx->lr = 0x801B2E60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801B2E60:
{
    r3 = 0;
}

loc_801B2E64:
{
    r11 = (r1 + 48);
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801B27F0 func_801B27F0 preserves=true fpr_mask=0x00000000
