#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E60F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E60F0;

loc_801E60F0:
{
}

loc_801E60F4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E6124;
    }
}

loc_801E60F8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_801E60FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6148;
    }
}

loc_801E6100:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_801E6104:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6150;
    }
}

loc_801E6108:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_801E610C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6158;
    }
}

loc_801E6110:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_801E6114:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6160;
    }
}

loc_801E6118:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(5));
}

loc_801E611C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6168;
    }
}

loc_801E6120:
{
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6124:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801E6128:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E6138;
    }
}

loc_801E612C:
{
    MemoryInline::FlatWriteFloat32((r6 + 8), f1.d);
    MemoryInline::FlatWrite32((r6 + 12), r5);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6138:
{
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r6 + 4), f1.d);
    MemoryInline::FlatWrite32((r6 + 12), r0);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6148:
{
    MemoryInline::FlatWriteFloat32((r6 + 16), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6150:
{
    MemoryInline::FlatWriteFloat32((r6 + 20), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6158:
{
    MemoryInline::FlatWriteFloat32((r6 + 24), f1.d);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6160:
{
    MemoryInline::FlatWrite32((r6 + 36), r5);
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

loc_801E6168:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801E6170:
{
    r0 = cr;
    MemoryInline::FlatWrite32((r6 + 44), r5);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & 1);
    r0 = (r0 ^ 1);
    MemoryInline::FlatWrite8((r6 + 40), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000074 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000002 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E60F0 func_801E60F0 preserves=true fpr_mask=0x00000000
