#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801BC6C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801BC6C0;

loc_801BC6C0:
{
    r4 = MemoryInline::FlatRead32(r3);
}

loc_801BC6C8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801BC6F8;
    }
}

loc_801BC6CC:
{
    r0 = MemoryInline::FlatRead32((r4 + 8));
}

loc_801BC6D4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801BC6E0;
    }
}

loc_801BC6D8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r4 + 8), r0);
}

loc_801BC6E0:
{
    r4 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801BC6EC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801BC6F8;
    }
}

loc_801BC6F0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r4 + 12), r0);
}

loc_801BC6F8:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801BC700:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801BC704:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801BC6C0 func_801BC6C0 preserves=true fpr_mask=0x00000000
