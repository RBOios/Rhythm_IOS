#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80134530(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_10 = 0;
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
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r7_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80134530;

loc_80134530:
{
    r7 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r7 = (r7 + 17040);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 4u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r7_addr_0 = (r7 + r0);
    r3 = MemoryInline::FlatRead32(r7_addr_0);
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 16u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    MemoryInline::FlatWrite8((r5 + 64), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_0 = (r0_rot_1 & 1020);
    r0_mdest_0 = (r0 & -1021);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite16((r5 + 54), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r7 = (static_cast<int32_t>(r0) >> 4);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 65532);
    r0_mrot_1 = (r7 & 3);
    r0_mdest_1 = (r0 & -4);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite16((r5 + 56), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r7 = (static_cast<int32_t>(r0) >> 2);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 65532);
    r0_mrot_2 = (r7 & 3);
    r0_mdest_2 = (r0 & -4);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite16((r5 + 58), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & 65532);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_mrot_3 = (r7 & 3);
    r0_mdest_3 = (r0 & -4);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite16((r5 + 60), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r6 + 7));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_5 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::FlatWrite16((r5 + 62), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 8u, (r6 + 8));
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 9u, (r6 + 9));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_6 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 10u, (r6 + 10));
    r7 = (static_cast<int32_t>(r0) >> 4);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & 65532);
    r0_mrot_6 = (r7 & 3);
    r0_mdest_6 = (r0 & -4);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 11u, (r6 + 11));
    r7 = (static_cast<int32_t>(r0) >> 2);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & 65532);
    r0_mrot_7 = (r7 & 3);
    r0_mdest_7 = (r0 & -4);
    r0 = (r0_mdest_7 | r0_mrot_7);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 12u, (r6 + 12));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & 65532);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_mrot_8 = (r7 & 3);
    r0_mdest_8 = (r0 & -4);
    r0 = (r0_mdest_8 | r0_mrot_8);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 15u, (r6 + 15));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 13u, (r6 + 13));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_9 = (r0_rot_10 & 1020);
    r0_mdest_9 = (r0 & -1021);
    r0 = (r0_mdest_9 | r0_mrot_9);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r6 + 7));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 15u, (r6 + 15));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_11 & 65520);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = (r0 & 62448);
}

loc_8013466C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r7 = (static_cast<int32_t>(r7) >> 2);
    r0_mrot_10 = (r7 & 15);
    r0_mdest_10 = (r0 & -16);
    r0 = (r0_mdest_10 | r0_mrot_10);
    MemoryInline::FlatWrite16((r5 + 66), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 3004));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_80134680:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80134694;
    }
}

loc_80134684:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = 255;
    MemoryInline::FlatWrite8((r3 + 68), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_80134694:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 15u, (r6 + 15));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = (r0 & 3);
    MemoryInline::FlatWrite8((r3 + 68), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000001A9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80134530 func_80134530 preserves=true fpr_mask=0x00000000
