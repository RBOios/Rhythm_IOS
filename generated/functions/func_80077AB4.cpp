#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80077AB4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80077AB4;

loc_80077AB4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = (r3 + r4);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r3 = r4;
    MemoryInline::FlatWrite8((r6 + 11), static_cast<uint8_t>(r5));
    // inline leaf 0x80079548 (5 guest instruction(s))
    r4 = 0x80250000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + 16688);
    r4_addr_0 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_0);
    // end of inlined leaf 0x80079548
    r0 = (r3 + -4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
}

loc_80077AE8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80077BB0;
    }
}

loc_80077AEC:
{
    r4 = 0x802F0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + -15912);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80077B04u:
        goto loc_80077B04;
        break;
    case 0x80077BB0u:
        goto loc_80077BB0;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[6] = r6;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80077B04:
{
    r0 = (r3 + -4);
}

loc_80077B0C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(23))) {
        goto loc_80077B64;
    }
}

loc_80077B10:
{
    r3 = 0x802F0000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + -16008);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80077B28u:
        goto loc_80077B28;
        break;
    case 0x80077B30u:
        goto loc_80077B30;
        break;
    case 0x80077B64u:
        goto loc_80077B64;
        break;
    case 0x80077B38u:
        goto loc_80077B38;
        break;
    case 0x80077B40u:
        goto loc_80077B40;
        break;
    case 0x80077B48u:
        goto loc_80077B48;
        break;
    case 0x80077B50u:
        goto loc_80077B50;
        break;
    case 0x80077B58u:
        goto loc_80077B58;
        break;
    case 0x80077B60u:
        goto loc_80077B60;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[6] = r6;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80077B28:
{
    r0 = 0;
    goto loc_80077B64;
}

loc_80077B30:
{
    r0 = 1;
    goto loc_80077B64;
}

loc_80077B38:
{
    r0 = 2;
    goto loc_80077B64;
}

loc_80077B40:
{
    r0 = 3;
    goto loc_80077B64;
}

loc_80077B48:
{
    r0 = 4;
    goto loc_80077B64;
}

loc_80077B50:
{
    r0 = 5;
    goto loc_80077B64;
}

loc_80077B58:
{
    r0 = 6;
    goto loc_80077B64;
}

loc_80077B60:
{
    r0 = 7;
}

loc_80077B64:
{
    r3 = (r30 + r0);
}

loc_80077B6C:
{
    r4 = MemoryInline::FlatRead8((r3 + 224));
    if ((static_cast<int32_t>(r31) < static_cast<int32_t>(3))) {
        goto loc_80077B98;
    }
}

loc_80077B74:
{
}

loc_80077B78:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(0))) {
        goto loc_80077B98;
    }
}

loc_80077B7C:
{
}

loc_80077B80:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80077B90;
    }
}

loc_80077B84:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r3 + 224), static_cast<uint8_t>(r0));
    goto loc_80077B98;
}

loc_80077B90:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 224), static_cast<uint8_t>(r0));
}

loc_80077B98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_80077B9C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80077BB0;
    }
}

loc_80077BA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80077BA4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80077BB0;
    }
}

loc_80077BA8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 224), static_cast<uint8_t>(r0));
}

loc_80077BB0:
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
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000003B gpr_write=0xC000005B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80077AB4 func_80077AB4 preserves=true fpr_mask=0x00000000
