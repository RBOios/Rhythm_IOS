#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80056560(CpuContext* MKW_RESTRICT ctx)
{
    double leaf_stack_saved_f31_entry = 0.0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f31 = ctx->fpr[31];

    goto loc_80056560;

loc_80056560:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    r4 = 4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 12), 0, 117u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 12), r4);
    MemoryInline::WriteResolved8(guest_range_0, 32u, (r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    f1.d = f31.d;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -21756));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -21752));
    r3 = r30;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -21748));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -21744));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 76u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 84u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 88u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 92u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    MemoryInline::WriteResolved8(guest_range_0, 116u, (r30 + 128), static_cast<uint8_t>(r31));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[31] = f31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000001E gpr_write=0xC000001B gpr_return=0x00000018 fpr_read=0x80000002 fpr_write=0x8000003E fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80056560 func_80056560 preserves=true fpr_mask=0x00000000
