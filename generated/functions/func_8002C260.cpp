#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002C260(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8002C260;

loc_8002C260:
{
    r0 = (r4 * 188);
    r3 = (r3 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 80));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8002C270:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8002C274:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002C278:
{
    r4 = MemoryInline::FlatRead32((r3 + 56));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C29C;
    }
}

loc_8002C280:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8002C284:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C2A4;
    }
}

loc_8002C288:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8002C28C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C2AC;
    }
}

loc_8002C290:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8002C294:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002C2B4;
    }
}

loc_8002C298:
{
    goto loc_8002C2BC;
}

loc_8002C29C:
{
    r0 = 1;
    goto loc_8002C2C0;
}

loc_8002C2A4:
{
    r0 = 0;
    goto loc_8002C2C0;
}

loc_8002C2AC:
{
    r0 = 2;
    goto loc_8002C2C0;
}

loc_8002C2B4:
{
    r0 = 3;
    goto loc_8002C2C0;
}

loc_8002C2BC:
{
    r0 = 0;
}

loc_8002C2C0:
{
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r4 = 4;
    r3 = MemoryInline::FlatRead32((r3 + 56));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8002C260 func_8002C260 preserves=true fpr_mask=0x00000000
