#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009E104(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8009E104;

loc_8009E104:
{
    r0 = MemoryInline::FlatRead32((r13 + -27080));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8009E10C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009E12C;
    }
}

loc_8009E110:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8009E114:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009E134;
    }
}

loc_8009E118:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8009E11C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009E140;
    }
}

loc_8009E120:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8009E124:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009E14C;
    }
}

loc_8009E128:
{
    goto loc_8009E158;
}

loc_8009E12C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8009E134:
{
    r3 = 0x800A0000u;
    r3 = (r3 + -8328);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8009E140:
{
    r3 = 0x800A0000u;
    r3 = (r3 + -8272);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8009E14C:
{
    r3 = 0x800A0000u;
    r3 = (r3 + -8216);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8009E158:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002001 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8009E104 func_8009E104 preserves=true fpr_mask=0x00000000
