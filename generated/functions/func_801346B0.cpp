#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801346B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r7_addr_0 = 0;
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
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801346B0;

loc_801346B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r7 = 0x80370000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r7 = (r7 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r7_addr_0 = (r7 + r0);
    r31 = MemoryInline::FlatRead32(r7_addr_0);
    r3 = MemoryInline::FlatRead8((r31 + 2361));
}

loc_801346E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801346F8;
    }
}

loc_801346E4:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 2361), static_cast<uint8_t>(r0));
    r0 = -4;
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r0));
}

loc_801346F8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 4u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r7 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134F98;
    }
}

loc_80134708:
{
}

loc_8013470C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(4))) {
        goto loc_8013479C;
    }
}

loc_80134710:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r6, 0, 6u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + 5));
    r0 = (r0 & 3);
}

loc_8013471C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_80134790;
    }
}

loc_80134720:
{
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + 4));
    r3 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + 3));
    r0 = (r0 & 3);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_1 & 12);
    r0_mdest_1 = (r0 & -13);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r0 = (r0 | 128);
    MemoryInline::FlatWrite8((r7 + 54), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + 5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_2 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 56), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_2, 0u, r6);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + 3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_3 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r6 + 1));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + 4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_4 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 60), static_cast<uint16_t>(r0));
    goto loc_80134DA4;
}

loc_80134790:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r7 + 41), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_8013479C:
{
}

loc_801347A0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(5))) {
        goto loc_801347AC;
    }
}

loc_801347A4:
{
}

loc_801347A8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(7))) {
        goto loc_80134D9C;
    }
}

loc_801347AC:
{
    r0 = MemoryInline::FlatRead8((r31 + 2316));
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 6u, true, false);
    r5 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_1 & 255);
    r0 = (r5 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801347C0:
{
    r0 = (r3 * 96);
    r3 = (r31 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801347E4;
    }
}

loc_801347CC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r7 + 54), static_cast<uint8_t>(r0));
    r0 = -7;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_801347E4:
{
    r0 = (r5 & 2);
}

loc_801347E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80134CD8;
    }
}

loc_801347EC:
{
    r0 = MemoryInline::FlatRead16((r3 + 216));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r7 + 56), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 218));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r5 + 58), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 220));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r5 + 60), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 214));
    MemoryInline::FlatWrite8((r5 + 54), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
}

loc_80134820:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(255))) {
        goto loc_80134830;
    }
}

loc_80134824:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
}

loc_8013482C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(255))) {
        goto loc_80134870;
    }
}

loc_80134830:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
}

loc_80134838:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(5))) {
        goto loc_80134870;
    }
}

loc_8013483C:
{
    r3 = MemoryInline::FlatRead8((r31 + 2309));
}

loc_80134844:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(6))) {
        goto loc_80134854;
    }
}

loc_80134848:
{
    r0 = MemoryInline::FlatRead8((r31 + 2310));
}

loc_80134850:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(5))) {
        goto loc_80134870;
    }
}

loc_80134854:
{
}

loc_80134858:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(7))) {
        goto loc_80134868;
    }
}

loc_8013485C:
{
    r0 = MemoryInline::FlatRead8((r31 + 2310));
}

loc_80134864:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_80134870;
    }
}

loc_80134868:
{
}

loc_8013486C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(250))) {
        goto loc_80134884;
    }
}

loc_80134870:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 54));
    r0 = (r0 & 191);
}

loc_8013487C:
{
    MemoryInline::FlatWrite8((r3 + 54), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134884:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r3 = MemoryInline::FlatRead8((r5 + 54));
    r0 = (r0 & 1);
    r0 = (r0 | 64);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r5 + 54), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 2309));
}

loc_801348A8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(6))) {
        goto loc_80134A4C;
    }
}

loc_801348AC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    MemoryInline::FlatWrite8((r3 + 48), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r7 = MemoryInline::FlatRead16((r31 + 2192));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & 2);
    r5 = (r3 & -4);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r7 = MemoryInline::FlatRead16((r31 + 2194));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_6 & 2);
    r5 = (r3 & -4);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r3 + 44), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r7 = MemoryInline::FlatRead16((r31 + 2196));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_7 & 6);
    r5 = (r3 & -8);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r3 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3 = MemoryInline::FlatRead16(r5);
    r0 = ~(r0 | r0);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
    r0 = (r0_rot_8 & 24576);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 2825));
}

loc_8013498C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801349B8;
    }
}

loc_80134990:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 2825), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 48));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r31 + 2180), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 49));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r31 + 2186), static_cast<uint16_t>(r0));
}

loc_801349B8:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2180));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead8((r6 + 48));
    r5 = (r3 & 255);
    r3 = MemoryInline::FlatRead16((r31 + 2186));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r5 = (r0 - r5);
    r0 = MemoryInline::FlatRead8((r6 + 49));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r3 = (r3 & 255);
}

loc_801349E0:
{
    r0 = (r0 - r3);
    r7 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(-128))) {
        goto loc_801349F8;
    }
}

loc_801349EC:
{
    r0 = -128;
    MemoryInline::FlatWrite8((r6 + 48), static_cast<uint8_t>(r0));
    goto loc_80134A10;
}

loc_801349F8:
{
}

loc_801349FC:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(127))) {
        goto loc_80134A0C;
    }
}

loc_80134A00:
{
    r0 = 127;
    MemoryInline::FlatWrite8((r6 + 48), static_cast<uint8_t>(r0));
    goto loc_80134A10;
}

loc_80134A0C:
{
    MemoryInline::FlatWrite8((r6 + 48), static_cast<uint8_t>(r5));
}

loc_80134A10:
{
}

loc_80134A14:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(-128))) {
        goto loc_80134A28;
    }
}

loc_80134A18:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = -128;
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134A28:
{
}

loc_80134A2C:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(127))) {
        goto loc_80134A40;
    }
}

loc_80134A30:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = 127;
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134A40:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r7));
    goto loc_80134DA4;
}

loc_80134A4C:
{
}

loc_80134A50:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_80134DA4;
    }
}

loc_80134A54:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_9 & 992);
    MemoryInline::FlatWrite16((r3 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_10 & 992);
    MemoryInline::FlatWrite16((r3 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r8 = (static_cast<int32_t>(r0) >> 7);
    r7 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(27));
    r0 = (r0_rot_11 & 6);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(29));
    r0_mrot_2 = (r0_rot_12 & 24);
    r0_mdest_2 = (r0 & -25);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0 = (r8 | r0);
    r7 = (static_cast<int32_t>(r7) >> 3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r5 = (static_cast<int32_t>(r5) >> 5);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_13 & -32);
    MemoryInline::FlatWrite16((r3 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_14 & 992);
    MemoryInline::FlatWrite16((r3 + 50), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r5 = (static_cast<int32_t>(r3) >> 2);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r0_mrot_3 = (r5 & 24);
    r0_mdest_3 = (r0 & -25);
    r0 = (r0_mdest_3 | r0_mrot_3);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_15 & 248);
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_16 & 248);
    MemoryInline::FlatWrite8((r3 + 53), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r7 = (r7_rot_1 & 2);
    r8 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r5 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r0 = (r0 & 252);
    r7_mrot_1 = (r8 & 1);
    r7_mdest_1 = (r7 & -2);
    r7 = (r7_mdest_1 | r7_mrot_1);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_4 = (r0_rot_17 & 65024);
    r0_mdest_4 = (r0 & -65025);
    r0 = (r0_mdest_4 | r0_mrot_4);
    r0 = (r7 | r0);
    r0 = (r0 ^ 65279);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 44));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 46));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 48));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 50));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 2825));
}

loc_80134B64:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80134BB8;
    }
}

loc_80134B68:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 2825), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2180), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2186), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2192), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2198), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 52));
    MemoryInline::FlatWrite8((r31 + 2204), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 53));
    MemoryInline::FlatWrite8((r31 + 2205), static_cast<uint8_t>(r0));
}

loc_80134BB8:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2180));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134BD0:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134BDC;
    }
}

loc_80134BD8:
{
    r3 = -512;
}

loc_80134BDC:
{
}

loc_80134BE0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134BE8;
    }
}

loc_80134BE4:
{
    r3 = 511;
}

loc_80134BE8:
{
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r3));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2186));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134C04:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134C10;
    }
}

loc_80134C0C:
{
    r3 = -512;
}

loc_80134C10:
{
}

loc_80134C14:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134C1C;
    }
}

loc_80134C18:
{
    r3 = 511;
}

loc_80134C1C:
{
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r3));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2192));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134C38:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134C44;
    }
}

loc_80134C40:
{
    r3 = -512;
}

loc_80134C44:
{
}

loc_80134C48:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134C50;
    }
}

loc_80134C4C:
{
    r3 = 511;
}

loc_80134C50:
{
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r3));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2198));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134C6C:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134C78;
    }
}

loc_80134C74:
{
    r3 = -512;
}

loc_80134C78:
{
}

loc_80134C7C:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134C84;
    }
}

loc_80134C80:
{
    r3 = 511;
}

loc_80134C84:
{
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 52));
}

loc_80134C94:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_80134CA4;
    }
}

loc_80134C98:
{
    r0 = MemoryInline::FlatRead16((r3 + 42));
    r0 = (r0 | 8192);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
}

loc_80134CA4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 53));
}

loc_80134CB0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_80134CC0;
    }
}

loc_80134CB4:
{
    r0 = MemoryInline::FlatRead16((r3 + 42));
    r0 = (r0 | 512);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
}

loc_80134CC0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    MemoryInline::FlatWrite8((r3 + 53), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134CD8:
{
    r0 = MemoryInline::FlatRead32((r3 + 206));
    r5 = MemoryInline::FlatRead32((r3 + 202));
    MemoryInline::FlatWrite32((r7 + 42), r5);
    MemoryInline::FlatWrite32((r7 + 46), r0);
    r0 = MemoryInline::FlatRead32((r3 + 210));
    MemoryInline::FlatWrite32((r7 + 50), r0);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 160));
    r5 = MemoryInline::FlatRead16(r7);
    r0 = (r0 & 24576);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16(r7, static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r0 = (r0 & 3);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_18 & 12);
    r0_mdest_5 = (r0 & -13);
    r0 = (r0_mdest_5 | r0_mrot_5);
    r0 = (r0 | 128);
    MemoryInline::FlatWrite8((r5 + 54), static_cast<uint8_t>(r0));
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = MemoryInline::FlatRead8((r7 + 54));
    r0 = (r5 & 1);
}

loc_80134D30:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80134D44;
    }
}

loc_80134D34:
{
    r0 = MemoryInline::FlatRead8((r3 + 214));
    r0 = (r0 & 64);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite8((r7 + 54), static_cast<uint8_t>(r0));
}

loc_80134D44:
{
    r5 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_19 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 56), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_20 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_21 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 60), static_cast<uint16_t>(r0));
    goto loc_80134DA4;
}

loc_80134D9C:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r7 + 41), static_cast<uint8_t>(r0));
}

loc_80134DA4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134F98;
    }
}

loc_80134DB4:
{
    r0 = MemoryInline::FlatRead8((r3 + 54));
    r5 = MemoryInline::FlatRead8((r31 + 2363));
    r0 = (r0 & 1);
}

loc_80134DC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80134E20;
    }
}

loc_80134DC4:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
}

loc_80134DCC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(5))) {
        goto loc_80134DD4;
    }
}

loc_80134DD0:
{
    r5 = 0;
}

loc_80134DD4:
{
    r3 = 0;
    MemoryInline::FlatWrite8((r31 + 2363), static_cast<uint8_t>(r3));
    r0 = 5;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80134DE4:
{
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 54));
    r0 = (r0 & 190);
}

loc_80134DF8:
{
    MemoryInline::FlatWrite8((r3 + 54), static_cast<uint8_t>(r0));
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80134E64;
    }
}

loc_80134E00:
{
    r12 = MemoryInline::FlatRead32((r31 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80134E08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134E64;
    }
}

loc_80134E0C:
{
    r3 = r30;
    r4 = MemoryInline::FlatRead8((r31 + 2309));
    ctr = r12;
    ctx->lr = 0x80134E1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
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
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80134E64;
}

loc_80134E20:
{
}

loc_80134E24:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80134E64;
    }
}

loc_80134E28:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80134E30:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134E64;
    }
}

loc_80134E34:
{
    r6 = 77856768;
    r3 = (r31 + 1516);
    r4 = (r31 + 2860);
    r5 = 4;
    r6 = (r6 + 246);
    r7 = 0;
    ctx->lr = 0x80134E50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8012F300u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80134E54:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80134E64;
    }
}

loc_80134E58:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 2363), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
}

loc_80134E64:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80134E6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134E78;
    }
}

loc_80134E70:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80134E74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134EAC;
    }
}

loc_80134E78:
{
    r6 = 77856768;
    r3 = (r31 + 1516);
    r4 = (r31 + 2860);
    r5 = 16;
    r6 = (r6 + 64);
    r7 = 0;
    ctx->lr = 0x80134E94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8012F300u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80134E98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134F98;
    }
}

loc_80134E9C:
{
    r3 = MemoryInline::FlatRead8((r31 + 2365));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80134F98;
}

loc_80134EAC:
{
}

loc_80134EB0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(4))) {
        goto loc_80134F44;
    }
}

loc_80134EB4:
{
    r0 = 5;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    r3 = (r13 + -24940);
    r3_addr_1 = (r3 + r30);
    r0 = MemoryInline::FlatRead8(r3_addr_1);
}

loc_80134EC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80134EE0;
    }
}

loc_80134ECC:
{
}

loc_80134ED0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_80134EEC;
    }
}

loc_80134ED4:
{
}

loc_80134ED8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_80134EF8;
    }
}

loc_80134EDC:
{
    goto loc_80134F1C;
}

loc_80134EE0:
{
    r0 = 6;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134EEC:
{
    r0 = 7;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134EF8:
{
    r0 = MemoryInline::FlatRead32((r13 + -26808));
}

loc_80134F00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80134F10;
    }
}

loc_80134F04:
{
    r0 = 7;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134F10:
{
    r0 = 250;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134F1C:
{
    r0 = 250;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
}

loc_80134F24:
{
    r12 = MemoryInline::FlatRead32((r31 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80134F2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134F98;
    }
}

loc_80134F30:
{
    r3 = r30;
    r4 = MemoryInline::FlatRead8((r31 + 2309));
    ctr = r12;
    ctx->lr = 0x80134F40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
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
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80134F98;
}

loc_80134F44:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_80134F48:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134F98;
    }
}

loc_80134F4C:
{
    r3 = (r31 + 1516);
    r4 = 2;
    ctx->lr = 0x80134F58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8012F4B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80134F5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134F98;
    }
}

loc_80134F60:
{
    r30 = 77856768;
    r3 = (r31 + 1516);
    r5 = (r30 + 243);
    r4 = 1;
    r6 = 0;
    ctx->lr = 0x80134F78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8012EF80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r31 + 1516);
    r4 = (r31 + 2980);
    r6 = (r30 + 243);
    r5 = 1;
    r7 = 0;
    ctx->lr = 0x80134F90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8012F300u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 7;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
}

loc_80134F98:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801346B0 func_801346B0 preserves=true fpr_mask=0x00000000
