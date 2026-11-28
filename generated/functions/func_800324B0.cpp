#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800324B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800324B0;

loc_800324B0:
{
    r0 = MemoryInline::FlatRead8((r3 + 321));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800324B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800324C8;
    }
}

loc_800324BC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -27016));
    MemoryInline::FlatWriteFloat32((r3 + 348), f0.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_800324C8:
{
    r0 = MemoryInline::FlatRead8((r3 + 322));
}

loc_800324D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800324FC;
    }
}

loc_800324D4:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -27012));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 348));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -27008));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800324E8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800324F0;
    }
}

loc_800324EC:
{
    goto loc_800324F4;
}

loc_800324F0:
{
    f1.d = f0.d;
}

loc_800324F4:
{
    MemoryInline::FlatWriteFloat32((r3 + 348), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

loc_800324FC:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -27032));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 348));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -27004));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80032510:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80032518;
    }
}

loc_80032514:
{
    goto loc_8003251C;
}

loc_80032518:
{
    f1.d = f0.d;
}

loc_8003251C:
{
    MemoryInline::FlatWriteFloat32((r3 + 348), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000C gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000003 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800324B0 func_800324B0 preserves=true fpr_mask=0x00000000
