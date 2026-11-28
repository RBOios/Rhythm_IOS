#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800772A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800772A0;

loc_800772A0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_800772A4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800772E0;
    }
}

loc_800772A8:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r13 + -31544);
    r4_addr_0 = (r4 + r0);
    r6 = MemoryInline::FlatRead32(r4_addr_0);
    r5 = 0;
    r4 = r6;
    goto loc_800772C8;
}

loc_800772C0:
{
    r4 = (r4 + 4);
    r5 = (r5 + 1);
}

loc_800772C8:
{
    r0 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800772D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800772C0;
    }
}

loc_800772D4:
{
    MemoryInline::FlatWrite32((r3 + 548), r6);
    MemoryInline::FlatWrite32((r3 + 552), r5);
    goto loc_800772EC;
}

loc_800772E0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 548), r0);
    MemoryInline::FlatWrite32((r3 + 552), r0);
}

loc_800772EC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 560), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002079 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800772A0 func_800772A0 preserves=true fpr_mask=0x00000000
