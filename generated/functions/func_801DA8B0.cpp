#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DA8B0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_801DA8B0;

loc_801DA8B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80310000u;
    r3 = 0x803D0000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r4 + 25104);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r3 + 7072);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r3 + 7072), r4);
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 8), 0, 16u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r31 + 12), r30);
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r31 + 8), r30);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r31 + 20), r30);
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r31 + 16), r30);
    }
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r4 = 0x801E0000u;
    r5 = 0x803D0000u;
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r31 + 12), r3);
    r4 = (r4 + -22632);
    r5 = (r5 + 7056);
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r31 + 20), r3);
    r3 = r31;
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r31 + 8), r30);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r31 + 16), r30);
    // inline leaf 0x801035B4 (6 guest instruction(s))
    r0 = MemoryInline::FlatRead32((r13 + -25440));
    MemoryInline::FlatWriteRam32(r5, r0);
    MemoryInline::FlatWriteRam32((r5 + 4), r4);
    MemoryInline::FlatWriteRam32((r5 + 8), r3);
    MemoryInline::FlatWrite32((r13 + -25440), r5);
    // end of inlined leaf 0x801035B4
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0002002 gpr_write=0xC000003B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DA8B0 func_801DA8B0 preserves=true fpr_mask=0x00000000
