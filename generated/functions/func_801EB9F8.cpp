#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EB9F8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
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
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EB9F8;

loc_801EB9F8:
{
}

loc_801EB9FC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 0;
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(-1))) {
        goto loc_801EBADC;
    }
}

loc_801EBA08:
{
    r9 = MemoryInline::FlatRead8((r3 + 196));
    r7 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_801EBA14:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EBAE8;
    }
}

loc_801EBA18:
{
}

loc_801EBA1C:
{
    r6 = (r9 + -8);
    if ((static_cast<int32_t>(r9) <= static_cast<int32_t>(8))) {
        goto loc_801EBAAC;
    }
}

loc_801EBA24:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EBA40;
    }
}

loc_801EBA2C:
{
    r5 = 0x80000000u;
    r5 = (r5 + -2);
}

loc_801EBA38:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(r5))) {
        goto loc_801EBA40;
    }
}

loc_801EBA3C:
{
    r8 = 1;
}

loc_801EBA40:
{
}

loc_801EBA44:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801EBAAC;
    }
}

loc_801EBA48:
{
    r5 = (r6 + 7);
    r8 = r3;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r5 = (r5_rot_1 & 536870911);
    ctr = r5;
}

loc_801EBA5C:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EBAAC;
    }
}

loc_801EBA60:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r8 + 4), 0, 142u, true, false);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r8 + 4));
    r7 = (r7 + 8);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 20u, (r8 + 24));
    r0 = (r0 + r6);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 40u, (r8 + 44));
    r0 = (r0 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 60u, (r8 + 64));
    r0 = (r0 + r6);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 80u, (r8 + 84));
    r0 = (r0 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 100u, (r8 + 104));
    r0 = (r0 + r6);
    r6 = MemoryInline::ReadResolved16(guest_range_0, 120u, (r8 + 124));
    r0 = (r0 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 140u, (r8 + 144));
    r0 = (r0 + r6);
    r8 = (r8 + 160);
    r0 = (r0 + r5);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EBA60;
    }
}

loc_801EBAAC:
{
    r6 = (r7 * 20);
    r8 = MemoryInline::FlatRead8((r3 + 196));
    r5 = (r8 - r7);
    r6 = (r3 + r6);
    ctr = r5;
}

loc_801EBAC4:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(r8))) {
        goto loc_801EBAE8;
    }
}

loc_801EBAC8:
{
    r5 = MemoryInline::FlatRead16((r6 + 4));
    r6 = (r6 + 20);
    r0 = (r0 + r5);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EBAC8;
    }
}

loc_801EBAD8:
{
    goto loc_801EBAE8;
}

loc_801EBADC:
{
    r0 = (r4 * 20);
    r5 = (r3 + r0);
    r0 = MemoryInline::FlatRead16((r5 + 4));
}

loc_801EBAE8:
{
}

loc_801EBAEC:
{
    r7 = 0;
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(-1))) {
        goto loc_801EBBC8;
    }
}

loc_801EBAF4:
{
    r9 = MemoryInline::FlatRead8((r3 + 196));
    r6 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_801EBB00:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EBBD4;
    }
}

loc_801EBB04:
{
}

loc_801EBB08:
{
    r5 = (r9 + -8);
    if ((static_cast<int32_t>(r9) <= static_cast<int32_t>(8))) {
        goto loc_801EBB98;
    }
}

loc_801EBB10:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EBB2C;
    }
}

loc_801EBB18:
{
    r4 = 0x80000000u;
    r4 = (r4 + -2);
}

loc_801EBB24:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(r4))) {
        goto loc_801EBB2C;
    }
}

loc_801EBB28:
{
    r8 = 1;
}

loc_801EBB2C:
{
}

loc_801EBB30:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801EBB98;
    }
}

loc_801EBB34:
{
    r4 = (r5 + 7);
    r8 = r3;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r4 = (r4_rot_1 & 536870911);
    ctr = r4;
}

loc_801EBB48:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_801EBB98;
    }
}

loc_801EBB4C:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r8 + 6), 0, 142u, true, false);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 0u, (r8 + 6));
    r6 = (r6 + 8);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 20u, (r8 + 26));
    r7 = (r7 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 40u, (r8 + 46));
    r7 = (r7 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 60u, (r8 + 66));
    r7 = (r7 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 80u, (r8 + 86));
    r7 = (r7 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 100u, (r8 + 106));
    r7 = (r7 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 120u, (r8 + 126));
    r7 = (r7 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 140u, (r8 + 146));
    r7 = (r7 + r5);
    r8 = (r8 + 160);
    r7 = (r7 + r4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EBB4C;
    }
}

loc_801EBB98:
{
    r5 = (r6 * 20);
    r8 = MemoryInline::FlatRead8((r3 + 196));
    r4 = (r8 - r6);
    r5 = (r3 + r5);
    ctr = r4;
}

loc_801EBBB0:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r8))) {
        goto loc_801EBBD4;
    }
}

loc_801EBBB4:
{
    r3 = MemoryInline::FlatRead16((r5 + 6));
    r5 = (r5 + 20);
    r7 = (r7 + r3);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EBBB4;
    }
}

loc_801EBBC4:
{
    goto loc_801EBBD4;
}

loc_801EBBC8:
{
    r4 = (r4 * 20);
    r3 = (r3 + r4);
    r7 = MemoryInline::FlatRead16((r3 + 6));
}

loc_801EBBD4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EBBD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EBBE4;
    }
}

loc_801EBBDC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1976));
    goto loc_801EBC18;
}

loc_801EBBE4:
{
    r3 = 1127219200;
    r4 = (r7 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 1984));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
}

loc_801EBC18:
{
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003FF gpr_write=0x000003FB gpr_return=0x00000018 fpr_read=0x00000005 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EB9F8 func_801EB9F8 preserves=true fpr_mask=0x00000000
