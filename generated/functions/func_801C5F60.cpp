#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C5F60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C5F60;

loc_801C5F60:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801C5F64:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r5));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r6 = (r6_rot_0 & 134217727);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C5F74;
    }
}

loc_801C5F70:
{
    r5 = MemoryInline::FlatRead32(r3);
}

loc_801C5F74:
{
    r3 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead8((r3 + 6));
}

loc_801C5F80:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C5F90;
    }
}

loc_801C5F84:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801C5F88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C5FA8;
    }
}

loc_801C5F8C:
{
    goto loc_801C5FB0;
}

loc_801C5F90:
{
    r0 = MemoryInline::FlatRead32((r3 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801C5F98:
{
    r3 = (r0 + r5);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C5FB8;
    }
}

loc_801C5FA0:
{
    r3 = (r3 + 8);
    goto loc_801C5FB8;
}

loc_801C5FA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 20));
    goto loc_801C5FB8;
}

loc_801C5FB0:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_801C5FB8:
{
    r0 = MemoryInline::FlatRead32(r4);
    r3 = (r0 + r3);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C5F60 func_801C5F60 preserves=true fpr_mask=0x00000000
