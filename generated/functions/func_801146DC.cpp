#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801146DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801146DC;

loc_801146DC:
{
    r4 = MemoryInline::FlatRead32((r13 + -25312));
}

loc_801146E4:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r4))) {
        goto loc_80114708;
    }
}

loc_801146E8:
{
    r0 = (r4 + 16384);
}

loc_801146F0:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r0))) {
        goto loc_80114708;
    }
}

loc_801146F4:
{
    r4 = 0x80360000u;
    r4 = (r4 + 31920);
    r0 = MemoryInline::FlatRead32((r4 + 568));
    r0 = (r0 & 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80114704:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_80114708:
{
    r0 = 50331648;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80114710:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80114720;
    }
}

loc_80114714:
{
    r0 = (r3 & 1073741823);
    r3 = (r0 | -2147483648);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_80114720:
{
    r0 = 268435456;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80114728:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_8011472C:
{
    r0 = 469762048;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80114734:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_80114738:
{
    r0 = (r3 & 1073741823);
    r3 = (r0 | -1879048192);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801146DC func_801146DC preserves=true fpr_mask=0x00000000
