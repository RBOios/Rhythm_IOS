#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B6AF0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801B6AF0;

loc_801B6AF0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80310000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r4 + 22336);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r31));
    r3 = (r3 + 88);
    // inline leaf 0x801B2050 (9 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r2 + 880));
    r4 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 884));
    r0 = 0;
    MemoryInline::FlatWriteFloat32(r3, f1.d);
    MemoryInline::FlatWrite8((r3 + 12), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801B2050
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 112), 0, 92u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r30 + 112), static_cast<uint8_t>(r31));
    r3 = r30;
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r30 + 113), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 2u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_0, 2u, (r30 + 114), r31);
        MemoryInline::WriteResolved16(guest_range_0, 4u, (r30 + 116), r31);
    }
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r30 + 118), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r30 + 119), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_0, 8u, (r30 + 120), r31);
        MemoryInline::WriteResolved16(guest_range_0, 10u, (r30 + 122), r31);
    }
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r30 + 124), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 13u, (r30 + 125), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 14u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_0, 14u, (r30 + 126), r31);
        MemoryInline::WriteResolved16(guest_range_0, 16u, (r30 + 128), r31);
    }
    MemoryInline::WriteResolved8(guest_range_0, 18u, (r30 + 130), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved8(guest_range_0, 19u, (r30 + 131), static_cast<uint8_t>(r31));
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 20u, ((static_cast<uint32_t>(static_cast<uint16_t>(r31)) << 16) | static_cast<uint16_t>(r31)))) {
        MemoryInline::WriteResolved16(guest_range_0, 20u, (r30 + 132), r31);
        MemoryInline::WriteResolved16(guest_range_0, 22u, (r30 + 134), r31);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 84u, ((static_cast<uint64_t>(static_cast<uint32_t>(r31)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 84u, (r30 + 196), r31);
        MemoryInline::WriteResolved32(guest_range_0, 88u, (r30 + 200), r31);
    }
    ctx->lr = 0x801B6B74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    InvokeDirectCpu<0x801B6CA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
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

// RECOMP_GUEST_ABI gpr_read=0xC000000E gpr_write=0xC00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801B6AF0 func_801B6AF0 preserves=true fpr_mask=0x00000000
