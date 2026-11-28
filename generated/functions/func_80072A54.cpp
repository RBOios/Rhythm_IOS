#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80072A54(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];

    goto loc_80072A54;

loc_80072A54:
{
    f6.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -18112));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f5.d = (f0.d - f6.d);
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f3.d = PpcFmaddInline(f5.d, f3.d, f6.d);
    f5.d = (f6.d / f3.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteFloat32(r4, f0.d);
    f3.d = MemoryInline::FlatReadFloat32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = PPC_Fmadds(f5.d, f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteFloat32(r5, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
    f0.d = PpcFmulsInline(f5.d, f0.d);
    MemoryInline::FlatWriteFloat32(r6, f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007C gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x0000000E fpr_write=0x0000007B fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80072A54 func_80072A54 preserves=true fpr_mask=0x00000000
