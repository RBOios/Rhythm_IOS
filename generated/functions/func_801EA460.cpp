#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA460(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801EA460;

loc_801EA460:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    // inline leaf 0x801EA954 (7 guest instruction(s))
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801EA954
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r3 = 0x80320000u;
    r31 = 0;
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r3 = (r3 + -22416);
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 38u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r30, r3);
    r3 = r30;
    MemoryInline::WriteResolved8(guest_range_0, 37u, (r30 + 37), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r30 + 12), r31);
    MemoryInline::WriteResolved8(guest_range_0, 16u, (r30 + 16), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r30 + 20), f1.d);
    MemoryInline::WriteResolved8(guest_range_0, 36u, (r30 + 36), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r30 + 28), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r30 + 24), f1.d);
    }
    ctx->lr = 0x801EA4BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801E9D8Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1920));
    r4 = 0x80320000u;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1924));
    r4 = (r4 + -22464);
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r31));
    r3 = r30;
    MemoryInline::FlatWrite32(r30, r4);
    MemoryInline::FlatWriteFloat32((r30 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 48), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f1.d);
    ctx->lr = 0x801EA4ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801E9D8Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    MemoryInline::FlatWrite8((r30 + 37), static_cast<uint8_t>(r31));
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFEE gpr_write=0xC00011FB gpr_return=0x00000018 fpr_read=0xFFFFFFFC fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x801EA460 func_801EA460 preserves=true fpr_mask=0x00000000
