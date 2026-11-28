#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800802D8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800802D8;

loc_800802D8:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r0 = MemoryInline::FlatRead8((r4 + 11352));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800802E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008033C;
    }
}

loc_800802E8:
{
    r0 = MemoryInline::FlatRead8((r4 + 11384));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800802F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008033C;
    }
}

loc_800802F4:
{
    r0 = MemoryInline::FlatRead8((r4 + 11416));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800802FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008033C;
    }
}

loc_80080300:
{
    r4 = MemoryInline::FlatRead32((r3 + 144));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 148));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 112));
    r3 = 1;
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8008033C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800802D8 func_800802D8 preserves=true fpr_mask=0x00000000
