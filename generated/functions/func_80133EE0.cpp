#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80133EE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80133EE0;

loc_80133EE0:
{
    r8 = 0x80370000u;
}

loc_80133EE8:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r8 = (r8 + 17040);
    r8_addr_0 = (r8 + r0);
    r8 = MemoryInline::FlatRead32(r8_addr_0);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_80133F04;
    }
}

loc_80133EF8:
{
}

loc_80133EFC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(3))) {
        goto loc_80134004;
    }
}

loc_80133F00:
{
    goto loc_80134098;
}

loc_80133F04:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r6, 0, 9u, true, false);
    r5 = MemoryInline::ReadResolved8(guest_range_0, 0u, r6);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(9));
}

loc_80133F0C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r9 = (r9_rot_1 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (r0 & 3);
    r9 = (r9 & -4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r6 + 1));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_16 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r10 = (r10 & -4);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(30));
    r0 = (r0_rot_17 & 3);
    r9 = (static_cast<int32_t>(r9) >> 2);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r6 + 2));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_18 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(28));
    r0 = (r0_rot_19 & 3);
    r9 = (static_cast<int32_t>(r9) >> 4);
    r10 = (r10 & -4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r6 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 6);
    r9 = (r9 & -4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r6 + 5));
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80133FCC;
    }
}

loc_80133FC4:
{
    r0 = 0;
    goto loc_80133FD0;
}

loc_80133FCC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r6 + 6));
}

loc_80133FD0:
{
    r5 = MemoryInline::FlatRead32(r4);
}

loc_80133FD8:
{
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(9))) {
        goto loc_80133FE8;
    }
}

loc_80133FE0:
{
    r0 = 0;
    goto loc_80133FF8;
}

loc_80133FE8:
{
    r5 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r6 + 7));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r6 + 8));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_6 = (r0_rot_20 & 65280);
    r0_mdest_6 = (r0 & -65281);
    r0 = (r0_mdest_6 | r0_mrot_6);
    r0 = (r0 ^ 65535);
}

loc_80133FF8:
{
    r5 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    goto loc_80134148;
}

loc_80134004:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r6, 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 0u, r6);
}

loc_8013400C:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r6 + 1));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r6 + 2));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + 3));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_13 & -4);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + 4));
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + 5));
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(8))) {
        goto loc_8013407C;
    }
}

loc_80134074:
{
    r0 = 0;
    goto loc_8013408C;
}

loc_8013407C:
{
    r5 = MemoryInline::ReadResolved8(guest_range_2, 6u, (r6 + 6));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 7u, (r6 + 7));
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_4 = (r0_rot_14 & 65280);
    r0_mdest_4 = (r0 & -65281);
    r0 = (r0_mdest_4 | r0_mrot_4);
    r0 = (r0 ^ 65535);
}

loc_8013408C:
{
    r5 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    goto loc_80134148;
}

loc_80134098:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 6u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 1008);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & 1008);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r10 = (static_cast<int32_t>(r0) >> 7);
    r9 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 6);
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0_mrot_0 = (r0_rot_4 & 24);
    r0_mdest_0 = (r0 & -25);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (r10 | r0);
    r9 = (static_cast<int32_t>(r9) >> 3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r7 = (static_cast<int32_t>(r7) >> 5);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_5 & -32);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_6 & 992);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r7 = (static_cast<int32_t>(r5) >> 2);
    r5 = MemoryInline::FlatRead32(r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r0_mrot_1 = (r7 & 24);
    r0_mdest_1 = (r0 & -25);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_7 & 248);
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_8 & 248);
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_2 = (r0_rot_9 & 65280);
    r0_mdest_2 = (r0 & -65281);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (r0 ^ 65535);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
}

loc_80134148:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_80134150:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80134198;
    }
}

loc_80134154:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 44));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 48));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 48), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 50));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 50), static_cast<uint16_t>(r0));
    goto loc_801341C0;
}

loc_80134198:
{
}

loc_8013419C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(19))) {
        goto loc_801341C0;
    }
}

loc_801341A0:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 44));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r0));
}

loc_801341C0:
{
    r0 = MemoryInline::FlatRead8((r8 + 2825));
}

loc_801341C8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013425C;
    }
}

loc_801341CC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r8 + 2825), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_801341DC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(19))) {
        goto loc_801341FC;
    }
}

loc_801341E0:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2180), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2186), static_cast<uint16_t>(r0));
    goto loc_80134208;
}

loc_801341FC:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r8 + 2180), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r8 + 2186), static_cast<uint16_t>(r0));
}

loc_80134208:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_80134210:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80134248;
    }
}

loc_80134214:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2192), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2198), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 52));
    MemoryInline::FlatWrite8((r8 + 2204), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 53));
    MemoryInline::FlatWrite8((r8 + 2205), static_cast<uint8_t>(r0));
    goto loc_8013425C;
}

loc_80134248:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r8 + 2192), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r8 + 2198), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite8((r8 + 2204), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r8 + 2205), static_cast<uint8_t>(r0));
}

loc_8013425C:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_80134264:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(19))) {
        goto loc_801342D4;
    }
}

loc_80134268:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2180));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134280:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_8013428C;
    }
}

loc_80134288:
{
    r5 = -512;
}

loc_8013428C:
{
}

loc_80134290:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134298;
    }
}

loc_80134294:
{
    r5 = 511;
}

loc_80134298:
{
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r5));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2186));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_801342B4:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_801342C0;
    }
}

loc_801342BC:
{
    r5 = -512;
}

loc_801342C0:
{
}

loc_801342C4:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_801342CC;
    }
}

loc_801342C8:
{
    r5 = 511;
}

loc_801342CC:
{
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r5));
    goto loc_80134334;
}

loc_801342D4:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2180));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_801342F4;
    }
}

loc_801342F0:
{
    r5 = 0;
}

loc_801342F4:
{
}

loc_801342F8:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(1024))) {
        goto loc_80134300;
    }
}

loc_801342FC:
{
    r5 = 1024;
}

loc_80134300:
{
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r5));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2186));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80134324;
    }
}

loc_80134320:
{
    r5 = 0;
}

loc_80134324:
{
}

loc_80134328:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(1024))) {
        goto loc_80134330;
    }
}

loc_8013432C:
{
    r5 = 1024;
}

loc_80134330:
{
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r5));
}

loc_80134334:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_8013433C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_801343F4;
    }
}

loc_80134340:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2192));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134358:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134364;
    }
}

loc_80134360:
{
    r5 = -512;
}

loc_80134364:
{
}

loc_80134368:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134370;
    }
}

loc_8013436C:
{
    r5 = 511;
}

loc_80134370:
{
    MemoryInline::FlatWrite16((r6 + 48), static_cast<uint16_t>(r5));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2198));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_8013438C:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134398;
    }
}

loc_80134394:
{
    r5 = -512;
}

loc_80134398:
{
}

loc_8013439C:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_801343A4;
    }
}

loc_801343A0:
{
    r5 = 511;
}

loc_801343A4:
{
    MemoryInline::FlatWrite16((r6 + 50), static_cast<uint16_t>(r5));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 52));
}

loc_801343B4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_801343C4;
    }
}

loc_801343B8:
{
    r0 = MemoryInline::FlatRead16((r5 + 42));
    r0 = (r0 | 8192);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
}

loc_801343C4:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 53));
}

loc_801343D0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_801343E0;
    }
}

loc_801343D4:
{
    r0 = MemoryInline::FlatRead16((r5 + 42));
    r0 = (r0 | 512);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
}

loc_801343E0:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
}

loc_801343F4:
{
    r5 = (r13 + -24948);
    r5_addr_0 = (r5 + r3);
    r0 = MemoryInline::FlatRead8(r5_addr_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80134400:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80134404:
{
    r3 = MemoryInline::FlatRead32(r4);
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 48), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite16((r3 + 50), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r3 + 53), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000027F9 gpr_write=0x000007E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80133EE0 func_80133EE0 preserves=true fpr_mask=0x00000000
