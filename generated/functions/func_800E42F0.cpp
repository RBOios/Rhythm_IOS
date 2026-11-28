#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E42F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800E42F0;

loc_800E42F0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(255));
}

loc_800E42F4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800E4300;
    }
}

loc_800E42F8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E4300:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(128));
}

loc_800E4304:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E4310;
    }
}

loc_800E4308:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(159));
}

loc_800E430C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800E4318;
    }
}

loc_800E4310:
{
    r3 = (r3 & 255);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E4318:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(338));
}

loc_800E431C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E4364;
    }
}

loc_800E4320:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(8482));
}

loc_800E4324:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800E4364;
    }
}

loc_800E4328:
{
    r4 = 0x802F0000u;
    r0 = 32;
    r4 = (r4 + 11808);
    r5 = 0;
    ctr = r0;
    // nop
}

loc_800E4340:
{
    r0 = MemoryInline::FlatRead16(r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800E4348:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E4358;
    }
}

loc_800E434C:
{
    r0 = (r5 + 128);
    r3 = (r0 & 255);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E4358:
{
    r4 = (r4 + 2);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800E4340;
    }
}

loc_800E4364:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E42F0 func_800E42F0 preserves=true fpr_mask=0x00000000
