#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DF914(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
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
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_10 = 0;
    uint32_t r10_rot_11 = 0;
    uint32_t r10_rot_12 = 0;
    uint32_t r10_rot_13 = 0;
    uint32_t r10_rot_14 = 0;
    uint32_t r10_rot_15 = 0;
    uint32_t r10_rot_16 = 0;
    uint32_t r10_rot_17 = 0;
    uint32_t r10_rot_18 = 0;
    uint32_t r10_rot_19 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_20 = 0;
    uint32_t r10_rot_21 = 0;
    uint32_t r10_rot_22 = 0;
    uint32_t r10_rot_23 = 0;
    uint32_t r10_rot_24 = 0;
    uint32_t r10_rot_25 = 0;
    uint32_t r10_rot_26 = 0;
    uint32_t r10_rot_27 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r10_rot_7 = 0;
    uint32_t r10_rot_8 = 0;
    uint32_t r10_rot_9 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r11_rot_7 = 0;
    uint32_t r11_rot_8 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_10 = 0;
    uint32_t r6_rot_11 = 0;
    uint32_t r6_rot_12 = 0;
    uint32_t r6_rot_13 = 0;
    uint32_t r6_rot_14 = 0;
    uint32_t r6_rot_15 = 0;
    uint32_t r6_rot_16 = 0;
    uint32_t r6_rot_17 = 0;
    uint32_t r6_rot_18 = 0;
    uint32_t r6_rot_19 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_20 = 0;
    uint32_t r6_rot_21 = 0;
    uint32_t r6_rot_22 = 0;
    uint32_t r6_rot_23 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint32_t r6_rot_7 = 0;
    uint32_t r6_rot_8 = 0;
    uint32_t r6_rot_9 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_10 = 0;
    uint32_t r7_rot_11 = 0;
    uint32_t r7_rot_12 = 0;
    uint32_t r7_rot_13 = 0;
    uint32_t r7_rot_14 = 0;
    uint32_t r7_rot_15 = 0;
    uint32_t r7_rot_16 = 0;
    uint32_t r7_rot_17 = 0;
    uint32_t r7_rot_18 = 0;
    uint32_t r7_rot_19 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_20 = 0;
    uint32_t r7_rot_21 = 0;
    uint32_t r7_rot_22 = 0;
    uint32_t r7_rot_23 = 0;
    uint32_t r7_rot_24 = 0;
    uint32_t r7_rot_25 = 0;
    uint32_t r7_rot_26 = 0;
    uint32_t r7_rot_27 = 0;
    uint32_t r7_rot_28 = 0;
    uint32_t r7_rot_29 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_30 = 0;
    uint32_t r7_rot_31 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r7_rot_9 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_10 = 0;
    uint32_t r8_rot_11 = 0;
    uint32_t r8_rot_12 = 0;
    uint32_t r8_rot_13 = 0;
    uint32_t r8_rot_14 = 0;
    uint32_t r8_rot_15 = 0;
    uint32_t r8_rot_16 = 0;
    uint32_t r8_rot_17 = 0;
    uint32_t r8_rot_18 = 0;
    uint32_t r8_rot_19 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_20 = 0;
    uint32_t r8_rot_21 = 0;
    uint32_t r8_rot_22 = 0;
    uint32_t r8_rot_23 = 0;
    uint32_t r8_rot_24 = 0;
    uint32_t r8_rot_25 = 0;
    uint32_t r8_rot_26 = 0;
    uint32_t r8_rot_27 = 0;
    uint32_t r8_rot_28 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;
    uint32_t r8_rot_9 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_10 = 0;
    uint32_t r9_rot_11 = 0;
    uint32_t r9_rot_12 = 0;
    uint32_t r9_rot_13 = 0;
    uint32_t r9_rot_14 = 0;
    uint32_t r9_rot_15 = 0;
    uint32_t r9_rot_16 = 0;
    uint32_t r9_rot_17 = 0;
    uint32_t r9_rot_18 = 0;
    uint32_t r9_rot_19 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_20 = 0;
    uint32_t r9_rot_21 = 0;
    uint32_t r9_rot_22 = 0;
    uint32_t r9_rot_23 = 0;
    uint32_t r9_rot_24 = 0;
    uint32_t r9_rot_25 = 0;
    uint32_t r9_rot_26 = 0;
    uint32_t r9_rot_27 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint32_t r9_rot_8 = 0;
    uint32_t r9_rot_9 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DF914;

loc_801DF914:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 28), 0, 273u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 81u, (r3 + 109));
    r4 = 1127219200;
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r1 + 8), r4);
    r31 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DF93C:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DF958;
    }
}

loc_801DF944:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    // inline leaf 0x801E5510 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 13040), f1.d);
    // end of inlined leaf 0x801E5510
    r3 = 0;
    goto loc_801E0430;
}

loc_801DF958:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 28));
    r0 = (r4 + -1);
}

loc_801DF964:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_801DF980;
    }
}

loc_801DF968:
{
}

loc_801DF96C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801DFB68;
    }
}

loc_801DF970:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r3 + 32));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r3 + 96));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    goto loc_801DFB6C;
}

loc_801DF980:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r3 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DF988:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DF994;
    }
}

loc_801DF98C:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r3 + 32));
    goto loc_801DFB5C;
}

loc_801DF994:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DF9A0;
    }
}

loc_801DF998:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 72u, (r3 + 100));
    goto loc_801DFB1C;
}

loc_801DF9A0:
{
}

loc_801DF9A4:
{
    r4 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801DF9B0;
    }
}

loc_801DF9AC:
{
    r4 = r0;
}

loc_801DF9B0:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801DF9B4:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r5 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801DFB04;
    }
}

loc_801DF9C0:
{
}

loc_801DF9C4:
{
    r7 = (r4 + -8);
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(8))) {
        goto loc_801DFAD0;
    }
}

loc_801DF9CC:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801DF9E8;
    }
}

loc_801DF9D4:
{
    r6 = 0x80000000u;
    r0 = (r6 + -2);
}

loc_801DF9E0:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r0))) {
        goto loc_801DF9E8;
    }
}

loc_801DF9E4:
{
    r8 = 1;
}

loc_801DF9E8:
{
}

loc_801DF9EC:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801DFAD0;
    }
}

loc_801DF9F0:
{
    r0 = (r7 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801DFA00:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(0))) {
        goto loc_801DFAD0;
    }
}

loc_801DFA04:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r3 + 240));
    r10 = (r5 + 1);
    r9 = (r5 + 2);
    r8 = (r5 + 3);
    r0 = (r6 + 31);
    r7 = (r5 + 4);
    r11 = (r0 - r5);
    r6 = (r5 + 5);
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(2));
    r11 = (r11_rot_2 & 124);
    r10 = (r0 - r10);
    r11 = (r3 + r11);
    r9 = (r0 - r9);
    f0.d = MemoryInline::FlatReadFloat32((r11 + 112));
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 124);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & 124);
    r8 = (r0 - r8);
    r10 = (r3 + r10);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & 124);
    r7 = (r0 - r7);
    r9 = (r3 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & 124);
    r9 = (r3 + r7);
    r8 = (r3 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6 = (r0 - r6);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r8 = (r8_rot_3 & 124);
    r7 = (r5 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r8 = (r3 + r8);
    r7 = (r0 - r7);
    r6 = (r5 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r0 = (r0 - r6);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_3 & 124);
    r5 = (r5 + 8);
    r6 = (r3 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r6 + 112));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 124);
    r6 = (r3 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DFA04;
    }
}

loc_801DFAD0:
{
    r0 = (r4 - r5);
    ctr = r0;
}

loc_801DFADC:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(r4))) {
        goto loc_801DFB04;
    }
}

loc_801DFAE0:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r3 + 240));
    r0 = (r6 + 31);
    r0 = (r0 - r5);
    r5 = (r5 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & 124);
    r6 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r6 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DFAE0;
    }
}

loc_801DFB04:
{
    r0 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801DFB1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r4 = 50;
    r0 = MemoryInline::ReadResolved8(guest_range_0, 272u, (r3 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
}

loc_801DFB30:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801DFB38;
    }
}

loc_801DFB34:
{
    r4 = 60;
}

loc_801DFB38:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r3 + 96));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801DFB5C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r3 + 96));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    goto loc_801DFB6C;
}

loc_801DFB68:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1704));
}

loc_801DFB6C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    r4 = 50;
    r0 = MemoryInline::ReadResolved8(guest_range_0, 272u, (r3 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
}

loc_801DFB80:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801DFB88;
    }
}

loc_801DFB84:
{
    r4 = 60;
}

loc_801DFB88:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    // inline leaf 0x801E5510 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 13040), f1.d);
    // end of inlined leaf 0x801E5510
    r0 = MemoryInline::FlatRead8((r31 + 252));
    r30 = 0;
    MemoryInline::FlatWrite32((r31 + 296), r30);
}

loc_801DFBBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E02CC;
    }
}

loc_801DFBC0:
{
    r29 = MemoryInline::FlatRead32((r31 + 256));
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = MemoryInline::FlatRead8((r31 + 253));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r0 = MemoryInline::FlatRead32((r3 + 4924));
    r0 = (r29 & r0);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E02CC;
    }
}

loc_801DFBDC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r0 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_801DFBEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E02CC;
    }
}

loc_801DFBF0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    ctx->lr = 0x801DFBFCu;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6ED8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    // inline leaf 0x801E6FD8 (3 guest instruction(s))
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 11360), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E6FD8
    r3 = MemoryInline::FlatRead32((r31 + 20));
    ctx->lr = 0x801DFC0Cu;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801EAA88u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 28));
    MemoryInline::FlatWrite32((r31 + 20), r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801DFC18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DFE14;
    }
}

loc_801DFC1C:
{
    MemoryInline::FlatWrite32((r31 + 28), r30);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801DFC30u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DFC38:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DFC44;
    }
}

loc_801DFC3C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801DFE0C;
}

loc_801DFC44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DFC50;
    }
}

loc_801DFC48:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801DFDCC;
}

loc_801DFC50:
{
}

loc_801DFC54:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801DFC60;
    }
}

loc_801DFC5C:
{
    r3 = r0;
}

loc_801DFC60:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DFC64:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801DFDB4;
    }
}

loc_801DFC70:
{
}

loc_801DFC74:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801DFD80;
    }
}

loc_801DFC7C:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801DFC98;
    }
}

loc_801DFC84:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801DFC90:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801DFC98;
    }
}

loc_801DFC94:
{
    r7 = 1;
}

loc_801DFC98:
{
}

loc_801DFC9C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801DFD80;
    }
}

loc_801DFCA0:
{
    r0 = (r6 + 7);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_12 & 536870911);
    ctr = r0;
}

loc_801DFCB0:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801DFD80;
    }
}

loc_801DFCB4:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_9 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_9 & 124);
    r8_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_10 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_10 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_2 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_11 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_3 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_14 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DFCB4;
    }
}

loc_801DFD80:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801DFD8C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801DFDB4;
    }
}

loc_801DFD90:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_17 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DFD90;
    }
}

loc_801DFDB4:
{
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801DFDCC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DFDE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DFDE8;
    }
}

loc_801DFDE4:
{
    r3 = 60;
}

loc_801DFDE8:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801DFE0C:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    goto loc_801E0210;
}

loc_801DFE14:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801DFE18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E0014;
    }
}

loc_801DFE1C:
{
    MemoryInline::FlatWrite32((r31 + 28), r30);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801DFE30u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DFE38:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DFE44;
    }
}

loc_801DFE3C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801E000C;
}

loc_801DFE44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801DFE50;
    }
}

loc_801DFE48:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801DFFCC;
}

loc_801DFE50:
{
}

loc_801DFE54:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801DFE60;
    }
}

loc_801DFE5C:
{
    r3 = r0;
}

loc_801DFE60:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DFE64:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801DFFB4;
    }
}

loc_801DFE70:
{
}

loc_801DFE74:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801DFF80;
    }
}

loc_801DFE7C:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801DFE98;
    }
}

loc_801DFE84:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801DFE90:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801DFE98;
    }
}

loc_801DFE94:
{
    r7 = 1;
}

loc_801DFE98:
{
}

loc_801DFE9C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801DFF80;
    }
}

loc_801DFEA0:
{
    r0 = (r6 + 7);
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_21 & 536870911);
    ctr = r0;
}

loc_801DFEB0:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801DFF80;
    }
}

loc_801DFEB4:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_15 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_15 & 124);
    r8_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_16 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_17 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_9 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_18 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_10 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_23 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DFEB4;
    }
}

loc_801DFF80:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801DFF8C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801DFFB4;
    }
}

loc_801DFF90:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_26 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_26 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DFF90;
    }
}

loc_801DFFB4:
{
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801DFFCC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DFFE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DFFE8;
    }
}

loc_801DFFE4:
{
    r3 = 60;
}

loc_801DFFE8:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801E000C:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
    goto loc_801E0210;
}

loc_801E0014:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_801E0018:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E0210;
    }
}

loc_801E001C:
{
    MemoryInline::FlatWrite32((r31 + 28), r30);
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r31 + 88));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x801E0030u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E0038:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E0044;
    }
}

loc_801E003C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 32));
    goto loc_801E020C;
}

loc_801E0044:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E0050;
    }
}

loc_801E0048:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 100));
    goto loc_801E01CC;
}

loc_801E0050:
{
}

loc_801E0054:
{
    r3 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801E0060;
    }
}

loc_801E005C:
{
    r3 = r0;
}

loc_801E0060:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E0064:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r4 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E01B4;
    }
}

loc_801E0070:
{
}

loc_801E0074:
{
    r6 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_801E0180;
    }
}

loc_801E007C:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E0098;
    }
}

loc_801E0084:
{
    r5 = 0x80000000u;
    r0 = (r5 + -2);
}

loc_801E0090:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_801E0098;
    }
}

loc_801E0094:
{
    r7 = 1;
}

loc_801E0098:
{
}

loc_801E009C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E0180;
    }
}

loc_801E00A0:
{
    r0 = (r6 + 7);
    r0_rot_30 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_30 & 536870911);
    ctr = r0;
}

loc_801E00B0:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801E0180;
    }
}

loc_801E00B4:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r9 = (r4 + 1);
    r8 = (r4 + 2);
    r7 = (r4 + 3);
    r0 = (r5 + 31);
    r6 = (r4 + 4);
    r10 = (r0 - r4);
    r5 = (r4 + 5);
    r10_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_21 & 124);
    r9 = (r0 - r9);
    r10 = (r31 + r10);
    r8 = (r0 - r8);
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r9_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_21 & 124);
    r8_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_22 & 124);
    r7 = (r0 - r7);
    r9 = (r31 + r9);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_24 & 124);
    r6 = (r0 - r6);
    r8 = (r31 + r8);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_16 & 124);
    r8 = (r31 + r6);
    r7 = (r31 + r7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r5 = (r0 - r5);
    r7_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r7 = (r7_rot_25 & 124);
    r6 = (r4 + 6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r7 = (r31 + r7);
    r6 = (r0 - r6);
    r5 = (r4 + 7);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 112));
    r0 = (r0 - r5);
    r6_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_17 & 124);
    r4 = (r4 + 8);
    r5 = (r31 + r6);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = MemoryInline::FlatReadFloat32((r5 + 112));
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_32 & 124);
    r5 = (r31 + r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E00B4;
    }
}

loc_801E0180:
{
    r0 = (r3 - r4);
    ctr = r0;
}

loc_801E018C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_801E01B4;
    }
}

loc_801E0190:
{
    r5 = MemoryInline::FlatRead32((r31 + 240));
    r0 = (r5 + 31);
    r0 = (r0 - r4);
    r4 = (r4 + 1);
    r0_rot_35 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_35 & 124);
    r5 = (r31 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 112));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E0190;
    }
}

loc_801E01B4:
{
    r0 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E01CC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r3 = 50;
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f3.d = PpcFmulsInline(f0.d, f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E01E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E01E8;
    }
}

loc_801E01E4:
{
    r3 = 60;
}

loc_801E01E8:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801E020C:
{
    MemoryInline::FlatWriteFloat32((r31 + 32), f0.d);
}

loc_801E0210:
{
    r29 = MemoryInline::FlatRead32((r31 + 244));
    r5 = 4;
    r3 = MemoryInline::FlatRead32((r31 + 16));
    r4 = MemoryInline::FlatRead32((r31 + 8));
    ctx->lr = 0x801E0224u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011A320u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E0228:
{
    r28 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E026C;
    }
}

loc_801E0230:
{
    r3 = MemoryInline::FlatRead32((r31 + 16));
    ctx->lr = 0x801E0238u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011A4A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30 = 0x802E0000u;
    r4 = r3;
    r3 = (r30 + 19508);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E024Cu;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 16));
    r4 = 4;
    ctx->lr = 0x801E0258u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011A520u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = (r30 + 19508);
    r4 = r3;
    r3 = (r5 + 40);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801E026Cu;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E026C:
{
    r12 = MemoryInline::FlatRead32((r31 + 4));
    r3 = r28;
    r4 = r29;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    ctr = r12;
    ctx->lr = 0x801E0284u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r31 + 20));
    r29 = r3;
    ctx->lr = 0x801E0290u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801EA9B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r31 + 248));
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 20), r29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E02A0:
{
    MemoryInline::FlatWrite8((r31 + 108), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E02B0;
    }
}

loc_801E02A8:
{
    r3 = r29;
    // inline leaf 0x801DEE5C (17 guest instruction(s))
    r5 = MemoryInline::FlatRead8((r3 + 236));
    r0 = 0;
    r6 = MemoryInline::FlatRead32((r3 + 12));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -8);
    r5 = (r3 + r5);
    MemoryInline::FlatWrite32((r5 + 108), r6);
    r5 = MemoryInline::FlatRead8((r3 + 236));
    r6 = MemoryInline::FlatRead32((r3 + 24));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_2 & -8);
    r5 = (r3 + r5);
    MemoryInline::FlatWrite32((r5 + 112), r6);
    r5 = MemoryInline::FlatRead8((r3 + 236));
    MemoryInline::FlatWrite32((r3 + 12), r4);
    r4 = (r5 + 1);
    MemoryInline::FlatWrite8((r3 + 236), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32((r3 + 24), r0);
    // end of inlined leaf 0x801DEE5C
}

loc_801E02B0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 244), r0);
    r3 = 0;
    MemoryInline::FlatWrite8((r31 + 252), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -27956));
    MemoryInline::FlatWrite8((r4 + 221), static_cast<uint8_t>(r0));
    goto loc_801E0430;
}

loc_801E02CC:
{
    r0 = MemoryInline::FlatRead32((r31 + 28));
}

loc_801E02D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E0324;
    }
}

loc_801E02D8:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 32));
    r3 = 50;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 96));
    r0 = MemoryInline::FlatRead8((r31 + 300));
    f2.d = PpcFmulsInline(f1.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E02F8:
{
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E0308;
    }
}

loc_801E0304:
{
    r3 = 60;
}

loc_801E0308:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 100), f0.d);
    goto loc_801E035C;
}

loc_801E0324:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E0328:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E0338;
    }
}

loc_801E032C:
{
    r3 = r31;
    ctx->lr = 0x801E0334u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E0448u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E035C;
}

loc_801E0338:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E033C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E034C;
    }
}

loc_801E0340:
{
    r3 = r31;
    ctx->lr = 0x801E0348u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E08DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E035C;
}

loc_801E034C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_801E0350:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E035C;
    }
}

loc_801E0354:
{
    r3 = r31;
    ctx->lr = 0x801E035Cu;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1230u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E035C:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 104));
    r0 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 100));
    r3 = MemoryInline::FlatRead32((r31 + 20));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 104), f0.d);
    goto loc_801E0380;
}

loc_801E0378:
{
    MemoryInline::FlatWrite8((r3 + 32), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801E0380:
{
}

loc_801E0384:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801E0378;
    }
}

loc_801E0388:
{
    r30 = 0;
}

loc_801E038C:
{
    MemoryInline::FlatWrite8((r31 + 108), static_cast<uint8_t>(r30));
    r28 = 1;
    r29 = MemoryInline::FlatRead32((r31 + 20));
    goto loc_801E0414;
}

loc_801E039C:
{
    MemoryInline::FlatWrite32((r31 + 24), r29);
    r3 = r29;
    r27 = MemoryInline::FlatRead32((r29 + 4));
    ctx->lr = 0x801E03ACu;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DD8B8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E03B0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801E040C;
    }
}

loc_801E03B4:
{
}

loc_801E03B8:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801E0410;
    }
}

loc_801E03BC:
{
    r4 = MemoryInline::FlatRead32((r31 + 20));
    r3 = r4;
    goto loc_801E03DC;
}

loc_801E03C8:
{
}

loc_801E03CC:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r29))) {
        goto loc_801E03D8;
    }
}

loc_801E03D0:
{
    r0 = 1;
    goto loc_801E03E8;
}

loc_801E03D8:
{
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801E03DC:
{
}

loc_801E03E0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801E03C8;
    }
}

loc_801E03E4:
{
    r0 = 0;
}

loc_801E03E8:
{
}

loc_801E03EC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E0410;
    }
}

loc_801E03F0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(r4));
}

loc_801E03F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E0400;
    }
}

loc_801E03F8:
{
    r0 = MemoryInline::FlatRead32((r29 + 4));
    MemoryInline::FlatWrite32((r31 + 20), r0);
}

loc_801E0400:
{
    r3 = r29;
    ctx->lr = 0x801E0408u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801EAA44u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E0410;
}

loc_801E040C:
{
    r28 = 0;
}

loc_801E0410:
{
    r29 = r27;
}

loc_801E0414:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801E0418:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E039C;
    }
}

loc_801E041C:
{
    r0 = MemoryInline::FlatRead8((r31 + 108));
    MemoryInline::FlatWrite32((r31 + 24), r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E0428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E038C;
    }
}

loc_801E042C:
{
    r3 = r28;
}

loc_801E0430:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801DF914 func_801DF914 preserves=true fpr_mask=0x00000000
