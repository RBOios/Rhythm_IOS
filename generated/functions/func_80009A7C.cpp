#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80009A7C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];

    goto loc_80009A7C;

loc_80009A7C:
{
    r6 = MemoryInline::FlatRead32((r13 + -27796));
    MemoryInline::FlatWrite8((r6 + 163), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r6 + 164), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r6 + 165), static_cast<uint8_t>(r5));
    ctx->gpr[6] = r6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002038 gpr_write=0x00000040 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80009A7C func_80009A7C preserves=true fpr_mask=0x00000000
