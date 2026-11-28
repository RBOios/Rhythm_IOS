#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008BBD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r5_rot_8 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8008BBD0;

loc_8008BBD0:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_8008BBD8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(r4))) {
        goto loc_8008BBE4;
    }
}

loc_8008BBDC:
{
    r0 = -1;
    MemoryInline::FlatWrite32((r3 + 12), r0);
}

loc_8008BBE4:
{
    r0 = MemoryInline::FlatRead8((r3 + 25));
    r4 = 0;
    MemoryInline::FlatWrite8((r3 + 24), static_cast<uint8_t>(r4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008BBF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8008BBF8:
{
    r0 = MemoryInline::FlatRead8((r3 + 8));
}

loc_8008BC00:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8008BC34;
    }
}

loc_8008BC04:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r5 = MemoryInline::FlatRead16((r4 + 4));
    r6 = (r5 + 255);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r5 = (r5_rot_1 & -16777216);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_1 & 1);
    r5 = (r5 - r6);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_2 & -1);
    r5 = (r5 + r6);
    r5 = (r5 * 12);
    r5 = (r4 + r5);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 8));
    goto loc_8008BC98;
}

loc_8008BC34:
{
}

loc_8008BC38:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8008BC6C;
    }
}

loc_8008BC3C:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r5 = MemoryInline::FlatRead16((r4 + 4));
    r6 = (r5 + 255);
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r5 = (r5_rot_3 & -16777216);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_2 & 1);
    r5 = (r5 - r6);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_4 & -1);
    r5 = (r5 + r6);
    r5 = (r5 * 12);
    r5 = (r4 + r5);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 12));
    goto loc_8008BC98;
}

loc_8008BC6C:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r5 = MemoryInline::FlatRead16((r4 + 4));
    r6 = (r5 + 255);
    r5_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(24));
    r5 = (r5_rot_5 & -16777216);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r6 = (r6_rot_3 & 1);
    r5 = (r5 - r6);
    r5_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r5 = (r5_rot_6 & -1);
    r5 = (r5 + r6);
    r5 = (r5 * 12);
    r5 = (r4 + r5);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 16));
}

loc_8008BC98:
{
    r5 = MemoryInline::FlatRead32(r3);
}

loc_8008BCA0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(1))) {
        goto loc_8008BCB0;
    }
}

loc_8008BCA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8008BCA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008BD20;
    }
}

loc_8008BCAC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_8008BCB0:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 20));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008BCBC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8008BCF0;
    }
}

loc_8008BCC0:
{
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8008BCC4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BCC8:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 1020);
    r4 = (r4 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 3132));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008BCD8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BCDC:
{
    r4 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 24), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_8008BCF0:
{
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8008BCF4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BCF8:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 1020);
    r4 = (r4 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 3120));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8008BD08:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BD0C:
{
    r4 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 24), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_8008BD20:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 20));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8008BD2C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8008BD48;
    }
}

loc_8008BD30:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -15528));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8008BD38:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BD3C:
{
    r0 = 1;
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_8008BD48:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -15528));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8008BD50:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_8008BD54:
{
    r0 = 1;
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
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
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007D gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008BBD0 func_8008BBD0 preserves=true fpr_mask=0x00000000
