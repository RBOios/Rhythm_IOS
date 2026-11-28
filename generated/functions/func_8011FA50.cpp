#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011FA50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011FA50;

loc_8011FA50:
{
    r0 = (r3 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011FA54:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32(r5, r0);
    MemoryInline::FlatWrite32(r6, r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011FA74;
    }
}

loc_8011FA68:
{
    r0 = MemoryInline::FlatRead32(r4);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32(r4, r0);
}

loc_8011FA74:
{
    r0 = (r3 & 32);
}

loc_8011FA78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FA88;
    }
}

loc_8011FA7C:
{
    r0 = MemoryInline::FlatRead32(r4);
    r0 = (r0 | 2);
    MemoryInline::FlatWrite32(r4, r0);
}

loc_8011FA88:
{
    r0 = (r3 & 4);
}

loc_8011FA8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FA9C;
    }
}

loc_8011FA90:
{
    r0 = MemoryInline::FlatRead32(r5);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32(r5, r0);
}

loc_8011FA9C:
{
    r0 = (r3 & 8);
}

loc_8011FAA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FAB0;
    }
}

loc_8011FAA4:
{
    r0 = MemoryInline::FlatRead32(r5);
    r0 = (r0 | 2);
    MemoryInline::FlatWrite32(r5, r0);
}

loc_8011FAB0:
{
    r0 = (r3 & 1);
}

loc_8011FAB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FAC4;
    }
}

loc_8011FAB8:
{
    r0 = MemoryInline::FlatRead32(r6);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite32(r6, r0);
}

loc_8011FAC4:
{
    r0 = (r3 & 2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011FAC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8011FACC:
{
    r0 = MemoryInline::FlatRead32(r6);
    r0 = (r0 | 2);
    MemoryInline::FlatWrite32(r6, r0);
    ctx->gpr[0] = r0;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8011FA50 func_8011FA50 preserves=true fpr_mask=0x00000000
