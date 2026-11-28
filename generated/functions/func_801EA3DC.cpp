#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EA3DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_801EA3DC;

loc_801EA3DC:
{
    MemoryInline::FlatWriteFloat32((r3 + 24), f1.d);
    InvokeDirectCpu<0x801E9D8Cu>(ctx);
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0x000011F1 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x801EA3DC func_801EA3DC preserves=true fpr_mask=0x00000000
