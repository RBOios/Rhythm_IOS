#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A982C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800A982C;

loc_800A982C:
{
    r0 = MemoryInline::FlatRead32((r3 + 68));
    r4 = 18;
}

loc_800A9838:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(13))) {
        goto loc_800A9880;
    }
}

loc_800A983C:
{
    r5 = 0x802F0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r5 + -2752);
    r5_addr_1 = (r5 + r0);
    r5 = MemoryInline::FlatRead32(r5_addr_1);
    ctr = r5;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800A9854u:
        goto loc_800A9854;
        break;
    case 0x800A985Cu:
        goto loc_800A985C;
        break;
    case 0x800A986Cu:
        goto loc_800A986C;
        break;
    case 0x800A9864u:
        goto loc_800A9864;
        break;
    case 0x800A9880u:
        goto loc_800A9880;
        break;
    case 0x800A987Cu:
        goto loc_800A987C;
        break;
    case 0x800A9874u:
        goto loc_800A9874;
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

loc_800A9854:
{
    r4 = 4;
    goto loc_800A9880;
}

loc_800A985C:
{
    r4 = 5;
    goto loc_800A9880;
}

loc_800A9864:
{
    r4 = 6;
    goto loc_800A9880;
}

loc_800A986C:
{
    r4 = 7;
    goto loc_800A9880;
}

loc_800A9874:
{
    r4 = 14;
    goto loc_800A9880;
}

loc_800A987C:
{
    r4 = 12;
}

loc_800A9880:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(18));
}

loc_800A9884:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_800A9888:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800A96E4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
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

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800A982C func_800A982C preserves=true fpr_mask=0x00000000
