#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F6980(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_36 = 0;
    uint32_t r0_rot_37 = 0;
    uint32_t r0_rot_38 = 0;
    uint32_t r0_rot_39 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_40 = 0;
    uint32_t r0_rot_41 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F6980;

loc_801F6980:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    guest_range_0 = MemoryInline::ResolveRangeHost(r3, 0, 22u, true, false);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 0u, r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(19));
    r0 = (r0_rot_0 & 7);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801F699C:
{
    r31 = r3;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F69AC;
    }
}

loc_801F69A4:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F69AC:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(22));
    r0 = (r0_rot_1 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_801F69B4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F69C0;
    }
}

loc_801F69B8:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F69C0:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r0 = (r0_rot_2 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
}

loc_801F69C8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F69D4;
    }
}

loc_801F69CC:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F69D4:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r3 + 2));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(23));
    r0 = (r0_rot_3 & 127);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(71));
}

loc_801F69E0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F69EC;
    }
}

loc_801F69E4:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F69EC:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r0 = (r0_rot_4 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801F69F4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A00;
    }
}

loc_801F69F8:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A00:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801F6A08:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A14;
    }
}

loc_801F6A0C:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A14:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 4));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(6));
    r0 = (r0_rot_6 & 63);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(47));
}

loc_801F6A20:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A2C;
    }
}

loc_801F6A24:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A2C:
{
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r0 = (r0_rot_7 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_801F6A34:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A40;
    }
}

loc_801F6A38:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A40:
{
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(13));
    r0 = (r0_rot_8 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801F6A48:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A54;
    }
}

loc_801F6A4C:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A54:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(18));
    r0 = (r0_rot_9 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801F6A5C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A68;
    }
}

loc_801F6A60:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A68:
{
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(22));
    r0 = (r0_rot_10 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
}

loc_801F6A70:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A7C;
    }
}

loc_801F6A74:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A7C:
{
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r0 = (r0_rot_11 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
}

loc_801F6A84:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6A90;
    }
}

loc_801F6A88:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6A90:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 8));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(5));
    r0 = (r0_rot_12 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
}

loc_801F6A9C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6AA8;
    }
}

loc_801F6AA0:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6AA8:
{
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0 = (r0_rot_13 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801F6AB0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6ABC;
    }
}

loc_801F6AB4:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6ABC:
{
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(12));
    r0 = (r0_rot_14 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801F6AC4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6AD0;
    }
}

loc_801F6AC8:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6AD0:
{
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(17));
    r0 = (r0_rot_15 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
}

loc_801F6AD8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6AE4;
    }
}

loc_801F6ADC:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6AE4:
{
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(21));
    r0 = (r0_rot_16 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
}

loc_801F6AEC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6AF8;
    }
}

loc_801F6AF0:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6AF8:
{
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r0 = (r0_rot_17 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801F6B00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801F6B0C;
    }
}

loc_801F6B04:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B0C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
}

loc_801F6B10:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6B1C;
    }
}

loc_801F6B14:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B1C:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 12u, (r3 + 12));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0 = (r0_rot_18 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
}

loc_801F6B28:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6B34;
    }
}

loc_801F6B2C:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B34:
{
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_19 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801F6B3C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6B48;
    }
}

loc_801F6B40:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B48:
{
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r0 = (r0_rot_20 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
}

loc_801F6B50:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6B5C;
    }
}

loc_801F6B54:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B5C:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 14u, (r3 + 14));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(21));
    r0 = (r0_rot_21 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
}

loc_801F6B68:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6B74;
    }
}

loc_801F6B6C:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B74:
{
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(23));
    r0 = (r0_rot_22 & 3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801F6B7C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6B88;
    }
}

loc_801F6B80:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B88:
{
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r0 = (r0_rot_23 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801F6B90:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6B9C;
    }
}

loc_801F6B94:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6B9C:
{
    r0 = (r4 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(18));
}

loc_801F6BA4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6BB0;
    }
}

loc_801F6BA8:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6BB0:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 16u, (r3 + 16));
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(18));
    r0 = (r0_rot_24 & 3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801F6BBC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6BC8;
    }
}

loc_801F6BC0:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6BC8:
{
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0 = (r0_rot_25 & 3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801F6BD0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6BDC;
    }
}

loc_801F6BD4:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6BDC:
{
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(23));
    r0 = (r0_rot_26 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801F6BE4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6BF0;
    }
}

loc_801F6BE8:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6BF0:
{
    r0_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r0 = (r0_rot_27 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801F6BF8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C04;
    }
}

loc_801F6BFC:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C04:
{
    r0 = (r4 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_801F6C0C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C18;
    }
}

loc_801F6C10:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C18:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 18u, (r3 + 18));
    r0_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(20));
    r0 = (r0_rot_28 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801F6C24:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C30;
    }
}

loc_801F6C28:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C30:
{
    r0_rot_29 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(23));
    r0 = (r0_rot_29 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_801F6C38:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C44;
    }
}

loc_801F6C3C:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C44:
{
    r0_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r0 = (r0_rot_30 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801F6C4C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C58;
    }
}

loc_801F6C50:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C58:
{
    r0 = (r4 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
}

loc_801F6C60:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C6C;
    }
}

loc_801F6C64:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C6C:
{
    r4 = MemoryInline::ReadResolved16(guest_range_0, 20u, (r3 + 20));
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(17));
    r0 = (r0_rot_31 & 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801F6C78:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C84;
    }
}

loc_801F6C7C:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C84:
{
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(21));
    r0 = (r0_rot_32 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801F6C8C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6C98;
    }
}

loc_801F6C90:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6C98:
{
    r0_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(26));
    r0 = (r0_rot_33 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_801F6CA0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6CAC;
    }
}

loc_801F6CA4:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6CAC:
{
    r0_rot_34 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(31));
    r0 = (r0_rot_34 & 31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
}

loc_801F6CB4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6CC0;
    }
}

loc_801F6CB8:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6CC0:
{
    ctx->lr = 0x801F6CC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801F6330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F6CC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F6CD4;
    }
}

loc_801F6CCC:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6CD4:
{
    r0 = MemoryInline::FlatRead8((r31 + 22));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(128));
}

loc_801F6CDC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6CE8;
    }
}

loc_801F6CE0:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6CE8:
{
    r0 = MemoryInline::FlatRead8((r31 + 23));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(128));
}

loc_801F6CF0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6CFC;
    }
}

loc_801F6CF4:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6CFC:
{
    r3 = MemoryInline::FlatRead16((r31 + 68));
    r0_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(17));
    r0 = (r0_rot_35 & 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801F6D08:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6D14;
    }
}

loc_801F6D0C:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6D14:
{
    r0_rot_36 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(21));
    r0 = (r0_rot_36 & 15);
}

loc_801F6D18:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(26));
    r4 = (r4_rot_1 & 31);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801F6D30;
    }
}

loc_801F6D20:
{
}

loc_801F6D24:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F6D30;
    }
}

loc_801F6D28:
{
    r0 = 0;
    goto loc_801F6D80;
}

loc_801F6D30:
{
}

loc_801F6D34:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F6D48;
    }
}

loc_801F6D38:
{
}

loc_801F6D3C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801F6D48;
    }
}

loc_801F6D40:
{
    r0 = 0;
    goto loc_801F6D80;
}

loc_801F6D48:
{
}

loc_801F6D4C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(12))) {
        goto loc_801F6D58;
    }
}

loc_801F6D50:
{
}

loc_801F6D54:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(31))) {
        goto loc_801F6D60;
    }
}

loc_801F6D58:
{
    r0 = 0;
    goto loc_801F6D80;
}

loc_801F6D60:
{
    r3 = 0x802E0000u;
    r3 = (r3 + 21856);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead8(r3_addr_1);
    r0 = (r3 - r4);
    r3 = (r3 | ~r4);
    r0_rot_37 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_37 & 2147483647);
    r0 = (r3 - r0);
    r0_rot_38 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_38 & 1);
}

loc_801F6D80:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F6D84:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F6D90;
    }
}

loc_801F6D88:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6D90:
{
    r0 = MemoryInline::FlatRead16((r31 + 68));
    r0_rot_40 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_40 & 15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
}

loc_801F6D9C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801F6DA8;
    }
}

loc_801F6DA0:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6DA8:
{
    r3 = (r31 + 70);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801F6210u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F6DB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F6DCC;
    }
}

loc_801F6DB8:
{
    r0 = MemoryInline::FlatRead16((r31 + 68));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F6DC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F6DCC;
    }
}

loc_801F6DC4:
{
    r3 = 0;
    goto loc_801F6DD0;
}

loc_801F6DCC:
{
    r3 = 1;
}

loc_801F6DD0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC00003B gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801F6980 func_801F6980 preserves=true fpr_mask=0x00000000
