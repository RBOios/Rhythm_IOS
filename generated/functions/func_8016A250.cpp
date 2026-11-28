#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016A250(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016A250;

loc_8016A250:
{
    r0 = 0;
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 5u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 0u, r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(3) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r6) >> 3);
    r6 = (r6 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_8016A268:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016A274;
    }
}

loc_8016A26C:
{
    r3 = (r3 + 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8016A274:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(6));
}

loc_8016A278:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016A2A4;
    }
}

loc_8016A27C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016A28C;
    }
}

loc_8016A280:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(5));
}

loc_8016A284:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016A298;
    }
}

loc_8016A288:
{
    goto loc_8016A2F0;
}

loc_8016A28C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(8));
}

loc_8016A290:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016A2F0;
    }
}

loc_8016A294:
{
    goto loc_8016A2C0;
}

loc_8016A298:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r3 + 1));
    r6 = (r3 + 2);
    goto loc_8016A2F8;
}

loc_8016A2A4:
{
    r7 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r3 + 1));
    r6 = (r3 + 3);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r3 + 2));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r3 = (r3_rot_1 & -256);
    r0 = (r3 + r0);
    r0 = (r0 & 65535);
    goto loc_8016A2F8;
}

loc_8016A2C0:
{
    r8 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r3 + 1));
    r6 = (r3 + 5);
    r7 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r3 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r3 + 3));
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(24));
    r8 = (r8_rot_1 & -16777216);
    r3 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r3 + 4));
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(16));
    r7 = (r7_rot_1 & -65536);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_1 & -256);
    r3 = (r7 + r3);
    r0 = (r8 + r0);
    r0 = (r3 + r0);
    goto loc_8016A2F8;
}

loc_8016A2F0:
{
    r3 = (r3 + 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8016A2F8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_8016A2FC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016A308;
    }
}

loc_8016A300:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8016A308:
{
    r0 = (r6 + r0);
    goto loc_8016A490;
}

loc_8016A310:
{
    r4 = MemoryInline::FlatRead8(r6);
    r6 = (r6 + 1);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(3) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r4) >> 3);
    r4 = (r4 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_8016A324:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016A330;
    }
}

loc_8016A328:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8016A330:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(5));
}

loc_8016A334:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016A374;
    }
}

loc_8016A338:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016A354;
    }
}

loc_8016A33C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8016A340:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016A36C;
    }
}

loc_8016A344:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016A3CC;
    }
}

loc_8016A348:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_8016A34C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016A364;
    }
}

loc_8016A350:
{
    goto loc_8016A3CC;
}

loc_8016A354:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(7));
}

loc_8016A358:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016A39C;
    }
}

loc_8016A35C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016A3CC;
    }
}

loc_8016A360:
{
    goto loc_8016A380;
}

loc_8016A364:
{
    r3 = 2;
    goto loc_8016A3D4;
}

loc_8016A36C:
{
    r3 = 4;
    goto loc_8016A3D4;
}

loc_8016A374:
{
    r3 = MemoryInline::FlatRead8(r6);
    r6 = (r6 + 1);
    goto loc_8016A3D4;
}

loc_8016A380:
{
    r4 = MemoryInline::FlatRead8(r6);
    r3 = MemoryInline::FlatRead8((r6 + 1));
    r6 = (r6 + 2);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_2 & -256);
    r3 = (r4 + r3);
    r3 = (r3 & 65535);
    goto loc_8016A3D4;
}

loc_8016A39C:
{
    r7 = MemoryInline::FlatRead8(r6);
    r4 = MemoryInline::FlatRead8((r6 + 1));
    r3 = MemoryInline::FlatRead8((r6 + 2));
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(24));
    r8 = (r8_rot_4 & -16777216);
    r7 = MemoryInline::FlatRead8((r6 + 3));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(16));
    r4 = (r4_rot_3 & -65536);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_4 & -256);
    r6 = (r6 + 4);
    r4 = (r8 + r4);
    r3 = (r7 + r3);
    r3 = (r4 + r3);
    goto loc_8016A3D4;
}

loc_8016A3CC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8016A3D4:
{
}

loc_8016A3D8:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(2))) {
        goto loc_8016A418;
    }
}

loc_8016A3DC:
{
    r7 = MemoryInline::FlatRead8(r6);
    r3 = MemoryInline::FlatRead16(r5);
    r4 = MemoryInline::FlatRead8((r6 + 1));
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r7 = (r7_rot_4 & -256);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_6 & -4);
    r6 = (r6 + 2);
    r4 = (r7 + r4);
    r3 = (r5 + r3);
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r4));
    r3 = MemoryInline::FlatRead16(r5);
    r3_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_7 & -4);
    r4 = (r5 + r3);
    r3 = MemoryInline::FlatRead16((r4 + 2));
    MemoryInline::FlatWrite16((r4 + 4), static_cast<uint16_t>(r3));
    goto loc_8016A470;
}

loc_8016A418:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
}

loc_8016A41C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016A468;
    }
}

loc_8016A420:
{
    r7 = MemoryInline::FlatRead8(r6);
    r3 = MemoryInline::FlatRead16(r5);
    r4 = MemoryInline::FlatRead8((r6 + 1));
    r7_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r7 = (r7_rot_5 & -256);
    r3_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_8 & -4);
    r4 = (r7 + r4);
    r3 = (r5 + r3);
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r4));
    r7 = MemoryInline::FlatRead8((r6 + 2));
    r3 = MemoryInline::FlatRead16(r5);
    r4 = MemoryInline::FlatRead8((r6 + 3));
    r7_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r7 = (r7_rot_6 & -256);
    r3_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_9 & -4);
    r6 = (r6 + 4);
    r4 = (r7 + r4);
    r3 = (r5 + r3);
    MemoryInline::FlatWrite16((r3 + 4), static_cast<uint16_t>(r4));
    goto loc_8016A470;
}

loc_8016A468:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8016A470:
{
    r3 = MemoryInline::FlatRead16(r5);
    r4 = (r3 + 1);
    r3 = (r4 & 65535);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
}

loc_8016A484:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016A490;
    }
}

loc_8016A488:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_8016A490:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_8016A494:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016A310;
    }
}

loc_8016A498:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F9 gpr_write=0x000001D9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8016A250 func_8016A250 preserves=true fpr_mask=0x00000000
