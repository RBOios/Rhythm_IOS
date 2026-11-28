#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D6978(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D6978;

loc_800D6978:
{
    r4 = MemoryInline::FlatRead32((r3 + 56));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 56), r0);
}

loc_800D6988:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(998))) {
        goto loc_800D6994;
    }
}

loc_800D698C:
{
    r0 = 998;
    MemoryInline::FlatWrite32((r3 + 56), r0);
}

loc_800D6994:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800D699C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D69B8;
    }
}

loc_800D69A0:
{
    r4 = 0x802D0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & -2);
    r4 = (r4 + 23840);
    r4_addr_0 = (r4 + r0);
    r0 = MemoryInline::FlatRead16(r4_addr_0);
    MemoryInline::FlatWrite16((r3 + 84), static_cast<uint16_t>(r0));
    goto loc_800D6A28;
}

loc_800D69B8:
{
    r4 = MemoryInline::FlatRead16((r3 + 84));
}

loc_800D69C0:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(280))) {
        goto loc_800D69E4;
    }
}

loc_800D69C4:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite16((r3 + 84), static_cast<uint16_t>(r0));
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(999));
}

loc_800D69D4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D6A28;
    }
}

loc_800D69D8:
{
    r0 = 999;
    MemoryInline::FlatWrite16((r3 + 84), static_cast<uint16_t>(r0));
    goto loc_800D6A28;
}

loc_800D69E4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(230));
}

loc_800D69E8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D69F8;
    }
}

loc_800D69EC:
{
    r0 = (r4 + 2);
    MemoryInline::FlatWrite16((r3 + 84), static_cast<uint16_t>(r0));
    goto loc_800D6A28;
}

loc_800D69F8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(200));
}

loc_800D69FC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D6A0C;
    }
}

loc_800D6A00:
{
    r0 = (r4 + 3);
    MemoryInline::FlatWrite16((r3 + 84), static_cast<uint16_t>(r0));
    goto loc_800D6A28;
}

loc_800D6A0C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(180));
}

loc_800D6A10:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D6A20;
    }
}

loc_800D6A14:
{
    r0 = (r4 + 5);
    MemoryInline::FlatWrite16((r3 + 84), static_cast<uint16_t>(r0));
    goto loc_800D6A28;
}

loc_800D6A20:
{
    r0 = (r4 + 10);
    MemoryInline::FlatWrite16((r3 + 84), static_cast<uint16_t>(r0));
}

loc_800D6A28:
{
    r5 = MemoryInline::FlatRead32((r3 + 56));
    r0 = 0;
    r4 = MemoryInline::FlatRead32((r13 + -27988));
    r5 = (r5 + 1);
    MemoryInline::FlatWrite16((r4 + 134), static_cast<uint16_t>(r5));
    r4 = MemoryInline::FlatRead32((r13 + -27988));
    r5 = MemoryInline::FlatRead16((r3 + 84));
    MemoryInline::FlatWrite16((r4 + 136), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite32((r3 + 60), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800D6978 func_800D6978 preserves=true fpr_mask=0x00000000
