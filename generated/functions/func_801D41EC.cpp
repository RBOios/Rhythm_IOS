#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D41EC(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801D41EC;

loc_801D41EC:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r6 = 1;
    r5 = 0;
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4200:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801D422C;
    }
}

loc_801D4204:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
    r4 = (r0 + r5);
    r0 = MemoryInline::FlatRead32((r4 + 44));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4214:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4224;
    }
}

loc_801D4218:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_801D421C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4224;
    }
}

loc_801D4220:
{
    r6 = 0;
}

loc_801D4224:
{
    r5 = (r5 + 48);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D4204;
    }
}

loc_801D422C:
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
// RECOMP_REGISTRATION base 0x801D41EC func_801D41EC preserves=true fpr_mask=0x00000000
