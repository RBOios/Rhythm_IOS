#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8006A720(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8006A720;

loc_8006A720:
{
    r0 = MemoryInline::FlatRead32((r3 + 324));
    r8 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006A72C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8006A784;
    }
}

loc_8006A730:
{
    r7 = (r3 + 52);
    r5 = 0;
    r6 = 1;
    goto loc_8006A778;
}

loc_8006A740:
{
    r4 = MemoryInline::FlatRead32((r7 + 4));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    r4 = (r4 + 65536);
    r0 = (r4 + -1);
    r0 = (r0 & 65535);
}

loc_8006A758:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(3))) {
        goto loc_8006A768;
    }
}

loc_8006A75C:
{
    r4 = MemoryInline::FlatRead32((r7 + 8));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r6));
    goto loc_8006A770;
}

loc_8006A768:
{
    r4 = MemoryInline::FlatRead32((r7 + 8));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
}

loc_8006A770:
{
    r7 = (r7 + 36);
    r8 = (r8 + 1);
}

loc_8006A778:
{
    r0 = MemoryInline::FlatRead32((r3 + 324));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r0));
}

loc_8006A780:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8006A740;
    }
}

loc_8006A784:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    InvokeDirectCpu<0x80008830u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8006A720 func_8006A720 preserves=true fpr_mask=0x00000000
