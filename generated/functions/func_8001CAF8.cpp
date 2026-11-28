#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8001CAF8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8001CAF8;

loc_8001CAF8:
{
    r0 = (r5 + -7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(38));
}

loc_8001CB00:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8001CB5C;
    }
}

loc_8001CB04:
{
    r5 = 0x802E0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r5 + 24576);
    r5_addr_1 = (r5 + r0);
    r5 = MemoryInline::FlatRead32(r5_addr_1);
    ctr = r5;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8001CB1Cu:
        goto loc_8001CB1C;
        break;
    case 0x8001CB3Cu:
        goto loc_8001CB3C;
        break;
    case 0x8001CB5Cu:
        goto loc_8001CB5C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8001CB1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_8001CB20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001CB2C;
    }
}

loc_8001CB24:
{
    r4 = 0;
    goto loc_8001CB60;
}

loc_8001CB2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(32));
}

loc_8001CB30:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001CB5C;
    }
}

loc_8001CB34:
{
    r4 = 6;
    goto loc_8001CB60;
}

loc_8001CB3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_8001CB40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001CB4C;
    }
}

loc_8001CB44:
{
    r4 = 2;
    goto loc_8001CB60;
}

loc_8001CB4C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(32));
}

loc_8001CB50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001CB5C;
    }
}

loc_8001CB54:
{
    r4 = 4;
    goto loc_8001CB60;
}

loc_8001CB5C:
{
    r4 = -1;
}

loc_8001CB60:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8001CB64u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8001CAF8 func_8001CAF8 preserves=true fpr_mask=0x00000000
