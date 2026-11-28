#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800221FC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800221FC;

loc_800221FC:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r6 = 0;
    r4 = 0;
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80022210:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80022240;
    }
}

loc_80022214:
{
    r0 = MemoryInline::FlatRead32((r3 + 68));
    r5 = (r0 + r4);
    r0 = MemoryInline::FlatRead8((r5 + 125));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80022224:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80022238;
    }
}

loc_80022228:
{
    r0 = MemoryInline::FlatRead8((r5 + 126));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80022230:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80022238;
    }
}

loc_80022234:
{
    r6 = (r6 + 1);
}

loc_80022238:
{
    r4 = (r4 + 132);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80022214;
    }
}

loc_80022240:
{
    r3 = r6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800221FC func_800221FC preserves=true fpr_mask=0x00000000
