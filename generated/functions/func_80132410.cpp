#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801323C0_statefree(uint32_t, uint32_t, uint32_t);
extern "C" uint64_t func_801323C0_statefree_v0(uint32_t, uint32_t);

extern "C" void func_80132410(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r24_addr_0 = 0;
    uint32_t r24_addr_1 = 0;
    uint32_t r24_addr_10 = 0;
    uint32_t r24_addr_11 = 0;
    uint32_t r24_addr_12 = 0;
    uint32_t r24_addr_13 = 0;
    uint32_t r24_addr_14 = 0;
    uint32_t r24_addr_15 = 0;
    uint32_t r24_addr_16 = 0;
    uint32_t r24_addr_17 = 0;
    uint32_t r24_addr_2 = 0;
    uint32_t r24_addr_3 = 0;
    uint32_t r24_addr_4 = 0;
    uint32_t r24_addr_5 = 0;
    uint32_t r24_addr_6 = 0;
    uint32_t r24_addr_7 = 0;
    uint32_t r24_addr_8 = 0;
    uint32_t r24_addr_9 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_11 = 0;
    uint32_t r3_addr_12 = 0;
    uint32_t r3_addr_13 = 0;
    uint32_t r3_addr_14 = 0;
    uint32_t r3_addr_15 = 0;
    uint32_t r3_addr_16 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_80132410;

loc_80132410:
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
    r31 = 0x80370000u;
    r28_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r28 = (r28_rot_0 & -4);
    r31 = (r31 + 17040);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80132434:
{
    r31_addr_0 = (r31 + r28);
    r27 = MemoryInline::FlatRead32(r31_addr_0);
    r24 = r3;
    r26 = (r27 + 1516);
    r25 = (r27 + 2860);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132AB0;
    }
}

loc_80132448:
{
    r0 = MemoryInline::FlatRead32((r27 + 2112));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132450:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132474;
    }
}

loc_80132454:
{
    r4 = (r13 + -24932);
    r0 = 0;
    r4_addr_0 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_0, static_cast<uint8_t>(r0));
    r4 = (r13 + -24936);
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r0));
    r4_addr_1 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r0));
    goto loc_80132AC8;
}

loc_80132474:
{
    r4 = 0x802E0000u;
    r3 = r25;
    r4 = (r4 + -3368);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013248C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801324A8;
    }
}

loc_80132490:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r25 + 8), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r25 + 12));
}

loc_80132498:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801324CC;
    }
}

loc_8013249C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r25 + 13));
}

loc_801324A4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801324CC;
    }
}

loc_801324A8:
{
    r3 = (r13 + -24932);
    r0 = (r13 + -24936);
    r30 = (r3 + r24);
    r29 = (r0 + r24);
    r3 = 252;
    r0 = 0;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    goto loc_8013286C;
}

loc_801324CC:
{
    r4 = (r13 + -24948);
    r23 = 0;
    r4_addr_2 = (r4 + r24);
    MemoryInline::FlatWrite8(r4_addr_2, static_cast<uint8_t>(r23));
    r0 = (r13 + -24936);
    r29 = (r0 + r24);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r25 + 14));
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r25 + 15));
}

loc_801324F0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(18))) {
        goto loc_8013285C;
    }
}

loc_801324F4:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -30496);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8013250Cu:
        goto loc_8013250C;
        break;
    case 0x80132520u:
        goto loc_80132520;
        break;
    case 0x80132534u:
        goto loc_80132534;
        break;
    case 0x801325C4u:
        goto loc_801325C4;
        break;
    case 0x801327B4u:
        goto loc_801327B4;
        break;
    case 0x801327ECu:
        goto loc_801327EC;
        break;
    case 0x8013285Cu:
        goto loc_8013285C;
        break;
    case 0x80132558u:
        goto loc_80132558;
        break;
    case 0x8013257Cu:
        goto loc_8013257C;
        break;
    case 0x801325A0u:
        goto loc_801325A0;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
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
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8013250C:
{
    r3 = (r13 + -24932);
    r0 = 1;
    r3_addr_2 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_2, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_80132520:
{
    r3 = (r13 + -24932);
    r0 = 2;
    r3_addr_3 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_3, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_80132534:
{
    // inline leaf 0x80137650 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24896));
    // end of inlined leaf 0x80137650
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013253C:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132548;
    }
}

loc_80132544:
{
    r3 = 3;
}

loc_80132548:
{
    r0 = (r13 + -24932);
    r24_addr_1 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_1, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132558:
{
    // inline leaf 0x80125EA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25012));
    // end of inlined leaf 0x80125EA0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132560:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013256C;
    }
}

loc_80132568:
{
    r3 = 16;
}

loc_8013256C:
{
    r0 = (r13 + -24932);
    r24_addr_2 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_2, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_8013257C:
{
    // inline leaf 0x80125ED0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25000));
    // end of inlined leaf 0x80125ED0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132584:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132590;
    }
}

loc_8013258C:
{
    r3 = 19;
}

loc_80132590:
{
    r0 = (r13 + -24932);
    r24_addr_3 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_3, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801325A0:
{
    // inline leaf 0x80125F00 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24988));
    // end of inlined leaf 0x80125F00
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801325A8:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801325B4;
    }
}

loc_801325B0:
{
    r3 = 29;
}

loc_801325B4:
{
    r0 = (r13 + -24932);
    r24_addr_4 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_4, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801325C4:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r13 + -26808), 0, 1820u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r13 + -26808));
}

loc_801325CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801325F0;
    }
}

loc_801325D0:
{
    r3 = (r13 + -24932);
    r0 = 1;
    r30 = (r3 + r24);
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    r3 = 2;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r3));
    r4_addr_3 = (r4 + r24);
    MemoryInline::FlatWrite8(r4_addr_3, static_cast<uint8_t>(r0));
    goto loc_8013286C;
}

loc_801325F0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r25 + 10));
}

loc_801325F8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(11))) {
        goto loc_801327A0;
    }
}

loc_801325FC:
{
    r3 = 0x80310000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + -30544);
    r3_addr_4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_4);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80132614u:
        goto loc_80132614;
        break;
    case 0x80132638u:
        goto loc_80132638;
        break;
    case 0x801327A0u:
        goto loc_801327A0;
        break;
    case 0x8013265Cu:
        goto loc_8013265C;
        break;
    case 0x80132680u:
        goto loc_80132680;
        break;
    case 0x801326A4u:
        goto loc_801326A4;
        break;
    case 0x801326C8u:
        goto loc_801326C8;
        break;
    case 0x801326ECu:
        goto loc_801326EC;
        break;
    case 0x80132710u:
        goto loc_80132710;
        break;
    case 0x80132734u:
        goto loc_80132734;
        break;
    case 0x80132758u:
        goto loc_80132758;
        break;
    case 0x8013277Cu:
        goto loc_8013277C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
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
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80132614:
{
    // inline leaf 0x80125EB0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1800u, (r13 + -25008));
    // end of inlined leaf 0x80125EB0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013261C:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132628;
    }
}

loc_80132624:
{
    r3 = 17;
}

loc_80132628:
{
    r0 = (r13 + -24932);
    r24_addr_5 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_5, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132638:
{
    // inline leaf 0x80125EC0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1804u, (r13 + -25004));
    // end of inlined leaf 0x80125EC0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132640:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013264C;
    }
}

loc_80132648:
{
    r3 = 18;
}

loc_8013264C:
{
    r0 = (r13 + -24932);
    r24_addr_6 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_6, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_8013265C:
{
    // inline leaf 0x80125EE0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1812u, (r13 + -24996));
    // end of inlined leaf 0x80125EE0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132664:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132670;
    }
}

loc_8013266C:
{
    r3 = 20;
}

loc_80132670:
{
    r0 = (r13 + -24932);
    r24_addr_7 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_7, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132680:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132688:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132694;
    }
}

loc_80132690:
{
    r3 = 21;
}

loc_80132694:
{
    r0 = (r13 + -24932);
    r24_addr_8 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_8, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801326A4:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801326AC:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801326B8;
    }
}

loc_801326B4:
{
    r3 = 22;
}

loc_801326B8:
{
    r0 = (r13 + -24932);
    r24_addr_9 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_9, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801326C8:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801326D0:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801326DC;
    }
}

loc_801326D8:
{
    r3 = 23;
}

loc_801326DC:
{
    r0 = (r13 + -24932);
    r24_addr_10 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_10, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801326EC:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801326F4:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132700;
    }
}

loc_801326FC:
{
    r3 = 24;
}

loc_80132700:
{
    r0 = (r13 + -24932);
    r24_addr_11 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_11, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132710:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132718:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132724;
    }
}

loc_80132720:
{
    r3 = 25;
}

loc_80132724:
{
    r0 = (r13 + -24932);
    r24_addr_12 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_12, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132734:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013273C:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132748;
    }
}

loc_80132744:
{
    r3 = 26;
}

loc_80132748:
{
    r0 = (r13 + -24932);
    r24_addr_13 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_13, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132758:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132760:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013276C;
    }
}

loc_80132768:
{
    r3 = 27;
}

loc_8013276C:
{
    r0 = (r13 + -24932);
    r24_addr_14 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_14, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_8013277C:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132784:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132790;
    }
}

loc_8013278C:
{
    r3 = 28;
}

loc_80132790:
{
    r0 = (r13 + -24932);
    r24_addr_15 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_15, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801327A0:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_6 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_6, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_801327B4:
{
    // inline leaf 0x80125E90 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25016));
    // end of inlined leaf 0x80125E90
}

loc_801327BC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801327D8;
    }
}

loc_801327C0:
{
    r3 = (r13 + -24932);
    r0 = 4;
    r3_addr_7 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_7, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    MemoryInline::FlatWrite8((r27 + 3004), static_cast<uint8_t>(r23));
    goto loc_8013286C;
}

loc_801327D8:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_8 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_8, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_801327EC:
{
    r3 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r25 + 14));
    r0 = (r3 + -4);
}

loc_801327F8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_80132804;
    }
}

loc_801327FC:
{
}

loc_80132800:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(7))) {
        goto loc_80132818;
    }
}

loc_80132804:
{
    r3 = (r13 + -24932);
    r0 = 5;
    r3_addr_10 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_10, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_80132828;
}

loc_80132818:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_9 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_9, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
}

loc_80132828:
{
    r5 = 0;
    MemoryInline::FlatWrite8((r27 + 2363), static_cast<uint8_t>(r5));
    r0 = 253;
    r4 = (r13 + -24940);
    MemoryInline::FlatWrite8((r27 + 2365), static_cast<uint8_t>(r5));
    r3 = (r13 + -24944);
    MemoryInline::FlatWrite8((r27 + 2364), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r25 + 9));
    r4_addr_4 = (r4 + r24);
    MemoryInline::FlatWrite8(r4_addr_4, static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r25 + 8));
    r3_addr_12 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_12, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r27 + 2989), static_cast<uint8_t>(r5));
    goto loc_8013286C;
}

loc_8013285C:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_14 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_14, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
}

loc_8013286C:
{
    r0 = MemoryInline::FlatRead8(r30);
}

loc_80132874:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80132894;
    }
}

loc_80132878:
{
    r3 = MemoryInline::FlatRead8(r29);
    r0 = (r3 + 255);
    r0 = (r0 & 255);
}

loc_80132888:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_80132894;
    }
}

loc_8013288C:
{
    r0 = 252;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r0));
}

loc_80132894:
{
    r0 = MemoryInline::FlatRead8((r27 + 2953));
}

loc_8013289C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801328C8;
    }
}

loc_801328A0:
{
    r3 = MemoryInline::FlatRead8((r27 + 2952));
    r0 = MemoryInline::FlatRead8(r30);
}

loc_801328AC:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_801328C8;
    }
}

loc_801328B0:
{
    r0 = MemoryInline::FlatRead8((r27 + 2825));
}

loc_801328B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801328D0;
    }
}

loc_801328BC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r27 + 2825), static_cast<uint8_t>(r0));
    goto loc_801328D0;
}

loc_801328C8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r27 + 2825), static_cast<uint8_t>(r0));
}

loc_801328D0:
{
    r3 = MemoryInline::FlatRead8(r30);
    r0 = 0;
    MemoryInline::FlatWrite8((r27 + 2952), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r27 + 2953), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8(r30);
    r0 = (r3 + 251);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801328F0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8013293C;
    }
}

loc_801328F4:
{
    r0 = (r3 + 5);
    r0 = (r0 & 255);
}

loc_80132900:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_80132910;
    }
}

loc_80132904:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(250));
}

loc_80132908:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013293C;
    }
}

loc_8013290C:
{
    goto loc_801329B4;
}

loc_80132910:
{
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r3));
    r0 = MemoryInline::FlatRead8(r29);
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32((r27 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80132924:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132AC8;
    }
}

loc_80132928:
{
    r3 = r24;
    r4 = MemoryInline::FlatRead8((r27 + 2309));
    ctr = r12;
    ctx->lr = 0x80132938u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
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
    goto loc_80132AC8;
}

loc_8013293C:
{
    r31_addr_1 = (r31 + r28);
    r23 = MemoryInline::FlatRead32(r31_addr_1);
    r24 = 0;
    r0 = -1;
    r4 = 0;
    MemoryInline::FlatWrite8((r23 + 2374), static_cast<uint8_t>(r24));
    r3 = (r23 + 2380);
    r5 = 72;
    MemoryInline::FlatWrite8((r23 + 2373), static_cast<uint8_t>(r24));
    MemoryInline::FlatWrite8((r23 + 2372), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r23 + 2375), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16((r23 + 2370), static_cast<uint16_t>(r24));
    MemoryInline::FlatWrite8((r23 + 2367), static_cast<uint8_t>(r24));
    MemoryInline::FlatWrite16((r23 + 2368), static_cast<uint16_t>(r24));
    ctx->lr = 0x80132974u;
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
    r3 = (r23 + 2452);
    r4 = 0;
    r5 = 72;
    ctx->lr = 0x80132984u;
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
    r3 = (r23 + 2524);
    r4 = 0;
    r5 = 264;
    ctx->lr = 0x80132994u;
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
    r0 = 1;
    MemoryInline::FlatWrite32((r23 + 2524), r0);
    MemoryInline::FlatWrite32((r23 + 2452), r0);
    MemoryInline::FlatWrite32((r23 + 2380), r0);
    MemoryInline::FlatWrite8((r23 + 2366), static_cast<uint8_t>(r24));
    r0 = MemoryInline::FlatRead8((r25 + 7));
    MemoryInline::FlatWrite8((r27 + 2993), static_cast<uint8_t>(r0));
    goto loc_80132A90;
}

loc_801329B4:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801323C0u) && KnownTranslatedCpuCall<0x801323C0u>::kAvailable && !KnownTranslatedCpuCall<0x801323C0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801323C0u>()) {
        const auto state_free_result_801323C0_74CA = func_801323C0_statefree_v0(r3, xer);
        r3 = static_cast<uint32_t>(state_free_result_801323C0_74CA);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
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
        InvokeDirectCpu<0x801323C0u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r13 = ctx->gpr[13];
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
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801329BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801329D4;
    }
}

loc_801329C0:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r27 + 2949), static_cast<uint8_t>(r0));
    r3 = r24;
    ctx->lr = 0x801329D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    InvokeDirectCpu<0x80135E10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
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
    goto loc_801329E4;
}

loc_801329D4:
{
    r0 = 3;
    MemoryInline::FlatWrite8((r27 + 2949), static_cast<uint8_t>(r0));
    r3 = r24;
    ctx->lr = 0x801329E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    InvokeDirectCpu<0x801363F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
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

loc_801329E4:
{
    r25 = 77856768;
    r24 = 0x80130000u;
    r3 = r26;
    r4 = 170;
    r5 = (r25 + 240);
    r6 = (r24 + 2976);
    ctx->lr = 0x80132A00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012EF80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r4 = (r27 + 2828);
    r6 = (r25 + 64);
    r7 = (r24 + 2976);
    r5 = 6;
    ctx->lr = 0x80132A18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012F140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r4 = (r27 + 2834);
    r6 = (r25 + 70);
    r7 = (r24 + 2976);
    r5 = 6;
    ctx->lr = 0x80132A30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012F140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r4 = (r27 + 2840);
    r6 = (r25 + 76);
    r7 = (r24 + 2976);
    r5 = 4;
    ctx->lr = 0x80132A48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012F140u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8(r30);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80132A50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132A90;
    }
}

loc_80132A54:
{
    r3 = r26;
    r5 = (r25 + 241);
    r6 = (r24 + 2976);
    r4 = 170;
    ctx->lr = 0x80132A68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012EF80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r5 = (r25 + 241);
    r6 = (r24 + 2976);
    r4 = 170;
    ctx->lr = 0x80132A7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012EF80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r5 = (r25 + 241);
    r6 = (r24 + 2976);
    r4 = 170;
    ctx->lr = 0x80132A90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012EF80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80132A90:
{
    r5 = 77856768;
    r7 = MemoryInline::FlatRead32((r27 + 2276));
    r6 = (r5 + 32);
    r3 = r26;
    r4 = (r27 + 2860);
    r5 = 32;
    ctx->lr = 0x80132AACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8012F300u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80132AC8;
}

loc_80132AB0:
{
    r3 = 252;
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r3));
    r0 = 0;
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r27 + 2952), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r27 + 2953), static_cast<uint8_t>(r0));
}

loc_80132AC8:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_3 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r11 + -4));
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80132410 func_80132410 preserves=true fpr_mask=0x00000000
