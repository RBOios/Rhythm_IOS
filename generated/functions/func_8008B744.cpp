#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008B744(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_8008B744;

loc_8008B744:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x802F0000u;
    r5 = 3072;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 0;
    r4 = (r4 + -11672);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite32(r3, r4);
    r4 = 0;
    MemoryInline::FlatWrite16((r3 + 4), static_cast<uint16_t>(r0));
    r3 = (r3 + 8);
    ctx->lr = 0x8008B77Cu;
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
    f1.d = MemoryInline::FlatReadFloat32((r2 + -15536));
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 3084), 0, 72u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r31 + 3084), f1.d);
    r3 = r31;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15532));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r31 + 3096), f0.d);
    MemoryInline::WriteResolved16(guest_range_0, 24u, (r31 + 3108), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolved16(guest_range_0, 30u, (r31 + 3114), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r31 + 3120), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r31 + 3132), f0.d);
    MemoryInline::WriteResolved16(guest_range_0, 60u, (r31 + 3144), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolved16(guest_range_0, 66u, (r31 + 3150), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r31 + 3088), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r31 + 3100), f0.d);
    MemoryInline::WriteResolved16(guest_range_0, 26u, (r31 + 3110), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolved16(guest_range_0, 32u, (r31 + 3116), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r31 + 3124), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r31 + 3136), f0.d);
    MemoryInline::WriteResolved16(guest_range_0, 62u, (r31 + 3146), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolved16(guest_range_0, 68u, (r31 + 3152), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r31 + 3092), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r31 + 3104), f0.d);
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r31 + 3112), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolved16(guest_range_0, 34u, (r31 + 3118), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r31 + 3128), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r31 + 3140), f0.d);
    MemoryInline::WriteResolved16(guest_range_0, 64u, (r31 + 3148), static_cast<uint16_t>(r0));
    MemoryInline::WriteResolved16(guest_range_0, 70u, (r31 + 3154), static_cast<uint16_t>(r0));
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
    ctx->fpr[1] = f1;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800000CE gpr_write=0x800000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8008B744 func_8008B744 preserves=true fpr_mask=0x00000000
