#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010495C(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8010495C;

loc_8010495C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
}

loc_80104974:
{
    r4 = MemoryInline::FlatRead32((r31 + 8));
}

loc_8010497C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8010498C;
    }
}

loc_80104980:
{
    r5 = MemoryInline::FlatRead8(r4);
    r0 = (r5 & 128);
}

loc_80104988:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801049FC;
    }
}

loc_8010498C:
{
    r3 = MemoryInline::FlatRead32(r31);
    r4 = MemoryInline::FlatRead32((r31 + 24));
    r3 = MemoryInline::FlatRead16(r3);
    r30 = MemoryInline::FlatRead32(r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(11) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r3) >> 11);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801049B4;
    }
}

loc_801049A4:
{
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & 248);
    r3 = (r30 - r0);
    r0 = MemoryInline::FlatRead32((r3 + -4));
    MemoryInline::FlatWrite32((r31 + 32), r0);
}

loc_801049B4:
{
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r4 = r31;
    ctx->lr = 0x801049C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801047ACu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32(r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801049C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801049D0;
    }
}

loc_801049CC:
{
    ctx->lr = 0x801049D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80103618u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801049D0:
{
    MemoryInline::FlatWrite32((r31 + 24), r30);
    r3 = MemoryInline::FlatRead32(r31);
    r0 = MemoryInline::FlatRead16(r3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_7 & 1);
}

loc_801049E0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801049E8;
    }
}

loc_801049E4:
{
    r30 = MemoryInline::FlatRead32((r31 + 32));
}

loc_801049E8:
{
    r0 = MemoryInline::FlatRead32((r31 + 8));
    MemoryInline::FlatWrite32((r31 + 28), r30);
}

loc_801049F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80104974;
    }
}

loc_801049F8:
{
    goto loc_80104AC8;
}

loc_801049FC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(16));
}

loc_80104A00:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80104AC4;
    }
}

loc_80104A04:
{
    r3 = 0x80300000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + 22000);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80104AC4u:
        goto loc_80104AC4;
        break;
    case 0x80104A1Cu:
        goto loc_80104A1C;
        break;
    case 0x80104A28u:
        goto loc_80104A28;
        break;
    case 0x80104A34u:
        goto loc_80104A34;
        break;
    case 0x80104A40u:
        goto loc_80104A40;
        break;
    case 0x80104A4Cu:
        goto loc_80104A4C;
        break;
    case 0x80104A58u:
        goto loc_80104A58;
        break;
    case 0x80104A64u:
        goto loc_80104A64;
        break;
    case 0x80104A70u:
        goto loc_80104A70;
        break;
    case 0x80104A7Cu:
        goto loc_80104A7C;
        break;
    case 0x80104A88u:
        goto loc_80104A88;
        break;
    case 0x80104AA0u:
        goto loc_80104AA0;
        break;
    case 0x80104AACu:
        goto loc_80104AAC;
        break;
    case 0x80104A94u:
        goto loc_80104A94;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80104A1C:
{
    r0 = (r4 + 8);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A28:
{
    r0 = (r4 + 12);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A34:
{
    r0 = (r4 + 8);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A40:
{
    r0 = (r4 + 12);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A4C:
{
    r0 = (r4 + 12);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A58:
{
    r0 = (r4 + 16);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A64:
{
    r0 = (r4 + 20);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A70:
{
    r0 = (r4 + 8);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A7C:
{
    r0 = (r4 + 12);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A88:
{
    r0 = (r4 + 12);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104A94:
{
    r0 = (r4 + 16);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104AA0:
{
    r0 = (r4 + 4);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104AAC:
{
    r0 = MemoryInline::FlatRead16((r4 + 2));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r3 = (r0 + r4);
    r0 = (r3 + 12);
    MemoryInline::FlatWrite32((r31 + 8), r0);
    goto loc_80104AC8;
}

loc_80104AC4:
{
    ctx->lr = 0x80104AC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80103618u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80104AC8:
{
    r4 = MemoryInline::FlatRead32((r31 + 8));
    r0 = MemoryInline::FlatRead8(r4);
    r3 = (r0 & 127);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_80104AD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80104AF4;
    }
}

loc_80104ADC:
{
    r3 = MemoryInline::FlatRead32(r31);
    r0 = MemoryInline::FlatRead16((r4 + 2));
    r3 = (r3 + r0);
    MemoryInline::FlatWrite32((r31 + 8), r3);
    r0 = MemoryInline::FlatRead8(r3);
    r3 = (r0 & 127);
}

loc_80104AF4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xC00013FB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8010495C func_8010495C preserves=true fpr_mask=0x00000000
