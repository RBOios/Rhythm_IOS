#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D1C10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D1C10;

loc_800D1C10:
{
    r4 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead8((r4 + 167));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
}

loc_800D1C20:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D1C40;
    }
}

loc_800D1C24:
{
    r0 = MemoryInline::FlatRead8((r3 + 8));
}

loc_800D1C2C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D1C40;
    }
}

loc_800D1C30:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 24));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
}

loc_800D1C40:
{
    r0 = MemoryInline::FlatRead8((r3 + 8));
    r3 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D1C4C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D1C9C;
    }
}

loc_800D1C54:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3428));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3424));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f3.d));
    goto loc_800D1C74;
}

loc_800D1C70:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
}

loc_800D1C74:
{
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800D1C78:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D1C70;
    }
}

loc_800D1C7C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3424));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3420));
    goto loc_800D1C8C;
}

loc_800D1C88:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
}

loc_800D1C8C:
{
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_800D1C90:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D1C88;
    }
}

loc_800D1C94:
{
    MemoryInline::FlatWriteFloat32((r3 + 148), f2.d);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

loc_800D1C9C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3416));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000001D gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000007 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800D1C10 func_800D1C10 preserves=true fpr_mask=0x00000000
