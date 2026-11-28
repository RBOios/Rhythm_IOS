#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800782FC(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_800782FC;

loc_800782FC:
{
    r0 = 10;
    r6 = 0;
    r5 = 0;
    ctr = r0;
}

loc_8007830C:
{
    r0 = (r5 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_8007831C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078328;
    }
}

loc_80078320:
{
    r0 = (r6 + 1);
    r6 = (r0 & 255);
}

loc_80078328:
{
    r5 = (r5 + 1);
    r0 = (r5 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_8007833C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078348;
    }
}

loc_80078340:
{
    r0 = (r6 + 1);
    r6 = (r0 & 255);
}

loc_80078348:
{
    r5 = (r5 + 1);
    r0 = (r5 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_8007835C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078368;
    }
}

loc_80078360:
{
    r0 = (r6 + 1);
    r6 = (r0 & 255);
}

loc_80078368:
{
    r5 = (r5 + 1);
    r0 = (r5 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_8007837C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(5))) {
        goto loc_80078388;
    }
}

loc_80078380:
{
    r0 = (r6 + 1);
    r6 = (r0 & 255);
}

loc_80078388:
{
    r5 = (r5 + 1);
    r0 = (r5 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8007839C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800783A8;
    }
}

loc_800783A0:
{
    r0 = (r6 + 1);
    r6 = (r0 & 255);
}

loc_800783A8:
{
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8007830C;
    }
}

loc_800783B0:
{
    r0 = (50 - r6);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(50) >= static_cast<uint32_t>(r6) ? 1u : 0u) << 29);
    r3 = (r0 & 255);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800782FC func_800782FC preserves=true fpr_mask=0x00000000
