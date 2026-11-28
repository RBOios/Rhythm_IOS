#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D5134(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D5134;

loc_800D5134:
{
    r4 = MemoryInline::FlatRead32((r13 + -27936));
}

loc_800D513C:
{
    r4 = MemoryInline::FlatRead32((r4 + 4));
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(4))) {
        goto loc_800D514C;
    }
}

loc_800D5144:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 312), static_cast<uint8_t>(r0));
}

loc_800D514C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(32));
}

loc_800D5150:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_800D5154:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 313), static_cast<uint8_t>(r0));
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

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800D5134 func_800D5134 preserves=true fpr_mask=0x00000000
