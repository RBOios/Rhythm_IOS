#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EAD3C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EAD3C;

loc_801EAD3C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 196), static_cast<uint8_t>(r0));
    goto loc_801EAD64;
}

loc_801EAD48:
{
    r5 = MemoryInline::FlatRead8((r3 + 196));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r6 = (r5 + 1);
    r5 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 164), r4);
    r4 = (r4 + 16);
    MemoryInline::FlatWrite8((r3 + 196), static_cast<uint8_t>(r6));
}

loc_801EAD64:
{
    r0 = MemoryInline::FlatRead16((r4 + 14));
    r0 = (r0 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EAD6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EAD48;
    }
}

loc_801EAD70:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000078 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EAD3C func_801EAD3C preserves=true fpr_mask=0x00000000
