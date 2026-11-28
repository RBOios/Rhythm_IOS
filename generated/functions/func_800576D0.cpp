#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800576D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800576D0;

loc_800576D0:
{
    r6 = 0;
    r5 = 0;
    goto loc_8005770C;
}

loc_800576DC:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r0 = 1;
    r4_addr_2 = (r4 + r5);
    r4 = MemoryInline::FlatRead32(r4_addr_2);
    r4 = MemoryInline::FlatRead16((r4 + 14));
}

loc_800576F0:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(1))) {
        goto loc_800576F8;
    }
}

loc_800576F4:
{
    r0 = 0;
}

loc_800576F8:
{
    r4 = MemoryInline::FlatRead32((r3 + 56));
    r6 = (r6 + 1);
    r4_addr_3 = (r4 + r5);
    r4 = MemoryInline::FlatRead32(r4_addr_3);
    r5 = (r5 + 4);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
}

loc_8005770C:
{
    r0 = MemoryInline::FlatRead32((r3 + 88));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_80057714:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800576DC;
    }
}

loc_80057718:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80008830u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800576D0 func_800576D0 preserves=true fpr_mask=0x00000000
