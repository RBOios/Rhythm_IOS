#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801605A4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801605A4;

loc_801605A4:
{
    r5 = 0x803B0000u;
    r0 = 5;
    r6 = (r3 & 1);
    r7 = (r3 + -1);
    r5 = (r5 + -23128);
    r8 = 0;
    ctr = r0;
}

loc_801605C0:
{
    r0 = (r8 & 65535);
    r0 = (r0 * 164);
    r4 = (r5 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 105));
    r9 = (r4 + 104);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801605D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016061C;
    }
}

loc_801605DC:
{
    r0 = MemoryInline::FlatRead32((r9 + 108));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801605E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016061C;
    }
}

loc_801605E8:
{
    r4 = MemoryInline::FlatRead8((r9 + 13));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
}

loc_801605F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801605FC;
    }
}

loc_801605F4:
{
    r3 = r9;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801605FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80160600:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016061C;
    }
}

loc_80160604:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r7));
}

loc_80160608:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016061C;
    }
}

loc_8016060C:
{
    r0 = (r4 + 1);
    r3 = r9;
    MemoryInline::FlatWrite8((r9 + 13), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8016061C:
{
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801605C0;
    }
}

loc_80160624:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003F9 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801605A4 func_801605A4 preserves=true fpr_mask=0x00000000
