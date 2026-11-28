#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BEE18(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BEE18;

loc_800BEE18:
{
}

loc_800BEE1C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800BEE34;
    }
}

loc_800BEE20:
{
}

loc_800BEE24:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(1))) {
        goto loc_800BEEC4;
    }
}

loc_800BEE28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_800BEE2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEF54;
    }
}

loc_800BEE30:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BEE34:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
}

loc_800BEE3C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(25))) {
        goto loc_800BEE68;
    }
}

loc_800BEE40:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
}

loc_800BEE48:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEE60;
    }
}

loc_800BEE4C:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BEE54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEEA0;
    }
}

loc_800BEE58:
{
}

loc_800BEE5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEEA0;
    }
}

loc_800BEE60:
{
    r0 = 1;
    goto loc_800BEEA4;
}

loc_800BEE68:
{
    r4 = 0x802B0000u;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_7 & -32);
    r4 = (r4 + 6056);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_800BEE80:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEE98;
    }
}

loc_800BEE84:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BEE8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEEA0;
    }
}

loc_800BEE90:
{
}

loc_800BEE94:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEEA0;
    }
}

loc_800BEE98:
{
    r0 = 1;
    goto loc_800BEEA4;
}

loc_800BEEA0:
{
    r0 = 0;
}

loc_800BEEA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BEEA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEEB8;
    }
}

loc_800BEEAC:
{
    r3 = MemoryInline::FlatRead32((r3 + 204));
    r4 = 31;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BEEB8:
{
    r3 = MemoryInline::FlatRead32((r3 + 204));
    r4 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BEEC4:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
}

loc_800BEECC:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(25))) {
        goto loc_800BEEF8;
    }
}

loc_800BEED0:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
}

loc_800BEED8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEEF0;
    }
}

loc_800BEEDC:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BEEE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEF30;
    }
}

loc_800BEEE8:
{
}

loc_800BEEEC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEF30;
    }
}

loc_800BEEF0:
{
    r0 = 1;
    goto loc_800BEF34;
}

loc_800BEEF8:
{
    r4 = 0x802B0000u;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_4 & -32);
    r4 = (r4 + 6056);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_800BEF10:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEF28;
    }
}

loc_800BEF14:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BEF1C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEF30;
    }
}

loc_800BEF20:
{
}

loc_800BEF24:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEF30;
    }
}

loc_800BEF28:
{
    r0 = 1;
    goto loc_800BEF34;
}

loc_800BEF30:
{
    r0 = 0;
}

loc_800BEF34:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BEF38:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEF48;
    }
}

loc_800BEF3C:
{
    r3 = MemoryInline::FlatRead32((r3 + 204));
    r4 = 33;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BEF48:
{
    r3 = MemoryInline::FlatRead32((r3 + 204));
    r4 = 12;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BEF54:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
}

loc_800BEF5C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(25))) {
        goto loc_800BEF88;
    }
}

loc_800BEF60:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
}

loc_800BEF68:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEF80;
    }
}

loc_800BEF6C:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BEF74:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEFC0;
    }
}

loc_800BEF78:
{
}

loc_800BEF7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEFC0;
    }
}

loc_800BEF80:
{
    r0 = 1;
    goto loc_800BEFC4;
}

loc_800BEF88:
{
    r4 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_1 & -32);
    r4 = (r4 + 6056);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_800BEFA0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BEFB8;
    }
}

loc_800BEFA4:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BEFAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BEFC0;
    }
}

loc_800BEFB0:
{
}

loc_800BEFB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BEFC0;
    }
}

loc_800BEFB8:
{
    r0 = 1;
    goto loc_800BEFC4;
}

loc_800BEFC0:
{
    r0 = 0;
}

loc_800BEFC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BEFC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BEFD8;
    }
}

loc_800BEFCC:
{
    r3 = MemoryInline::FlatRead32((r3 + 204));
    r4 = 32;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BEFD8:
{
    r3 = MemoryInline::FlatRead32((r3 + 204));
    r4 = 5;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800BEE18 func_800BEE18 preserves=true fpr_mask=0x00000000
