#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800781A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800781A4;

loc_800781A4:
{
    r0 = 2;
    r5 = 0;
    r6 = 0;
    ctr = r0;
}

loc_800781B4:
{
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 224));
}

loc_800781C4:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_800781D0;
    }
}

loc_800781C8:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_800781D0:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 224));
}

loc_800781E4:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_800781F0;
    }
}

loc_800781E8:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_800781F0:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 224));
}

loc_80078204:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_80078210;
    }
}

loc_80078208:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078210:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 224));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80078224:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80078230;
    }
}

loc_80078228:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_80078230:
{
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800781B4;
    }
}

loc_80078238:
{
    r3 = r5;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800781A4 func_800781A4 preserves=true fpr_mask=0x00000000
