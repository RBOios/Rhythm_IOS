#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801319A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_10 = 0;
    uint32_t r0_mdest_11 = 0;
    uint32_t r0_mdest_12 = 0;
    uint32_t r0_mdest_13 = 0;
    uint32_t r0_mdest_14 = 0;
    uint32_t r0_mdest_15 = 0;
    uint32_t r0_mdest_16 = 0;
    uint32_t r0_mdest_17 = 0;
    uint32_t r0_mdest_18 = 0;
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
    uint32_t r0_mrot_10 = 0;
    uint32_t r0_mrot_11 = 0;
    uint32_t r0_mrot_12 = 0;
    uint32_t r0_mrot_13 = 0;
    uint32_t r0_mrot_14 = 0;
    uint32_t r0_mrot_15 = 0;
    uint32_t r0_mrot_16 = 0;
    uint32_t r0_mrot_17 = 0;
    uint32_t r0_mrot_18 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r31_addr_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mdest_3 = 0;
    uint32_t r3_mdest_4 = 0;
    uint32_t r3_mdest_5 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_mrot_3 = 0;
    uint32_t r3_mrot_4 = 0;
    uint32_t r3_mrot_5 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_10 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_addr_8 = 0;
    uint32_t r4_addr_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mdest_4 = 0;
    uint32_t r5_mdest_5 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_mrot_4 = 0;
    uint32_t r5_mrot_5 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_10 = nullptr;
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
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801319A0;

loc_801319A0:
{
    guest_range_7 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_7, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_7, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_7, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_7, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_7, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_7, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_7, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r31 = 0x80370000u;
    r0 = 1127219200;
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r30 = (r30_rot_0 & -4);
    MemoryInline::WriteResolved32(guest_range_7, 8u, (r1 + 8), r0);
    r31 = (r31 + 17040);
    r27 = r3;
    r31_addr_0 = (r31 + r30);
    r29 = MemoryInline::FlatRead32(r31_addr_0);
    MemoryInline::WriteResolved32(guest_range_7, 16u, (r1 + 16), r0);
    r0 = MemoryInline::FlatRead32((r29 + 2112));
    r28 = MemoryInline::FlatRead32((r29 + 2924));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801319E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80131A04;
    }
}

loc_801319E4:
{
    r4 = (r13 + -24932);
    r0 = 0;
    r4_addr_0 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_0, static_cast<uint8_t>(r0));
    r4 = (r13 + -24936);
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r0));
    r4_addr_1 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 2310), static_cast<uint8_t>(r0));
    goto loc_801321D0;
}

loc_80131A04:
{
}

loc_80131A08:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(-1))) {
        goto loc_80131A18;
    }
}

loc_80131A0C:
{
}

loc_80131A10:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80131A30;
    }
}

loc_80131A14:
{
    goto loc_80131A40;
}

loc_80131A18:
{
    r4 = 253;
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r4));
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2952), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r29 + 2953), static_cast<uint8_t>(r0));
    goto loc_80131A54;
}

loc_80131A30:
{
    r4 = (r13 + -24932);
    r4_addr_3 = (r4 + r3);
    r0 = MemoryInline::FlatRead8(r4_addr_3);
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r0));
    goto loc_80131A54;
}

loc_80131A40:
{
    r4 = 252;
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r4));
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2952), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r29 + 2953), static_cast<uint8_t>(r0));
}

loc_80131A54:
{
    r4 = (r13 + -24936);
    r4_addr_5 = (r4 + r3);
    r0 = MemoryInline::FlatRead8(r4_addr_5);
    MemoryInline::FlatWrite8((r29 + 2310), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r29 + 2309));
    r0 = (r3 + 251);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80131A70:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80131CD0;
    }
}

loc_80131A74:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_80131A78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131AA0;
    }
}

loc_80131A7C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_80131A80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131C98;
    }
}

loc_80131A84:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(250));
}

loc_80131A88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131CD0;
    }
}

loc_80131A8C:
{
}

loc_80131A90:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(3))) {
        goto loc_80132190;
    }
}

loc_80131A94:
{
}

loc_80131A98:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(4))) {
        goto loc_801321A0;
    }
}

loc_80131A9C:
{
    goto loc_801321AC;
}

loc_80131AA0:
{
    r6 = 512;
    MemoryInline::FlatWrite16((r29 + 2196), static_cast<uint16_t>(r6));
    r0 = 716;
    r3 = r28;
    MemoryInline::FlatWrite16((r29 + 2194), static_cast<uint16_t>(r6));
    r4 = 14;
    r5 = 0;
    MemoryInline::FlatWrite16((r29 + 2192), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r29 + 2202), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r29 + 2200), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r29 + 2198), static_cast<uint16_t>(r0));
    ctx->lr = 0x80131AD0u;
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
    InvokeDirectCpu<0x801317A0u>(ctx);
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80131AD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131BAC;
    }
}

loc_80131AD8:
{
    guest_range_8 = MemoryInline::ResolveRangeHost(r28, 0, 13u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r28 + 3));
    r31_addr_1 = (r31 + r30);
    r3 = MemoryInline::FlatRead32(r31_addr_1);
    r4 = MemoryInline::ReadResolved8(guest_range_8, 0u, r28);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_1 & 3);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_2 & 1020);
    r0_mdest_1 = (r0 & -1021);
    r0 = (r0_mdest_1 | r0_mrot_1);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 24u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r28 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 1u, (r28 + 1));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_3 & 3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_2 = (r0_rot_4 & 1020);
    r0_mdest_2 = (r0 & -1021);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::WriteResolved16(guest_range_0, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r28 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 2u, (r28 + 2));
    r0 = (r0 & 3);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_3 = (r0_rot_5 & 1020);
    r0_mdest_3 = (r0 & -1021);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::WriteResolved16(guest_range_0, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r28 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 4u, (r28 + 4));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_6 & 3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_7 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::WriteResolved16(guest_range_0, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r28 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 5u, (r28 + 5));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_8 & 3);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_9 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::WriteResolved16(guest_range_0, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r28 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 6u, (r28 + 6));
    r0 = (r0 & 3);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_6 = (r0_rot_10 & 1020);
    r0_mdest_6 = (r0 & -1021);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::WriteResolved16(guest_range_0, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 8u, (r28 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 9u, (r28 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 11u, (r28 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 12u, (r28 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_80131B8C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801321AC;
    }
}

loc_80131B90:
{
    r0 = MemoryInline::FlatRead8((r28 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r28 + 13));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    goto loc_801321AC;
}

loc_80131BAC:
{
    r3 = (r28 + 16);
    r4 = 14;
    r5 = 0;
    ctx->lr = 0x80131BBCu;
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
    InvokeDirectCpu<0x801317A0u>(ctx);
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
}

loc_80131BC0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801321AC;
    }
}

loc_80131BC4:
{
    guest_range_9 = MemoryInline::ResolveRangeHost((r28 + 16), 0, 13u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r28 + 19));
    r31_addr_2 = (r31 + r30);
    r3 = MemoryInline::FlatRead32(r31_addr_2);
    r4 = MemoryInline::ReadResolved8(guest_range_9, 0u, (r28 + 16));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_11 & 3);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_7 = (r0_rot_12 & 1020);
    r0_mdest_7 = (r0 & -1021);
    r0 = (r0_mdest_7 | r0_mrot_7);
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 24u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r28 + 19));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 1u, (r28 + 17));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_13 & 3);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_8 = (r0_rot_14 & 1020);
    r0_mdest_8 = (r0 & -1021);
    r0 = (r0_mdest_8 | r0_mrot_8);
    MemoryInline::WriteResolved16(guest_range_1, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r28 + 19));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 2u, (r28 + 18));
    r0 = (r0 & 3);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_9 = (r0_rot_15 & 1020);
    r0_mdest_9 = (r0 & -1021);
    r0 = (r0_mdest_9 | r0_mrot_9);
    MemoryInline::WriteResolved16(guest_range_1, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r28 + 23));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 4u, (r28 + 20));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_16 & 3);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_10 = (r0_rot_17 & 1020);
    r0_mdest_10 = (r0 & -1021);
    r0 = (r0_mdest_10 | r0_mrot_10);
    MemoryInline::WriteResolved16(guest_range_1, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r28 + 23));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 5u, (r28 + 21));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_18 & 3);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_11 = (r0_rot_19 & 1020);
    r0_mdest_11 = (r0 & -1021);
    r0 = (r0_mdest_11 | r0_mrot_11);
    MemoryInline::WriteResolved16(guest_range_1, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r28 + 23));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 6u, (r28 + 22));
    r0 = (r0 & 3);
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_12 = (r0_rot_20 & 1020);
    r0_mdest_12 = (r0 & -1021);
    r0 = (r0_mdest_12 | r0_mrot_12);
    MemoryInline::WriteResolved16(guest_range_1, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 8u, (r28 + 24));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 9u, (r28 + 25));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 11u, (r28 + 27));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 12u, (r28 + 28));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_80131C78:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801321AC;
    }
}

loc_80131C7C:
{
    r0 = MemoryInline::FlatRead8((r28 + 26));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r28 + 29));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    goto loc_801321AC;
}

loc_80131C98:
{
    r3 = r28;
    r4 = 14;
    r5 = 0;
    ctx->lr = 0x80131CA8u;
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
    InvokeDirectCpu<0x801317A0u>(ctx);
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
}

loc_80131CAC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80131CC0;
    }
}

loc_80131CB0:
{
    r3 = r27;
    r4 = r28;
    // inline leaf 0x801318E0 (48 guest instruction(s))
}

loc_inl1_0x801318E0:
{
    r5 = 0x80370000u;
    guest_range_2 = MemoryInline::ResolveRangeHost(r4, 0, 14u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 0u, r4);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r5 = (r5 + 17040);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r5_addr_1 = (r5 + r3);
    r3 = MemoryInline::FlatRead32(r5_addr_1);
    guest_range_3 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 26u, false, true);
    MemoryInline::WriteResolved16(guest_range_3, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r4 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r4 + 3));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r4 + 4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 6u, (r4 + 6));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 7u, (r4 + 7));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 9u, (r4 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 10u, (r4 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_inl1_0x80131958:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x8013195C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r4 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r4 + 5));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 8u, (r4 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 11u, (r4 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 12u, (r4 + 12));
    MemoryInline::WriteResolved8(guest_range_3, 24u, (r3 + 2204), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 13u, (r4 + 13));
    MemoryInline::WriteResolved8(guest_range_3, 25u, (r3 + 2205), static_cast<uint8_t>(r0));
    goto loc_inl1_cont_801318E0;
}

loc_inl1_return:
{
}

loc_inl1_cont_801318E0:
{
    // end of inlined leaf 0x801318E0
    goto loc_801321AC;
}

loc_80131CC0:
{
    r3 = r27;
    r4 = (r28 + 16);
    // inline leaf 0x801318E0 (48 guest instruction(s))
}

loc_inl2_0x801318E0:
{
    r5 = 0x80370000u;
    guest_range_4 = MemoryInline::ResolveRangeHost(r4, 0, 14u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_4, 0u, r4);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r5 = (r5 + 17040);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r5_addr_2 = (r5 + r3);
    r3 = MemoryInline::FlatRead32(r5_addr_2);
    guest_range_5 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 26u, false, true);
    MemoryInline::WriteResolved16(guest_range_5, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 1u, (r4 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 3u, (r4 + 3));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 4u, (r4 + 4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 6u, (r4 + 6));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 7u, (r4 + 7));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 9u, (r4 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 10u, (r4 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_inl2_0x80131958:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_inl2_return;
    }
}

loc_inl2_0x8013195C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_4, 2u, (r4 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 5u, (r4 + 5));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 8u, (r4 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 11u, (r4 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 12u, (r4 + 12));
    MemoryInline::WriteResolved8(guest_range_5, 24u, (r3 + 2204), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 13u, (r4 + 13));
    MemoryInline::WriteResolved8(guest_range_5, 25u, (r3 + 2205), static_cast<uint8_t>(r0));
    goto loc_inl2_cont_801318E0;
}

loc_inl2_return:
{
}

loc_inl2_cont_801318E0:
{
    // end of inlined leaf 0x801318E0
    goto loc_801321AC;
}

loc_80131CD0:
{
    r0 = 5;
    guest_range_10 = MemoryInline::ResolveRangeHost((r29 + 2208), 0, 154u, false, true);
    MemoryInline::WriteResolved8(guest_range_10, 153u, (r29 + 2361), static_cast<uint8_t>(r0));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -224));
    r3 = 65536;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 16u, (r29 + 2224), f2.d);
    r6 = (r3 + -1);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -220));
    r8 = 1200;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 8u, (r29 + 2216), f2.d);
    r7 = 270;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -216));
    r0 = -1;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 0u, (r29 + 2208), f2.d);
    r3 = (r28 + 14);
    r4 = (r28 + 16);
    r5 = 14;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 20u, (r29 + 2228), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 12u, (r29 + 2220), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 4u, (r29 + 2212), f1.d);
    MemoryInline::WriteResolved32(guest_range_10, 24u, (r29 + 2232), r8);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 44u, (r29 + 2252), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 36u, (r29 + 2244), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 28u, (r29 + 2236), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 48u, (r29 + 2256), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 40u, (r29 + 2248), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 32u, (r29 + 2240), f0.d);
    MemoryInline::WriteResolved32(guest_range_10, 52u, (r29 + 2260), r7);
    MemoryInline::WriteResolved16(guest_range_10, 60u, (r29 + 2268), static_cast<uint16_t>(r6));
    MemoryInline::WriteResolved32(guest_range_10, 56u, (r29 + 2264), r0);
    r30 = MemoryInline::FlatRead8((r28 + 14));
    r31 = MemoryInline::FlatRead8((r28 + 15));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    MemoryInline::FlatWrite8((r28 + 28), static_cast<uint8_t>(r30));
    r3 = r28;
    r4 = 28;
    r5 = 1;
    MemoryInline::FlatWrite8((r28 + 29), static_cast<uint8_t>(r31));
    ctx->lr = 0x80131D68u;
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
    InvokeDirectCpu<0x801317A0u>(ctx);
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
}

loc_80131D6C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80132104;
    }
}

loc_80131D70:
{
    r5 = MemoryInline::FlatRead8((r28 + 4));
    r4 = 0x80370000u;
    r3 = MemoryInline::FlatRead8((r28 + 5));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r0 = (r0_rot_21 & -4);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r3_mrot_1 = (r3_rot_3 & 65280);
    r3_mdest_1 = (r3 & -65281);
    r3 = (r3_mdest_1 | r3_mrot_1);
    guest_range_6 = MemoryInline::ResolveRangeHost((r2 + -288), 0, 88u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r4 = (r4 + 17040);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 76u, (r2 + -212));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    r4_addr_6 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_6);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2208), f0.d);
    r6 = MemoryInline::FlatRead8(r28);
    r5 = MemoryInline::FlatRead8((r28 + 1));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r5_mrot_1 = (r5_rot_1 & 65280);
    r5_mdest_1 = (r5 & -65281);
    r5 = (r5_mdest_1 | r5_mrot_1);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2216), f0.d);
    r6 = MemoryInline::FlatRead8((r28 + 2));
    r5 = MemoryInline::FlatRead8((r28 + 3));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r5_mrot_2 = (r5_rot_2 & 65280);
    r5_mdest_2 = (r5 & -65281);
    r5 = (r5_mdest_2 | r5_mrot_2);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2224), f0.d);
    r5 = MemoryInline::FlatRead8((r28 + 12));
    r5 = (r5 * 6);
    MemoryInline::FlatWrite32((r3 + 2232), r5);
}

loc_80131E14:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80131E20;
    }
}

loc_80131E18:
{
    r5 = 91;
    MemoryInline::FlatWrite32((r3 + 2232), r5);
}

loc_80131E20:
{
    r6 = MemoryInline::FlatRead8((r28 + 10));
    r5 = MemoryInline::FlatRead8((r28 + 11));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_1 & 65280);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r5 = (r6 | r5);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2212), f1.d);
    r6 = MemoryInline::FlatRead8((r28 + 6));
    r5 = MemoryInline::FlatRead8((r28 + 7));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_2 & 65280);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r5 = (r6 | r5);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2220), f1.d);
    r6 = MemoryInline::FlatRead8((r28 + 8));
    r5 = MemoryInline::FlatRead8((r28 + 9));
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_3 & 65280);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r5 = (r6 | r5);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2228), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2212));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80131EC4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80131ED4;
    }
}

loc_80131EC8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80131EDC;
}

loc_80131ED4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80131EDC:
{
    MemoryInline::FlatWriteFloat32((r3 + 2212), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2220));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80131EEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80131EFC;
    }
}

loc_80131EF0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80131F04;
}

loc_80131EFC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80131F04:
{
    MemoryInline::FlatWriteFloat32((r3 + 2220), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2228));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80131F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80131F24;
    }
}

loc_80131F18:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80131F2C;
}

loc_80131F24:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80131F2C:
{
    MemoryInline::FlatWriteFloat32((r3 + 2228), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r5 = MemoryInline::FlatRead8((r28 + 18));
    r3 = MemoryInline::FlatRead8((r28 + 19));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r3_mrot_2 = (r3_rot_4 & 65280);
    r3_mdest_2 = (r3 & -65281);
    r3 = (r3_mdest_2 | r3_mrot_2);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 76u, (r2 + -212));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r4_addr_7 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_7);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2236), f0.d);
    r4 = MemoryInline::FlatRead8((r28 + 14));
    r0 = MemoryInline::FlatRead8((r28 + 15));
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_13 = (r0_rot_22 & 65280);
    r0_mdest_13 = (r0 & -65281);
    r0 = (r0_mdest_13 | r0_mrot_13);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2244), f0.d);
    r4 = MemoryInline::FlatRead8((r28 + 16));
    r0 = MemoryInline::FlatRead8((r28 + 17));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_14 = (r0_rot_23 & 65280);
    r0_mdest_14 = (r0 & -65281);
    r0 = (r0_mdest_14 | r0_mrot_14);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2252), f0.d);
    r0 = MemoryInline::FlatRead8((r28 + 26));
    r0 = (r0 * 6);
    MemoryInline::FlatWrite32((r3 + 2260), r0);
}

loc_80131FC8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80131FD4;
    }
}

loc_80131FCC:
{
    r0 = 91;
    MemoryInline::FlatWrite32((r3 + 2260), r0);
}

loc_80131FD4:
{
    r4 = MemoryInline::FlatRead8((r28 + 24));
    r0 = MemoryInline::FlatRead8((r28 + 25));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_1 & 65280);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2240), f1.d);
    r4 = MemoryInline::FlatRead8((r28 + 20));
    r0 = MemoryInline::FlatRead8((r28 + 21));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_2 & 65280);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2248), f1.d);
    r4 = MemoryInline::FlatRead8((r28 + 22));
    r0 = MemoryInline::FlatRead8((r28 + 23));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_3 & 65280);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2256), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2240));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80132078:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80132088;
    }
}

loc_8013207C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80132090;
}

loc_80132088:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80132090:
{
    MemoryInline::FlatWriteFloat32((r3 + 2240), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2248));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801320A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801320B0;
    }
}

loc_801320A4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_801320B8;
}

loc_801320B0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_801320B8:
{
    MemoryInline::FlatWriteFloat32((r3 + 2248), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2256));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801320C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801320D8;
    }
}

loc_801320CC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_801320E0;
}

loc_801320D8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_801320E0:
{
    MemoryInline::FlatWriteFloat32((r3 + 2256), f0.d);
    r3 = r28;
    r4 = 28;
    r5 = MemoryInline::FlatRead8((r28 + 13));
    r0 = MemoryInline::FlatRead8((r28 + 27));
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_15 = (r0_rot_24 & 65280);
    r0_mdest_15 = (r0 & -65281);
    r0 = (r0_mdest_15 | r0_mrot_15);
    MemoryInline::FlatWrite16((r29 + 2268), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E63D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    MemoryInline::FlatWrite32((r29 + 2264), r3);
}

loc_80132104:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2375), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead16((r29 + 2994));
    r0 = MemoryInline::FlatRead16((r29 + 2268));
}

loc_80132118:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_8013214C;
    }
}

loc_8013211C:
{
    r3 = MemoryInline::FlatRead32((r29 + 2996));
    r0 = MemoryInline::FlatRead32((r29 + 2264));
}

loc_80132128:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_8013214C;
    }
}

loc_8013212C:
{
    r0 = MemoryInline::FlatRead8((r29 + 2990));
}

loc_80132134:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_80132154;
    }
}

loc_80132138:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r29 + 2374), static_cast<uint8_t>(r0));
    r0 = 12;
    MemoryInline::FlatWrite8((r29 + 2375), static_cast<uint8_t>(r0));
    goto loc_80132154;
}

loc_8013214C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2990), static_cast<uint8_t>(r0));
}

loc_80132154:
{
    r0 = MemoryInline::FlatRead8((r29 + 2990));
}

loc_8013215C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8013217C;
    }
}

loc_80132160:
{
    r0 = MemoryInline::FlatRead8((r29 + 2993));
}

loc_80132168:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(14))) {
        goto loc_8013217C;
    }
}

loc_8013216C:
{
    r3 = (r13 + -24932);
    r0 = 252;
    r3_addr_1 = (r3 + r27);
    MemoryInline::FlatWrite8(r3_addr_1, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r0));
}

loc_8013217C:
{
    r0 = MemoryInline::FlatRead16((r29 + 2268));
    MemoryInline::FlatWrite16((r29 + 2994), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r29 + 2264));
    MemoryInline::FlatWrite32((r29 + 2996), r0);
    goto loc_801321AC;
}

loc_80132190:
{
    r0 = MemoryInline::FlatRead16((r29 + 2936));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80132198:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801321AC;
    }
}

loc_8013219C:
{
    goto loc_801321D0;
}

loc_801321A0:
{
    r0 = MemoryInline::FlatRead16((r29 + 2936));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(32));
}

loc_801321A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801321D0;
    }
}

loc_801321AC:
{
    r12 = MemoryInline::FlatRead32((r29 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801321B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801321C8;
    }
}

loc_801321B8:
{
    r3 = r27;
    r4 = MemoryInline::FlatRead8((r29 + 2309));
    ctr = r12;
    ctx->lr = 0x801321C8u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801321C8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 2272), r0);
}

loc_801321D0:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801319A0 func_801319A0 preserves=true fpr_mask=0x00000000
