#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80039E00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r7_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80039E00;

loc_80039E00:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80039E04:
{
    r0 = r4;
    MemoryInline::FlatWrite32((r3 + 52), r4);
    r6 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 44));
    r3 = r0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80039E24;
    }
}

loc_80039E1C:
{
    r5 = MemoryInline::FlatRead32((r6 + 40));
    goto loc_80039E28;
}

loc_80039E24:
{
    r5 = 0;
}

loc_80039E28:
{
    // inline leaf 0x801DEE28 (8 guest instruction(s))
    r7 = 0x803D0000u;
    r6 = 0x803D0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & 1020);
    r7 = (r7 + 7096);
    r6 = (r6 + 7128);
    r7_addr_0 = (r7 + r0);
    MemoryInline::FlatWrite32(r7_addr_0, r4);
    r6_addr_0 = (r6 + r0);
    MemoryInline::FlatWrite32(r6_addr_0, r5);
    // end of inlined leaf 0x801DEE28
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80039E00 func_80039E00 preserves=true fpr_mask=0x00000000
