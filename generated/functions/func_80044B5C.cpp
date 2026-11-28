#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80044B5C(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];

    goto loc_80044B5C;

loc_80044B5C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -23616), 0, 352u, true, false);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -23616));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 248u, (r2 + -23368));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 284u, (r2 + -23332));
    f5.d = PpcFmulsInline(f2.d, f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 16u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + -23600));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r2 + -23596));
        }
    }
    f4.d = PpcFmulsInline(f3.d, f1.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 64u, (r2 + -23552));
    f3.d = PpcFmulsInline(f3.d, f0.d);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 344u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 344u, (r2 + -23272));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 348u, (r2 + -23268));
        }
    }
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r13 + -27536), f5.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteFloat32((r13 + -27532), f4.d);
    MemoryInline::FlatWriteFloat32((r13 + -27528), f3.d);
    MemoryInline::FlatWriteFloat32((r13 + -27524), f1.d);
    MemoryInline::FlatWriteFloat32((r13 + -27520), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002004 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80044B5C func_80044B5C preserves=true fpr_mask=0x00000000
