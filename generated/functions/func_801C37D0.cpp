#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C37D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C37D0;

loc_801C37D0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1112));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801C37D8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801C37E0;
    }
}

loc_801C37DC:
{
    goto loc_801C37F4;
}

loc_801C37E0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1116));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801C37E8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C37F0;
    }
}

loc_801C37EC:
{
    goto loc_801C37F4;
}

loc_801C37F0:
{
    f2.d = f1.d;
}

loc_801C37F4:
{
    r0 = MemoryInline::FlatRead8((r3 + 165));
    r5 = 0;
}

loc_801C3800:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_801C380C;
    }
}

loc_801C3804:
{
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r4));
    r5 = 1;
}

loc_801C380C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 184));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801C3814:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C3820;
    }
}

loc_801C3818:
{
    MemoryInline::FlatWriteFloat32((r3 + 184), f2.d);
    r5 = 1;
}

loc_801C3820:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801C3824:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801C3828:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    r0 = (r0 | 256);
    MemoryInline::FlatWrite16((r3 + 162), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003C gpr_write=0x00000021 gpr_return=0x00000000 fpr_read=0x00000006 fpr_write=0x00000005 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C37D0 func_801C37D0 preserves=true fpr_mask=0x00000000
