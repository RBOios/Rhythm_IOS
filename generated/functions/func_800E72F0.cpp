#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E72F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r25_rot_0 = 0;
    uint32_t r25_rot_1 = 0;
    uint32_t r25_rot_2 = 0;
    uint32_t r25_rot_3 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r9_addr_0 = 0;
    uint32_t r9_addr_1 = 0;
    uint32_t r9_addr_10 = 0;
    uint32_t r9_addr_2 = 0;
    uint32_t r9_addr_3 = 0;
    uint32_t r9_addr_4 = 0;
    uint32_t r9_addr_5 = 0;
    uint32_t r9_addr_6 = 0;
    uint32_t r9_addr_7 = 0;
    uint32_t r9_addr_8 = 0;
    uint32_t r9_addr_9 = 0;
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
    uint32_t r10 = ctx->gpr[10];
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
    uint32_t xer = ctx->xer;

    goto loc_800E72F0;

loc_800E72F0:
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
    r26 = r3;
    r31 = 0x80300000u;
    r29 = MemoryInline::FlatRead32((r13 + -26472));
    r28 = r26;
    r31 = (r31 + 23184);
    r30 = 0x80300000u;
}

loc_800E731C:
{
    r0 = MemoryInline::FlatRead8(r26);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E7330;
    }
}

loc_800E7328:
{
    r3 = r29;
    goto loc_800E75E0;
}

loc_800E7330:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(47));
}

loc_800E7334:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E7344;
    }
}

loc_800E7338:
{
    r29 = 0;
    r26 = (r26 + 1);
    goto loc_800E731C;
}

loc_800E7344:
{
}

loc_800E7348:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(46))) {
        goto loc_800E73C0;
    }
}

loc_800E734C:
{
    r0 = MemoryInline::FlatRead8((r26 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_800E7358:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(46))) {
        goto loc_800E73A0;
    }
}

loc_800E735C:
{
    r0 = MemoryInline::FlatRead8((r26 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(47));
}

loc_800E7368:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E7384;
    }
}

loc_800E736C:
{
    r0 = (r29 * 12);
    r3 = MemoryInline::FlatRead32((r13 + -26448));
    r26 = (r26 + 3);
    r3 = (r3 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_800E731C;
}

loc_800E7384:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E7388:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E73C0;
    }
}

loc_800E738C:
{
    r0 = (r29 * 12);
    r3 = MemoryInline::FlatRead32((r13 + -26448));
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_800E75E0;
}

loc_800E73A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(47));
}

loc_800E73A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E73B0;
    }
}

loc_800E73A8:
{
    r26 = (r26 + 2);
    goto loc_800E731C;
}

loc_800E73B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E73B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E73C0;
    }
}

loc_800E73B8:
{
    r3 = r29;
    goto loc_800E75E0;
}

loc_800E73C0:
{
    r0 = MemoryInline::FlatRead32((r13 + -29624));
}

loc_800E73C8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E7474;
    }
}

loc_800E73CC:
{
    r23 = r26;
    r5 = 0;
    r4 = 0;
    goto loc_800E7424;
}

loc_800E73E0:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
}

loc_800E73E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(46))) {
        goto loc_800E7414;
    }
}

loc_800E73EC:
{
    r0 = (r23 - r26);
}

loc_800E73F4:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(8))) {
        goto loc_800E7400;
    }
}

loc_800E73F8:
{
}

loc_800E73FC:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_800E7408;
    }
}

loc_800E7400:
{
    r4 = 1;
    goto loc_800E7438;
}

loc_800E7408:
{
    r27 = (r23 + 1);
    r5 = 1;
    goto loc_800E7420;
}

loc_800E7414:
{
}

loc_800E7418:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(32))) {
        goto loc_800E7420;
    }
}

loc_800E741C:
{
    r4 = 1;
}

loc_800E7420:
{
    r23 = (r23 + 1);
}

loc_800E7424:
{
    r3 = MemoryInline::FlatRead8(r23);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800E7438;
    }
}

loc_800E7430:
{
}

loc_800E7434:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(47))) {
        goto loc_800E73E0;
    }
}

loc_800E7438:
{
}

loc_800E743C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(1))) {
        goto loc_800E7450;
    }
}

loc_800E7440:
{
    r0 = (r23 - r27);
}

loc_800E7448:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(3))) {
        goto loc_800E7450;
    }
}

loc_800E744C:
{
    r4 = 1;
}

loc_800E7450:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800E7454:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E7498;
    }
}

loc_800E7458:
{
    r6 = r28;
    r5 = (r30 + -4256);
    r3 = (r13 + -29616);
    r4 = 452;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800E7470u;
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
    InvokeDirectCpu<0x800DC3C0u>(ctx);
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
    goto loc_800E7498;
}

loc_800E7474:
{
    r23 = r26;
    goto loc_800E7484;
}

loc_800E7480:
{
    r23 = (r23 + 1);
}

loc_800E7484:
{
    r0 = MemoryInline::FlatRead8(r23);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E7498;
    }
}

loc_800E7490:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(47));
}

loc_800E7494:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E7480;
    }
}

loc_800E7498:
{
    r0 = MemoryInline::FlatRead8(r23);
    r3 = (r29 * 12);
    r7 = MemoryInline::FlatRead32((r13 + -26448));
    r8 = (r23 - r26);
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = MemoryInline::FlatRead32((r13 + -26452));
    r4 = (0 - r5);
    r5 = (r4 | r5);
    r3 = (r7 + r3);
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r25_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r25 = (r25_rot_2 & 1);
    r10 = MemoryInline::FlatRead32((r31 + 56));
    r3 = (r29 + 1);
    goto loc_800E75B4;
}

loc_800E74D0:
{
    r5 = (r3 * 12);
    r5_addr_3 = (r5 + r7);
    r9 = MemoryInline::FlatRead32(r5_addr_3);
    r5 = r5_addr_3;
    r6 = (r9 & -16777216);
}

loc_800E74DC:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_800E74E8;
    }
}

loc_800E74E0:
{
}

loc_800E74E4:
{
    if ((static_cast<int32_t>(r25) == static_cast<int32_t>(1))) {
        goto loc_800E75A0;
    }
}

loc_800E74E8:
{
    r9 = (r9 & 16777215);
    r11 = r26;
    r12 = (r0 + r9);
    goto loc_800E7568;
}

loc_800E74F8:
{
    r9 = MemoryInline::FlatRead8(r12);
    r29 = 1;
    r12 = (r12 + 1);
    r24 = (static_cast<int32_t>(static_cast<int8_t>(r9)));
}

loc_800E750C:
{
    if ((static_cast<uint32_t>(r24) > static_cast<uint32_t>(255))) {
        goto loc_800E7514;
    }
}

loc_800E7510:
{
    r29 = 0;
}

loc_800E7514:
{
}

loc_800E7518:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_800E7520;
    }
}

loc_800E751C:
{
    goto loc_800E7528;
}

loc_800E7520:
{
    r9 = MemoryInline::FlatRead32((r10 + 16));
    r9_addr_4 = (r9 + r24);
    r24 = MemoryInline::FlatRead8(r9_addr_4);
}

loc_800E7528:
{
    r9 = MemoryInline::FlatRead8(r11);
    r23 = 1;
    r11 = (r11 + 1);
    r29 = (static_cast<int32_t>(static_cast<int8_t>(r9)));
}

loc_800E753C:
{
    if ((static_cast<uint32_t>(r29) > static_cast<uint32_t>(255))) {
        goto loc_800E7544;
    }
}

loc_800E7540:
{
    r23 = 0;
}

loc_800E7544:
{
}

loc_800E7548:
{
    if ((static_cast<int32_t>(r23) == static_cast<int32_t>(0))) {
        goto loc_800E7550;
    }
}

loc_800E754C:
{
    goto loc_800E7558;
}

loc_800E7550:
{
    r9 = MemoryInline::FlatRead32((r10 + 16));
    r9_addr_6 = (r9 + r29);
    r29 = MemoryInline::FlatRead8(r9_addr_6);
}

loc_800E7558:
{
}

loc_800E755C:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(r24))) {
        goto loc_800E7568;
    }
}

loc_800E7560:
{
    r9 = 0;
    goto loc_800E7598;
}

loc_800E7568:
{
    r9 = MemoryInline::FlatRead8(r12);
    r9 = (static_cast<int32_t>(static_cast<int8_t>(r9)));
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_800E74F8;
    }
}

loc_800E7574:
{
    r9 = MemoryInline::FlatRead8(r11);
    r9 = (static_cast<int32_t>(static_cast<int8_t>(r9)));
}

loc_800E7580:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(47))) {
        goto loc_800E758C;
    }
}

loc_800E7584:
{
}

loc_800E7588:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_800E7594;
    }
}

loc_800E758C:
{
    r9 = 1;
    goto loc_800E7598;
}

loc_800E7594:
{
    r9 = 0;
}

loc_800E7598:
{
}

loc_800E759C:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(1))) {
        goto loc_800E75C4;
    }
}

loc_800E75A0:
{
}

loc_800E75A4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800E75B0;
    }
}

loc_800E75A8:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    goto loc_800E75B4;
}

loc_800E75B0:
{
    r3 = (r3 + 1);
}

loc_800E75B4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r4));
}

loc_800E75B8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E74D0;
    }
}

loc_800E75BC:
{
    r3 = -1;
    goto loc_800E75E0;
}

loc_800E75C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(0));
}

loc_800E75C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E75D0;
    }
}

loc_800E75CC:
{
    goto loc_800E75E0;
}

loc_800E75D0:
{
    r4 = (r8 + r26);
    r29 = r3;
    r26 = (r4 + 1);
    goto loc_800E731C;
}

loc_800E75E0:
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
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E72F0 func_800E72F0 preserves=true fpr_mask=0x00000000
