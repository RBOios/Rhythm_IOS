#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013E950(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t xer = ctx->xer;

    goto loc_8013E950;

loc_8013E950:
{
    r6 = MemoryInline::FlatRead32(r3);
    r7 = 0;
    goto loc_8013E968;
}

loc_8013E960:
{
    r6 = MemoryInline::FlatRead32(r6);
    r7 = (r7 + 1);
}

loc_8013E968:
{
}

loc_8013E96C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8013E97C;
    }
}

loc_8013E970:
{
    r0 = MemoryInline::FlatRead32((r6 + 12));
}

loc_8013E978:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_8013E960;
    }
}

loc_8013E97C:
{
    r8 = r4;
    r0 = 0;
    goto loc_8013E9A8;
}

loc_8013E988:
{
    r9 = MemoryInline::FlatRead32((r6 + 12));
    r5 = (r9 - r8);
    MemoryInline::FlatWrite32((r6 + 12), r5);
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(0))) {
        goto loc_8013E9A0;
    }
}

loc_8013E998:
{
    MemoryInline::FlatWrite32((r6 + 12), r0);
    r7 = (r7 + 1);
}

loc_8013E9A0:
{
    r8 = (r8 - r9);
    r6 = MemoryInline::FlatRead32(r6);
}

loc_8013E9A8:
{
}

loc_8013E9AC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8013E9B8;
    }
}

loc_8013E9B0:
{
}

loc_8013E9B4:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(0))) {
        goto loc_8013E988;
    }
}

loc_8013E9B8:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013E9C0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8013E9D8;
    }
}

loc_8013E9C4:
{
    r0 = (r0 - r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    MemoryInline::FlatWrite32((r3 + 8), r0);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013E9D8;
    }
}

loc_8013E9D0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 8), r0);
}

loc_8013E9D8:
{
    r3 = r7;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003F9 gpr_write=0x000003E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8013E950 func_8013E950 preserves=true fpr_mask=0x00000000
