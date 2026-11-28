#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009C2BC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8009C2BC;

loc_8009C2BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_8009C2C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009C2D0;
    }
}

loc_8009C2C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8009C2C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009C2E4;
    }
}

loc_8009C2CC:
{
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_8009C2D0:
{
    r3 = MemoryInline::FlatRead32((r3 + 928));
    r4 = 1;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -14368));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -14364));
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x80039FB0u>(ctx);
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_8009C2E4:
{
    r3 = MemoryInline::FlatRead32((r3 + 928));
    r4 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -14360));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -14364));
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x80039FB0u>(ctx);
    r3 = ctx->gpr[3];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003E gpr_write=0x0000003A gpr_return=0x00000018 fpr_read=0x00000009 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8009C2BC func_8009C2BC preserves=true fpr_mask=0x00000000
