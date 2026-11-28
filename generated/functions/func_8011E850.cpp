#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011E850(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t ctr = ctx->ctr;

    goto loc_8011E850;

loc_8011E850:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 6;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x80370000u;
    r31 = (r31 + -32032);
    MemoryInline::FlatWrite32((r13 + -25136), r3);
    r4 = (r31 + 3072);
    r5 = (r31 + 3456);
    MemoryInline::FlatWrite32((r13 + -25132), r3);
    ctr = r0;
}

loc_8011E884:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 128u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r5 + 4), r3);
        MemoryInline::WriteResolved32(guest_range_0, 0u, r5, r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r5 + 12), r3);
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r5 + 8), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r5 + 20), r3);
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r5 + 16), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r5 + 28), r3);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r5 + 24), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r5 + 36), r3);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r5 + 32), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r5 + 44), r3);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r5 + 40), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r5 + 52), r3);
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r5 + 48), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r5 + 60), r3);
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r5 + 56), r3);
    }
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 64u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r4, r3);
    MemoryInline::WriteResolved32(guest_range_0, 68u, (r5 + 68), r3);
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r4 + 4), r3);
    MemoryInline::WriteResolved32(guest_range_0, 64u, (r5 + 64), r3);
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r4 + 8), r3);
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r5 + 76), r3);
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r4 + 12), r3);
    MemoryInline::WriteResolved32(guest_range_0, 72u, (r5 + 72), r3);
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r4 + 16), r3);
    MemoryInline::WriteResolved32(guest_range_0, 84u, (r5 + 84), r3);
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r4 + 20), r3);
    MemoryInline::WriteResolved32(guest_range_0, 80u, (r5 + 80), r3);
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r4 + 24), r3);
    MemoryInline::WriteResolved32(guest_range_0, 92u, (r5 + 92), r3);
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r4 + 28), r3);
    MemoryInline::WriteResolved32(guest_range_0, 88u, (r5 + 88), r3);
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r4 + 32), r3);
    MemoryInline::WriteResolved32(guest_range_0, 100u, (r5 + 100), r3);
    MemoryInline::WriteResolved32(guest_range_1, 36u, (r4 + 36), r3);
    MemoryInline::WriteResolved32(guest_range_0, 96u, (r5 + 96), r3);
    MemoryInline::WriteResolved32(guest_range_1, 40u, (r4 + 40), r3);
    MemoryInline::WriteResolved32(guest_range_0, 108u, (r5 + 108), r3);
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r4 + 44), r3);
    MemoryInline::WriteResolved32(guest_range_0, 104u, (r5 + 104), r3);
    MemoryInline::WriteResolved32(guest_range_1, 48u, (r4 + 48), r3);
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r5 + 116), r3);
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r4 + 52), r3);
    MemoryInline::WriteResolved32(guest_range_0, 112u, (r5 + 112), r3);
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r4 + 56), r3);
    MemoryInline::WriteResolved32(guest_range_0, 124u, (r5 + 124), r3);
    MemoryInline::WriteResolved32(guest_range_1, 60u, (r4 + 60), r3);
    r4 = (r4 + 64);
    MemoryInline::WriteResolved32(guest_range_0, 120u, (r5 + 120), r3);
    r5 = (r5 + 128);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8011E884;
    }
}

loc_8011E950:
{
    r3 = (r31 + 4224);
    r4 = 0;
    r5 = 6144;
    ctx->lr = 0x8011E960u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    r3 = (r31 + 10368);
    r4 = 0;
    r5 = 4608;
    ctx->lr = 0x8011E970u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    r3 = (r31 + 0);
    r4 = 0;
    r5 = 3072;
    ctx->lr = 0x8011E980u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800020CA gpr_write=0x800000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8011E850 func_8011E850 preserves=true fpr_mask=0x00000000
