#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E27F8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r10_rot_7 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r11_rot_7 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r7_rot_6 = 0;
    uint32_t r7_rot_7 = 0;
    uint32_t r7_rot_8 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r8_rot_7 = 0;
    uint32_t r8_rot_8 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E27F8;

loc_801E27F8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 28), 0, 273u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 28));
    r0 = (r4 + -1);
}

loc_801E2808:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_801E2824;
    }
}

loc_801E280C:
{
}

loc_801E2810:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801E2A1C;
    }
}

loc_801E2814:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r3 + 32));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r3 + 96));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    goto loc_801E2A20;
}

loc_801E2824:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r3 + 240));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E282C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E2838;
    }
}

loc_801E2830:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r3 + 32));
    goto loc_801E2A10;
}

loc_801E2838:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E2844;
    }
}

loc_801E283C:
{
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 72u, (r3 + 100));
    goto loc_801E29C8;
}

loc_801E2844:
{
}

loc_801E2848:
{
    r4 = 32;
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(32))) {
        goto loc_801E2854;
    }
}

loc_801E2850:
{
    r4 = r0;
}

loc_801E2854:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801E2858:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + 1704));
    r5 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801E29A8;
    }
}

loc_801E2864:
{
}

loc_801E2868:
{
    r7 = (r4 + -8);
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(8))) {
        goto loc_801E2974;
    }
}

loc_801E2870:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801E288C;
    }
}

loc_801E2878:
{
    r6 = 0x80000000u;
    r0 = (r6 + -2);
}

loc_801E2884:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r0))) {
        goto loc_801E288C;
    }
}

loc_801E2888:
{
    r8 = 1;
}

loc_801E288C:
{
}

loc_801E2890:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801E2974;
    }
}

loc_801E2894:
{
    r0 = (r7 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801E28A4:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(0))) {
        goto loc_801E2974;
    }
}

loc_801E28A8:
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
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r10 + 112));
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & 124);
    r7 = (r0 - r7);
    r9 = (r3 + r9);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_2 & 124);
    r9 = (r3 + r7);
    r8 = (r3 + r8);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r6 = (r0 - r6);
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r8 = (r8_rot_3 & 124);
    r7 = (r5 + 6);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r9 + 112));
    r8 = (r3 + r8);
    r7 = (r0 - r7);
    r6 = (r5 + 7);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r8 + 112));
    r0 = (r0 - r6);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r7 = (r7_rot_3 & 124);
    r5 = (r5 + 8);
    r6 = (r3 + r7);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r6 + 112));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 124);
    r6 = (r3 + r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = MemoryInline::FlatReadFloat32((r6 + 112));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E28A8;
    }
}

loc_801E2974:
{
    r0 = (r4 - r5);
    ctr = r0;
}

loc_801E2980:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(r4))) {
        goto loc_801E29A8;
    }
}

loc_801E2984:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r3 + 240));
    r0 = (r6 + 31);
    r0 = (r0 - r5);
    r5 = (r5 + 1);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & 124);
    r6 = (r3 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r6 + 112));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E2984;
    }
}

loc_801E29A8:
{
    r4 = (r4 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1720));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
}

loc_801E29C8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    r4 = 50;
    r0 = MemoryInline::ReadResolved8(guest_range_0, 272u, (r3 + 300));
    f5.d = PpcFmulsInline(f0.d, f2.d);
}

loc_801E29DC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E29E4;
    }
}

loc_801E29E0:
{
    r4 = 60;
}

loc_801E29E4:
{
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f4.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r3 + 96));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f4.d));
    f3.d = PpcFmulsInline(f5.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
}

loc_801E2A10:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r3 + 96));
    f2.d = PpcFmulsInline(f0.d, f2.d);
    goto loc_801E2A20;
}

loc_801E2A1C:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1704));
}

loc_801E2A20:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1712));
    r4 = 50;
    r0 = MemoryInline::ReadResolved8(guest_range_0, 272u, (r3 + 300));
    f4.d = PpcFmulsInline(f0.d, f2.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E2A34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E2A3C;
    }
}

loc_801E2A38:
{
    r4 = 60;
}

loc_801E2A3C:
{
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1728));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1708));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d / f0.d));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FFF gpr_write=0x00000FF3 gpr_return=0x00000010 fpr_read=0x0000003F fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E27F8 func_801E27F8 preserves=true fpr_mask=0x00000000
