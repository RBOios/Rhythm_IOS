#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DEE5C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_801DEE5C;

loc_801DEE5C:
{
    r5 = MemoryInline::FlatRead8((r3 + 236));
    r0 = 0;
    r6 = MemoryInline::FlatRead32((r3 + 12));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_0 & -8);
    r5 = (r3 + r5);
    MemoryInline::FlatWrite32((r5 + 108), r6);
    r5 = MemoryInline::FlatRead8((r3 + 236));
    r6 = MemoryInline::FlatRead32((r3 + 24));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -8);
    r5 = (r3 + r5);
    MemoryInline::FlatWrite32((r5 + 112), r6);
    r5 = MemoryInline::FlatRead8((r3 + 236));
    MemoryInline::FlatWrite32((r3 + 12), r4);
    r4 = (r5 + 1);
    MemoryInline::FlatWrite8((r3 + 236), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32((r3 + 24), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DEE5C func_801DEE5C preserves=true fpr_mask=0x00000000
