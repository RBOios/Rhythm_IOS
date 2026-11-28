#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011F9F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011F9F0;

loc_8011F9F0:
{
    r0 = (r4 & 1);
}

loc_8011F9F4:
{
    r7 = 0;
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FA00;
    }
}

loc_8011F9FC:
{
    r7 = (r7 | 16);
}

loc_8011FA00:
{
    r0 = (r4 & 2);
}

loc_8011FA04:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FA0C;
    }
}

loc_8011FA08:
{
    r7 = (r7 | 32);
}

loc_8011FA0C:
{
    r0 = (r5 & 1);
}

loc_8011FA10:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FA18;
    }
}

loc_8011FA14:
{
    r7 = (r7 | 4);
}

loc_8011FA18:
{
    r0 = (r5 & 2);
}

loc_8011FA1C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FA24;
    }
}

loc_8011FA20:
{
    r7 = (r7 | 8);
}

loc_8011FA24:
{
    r0 = (r6 & 1);
}

loc_8011FA28:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011FA30;
    }
}

loc_8011FA2C:
{
    r7 = (r7 | 1);
}

loc_8011FA30:
{
    r0 = (r6 & 2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011FA34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011FA3C;
    }
}

loc_8011FA38:
{
    r7 = (r7 | 2);
}

loc_8011FA3C:
{
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r7));
    ctx->gpr[0] = r0;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F8 gpr_write=0x00000081 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8011F9F0 func_8011F9F0 preserves=true fpr_mask=0x00000000
