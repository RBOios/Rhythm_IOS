#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007BEF0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];

    goto loc_8007BEF0;

loc_8007BEF0:
{
    r4 = (r4 * 268);
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r0 = 0;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    r3 = (r3 + r4);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    r4 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWriteFloat32((r4 + 132), f3.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    MemoryInline::FlatWrite8((r3 + 153), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 205), static_cast<uint8_t>(r0));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[3] = f3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001A gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x00000006 fpr_write=0x00000009 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8007BEF0 func_8007BEF0 preserves=true fpr_mask=0x00000000
