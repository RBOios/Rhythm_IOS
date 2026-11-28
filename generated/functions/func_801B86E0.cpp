#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B86E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801B86E0;

loc_801B86E0:
{
    r5 = (r4 + 8);
    MemoryInline::FlatWrite32((r3 + 44), r5);
    r0 = MemoryInline::FlatRead32((r4 + 8));
}

loc_801B86F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801B86FC;
    }
}

loc_801B86F4:
{
    r0 = 0;
    goto loc_801B8700;
}

loc_801B86FC:
{
    r0 = (r0 + r5);
}

loc_801B8700:
{
    MemoryInline::FlatWrite32((r3 + 48), r0);
    r0 = MemoryInline::FlatRead32((r3 + 44));
    r4 = MemoryInline::FlatRead32((r5 + 4));
}

loc_801B8710:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801B871C;
    }
}

loc_801B8714:
{
    r0 = 0;
    goto loc_801B8720;
}

loc_801B871C:
{
    r0 = (r4 + r0);
}

loc_801B8720:
{
    MemoryInline::FlatWrite32((r3 + 52), r0);
    r0 = MemoryInline::FlatRead32((r3 + 44));
    r4 = MemoryInline::FlatRead32((r5 + 8));
}

loc_801B8730:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801B873C;
    }
}

loc_801B8734:
{
    r0 = 0;
    goto loc_801B8740;
}

loc_801B873C:
{
    r0 = (r4 + r0);
}

loc_801B8740:
{
    MemoryInline::FlatWrite32((r3 + 56), r0);
    r0 = MemoryInline::FlatRead32((r3 + 44));
    r4 = MemoryInline::FlatRead32((r5 + 12));
}

loc_801B8750:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801B875C;
    }
}

loc_801B8754:
{
    r0 = 0;
    goto loc_801B8760;
}

loc_801B875C:
{
    r0 = (r4 + r0);
}

loc_801B8760:
{
    MemoryInline::FlatWrite32((r3 + 60), r0);
    r0 = MemoryInline::FlatRead32((r3 + 44));
    r4 = MemoryInline::FlatRead32((r5 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801B8770:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B877C;
    }
}

loc_801B8774:
{
    r0 = 0;
    goto loc_801B8780;
}

loc_801B877C:
{
    r0 = (r4 + r0);
}

loc_801B8780:
{
    MemoryInline::FlatWrite32((r3 + 64), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801B86E0 func_801B86E0 preserves=true fpr_mask=0x00000000
