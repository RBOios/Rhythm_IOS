#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8006AD9C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_8006AD9C;

loc_8006AD9C:
{
    r0 = (r4 * 36);
    r3 = (r3 + r0);
    r4 = MemoryInline::FlatRead32((r3 + 56));
    MemoryInline::FlatWrite8((r4 + 163), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r4 + 164), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r4 + 165), static_cast<uint8_t>(r7));
    r3 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r7));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F8 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8006AD9C func_8006AD9C preserves=true fpr_mask=0x00000000
