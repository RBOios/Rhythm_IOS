#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80078240(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_80078240;

loc_80078240:
{
    r0 = 10;
    r5 = 0;
    r6 = 0;
    ctr = r0;
}

loc_80078250:
{
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078260:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_8007826C;
    }
}

loc_80078264:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_8007826C:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078280:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_8007828C;
    }
}

loc_80078284:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_8007828C:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_800782A0:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_800782AC;
    }
}

loc_800782A4:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_800782AC:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_800782C0:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_800782CC;
    }
}

loc_800782C4:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_800782CC:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800782E0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800782EC;
    }
}

loc_800782E4:
{
    r0 = (r5 + 1);
    r5 = (r0 & 255);
}

loc_800782EC:
{
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80078250;
    }
}

loc_800782F4:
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
// RECOMP_REGISTRATION base 0x80078240 func_80078240 preserves=true fpr_mask=0x00000000
