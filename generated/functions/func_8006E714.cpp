#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8006E714(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8006E714;

loc_8006E714:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & -32);
    r4 = 0;
    r3 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 284));
}

loc_8006E728:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8006E73C;
    }
}

loc_8006E72C:
{
    r0 = MemoryInline::FlatRead8((r3 + 285));
}

loc_8006E734:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8006E73C;
    }
}

loc_8006E738:
{
    r4 = 1;
}

loc_8006E73C:
{
    r0 = MemoryInline::FlatRead8((r3 + 300));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006E744:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006E758;
    }
}

loc_8006E748:
{
    r0 = MemoryInline::FlatRead8((r3 + 301));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006E750:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006E758;
    }
}

loc_8006E754:
{
    r4 = (r4 + 1);
}

loc_8006E758:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8006E714 func_8006E714 preserves=true fpr_mask=0x00000000
