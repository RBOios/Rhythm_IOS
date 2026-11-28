#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800711A8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800711A8;

loc_800711A8:
{
    r0 = MemoryInline::FlatRead8((r3 + 4152));
}

loc_800711B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800711DC;
    }
}

loc_800711B4:
{
    r4 = MemoryInline::FlatRead32((r3 + 4276));
}

loc_800711BC:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_800711DC;
    }
}

loc_800711C0:
{
    r4 = (r4 + -16);
    r0 = (0 - r4);
    r0 = (r0 & ~r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r4 & r0);
    MemoryInline::FlatWrite32((r3 + 4276), r0);
    goto loc_80071208;
}

loc_800711DC:
{
}

loc_800711E0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80071208;
    }
}

loc_800711E4:
{
    r4 = MemoryInline::FlatRead32((r3 + 4276));
}

loc_800711EC:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(255))) {
        goto loc_80071208;
    }
}

loc_800711F0:
{
    r4 = (r4 + 16);
    r0 = 255;
}

loc_800711FC:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(255))) {
        goto loc_80071204;
    }
}

loc_80071200:
{
    r0 = r4;
}

loc_80071204:
{
    MemoryInline::FlatWrite32((r3 + 4276), r0);
}

loc_80071208:
{
    r8 = MemoryInline::FlatRead32((r3 + 4276));
    r4 = 2;
    r5 = MemoryInline::FlatRead32((r3 + 944));
    r7 = r3;
    r6 = (255 - r8);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(255) >= static_cast<uint32_t>(r8) ? 1u : 0u) << 29);
    r0 = (r8 & 255);
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r6));
    r5 = MemoryInline::FlatRead32((r3 + 948));
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r6));
    r5 = MemoryInline::FlatRead32((r3 + 952));
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r6));
    r5 = MemoryInline::FlatRead32((r3 + 956));
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r8));
    ctr = r4;
}

loc_80071240:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r7 + 80), 0, 120u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r7 + 80));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r7 + 128));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r7 + 176));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r7 + 84));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r7 + 132));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 100u, (r7 + 180));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r7 + 88));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r7 + 136));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 104u, (r7 + 184));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r7 + 92));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r7 + 140));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 108u, (r7 + 188));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r7 + 96));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r7 + 144));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 112u, (r7 + 192));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r7 + 100));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 68u, (r7 + 148));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 116u, (r7 + 196));
    r7 = (r7 + 24);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80071240;
    }
}

loc_800712D8:
{
    r4 = MemoryInline::FlatRead32((r3 + 68));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 72));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 76));
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r3 + 4152));
}

loc_800712F8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80071444;
    }
}

loc_800712FC:
{
    r0 = MemoryInline::FlatRead32((r3 + 4276));
}

loc_80071304:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(239))) {
        goto loc_80071444;
    }
}

loc_80071308:
{
    r4 = MemoryInline::FlatRead32((r3 + 944));
    r8 = 1;
    r0 = 30;
    r9 = r3;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r8));
    r10 = 0;
    r5 = 0;
    r6 = 2;
    r4 = MemoryInline::FlatRead32((r3 + 948));
    r7 = 3;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r8));
    r4 = MemoryInline::FlatRead32((r3 + 952));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r8));
    r4 = MemoryInline::FlatRead32((r3 + 52));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    r4 = MemoryInline::FlatRead32((r3 + 56));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    r4 = MemoryInline::FlatRead32((r3 + 64));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    ctr = r0;
}

loc_80071360:
{
    r4 = MemoryInline::FlatRead32((r9 + 224));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    r4 = MemoryInline::FlatRead32((r9 + 464));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    r0 = MemoryInline::FlatRead8((r3 + 4152));
}

loc_80071378:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800713A4;
    }
}

loc_8007137C:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
}

loc_80071388:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80071398;
    }
}

loc_8007138C:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    goto loc_800713C8;
}

loc_80071398:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    goto loc_800713C8;
}

loc_800713A4:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
}

loc_800713B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800713C0;
    }
}

loc_800713B4:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r6));
    goto loc_800713C8;
}

loc_800713C0:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r5));
}

loc_800713C8:
{
    r4 = MemoryInline::FlatRead32((r9 + 228));
    r10 = (r10 + 1);
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    r4 = MemoryInline::FlatRead32((r9 + 468));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    r0 = MemoryInline::FlatRead8((r3 + 4152));
}

loc_800713E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80071410;
    }
}

loc_800713E8:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800713F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80071404;
    }
}

loc_800713F8:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    goto loc_80071434;
}

loc_80071404:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    goto loc_80071434;
}

loc_80071410:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8007141C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007142C;
    }
}

loc_80071420:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r6));
    goto loc_80071434;
}

loc_8007142C:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r5));
}

loc_80071434:
{
    r9 = (r9 + 8);
    r10 = (r10 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80071360;
    }
}

loc_80071440:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80071444:
{
}

loc_80071448:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80071510;
    }
}

loc_8007144C:
{
    r0 = MemoryInline::FlatRead32((r3 + 4276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80071454:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80071510;
    }
}

loc_80071458:
{
    r0 = 2;
    r6 = r3;
    r5 = 0;
    ctr = r0;
}

loc_80071468:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r6 + 80), 0, 120u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r6 + 80));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r6 + 128));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 96u, (r6 + 176));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r6 + 84));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r6 + 132));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 100u, (r6 + 180));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r6 + 88));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r6 + 136));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 104u, (r6 + 184));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r6 + 92));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r6 + 140));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 108u, (r6 + 188));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r6 + 96));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r6 + 144));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 112u, (r6 + 192));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r6 + 100));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 68u, (r6 + 148));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 116u, (r6 + 196));
    r6 = (r6 + 24);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80071468;
    }
}

loc_80071500:
{
    r3 = MemoryInline::FlatRead32((r3 + 956));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80071510:
{
}

loc_80071514:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800716F8;
    }
}

loc_80071518:
{
    r0 = MemoryInline::FlatRead32((r3 + 4276));
}

loc_80071520:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(16))) {
        goto loc_800716F8;
    }
}

loc_80071524:
{
    r0 = 2;
    r6 = r3;
    r5 = 1;
    ctr = r0;
}

loc_80071534:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r6 + 80), 0, 120u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r6 + 80));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r6 + 128));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 96u, (r6 + 176));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r6 + 84));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 52u, (r6 + 132));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 100u, (r6 + 180));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r6 + 88));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 56u, (r6 + 136));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 104u, (r6 + 184));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r6 + 92));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 60u, (r6 + 140));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 108u, (r6 + 188));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r6 + 96));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 64u, (r6 + 144));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 112u, (r6 + 192));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r6 + 100));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 68u, (r6 + 148));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 116u, (r6 + 196));
    r6 = (r6 + 24);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80071534;
    }
}

loc_800715CC:
{
    r4 = MemoryInline::FlatRead32((r3 + 956));
    r8 = 1;
    r7 = 0;
    r0 = 30;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r8));
    r9 = r3;
    r10 = 0;
    r5 = 2;
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r6 = 3;
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    r4 = MemoryInline::FlatRead32((r3 + 56));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    r4 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    r4 = MemoryInline::FlatRead32((r3 + 64));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    ctr = r0;
}

loc_80071614:
{
    r4 = MemoryInline::FlatRead32((r9 + 224));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    r4 = MemoryInline::FlatRead32((r9 + 464));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    r0 = MemoryInline::FlatRead8((r3 + 4152));
}

loc_8007162C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80071658;
    }
}

loc_80071630:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
}

loc_8007163C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8007164C;
    }
}

loc_80071640:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r6));
    goto loc_8007167C;
}

loc_8007164C:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    goto loc_8007167C;
}

loc_80071658:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
}

loc_80071664:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80071674;
    }
}

loc_80071668:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r5));
    goto loc_8007167C;
}

loc_80071674:
{
    r4 = MemoryInline::FlatRead32((r9 + 704));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
}

loc_8007167C:
{
    r4 = MemoryInline::FlatRead32((r9 + 228));
    r10 = (r10 + 1);
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    r4 = MemoryInline::FlatRead32((r9 + 468));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
    r0 = MemoryInline::FlatRead8((r3 + 4152));
}

loc_80071698:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800716C4;
    }
}

loc_8007169C:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800716A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800716B8;
    }
}

loc_800716AC:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r6));
    goto loc_800716E8;
}

loc_800716B8:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r8));
    goto loc_800716E8;
}

loc_800716C4:
{
    r4 = (r3 + r10);
    r0 = MemoryInline::FlatRead8((r4 + 4214));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800716D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800716E0;
    }
}

loc_800716D4:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r5));
    goto loc_800716E8;
}

loc_800716E0:
{
    r4 = MemoryInline::FlatRead32((r9 + 708));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r7));
}

loc_800716E8:
{
    r9 = (r9 + 8);
    r10 = (r10 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80071614;
    }
}

loc_800716F4:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_800716F8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800716FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_80071700:
{
    r0 = MemoryInline::FlatRead32((r3 + 4276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(255));
}

loc_80071708:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8007170C:
{
    r4 = MemoryInline::FlatRead32((r3 + 944));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 948));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 952));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000007F9 gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800711A8 func_800711A8 preserves=true fpr_mask=0x00000000
