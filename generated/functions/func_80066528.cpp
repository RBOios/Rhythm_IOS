#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80066528(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80066528;

loc_80066528:
{
    r4 = MemoryInline::FlatRead32((r3 + 60));
    r0 = MemoryInline::FlatRead16((r4 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80066534:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80066540;
    }
}

loc_80066538:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8006653C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80066550;
    }
}

loc_80066540:
{
    r4 = MemoryInline::FlatRead32((r3 + 64));
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    goto loc_8006655C;
}

loc_80066550:
{
    r4 = MemoryInline::FlatRead32((r3 + 64));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
}

loc_8006655C:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80008830u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFEF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80066528 func_80066528 preserves=true fpr_mask=0x00000000
