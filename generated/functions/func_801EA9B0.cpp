#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA9B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801EA9B0;

loc_801EA9B0:
{
}

loc_801EA9B4:
{
    MemoryInline::FlatWrite32((r3 + 4), r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801EA9C4;
    }
}

loc_801EA9BC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
    goto loc_801EA9C8;
}

loc_801EA9C4:
{
    r0 = 0;
}

loc_801EA9C8:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r3 + 8), r0);
}

loc_801EA9D4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801EA9DC;
    }
}

loc_801EA9D8:
{
    MemoryInline::FlatWrite32((r4 + 8), r3);
}

loc_801EA9DC:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801EA9E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EA9EC;
    }
}

loc_801EA9E8:
{
    MemoryInline::FlatWrite32((r4 + 4), r3);
}

loc_801EA9EC:
{
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 12));
    ctr = r12;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x00001011 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x801EA9B0 func_801EA9B0 preserves=true fpr_mask=0x00000000
