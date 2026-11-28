#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F0A60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F0A60;

loc_800F0A60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(34));
}

loc_800F0A64:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800F0B70;
    }
}

loc_800F0A68:
{
    r4 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + 4220);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800F0A80u:
        goto loc_800F0A80;
        break;
    case 0x800F0A8Cu:
        goto loc_800F0A8C;
        break;
    case 0x800F0AF8u:
        goto loc_800F0AF8;
        break;
    case 0x800F0B08u:
        goto loc_800F0B08;
        break;
    case 0x800F0A9Cu:
        goto loc_800F0A9C;
        break;
    case 0x800F0AACu:
        goto loc_800F0AAC;
        break;
    case 0x800F0B58u:
        goto loc_800F0B58;
        break;
    case 0x800F0B70u:
        goto loc_800F0B70;
        break;
    case 0x800F0AD8u:
        goto loc_800F0AD8;
        break;
    case 0x800F0AE8u:
        goto loc_800F0AE8;
        break;
    case 0x800F0B18u:
        goto loc_800F0B18;
        break;
    case 0x800F0B28u:
        goto loc_800F0B28;
        break;
    case 0x800F0ABCu:
        goto loc_800F0ABC;
        break;
    case 0x800F0AC8u:
        goto loc_800F0AC8;
        break;
    case 0x800F0B38u:
        goto loc_800F0B38;
        break;
    case 0x800F0B48u:
        goto loc_800F0B48;
        break;
    case 0x800F0B68u:
        goto loc_800F0B68;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800F0A80:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0A8C:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 38);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0A9C:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 76);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AAC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 114);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0ABC:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AC8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 38);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AD8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 152);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AE8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 190);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0AF8:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 228);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B08:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 266);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B18:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 76);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B28:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 114);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B38:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 304);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B48:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 342);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B58:
{
    r3 = 0x80300000u;
    r3 = (r3 + 3512);
    r3 = (r3 + 380);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B68:
{
    r3 = MemoryInline::FlatRead32((r13 + -26124));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800F0B70:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800F0A60 func_800F0A60 preserves=true fpr_mask=0x00000000
