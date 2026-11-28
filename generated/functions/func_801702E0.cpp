#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801702E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801702E0;

loc_801702E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801702E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80170300;
    }
}

loc_801702E8:
{
    r4 = 2;
    r3 = 100;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r13 + -24724), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
}

loc_80170300:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24718), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801702E0 func_801702E0 preserves=true fpr_mask=0x00000000
