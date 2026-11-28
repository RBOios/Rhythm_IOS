#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7A10(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];

    goto loc_801E7A10;

loc_801E7A10:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    // inline leaf 0x801EA954 (7 guest instruction(s))
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801EA954
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1832));
    r3 = 0x80320000u;
    r5 = 0;
    r4 = 2;
    r3 = (r3 + -22624);
    r0 = 1;
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 121u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r31, r3);
    r3 = r31;
    MemoryInline::WriteResolved8(guest_range_0, 44u, (r31 + 44), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 80u, (r31 + 80), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 81u, (r31 + 81), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r31 + 84), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 113u, (r31 + 113), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 114u, (r31 + 114), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r31 + 116), r4);
    MemoryInline::WriteResolved8(guest_range_0, 112u, (r31 + 112), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r13 + -27956));
    r0 = MemoryInline::FlatRead8((r4 + 197));
    MemoryInline::WriteResolved8(guest_range_0, 120u, (r31 + 120), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000200E gpr_write=0x8000003B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E7A10 func_801E7A10 preserves=true fpr_mask=0x00000000
