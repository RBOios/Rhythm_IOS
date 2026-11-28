#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014788C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8014788C;

loc_8014788C:
{
    r4 = 0x803A0000u;
    r3 = 0;
    r4 = (r4 + 27896);
    r0 = MemoryInline::FlatRead8((r4 + 333));
}

loc_801478A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801478A8;
    }
}

loc_801478A4:
{
    r3 = 1;
}

loc_801478A8:
{
    r0 = MemoryInline::FlatRead8((r4 + 617));
}

loc_801478B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801478BC;
    }
}

loc_801478B4:
{
    r0 = (r3 + 1);
    r3 = (r0 & 65535);
}

loc_801478BC:
{
    r0 = MemoryInline::FlatRead8((r4 + 901));
}

loc_801478C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801478D0;
    }
}

loc_801478C8:
{
    r0 = (r3 + 1);
    r3 = (r0 & 65535);
}

loc_801478D0:
{
    r0 = MemoryInline::FlatRead8((r4 + 1185));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801478D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801478DC:
{
    r0 = (r3 + 1);
    r3 = (r0 & 65535);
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
// RECOMP_REGISTRATION base 0x8014788C func_8014788C preserves=true fpr_mask=0x00000000
