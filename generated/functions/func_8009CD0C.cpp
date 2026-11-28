#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009CD0C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r2 = ctx->gpr[2];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];

    goto loc_8009CD0C;

loc_8009CD0C:
{
    f4.d = MemoryInline::FlatReadFloat32((r2 + -14292));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -14436));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -14296));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -14432));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -14288));
    f2.d = PPC_Fmadds(f4.d, f3.d, f2.d);
    f0.d = PPC_Fnmsubs(f4.d, f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r13 + -27104), f2.d);
    MemoryInline::FlatWriteFloat32((r13 + -27100), f0.d);
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002004 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8009CD0C func_8009CD0C preserves=true fpr_mask=0x00000000
