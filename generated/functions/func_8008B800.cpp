#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008B800(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_12 = 0;
    uint32_t r4_rot_13 = 0;
    uint32_t r4_rot_14 = 0;
    uint32_t r4_rot_15 = 0;
    uint32_t r4_rot_16 = 0;
    uint32_t r4_rot_17 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_10 = 0;
    uint32_t r5_rot_11 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r5_rot_9 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8008B800;

loc_8008B800:
{
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r0 = (r4 + 255);
    r4 = (r4 + 254);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r5 = (r5_rot_0 & -16777216);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_0 & 1);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_0 & -16777216);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & 1);
    r5 = (r5 - r6);
    r0 = (r0 - r4);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_1 & -1);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_1 & -1);
    r0 = (r0 + r4);
    r5 = (r5 + r6);
    r4 = (r5 * 12);
    r6 = (r3 + r4);
    r0 = (r0 * 12);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 8));
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008B850:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8008B860;
    }
}

loc_8008B854:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3080));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008B85C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B8A0;
    }
}

loc_8008B860:
{
    r5 = MemoryInline::FlatRead16((r3 + 3114));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 8));
    r4 = (r5 + 257);
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_2 & -16777216);
    MemoryInline::FlatWriteFloat32((r3 + 3084), f0.d);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r3 + 3108), static_cast<uint16_t>(r6));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_3 & -1);
    r0 = (r0 + r4);
}

loc_8008B890:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(r0))) {
        goto loc_8008B8A0;
    }
}

loc_8008B894:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3096));
    MemoryInline::FlatWriteFloat32((r3 + 3132), f0.d);
    MemoryInline::FlatWrite16((r3 + 3150), static_cast<uint16_t>(r5));
}

loc_8008B8A0:
{
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r0 = (r4 + 255);
    r4 = (r4 + 254);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r5 = (r5_rot_2 & -16777216);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_1 & 1);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_5 & -16777216);
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_3 & 1);
    r5 = (r5 - r6);
    r0 = (r0 - r4);
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_3 & -1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_6 & -1);
    r0 = (r0 + r4);
    r5 = (r5 + r6);
    r4 = (r5 * 12);
    r6 = (r3 + r4);
    r0 = (r0 * 12);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 8));
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008B8F0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8008B904;
    }
}

loc_8008B8F4:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3080));
    f0.d = (-(f0.d));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008B900:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B944;
    }
}

loc_8008B904:
{
    r5 = MemoryInline::FlatRead16((r3 + 3108));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 8));
    r4 = (r5 + 257);
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_7 & -16777216);
    MemoryInline::FlatWriteFloat32((r3 + 3096), f0.d);
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_4 & 1);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r3 + 3114), static_cast<uint16_t>(r6));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_8 & -1);
    r0 = (r0 + r4);
}

loc_8008B934:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(r0))) {
        goto loc_8008B944;
    }
}

loc_8008B938:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3084));
    MemoryInline::FlatWriteFloat32((r3 + 3120), f0.d);
    MemoryInline::FlatWrite16((r3 + 3144), static_cast<uint16_t>(r5));
}

loc_8008B944:
{
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r0 = (r4 + 255);
    r4 = (r4 + 254);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r5 = (r5_rot_4 & -16777216);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_2 & 1);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_10 & -16777216);
    r4_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_6 & 1);
    r5 = (r5 - r6);
    r0 = (r0 - r4);
    r5_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_5 & -1);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_11 & -1);
    r0 = (r0 + r4);
    r5 = (r5 + r6);
    r4 = (r5 * 12);
    r6 = (r3 + r4);
    r0 = (r0 * 12);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 12));
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 12));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008B994:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8008B9A4;
    }
}

loc_8008B998:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3080));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008B9A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B9E4;
    }
}

loc_8008B9A4:
{
    r5 = MemoryInline::FlatRead16((r3 + 3116));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 12));
    r4 = (r5 + 257);
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_12 & -16777216);
    MemoryInline::FlatWriteFloat32((r3 + 3088), f0.d);
    r4_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_7 & 1);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r3 + 3110), static_cast<uint16_t>(r6));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_13 & -1);
    r0 = (r0 + r4);
}

loc_8008B9D4:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(r0))) {
        goto loc_8008B9E4;
    }
}

loc_8008B9D8:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3100));
    MemoryInline::FlatWriteFloat32((r3 + 3136), f0.d);
    MemoryInline::FlatWrite16((r3 + 3152), static_cast<uint16_t>(r5));
}

loc_8008B9E4:
{
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r0 = (r4 + 255);
    r4 = (r4 + 254);
    r5_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r5 = (r5_rot_6 & -16777216);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_3 & 1);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_15 & -16777216);
    r4_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_9 & 1);
    r5 = (r5 - r6);
    r0 = (r0 - r4);
    r5_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_7 & -1);
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_16 & -1);
    r0 = (r0 + r4);
    r5 = (r5 + r6);
    r4 = (r5 * 12);
    r6 = (r3 + r4);
    r0 = (r0 * 12);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 12));
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 12));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008BA34:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8008BA48;
    }
}

loc_8008BA38:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3080));
    f0.d = (-(f0.d));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008BA44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008BA88;
    }
}

loc_8008BA48:
{
    r5 = MemoryInline::FlatRead16((r3 + 3110));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 12));
    r4 = (r5 + 257);
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_17 & -16777216);
    MemoryInline::FlatWriteFloat32((r3 + 3100), f0.d);
    r4_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_10 & 1);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r3 + 3116), static_cast<uint16_t>(r6));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_18 & -1);
    r0 = (r0 + r4);
}

loc_8008BA78:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(r0))) {
        goto loc_8008BA88;
    }
}

loc_8008BA7C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3088));
    MemoryInline::FlatWriteFloat32((r3 + 3124), f0.d);
    MemoryInline::FlatWrite16((r3 + 3146), static_cast<uint16_t>(r5));
}

loc_8008BA88:
{
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r0 = (r4 + 255);
    r4 = (r4 + 254);
    r5_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r5 = (r5_rot_8 & -16777216);
    r6_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_4 & 1);
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_20 & -16777216);
    r4_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_12 & 1);
    r5 = (r5 - r6);
    r0 = (r0 - r4);
    r5_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_9 & -1);
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_21 & -1);
    r0 = (r0 + r4);
    r5 = (r5 + r6);
    r4 = (r5 * 12);
    r6 = (r3 + r4);
    r0 = (r0 * 12);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 16));
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 16));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008BAD8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8008BAE8;
    }
}

loc_8008BADC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3080));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008BAE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008BB28;
    }
}

loc_8008BAE8:
{
    r5 = MemoryInline::FlatRead16((r3 + 3118));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 16));
    r4 = (r5 + 257);
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_22 & -16777216);
    MemoryInline::FlatWriteFloat32((r3 + 3092), f0.d);
    r4_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_13 & 1);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r3 + 3112), static_cast<uint16_t>(r6));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_23 & -1);
    r0 = (r0 + r4);
}

loc_8008BB18:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(r0))) {
        goto loc_8008BB28;
    }
}

loc_8008BB1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3104));
    MemoryInline::FlatWriteFloat32((r3 + 3140), f0.d);
    MemoryInline::FlatWrite16((r3 + 3154), static_cast<uint16_t>(r5));
}

loc_8008BB28:
{
    r4 = MemoryInline::FlatRead16((r3 + 4));
    r0 = (r4 + 255);
    r4 = (r4 + 254);
    r5_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
    r5 = (r5_rot_10 & -16777216);
    r6_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r6 = (r6_rot_5 & 1);
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_25 & -16777216);
    r4_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_15 & 1);
    r5 = (r5 - r6);
    r0 = (r0 - r4);
    r5_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_11 & -1);
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_26 & -1);
    r0 = (r0 + r4);
    r5 = (r5 + r6);
    r4 = (r5 * 12);
    r6 = (r3 + r4);
    r0 = (r0 * 12);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 16));
    r4 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 16));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008BB78:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8008BB8C;
    }
}

loc_8008BB7C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3080));
    f0.d = (-(f0.d));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008BB88:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BB8C:
{
    r5 = MemoryInline::FlatRead16((r3 + 3112));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 16));
    r4 = (r5 + 257);
    r6 = MemoryInline::FlatRead16((r3 + 4));
    r0_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_27 & -16777216);
    MemoryInline::FlatWriteFloat32((r3 + 3104), f0.d);
    r4_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r4 = (r4_rot_16 & 1);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r3 + 3118), static_cast<uint16_t>(r6));
    r0_rot_28 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r0 = (r0_rot_28 & -1);
    r0 = (r0 + r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_8008BBBC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BBC0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 3092));
    MemoryInline::FlatWriteFloat32((r3 + 3128), f0.d);
    MemoryInline::FlatWrite16((r3 + 3148), static_cast<uint16_t>(r5));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008B800 func_8008B800 preserves=true fpr_mask=0x00000000
