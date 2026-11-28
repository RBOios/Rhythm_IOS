#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA900(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];

    goto loc_801EA900;

loc_801EA900:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 32), 0, 56u, true, false);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r3 + 32));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 48u, (r3 + 80));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.second);
            f5.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r3 + 44));
            f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r3 + 40));
        }
    }
    f3.d = PpcFmulsInline(f0.d, f6.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r3 + 52));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f5.d));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 32u);
        if (resolved_pair.valid) {
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r3 + 68));
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r3 + 64));
        }
    }
    f3.d = PPC_Fmadds(f6.d, f3.d, f2.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r3 + 84));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f4.d = PPC_Fmadds(f6.d, f4.d, f5.d);
    f2.d = PPC_Fmadds(f2.d, f6.d, f3.d);
    f0.d = PPC_Fmadds(f6.d, f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 60), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 72), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EA900 func_801EA900 preserves=true fpr_mask=0x00000000
