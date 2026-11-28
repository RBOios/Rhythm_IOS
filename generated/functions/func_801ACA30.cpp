#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801ACA30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801ACA30;

loc_801ACA30:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r3, r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (r5 + -1380057088);
}

loc_801ACA4C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(20043))) {
        goto loc_801ACA58;
    }
}

loc_801ACA50:
{
    r0 = 0;
    goto loc_801ACA84;
}

loc_801ACA58:
{
    r6 = MemoryInline::FlatRead16((r4 + 6));
}

loc_801ACA60:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(256))) {
        goto loc_801ACA6C;
    }
}

loc_801ACA64:
{
    r0 = 0;
    goto loc_801ACA84;
}

loc_801ACA6C:
{
    r0 = (258 - r6);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(258) >= static_cast<uint32_t>(r6) ? 1u : 0u) << 29);
    r5 = 258;
    r5 = (r5 | ~r6);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_1 & 2147483647);
    r0 = (r5 - r0);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
}

loc_801ACA84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801ACA88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801ACA8C:
{
    MemoryInline::FlatWrite32(r3, r4);
    r0 = MemoryInline::FlatRead32((r4 + 16));
}

loc_801ACA98:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801ACAA4;
    }
}

loc_801ACA9C:
{
    r0 = (r0 + r4);
    MemoryInline::FlatWrite32((r3 + 4), r0);
}

loc_801ACAA4:
{
    r4 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead32((r4 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801ACAB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801ACAB4:
{
    r0 = (r0 + r4);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801ACA30 func_801ACA30 preserves=true fpr_mask=0x00000000
