#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A0F20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800A0F20;

loc_800A0F20:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_800A0F28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_800A0F2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_800A0F30:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_800A0F34:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
}

loc_800A0F38:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_800A0F3C:
{
    r5 = 0x802F0000u;
    r5 = (r5 + -4176);
    r4 = MemoryInline::FlatRead32((r5 + 8));
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r3));
    r4 = MemoryInline::FlatRead32((r5 + 12));
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r3));
    r4 = MemoryInline::FlatRead32((r5 + 16));
    MemoryInline::FlatWrite8((r4 + 6), static_cast<uint8_t>(r3));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800A0F20 func_800A0F20 preserves=true fpr_mask=0x00000000
