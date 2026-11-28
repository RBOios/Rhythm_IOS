#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EBC20(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801EBC20;

loc_801EBC20:
{
}

loc_801EBC24:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = 0;
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(-1))) {
        goto loc_801EBD04;
    }
}

loc_801EBC30:
{
    r9 = MemoryInline::FlatRead8((r3 + 196));
    r7 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_801EBC3C:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EBD10;
    }
}

loc_801EBC40:
{
}

loc_801EBC44:
{
    r6 = (r9 + -8);
    if ((static_cast<int32_t>(r9) <= static_cast<int32_t>(8))) {
        goto loc_801EBCD4;
    }
}

loc_801EBC4C:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EBC68;
    }
}

loc_801EBC54:
{
    r5 = 0x80000000u;
    r5 = (r5 + -2);
}

loc_801EBC60:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(r5))) {
        goto loc_801EBC68;
    }
}

loc_801EBC64:
{
    r8 = 1;
}

loc_801EBC68:
{
}

loc_801EBC6C:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801EBCD4;
    }
}

loc_801EBC70:
{
    r5 = (r6 + 7);
    r8 = r3;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r5 = (r5_rot_1 & 536870911);
    ctr = r5;
}

loc_801EBC84:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_801EBCD4;
    }
}

loc_801EBC88:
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
        goto loc_801EBC88;
    }
}

loc_801EBCD4:
{
    r6 = (r7 * 20);
    r8 = MemoryInline::FlatRead8((r3 + 196));
    r5 = (r8 - r7);
    r6 = (r3 + r6);
    ctr = r5;
}

loc_801EBCEC:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(r8))) {
        goto loc_801EBD10;
    }
}

loc_801EBCF0:
{
    r5 = MemoryInline::FlatRead16((r6 + 4));
    r6 = (r6 + 20);
    r0 = (r0 + r5);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EBCF0;
    }
}

loc_801EBD00:
{
    goto loc_801EBD10;
}

loc_801EBD04:
{
    r0 = (r4 * 20);
    r5 = (r3 + r0);
    r0 = MemoryInline::FlatRead16((r5 + 4));
}

loc_801EBD10:
{
}

loc_801EBD14:
{
    r7 = 0;
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(-1))) {
        goto loc_801EBDF0;
    }
}

loc_801EBD1C:
{
    r9 = MemoryInline::FlatRead8((r3 + 196));
    r6 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r9), static_cast<int32_t>(0));
}

loc_801EBD28:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801EBDFC;
    }
}

loc_801EBD2C:
{
}

loc_801EBD30:
{
    r5 = (r9 + -8);
    if ((static_cast<int32_t>(r9) <= static_cast<int32_t>(8))) {
        goto loc_801EBDC0;
    }
}

loc_801EBD38:
{
    r8 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801EBD54;
    }
}

loc_801EBD40:
{
    r4 = 0x80000000u;
    r4 = (r4 + -2);
}

loc_801EBD4C:
{
    if ((static_cast<int32_t>(r9) > static_cast<int32_t>(r4))) {
        goto loc_801EBD54;
    }
}

loc_801EBD50:
{
    r8 = 1;
}

loc_801EBD54:
{
}

loc_801EBD58:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_801EBDC0;
    }
}

loc_801EBD5C:
{
    r4 = (r5 + 7);
    r8 = r3;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r4 = (r4_rot_1 & 536870911);
    ctr = r4;
}

loc_801EBD70:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_801EBDC0;
    }
}

loc_801EBD74:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r8 + 8), 0, 142u, true, false);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 0u, (r8 + 8));
    r6 = (r6 + 8);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 20u, (r8 + 28));
    r7 = (r7 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 40u, (r8 + 48));
    r7 = (r7 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 60u, (r8 + 68));
    r7 = (r7 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 80u, (r8 + 88));
    r7 = (r7 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 100u, (r8 + 108));
    r7 = (r7 + r5);
    r5 = MemoryInline::ReadResolved16(guest_range_1, 120u, (r8 + 128));
    r7 = (r7 + r4);
    r4 = MemoryInline::ReadResolved16(guest_range_1, 140u, (r8 + 148));
    r7 = (r7 + r5);
    r8 = (r8 + 160);
    r7 = (r7 + r4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EBD74;
    }
}

loc_801EBDC0:
{
    r5 = (r6 * 20);
    r8 = MemoryInline::FlatRead8((r3 + 196));
    r4 = (r8 - r6);
    r5 = (r3 + r5);
    ctr = r4;
}

loc_801EBDD8:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r8))) {
        goto loc_801EBDFC;
    }
}

loc_801EBDDC:
{
    r3 = MemoryInline::FlatRead16((r5 + 8));
    r5 = (r5 + 20);
    r7 = (r7 + r3);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801EBDDC;
    }
}

loc_801EBDEC:
{
    goto loc_801EBDFC;
}

loc_801EBDF0:
{
    r4 = (r4 * 20);
    r3 = (r3 + r4);
    r7 = MemoryInline::FlatRead16((r3 + 8));
}

loc_801EBDFC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EBE00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EBE0C;
    }
}

loc_801EBE04:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1976));
    goto loc_801EBE40;
}

loc_801EBE0C:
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

loc_801EBE40:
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
// RECOMP_REGISTRATION base 0x801EBC20 func_801EBC20 preserves=true fpr_mask=0x00000000
