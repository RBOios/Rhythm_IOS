#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BFD2C(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_800BFD2C;

loc_800BFD2C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -6396), 0, 232u, true, false);
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r2 + -6376));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 228u, (r2 + -6168));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -6372));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f7.d));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 216u, (r2 + -6180));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    f5.d = MemoryInline::FlatReadFloat32((r2 + 2376));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 208u, (r2 + -6188));
    f9.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f4.d));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -6396));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 212u, (r2 + -6184));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 220u, (r2 + -6176));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + -6364));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 224u, (r2 + -6172));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r2 + -6360));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f4.d));
    guest_range_1 = MemoryInline::ResolveRangeHost((r13 + -26968), 0, 32u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r13 + -26968), f9.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f8.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f7.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r13 + -26964), f8.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r13 + -26960), f7.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r13 + -26956), f6.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r13 + -26952), f4.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r13 + -26948), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r13 + -26944), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r13 + -26940), f0.d);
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002004 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x000003FF fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800BFD2C func_800BFD2C preserves=true fpr_mask=0x00000000
