#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016069C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016069C;

loc_8016069C:
{
    r4 = (r5 ^ r4);
    r6 = 0;
    r0 = (r4 & 1);
}

loc_801606A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801606BC;
    }
}

loc_801606AC:
{
    r0 = (r5 & 1);
}

loc_801606B0:
{
    r6 = (r6 | 16);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801606BC;
    }
}

loc_801606B8:
{
    r6 = (r6 | 2048);
}

loc_801606BC:
{
    r0 = (r4 & 2);
}

loc_801606C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801606D4;
    }
}

loc_801606C4:
{
    r0 = (r5 & 2);
}

loc_801606C8:
{
    r6 = (r6 | 8);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801606D4;
    }
}

loc_801606D0:
{
    r6 = (r6 | 1024);
}

loc_801606D4:
{
    r0 = (r4 & 4);
}

loc_801606D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801606E0;
    }
}

loc_801606DC:
{
    r6 = (r6 | 256);
}

loc_801606E0:
{
    r0 = (r4 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801606E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801606F8;
    }
}

loc_801606E8:
{
    r0 = (r5 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801606EC:
{
    r6 = (r6 | 32);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801606F8;
    }
}

loc_801606F4:
{
    r6 = (r6 | 4096);
}

loc_801606F8:
{
    r0 = MemoryInline::FlatRead32((r3 + 136));
    r3 = (r0 & r6);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000059 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8016069C func_8016069C preserves=true fpr_mask=0x00000000
