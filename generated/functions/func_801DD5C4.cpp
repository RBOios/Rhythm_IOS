#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DD5C4(CpuContext* MKW_RESTRICT ctx)
{
    double leaf_stack_saved_f31_entry = 0.0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];

    goto loc_801DD5C4;

loc_801DD5C4:
{
    leaf_stack_saved_f31_entry = f31.d;
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 20), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r30);
    r30 = r3;
    // inline leaf 0x801EA954 (7 guest instruction(s))
    r4 = 0x80320000u;
    r0 = 0;
    r4 = (r4 + -22376);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801EA954
    r3 = 0x80320000u;
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 252u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r30 + 12), r31);
    r3 = (r3 + -22808);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r30, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E3FF4 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24312));
    r3 = (r3 + 1);
    MemoryInline::FlatWrite32((r13 + -24312), r3);
    // end of inlined leaf 0x801E3FF4
    r4 = 0;
    r0 = -1;
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r30 + 16), r3);
    r5 = 2000;
    r3 = r30;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r4)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r30 + 20), r5);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r30 + 24), r4);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r30 + 28), f31.d);
    MemoryInline::WriteResolved8(guest_range_0, 32u, (r30 + 32), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 239u, (r30 + 239), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 237u, (r30 + 237), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 238u, (r30 + 238), static_cast<uint8_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 244u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 244u, (r30 + 244), r0);
        MemoryInline::WriteResolved32(guest_range_0, 248u, (r30 + 248), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r30 + 36), r4);
    MemoryInline::WriteResolved8(guest_range_0, 104u, (r30 + 104), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 236u, (r30 + 236), static_cast<uint8_t>(r4));
    f31.d = leaf_stack_saved_f31_entry;
    r31 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[31] = f31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000201A gpr_write=0xC000003B gpr_return=0x00000018 fpr_read=0x80000002 fpr_write=0x80000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DD5C4 func_801DD5C4 preserves=true fpr_mask=0x00000000
