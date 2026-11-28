#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8015E750(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8015E750;

loc_8015E750:
{
    r4 = 0x803B0000u;
    r0 = 2;
    r4 = (r4 + -25152);
    r5 = 0;
    r4 = (r4 + 1616);
    ctr = r0;
}

loc_8015E768:
{
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015E770:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015E788;
    }
}

loc_8015E774:
{
    r0 = MemoryInline::FlatRead16((r4 + 2));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015E77C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E788;
    }
}

loc_8015E780:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015E788:
{
    r4 = (r4 + 44);
    r0 = MemoryInline::FlatRead8(r4);
    r5 = (r5 + 1);
}

loc_8015E794:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015E7AC;
    }
}

loc_8015E798:
{
    r0 = MemoryInline::FlatRead16((r4 + 2));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015E7A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E7AC;
    }
}

loc_8015E7A4:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015E7AC:
{
    r4 = (r4 + 44);
    r0 = MemoryInline::FlatRead8(r4);
    r5 = (r5 + 1);
}

loc_8015E7B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015E7D0;
    }
}

loc_8015E7BC:
{
    r0 = MemoryInline::FlatRead16((r4 + 2));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015E7C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E7D0;
    }
}

loc_8015E7C8:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015E7D0:
{
    r4 = (r4 + 44);
    r0 = MemoryInline::FlatRead8(r4);
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015E7DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015E7F4;
    }
}

loc_8015E7E0:
{
    r0 = MemoryInline::FlatRead16((r4 + 2));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015E7E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015E7F4;
    }
}

loc_8015E7EC:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8015E7F4:
{
    r5 = (r5 + 1);
    r4 = (r4 + 44);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8015E768;
    }
}

loc_8015E800:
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
// RECOMP_REGISTRATION base 0x8015E750 func_8015E750 preserves=true fpr_mask=0x00000000
