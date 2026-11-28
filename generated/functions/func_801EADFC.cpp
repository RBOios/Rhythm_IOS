#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EADFC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EADFC;

loc_801EADFC:
{
    r0 = MemoryInline::FlatRead8((r3 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EAE04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801EAE08:
{
}

loc_801EAE0C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(2))) {
        goto loc_801EAE3C;
    }
}

loc_801EAE10:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 216));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1976));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801EAE1C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801EAE2C;
    }
}

loc_801EAE20:
{
    r0 = MemoryInline::FlatRead8((r3 + 220));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_801EAE28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801EAE2C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 212));
    MemoryInline::FlatWriteFloat32((r3 + 216), f0.d);
    MemoryInline::FlatWrite8((r3 + 220), static_cast<uint8_t>(r4));
    goto loc_801EAE44;
}

loc_801EAE3C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1976));
    MemoryInline::FlatWriteFloat32((r3 + 216), f0.d);
}

loc_801EAE44:
{
}

loc_801EAE48:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(2))) {
        goto loc_801EAE7C;
    }
}

loc_801EAE4C:
{
    r7 = MemoryInline::FlatRead32((r3 + 204));
}

loc_801EAE54:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(0))) {
        goto loc_801EAE7C;
    }
}

loc_801EAE58:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 1020);
    r6 = (r3 + r0);
    r6 = MemoryInline::FlatRead32((r6 + 164));
    r0 = MemoryInline::FlatRead16((r6 + 14));
    r0 = (r0 & 2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EAE6C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EAE7C;
    }
}

loc_801EAE70:
{
    r0 = (r7 + -1);
    MemoryInline::FlatWrite32((r3 + 204), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_801EAE7C:
{
    r0 = (r4 * 20);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801EAE84:
{
    r4 = (r3 + r0);
    r3 = MemoryInline::FlatRead16((r4 + 4));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r4 + 4), static_cast<uint16_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAEAC;
    }
}

loc_801EAE98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_801EAE9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAEBC;
    }
}

loc_801EAEA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_801EAEA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAECC;
    }
}

loc_801EAEA8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_801EAEAC:
{
    r3 = MemoryInline::FlatRead16((r4 + 6));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r4 + 6), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_801EAEBC:
{
    r3 = MemoryInline::FlatRead16((r4 + 8));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r4 + 8), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_801EAECC:
{
    r3 = MemoryInline::FlatRead16((r4 + 10));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r4 + 10), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000FD gpr_write=0x000000D9 gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EADFC func_801EADFC preserves=true fpr_mask=0x00000000
