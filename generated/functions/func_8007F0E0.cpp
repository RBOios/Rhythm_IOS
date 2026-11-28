#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8007F0E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8007F0E0;

loc_8007F0E0:
{
    r3 = 0x80320000u;
    r4 = 0;
    r3 = (r3 + 25524);
    r0 = MemoryInline::FlatRead8((r3 + 37));
}

loc_8007F0F4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8007F10C;
    }
}

loc_8007F0F8:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007F104:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007F10C;
    }
}

loc_8007F108:
{
    r4 = 1;
}

loc_8007F10C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8007F110:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007F150;
    }
}

loc_8007F114:
{
    r3 = 0x80320000u;
    r4 = 0;
    r3 = (r3 + 25588);
    r0 = MemoryInline::FlatRead8((r3 + 37));
}

loc_8007F128:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8007F140;
    }
}

loc_8007F12C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007F138:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007F140;
    }
}

loc_8007F13C:
{
    r4 = 1;
}

loc_8007F140:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8007F144:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007F150;
    }
}

loc_8007F148:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

loc_8007F150:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8007F0E0 func_8007F0E0 preserves=true fpr_mask=0x00000000
