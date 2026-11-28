#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008BDA0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];

    goto loc_8008BDA0;

loc_8008BDA0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -15532), 0, 52u, true, false);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -15508));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r2 + -15496));
    f10.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -15532));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 12u);
        if (resolved_pair.valid) {
            f9.d = PpcBitCastToFloatInline(resolved_pair.first);
            f8.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f9.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + -15520));
            f8.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + -15516));
        }
    }
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r2 + -15512));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 28u);
        if (resolved_pair.valid) {
            f5.d = PpcBitCastToFloatInline(resolved_pair.first);
            f4.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r2 + -15504));
            f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + -15500));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 40u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
            f1.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + -15492));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r2 + -15488));
        }
    }
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 48u, (r2 + -15484));
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 3080), 0, 240u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r3 + 3080), f10.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 92u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f9.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f8.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 92u, (r3 + 3172), f9.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 96u, (r3 + 3176), f8.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 120u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f7.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f6.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 120u, (r3 + 3200), f7.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 124u, (r3 + 3204), f6.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 148u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f5.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 148u, (r3 + 3228), f5.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 152u, (r3 + 3232), f4.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 176u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 176u, (r3 + 3256), f6.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 180u, (r3 + 3260), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 204u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 204u, (r3 + 3284), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 208u, (r3 + 3288), f3.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 232u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 232u, (r3 + 3312), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 236u, (r3 + 3316), f0.d);
    }
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x000007FF fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008BDA0 func_8008BDA0 preserves=true fpr_mask=0x00000000
