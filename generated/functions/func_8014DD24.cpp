#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014DD24(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8014DD24;

loc_8014DD24:
{
    r4 = 0x803A0000u;
    r3 = 0;
    r4 = (r4 + 27896);
    r0 = MemoryInline::FlatRead16((r4 + 6236));
}

loc_8014DD38:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(7))) {
        goto loc_8014DD4C;
    }
}

loc_8014DD3C:
{
}

loc_8014DD40:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(2))) {
        goto loc_8014DD48;
    }
}

loc_8014DD44:
{
    goto loc_8014DD4C;
}

loc_8014DD48:
{
    r3 = 1;
}

loc_8014DD4C:
{
    r0 = MemoryInline::FlatRead16((r4 + 6288));
}

loc_8014DD54:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(7))) {
        goto loc_8014DD68;
    }
}

loc_8014DD58:
{
}

loc_8014DD5C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(2))) {
        goto loc_8014DD64;
    }
}

loc_8014DD60:
{
    goto loc_8014DD68;
}

loc_8014DD64:
{
    r3 = (r3 + 1);
}

loc_8014DD68:
{
    r0 = MemoryInline::FlatRead16((r4 + 6340));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_8014DD70:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_8014DD74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8014DD78:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_8014DD7C:
{
    r3 = (r3 + 1);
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

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8014DD24 func_8014DD24 preserves=true fpr_mask=0x00000000
