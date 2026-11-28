#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E721C(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];

    goto loc_801E721C;

loc_801E721C:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 1776));
    r4 = 5;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1772));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    f4.d = MemoryInline::FlatReadFloat32((r2 + 1824));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 1768));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 11380), 0, 88u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r3 + 11404), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r3 + 11408), f5.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 11380), f5.d);
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r3 + 11412), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 11384), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r3 + 11388), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 11392), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 11396), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 36u, (r3 + 11416), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 40u, (r3 + 11420), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r3 + 11400), f2.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r3 + 11448), r4);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r3 + 11452), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 44u, (r3 + 11424), f1.d);
    MemoryInline::WriteResolved32(guest_range_0, 76u, (r3 + 11456), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f4.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 48u, (r3 + 11428), f4.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 52u, (r3 + 11432), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 56u, (r3 + 11436), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 60u, (r3 + 11440), f5.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 80u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 80u, (r3 + 11460), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 84u, (r3 + 11464), f0.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_0, 64u, (r3 + 11444), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E721C func_801E721C preserves=true fpr_mask=0x00000000
