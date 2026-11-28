#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E94DC(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E94DC;

loc_801E94DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1912));
    r4 = -1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 1072), 0, 84u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 1136), f0.d);
    r0 = 2;
    r6 = r3;
    r5 = 0;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 1072), r4);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r3 + 1076), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r3 + 1080), r4);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r3 + 1084), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r3 + 1088), r4);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r3 + 1092), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 1096), r4);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r3 + 1100), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 1104), r4);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r3 + 1108), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r3 + 1112), r4);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r3 + 1116), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r3 + 1120), r4);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r3 + 1124), r4);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r3 + 1128), r4);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r3 + 1132), r4);
    }
    ctr = r0;
}

loc_801E9538:
{
    r0 = MemoryInline::FlatRead32((r6 + 1072));
}

loc_801E9540:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9544:
{
    r0 = MemoryInline::FlatRead32((r6 + 1076));
}

loc_801E954C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9550:
{
    r0 = MemoryInline::FlatRead32((r6 + 1080));
}

loc_801E9558:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E955C:
{
    r0 = MemoryInline::FlatRead32((r6 + 1084));
}

loc_801E9564:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9568:
{
    r0 = MemoryInline::FlatRead32((r6 + 1088));
}

loc_801E9570:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9574:
{
    r0 = MemoryInline::FlatRead32((r6 + 1092));
}

loc_801E957C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9580:
{
    r0 = MemoryInline::FlatRead32((r6 + 1096));
}

loc_801E9588:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E958C:
{
    r0 = MemoryInline::FlatRead32((r6 + 1100));
}

loc_801E9594:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(4))) {
        goto loc_801E95E0;
    }
}

loc_801E9598:
{
    r6 = (r6 + 32);
    r5 = (r5 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9538;
    }
}

loc_801E95A4:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E95B4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E95BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E95D4;
    }
}

loc_801E95C0:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = 4;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E95E0;
}

loc_801E95D4:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E95B4;
    }
}

loc_801E95E0:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E95F0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E95F8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E95FC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E9604:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9608:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9610:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9614:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E961C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9620:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9628:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E962C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E9634:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9638:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9640:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9644:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E964C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(32))) {
        goto loc_801E9698;
    }
}

loc_801E9650:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E95F0;
    }
}

loc_801E965C:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E966C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9674:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E968C;
    }
}

loc_801E9678:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r5 = 32;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9698;
}

loc_801E968C:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E966C;
    }
}

loc_801E9698:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E96A8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E96B0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96B4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E96BC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96C0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E96C8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96CC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E96D4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96D8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E96E0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96E4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E96EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96F0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E96F8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E96FC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E9704:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(60))) {
        goto loc_801E9750;
    }
}

loc_801E9708:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E96A8;
    }
}

loc_801E9714:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9724:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E972C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E9744;
    }
}

loc_801E9730:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r5 = 60;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9750;
}

loc_801E9744:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9724;
    }
}

loc_801E9750:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9760:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9768:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E976C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E9774:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E9778:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9780:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E9784:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E978C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E9790:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9798:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E979C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E97A4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E97A8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E97B0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E97B4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E97BC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(88))) {
        goto loc_801E9808;
    }
}

loc_801E97C0:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9760;
    }
}

loc_801E97CC:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E97DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E97E4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E97FC;
    }
}

loc_801E97E8:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r5 = 88;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9808;
}

loc_801E97FC:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E97DC;
    }
}

loc_801E9808:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9818:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9820:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9824:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E982C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9830:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E9838:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E983C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E9844:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9848:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9850:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9854:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E985C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9860:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9868:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E986C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E9874:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_801E98C0;
    }
}

loc_801E9878:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9818;
    }
}

loc_801E9884:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9894:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E989C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E98B4;
    }
}

loc_801E98A0:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r5 = 6;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E98C0;
}

loc_801E98B4:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9894;
    }
}

loc_801E98C0:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E98D0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E98D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E98DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E98E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E98E8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E98F0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E98F4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E98FC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9900:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E9908:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E990C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E9914:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9918:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E9920:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9924:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E992C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(34))) {
        goto loc_801E9978;
    }
}

loc_801E9930:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E98D0;
    }
}

loc_801E993C:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E994C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9954:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E996C;
    }
}

loc_801E9958:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r5 = 34;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9978;
}

loc_801E996C:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E994C;
    }
}

loc_801E9978:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9988:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9990:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E9994:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
}

loc_801E999C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99A0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
}

loc_801E99A8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99AC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
}

loc_801E99B4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99B8:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
}

loc_801E99C0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99C4:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
}

loc_801E99CC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99D0:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
}

loc_801E99D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
}

loc_801E99E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(62))) {
        goto loc_801E9A30;
    }
}

loc_801E99E8:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9988;
    }
}

loc_801E99F4:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9A04:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
}

loc_801E9A0C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_801E9A24;
    }
}

loc_801E9A10:
{
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_13 & -4);
    r5 = 62;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9A30;
}

loc_801E9A24:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9A04;
    }
}

loc_801E9A30:
{
    r0 = 2;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9A40:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A4C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1076));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A58:
{
    r0 = MemoryInline::FlatRead32((r5 + 1080));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A64:
{
    r0 = MemoryInline::FlatRead32((r5 + 1084));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A70:
{
    r0 = MemoryInline::FlatRead32((r5 + 1088));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A7C:
{
    r0 = MemoryInline::FlatRead32((r5 + 1092));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A88:
{
    r0 = MemoryInline::FlatRead32((r5 + 1096));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9A94:
{
    r0 = MemoryInline::FlatRead32((r5 + 1100));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(90));
}

loc_801E9A9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E9AE8;
    }
}

loc_801E9AA0:
{
    r5 = (r5 + 32);
    r4 = (r4 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9A40;
    }
}

loc_801E9AAC:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801E9ABC:
{
    r0 = MemoryInline::FlatRead32((r5 + 1072));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_801E9AC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E9ADC;
    }
}

loc_801E9AC8:
{
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_15 & -4);
    r5 = 90;
    r4 = (r3 + r0);
    MemoryInline::FlatWrite32((r4 + 1072), r5);
    goto loc_801E9AE8;
}

loc_801E9ADC:
{
    r5 = (r5 + 4);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E9ABC;
    }
}

loc_801E9AE8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1896));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r3 + 1140), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 1144), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 76u, (r3 + 1148), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r3 + 1152), f0.d);
    }
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007D gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E94DC func_801E94DC preserves=true fpr_mask=0x00000000
