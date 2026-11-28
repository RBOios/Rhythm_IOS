#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013D950(CpuContext* MKW_RESTRICT ctx)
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

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8013D950;

loc_8013D950:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x80310000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013D960:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r5 = (r5 + -24808);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D9E8;
    }
}

loc_8013D970:
{
    r31 = (r3 + -8);
    r0 = (r31 & 1);
}

loc_8013D978:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8013D984;
    }
}

loc_8013D97C:
{
    r0 = 0;
    goto loc_8013D9B0;
}

loc_8013D984:
{
    r0 = MemoryInline::FlatRead8((r31 + 4));
}

loc_8013D98C:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(9))) {
        goto loc_8013D9AC;
    }
}

loc_8013D990:
{
    r4 = 0x80380000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 4080);
    r4 = (r4 + -23480);
    r4 = (r4 + 196608);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead16((r4 + -30232));
    goto loc_8013D9B0;
}

loc_8013D9AC:
{
    r0 = 0;
}

loc_8013D9B0:
{
    r4 = (r3 + r0);
    r0 = (r4 & 1);
}

loc_8013D9B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8013D9C4;
    }
}

loc_8013D9BC:
{
    r0 = 1;
    goto loc_8013D9E0;
}

loc_8013D9C4:
{
    r3 = -574947328;
    r4 = MemoryInline::FlatRead32(r4);
    r0 = (r3 + -8774);
    r3 = (r0 - r4);
    r0 = (r4 - r0);
    r0 = (r3 | r0);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 1);
}

loc_8013D9E0:
{
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013D9E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013DA00;
    }
}

loc_8013D9E8:
{
    r3 = 65536;
    r4 = (r5 + 48);
    r0 = (r3 + -1);
    r3 = (r0 & 65535);
    // inline leaf 0x8013EEC0 (1 guest instruction(s))
    // end of inlined leaf 0x8013EEC0
    goto loc_8013DAAC;
}

loc_8013DA00:
{
    r0 = MemoryInline::FlatRead8((r31 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8013DA08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013DA24;
    }
}

loc_8013DA0C:
{
    r3 = 65536;
    r4 = (r5 + 72);
    r0 = (r3 + -4);
    r3 = (r0 & 65535);
    // inline leaf 0x8013EEC0 (1 guest instruction(s))
    // end of inlined leaf 0x8013EEC0
    goto loc_8013DAAC;
}

loc_8013DA24:
{
    r0 = MemoryInline::FlatRead8((r31 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8013DA2C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8013DA48;
    }
}

loc_8013DA30:
{
    r3 = 65536;
    r4 = (r5 + 92);
    r0 = (r3 + -3);
    r3 = (r0 & 65535);
    // inline leaf 0x8013EEC0 (1 guest instruction(s))
    // end of inlined leaf 0x8013EEC0
    goto loc_8013DAAC;
}

loc_8013DA48:
{
    ctx->lr = 0x8013DA4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    InvokeDirectCpu<0x8013EE70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r0 = MemoryInline::FlatRead8((r31 + 4));
    r3 = 0x80380000u;
    r3 = (r3 + -23480);
    r3 = (r3 + 196608);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_5 & -16);
    r4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r4 + -30236));
}

loc_8013DA6C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8013DA78;
    }
}

loc_8013DA70:
{
    MemoryInline::FlatWrite32(r3, r31);
    goto loc_8013DA7C;
}

loc_8013DA78:
{
    MemoryInline::FlatWrite32((r4 + -30240), r31);
}

loc_8013DA7C:
{
    MemoryInline::FlatWrite32((r4 + -30236), r31);
    r3 = 0;
    r0 = 240;
    MemoryInline::FlatWrite32(r31, r3);
    MemoryInline::FlatWrite8((r31 + 6), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r31 + 5), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead16((r4 + -30228));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013DA9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013DAA8;
    }
}

loc_8013DAA0:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite16((r4 + -30228), static_cast<uint16_t>(r0));
}

loc_8013DAA8:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013EE40u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_8013DAAC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000003B gpr_write=0x8000003B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8013D950 func_8013D950 preserves=true fpr_mask=0x00000000
