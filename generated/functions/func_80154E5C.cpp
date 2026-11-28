#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80154E5C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];

    goto loc_80154E5C;

loc_80154E5C:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(24));
    r0 = (r0_rot_0 & 255);
    r9 = 5;
    r8 = 0;
    r7 = 24;
    r6 = 12;
    r5 = 2;
    MemoryInline::FlatWrite16((r3 + 2), static_cast<uint16_t>(r9));
    MemoryInline::FlatWrite16((r3 + 4), static_cast<uint16_t>(r8));
    MemoryInline::FlatWrite8((r3 + 8), static_cast<uint8_t>(r7));
    MemoryInline::FlatWrite8((r3 + 9), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r3 + 10), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r3 + 11), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    InvokeDirectCpu<0x80151388u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFC1E gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0xFF cr_write=0x23 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80154E5C func_80154E5C preserves=true fpr_mask=0x00000000
