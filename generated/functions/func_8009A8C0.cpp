#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009A8C0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8009A8C0;

loc_8009A8C0:
{
    r6 = MemoryInline::FlatRead32((r3 + 64));
    r11 = (r6 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r6)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r11), static_cast<int32_t>(0));
}

loc_8009A8C8:
{
    r7 = (r11 * 12);
    r0 = (r11 + 1);
    r9 = (r3 + r7);
    ctr = r0;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_8009A8DC:
{
    r0 = MemoryInline::FlatRead32((r9 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r0));
}

loc_8009A8E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009A938;
    }
}

loc_8009A8E8:
{
    r0 = MemoryInline::FlatRead32((r9 + 4));
}

loc_8009A8F0:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_8009A8FC;
    }
}

loc_8009A8F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8009A8F8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8009A938;
    }
}

loc_8009A8FC:
{
    r8 = r11;
    r10 = (r3 + r7);
    goto loc_8009A924;
}

loc_8009A908:
{
    r0 = MemoryInline::FlatRead32((r10 + 16));
    r8 = (r8 + 1);
    MemoryInline::FlatWrite32((r10 + 4), r0);
    r0 = MemoryInline::FlatRead32((r10 + 20));
    MemoryInline::FlatWrite32((r10 + 8), r0);
    r0 = MemoryInline::FlatRead32((r10 + 24));
    MemoryInline::FlatWrite32((r10 + 12), r0);
    r10 = (r10 + 12);
}

loc_8009A924:
{
    r6 = MemoryInline::FlatRead32((r3 + 64));
    r0 = (r6 + -1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r0));
}

loc_8009A930:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8009A908;
    }
}

loc_8009A934:
{
    MemoryInline::FlatWrite32((r3 + 64), r0);
}

loc_8009A938:
{
    r9 = (r9 + -12);
    r11 = (r11 + -1);
    r7 = (r7 + -12);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8009A8DC;
    }
}

loc_8009A948:
{
    ctx->gpr[0] = r0;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000FF9 gpr_write=0x00000FC1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8009A8C0 func_8009A8C0 preserves=true fpr_mask=0x00000000
