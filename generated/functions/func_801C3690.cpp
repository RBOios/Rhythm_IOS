#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C3690(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;

    goto loc_801C3690;

loc_801C3690:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801C3698:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C36A0;
    }
}

loc_801C369C:
{
    f1.d = f0.d;
}

loc_801C36A0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801C36A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C36B0;
    }
}

loc_801C36AC:
{
    f2.d = f0.d;
}

loc_801C36B0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801C36B8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C36DC;
    }
}

loc_801C36BC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 240));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801C36C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801C36C8:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 240), f1.d);
    r0 = (r0 | 8);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_801C36DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 236));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801C36E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C36F4;
    }
}

loc_801C36E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 240));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801C36F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801C36F4:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    MemoryInline::FlatWriteFloat32((r3 + 236), f2.d);
    r0 = (r0 | 8);
    MemoryInline::FlatWriteFloat32((r3 + 240), f1.d);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C3690 func_801C3690 preserves=true fpr_mask=0x00000000
