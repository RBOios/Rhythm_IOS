#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E7CA4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E7CA4;

loc_801E7CA4:
{
}

loc_801E7CA8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E7CB4;
    }
}

loc_801E7CAC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 88));
    MemoryInline::FlatWriteFloat32(r4, f0.d);
}

loc_801E7CB4:
{
}

loc_801E7CB8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801E7CC4;
    }
}

loc_801E7CBC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 92));
    MemoryInline::FlatWriteFloat32(r5, f0.d);
}

loc_801E7CC4:
{
}

loc_801E7CC8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801E7CD4;
    }
}

loc_801E7CCC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 96));
    MemoryInline::FlatWriteFloat32(r6, f0.d);
}

loc_801E7CD4:
{
}

loc_801E7CD8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_801E7CE4;
    }
}

loc_801E7CDC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 100));
    MemoryInline::FlatWriteFloat32(r7, f0.d);
}

loc_801E7CE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801E7CE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801E7CEC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 104));
    MemoryInline::FlatWriteFloat32(r8, f0.d);
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F8 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E7CA4 func_801E7CA4 preserves=true fpr_mask=0x00000000
