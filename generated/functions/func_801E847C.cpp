#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E847C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E847C;

loc_801E847C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(27));
}

loc_801E8480:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E848C;
    }
}

loc_801E8484:
{
    r3 = 0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E848C:
{
}

loc_801E8490:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(28))) {
        goto loc_801E84A4;
    }
}

loc_801E8494:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(55));
}

loc_801E8498:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E84A4;
    }
}

loc_801E849C:
{
    r3 = 1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E84A4:
{
}

loc_801E84A8:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(56))) {
        goto loc_801E84BC;
    }
}

loc_801E84AC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(83));
}

loc_801E84B0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E84BC;
    }
}

loc_801E84B4:
{
    r3 = 2;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E84BC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(84));
}

loc_801E84C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E84D4;
    }
}

loc_801E84C4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(111));
}

loc_801E84C8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E84D4;
    }
}

loc_801E84CC:
{
    r3 = 3;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_801E84D4:
{
    r3 = -1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E847C func_801E847C preserves=true fpr_mask=0x00000000
