#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DEE00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DEE00;

loc_800DEE00:
{
}

loc_800DEE04:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(1))) {
        goto loc_800DEF14;
    }
}

loc_800DEE08:
{
}

loc_800DEE0C:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(32))) {
        goto loc_800DEE30;
    }
}

loc_800DEE10:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(223));
}

loc_800DEE14:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800DEE30;
    }
}

loc_800DEE18:
{
    r0 = (r4 + -32);
    r3 = 0x802F0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r3 = (r3 + 8200);
    r3_addr_0 = (r3 + r0);
    r3 = MemoryInline::FlatRead16(r3_addr_0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800DEE30:
{
}

loc_800DEE34:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(34974))) {
        goto loc_800DEE9C;
    }
}

loc_800DEE38:
{
}

loc_800DEE3C:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(39026))) {
        goto loc_800DEE9C;
    }
}

loc_800DEE40:
{
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r3 = (r3_rot_0 & 255);
    r4 = (r4 & 255);
    r3 = (r3 + -136);
    r0 = 0;
}

loc_800DEE54:
{
    r3 = (r3 * 188);
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(64))) {
        goto loc_800DEE70;
    }
}

loc_800DEE5C:
{
}

loc_800DEE60:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(252))) {
        goto loc_800DEE70;
    }
}

loc_800DEE64:
{
}

loc_800DEE68:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(127))) {
        goto loc_800DEE70;
    }
}

loc_800DEE6C:
{
    r0 = 1;
}

loc_800DEE70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DEE74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DEE80;
    }
}

loc_800DEE78:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800DEE80:
{
    r4 = (r4 + -64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(64));
}

loc_800DEE88:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800DEE90;
    }
}

loc_800DEE8C:
{
    r4 = (r4 + -1);
}

loc_800DEE90:
{
    r3 = (r3 + r4);
    r3 = (r3 + 702);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800DEE9C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(33088));
}

loc_800DEEA0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800DEF30;
    }
}

loc_800DEEA4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(34718));
}

loc_800DEEA8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800DEF30;
    }
}

loc_800DEEAC:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r3 = (r3_rot_1 & 255);
    r4 = (r4 & 255);
    r3 = (r3 + -129);
    r0 = 0;
}

loc_800DEEC0:
{
    r3 = (r3 * 188);
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(64))) {
        goto loc_800DEEDC;
    }
}

loc_800DEEC8:
{
}

loc_800DEECC:
{
    if ((static_cast<uint32_t>(r4) > static_cast<uint32_t>(252))) {
        goto loc_800DEEDC;
    }
}

loc_800DEED0:
{
}

loc_800DEED4:
{
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(127))) {
        goto loc_800DEEDC;
    }
}

loc_800DEED8:
{
    r0 = 1;
}

loc_800DEEDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DEEE0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DEEEC;
    }
}

loc_800DEEE4:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800DEEEC:
{
    r4 = (r4 + -64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(64));
}

loc_800DEEF4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800DEEFC;
    }
}

loc_800DEEF8:
{
    r4 = (r4 + -1);
}

loc_800DEEFC:
{
    r0 = (r3 + r4);
    r3 = 0x802F0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r3 = (r3 + 8584);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead16(r3_addr_1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800DEF14:
{
    r3 = (r4 + 65536);
    r0 = (r3 + -33);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(222));
}

loc_800DEF24:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800DEF30;
    }
}

loc_800DEF28:
{
    r3 = (r4 + -32);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800DEF30:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800DEE00 func_800DEE00 preserves=true fpr_mask=0x00000000
