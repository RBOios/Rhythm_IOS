#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008B018(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8008B018;

loc_8008B018:
{
    r0 = 32;
    r5 = 0;
    ctr = r0;
}

loc_8008B024:
{
    r6 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B02C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B034;
    }
}

loc_8008B030:
{
    goto loc_8008B170;
}

loc_8008B034:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B03C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B048;
    }
}

loc_8008B040:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B048:
{
    r6 = MemoryInline::FlatRead32((r3 + 8));
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B054:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B05C;
    }
}

loc_8008B058:
{
    goto loc_8008B170;
}

loc_8008B05C:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B064:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B070;
    }
}

loc_8008B068:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B070:
{
    r6 = MemoryInline::FlatRead32((r3 + 12));
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B07C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B084;
    }
}

loc_8008B080:
{
    goto loc_8008B170;
}

loc_8008B084:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B08C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B098;
    }
}

loc_8008B090:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B098:
{
    r6 = MemoryInline::FlatRead32((r3 + 16));
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B0A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B0AC;
    }
}

loc_8008B0A8:
{
    goto loc_8008B170;
}

loc_8008B0AC:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B0B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B0C0;
    }
}

loc_8008B0B8:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B0C0:
{
    r6 = MemoryInline::FlatRead32((r3 + 20));
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B0CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B0D4;
    }
}

loc_8008B0D0:
{
    goto loc_8008B170;
}

loc_8008B0D4:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B0DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B0E8;
    }
}

loc_8008B0E0:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B0E8:
{
    r6 = MemoryInline::FlatRead32((r3 + 24));
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B0F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B0FC;
    }
}

loc_8008B0F8:
{
    goto loc_8008B170;
}

loc_8008B0FC:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B104:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B110;
    }
}

loc_8008B108:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B110:
{
    r6 = MemoryInline::FlatRead32((r3 + 28));
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B11C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B124;
    }
}

loc_8008B120:
{
    goto loc_8008B170;
}

loc_8008B124:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B12C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B138;
    }
}

loc_8008B130:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B138:
{
    r6 = MemoryInline::FlatRead32((r3 + 32));
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8008B144:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B14C;
    }
}

loc_8008B148:
{
    goto loc_8008B170;
}

loc_8008B14C:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_8008B154:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008B160;
    }
}

loc_8008B158:
{
    r5 = -1;
    goto loc_8008B170;
}

loc_8008B160:
{
    r3 = (r3 + 32);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008B024;
    }
}

loc_8008B16C:
{
    r5 = -1;
}

loc_8008B170:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    r3 = (r0 ^ 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008B018 func_8008B018 preserves=true fpr_mask=0x00000000
