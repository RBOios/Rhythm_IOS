#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F5B70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F5B70;

loc_801F5B70:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(100));
}

loc_801F5B7C:
{
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    MemoryInline::FlatWriteRam32((r1 + 108), r31);
    MemoryInline::FlatWriteRam32((r1 + 104), r30);
    MemoryInline::FlatWriteRam32((r1 + 100), r29);
    r29 = r3;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801F5B9C;
    }
}

loc_801F5B94:
{
    r3 = 0;
    goto loc_801F5CC0;
}

loc_801F5B9C:
{
    // inline leaf 0x801EE040 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x801EE040
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F5BA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F5BB0;
    }
}

loc_801F5BA8:
{
    r3 = 0;
    goto loc_801F5CC0;
}

loc_801F5BB0:
{
    // inline leaf 0x801EE090 (7 guest instruction(s))
}

loc_inl1_0x801EE090:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl1_0x801EE098:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_inl1_0x801EE0A4;
    }
}

loc_inl1_0x801EE09C:
{
    r3 = 0;
    goto loc_inl1_cont_801EE090;
}

loc_inl1_0x801EE0A4:
{
    r3 = (r3 + 16);
}

loc_inl1_cont_801EE090:
{
    // end of inlined leaf 0x801EE090
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F5BB8:
{
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5C10;
    }
}

loc_801F5BC0:
{
    // inline leaf 0x801EE040 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    // end of inlined leaf 0x801EE040
}

loc_801F5BC8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801F5BD4;
    }
}

loc_801F5BCC:
{
    r30 = 0;
    goto loc_801F5C08;
}

loc_801F5BD4:
{
    // inline leaf 0x801EE090 (7 guest instruction(s))
}

loc_inl3_0x801EE090:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl3_0x801EE098:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_inl3_0x801EE0A4;
    }
}

loc_inl3_0x801EE09C:
{
    r3 = 0;
    goto loc_inl3_cont_801EE090;
}

loc_inl3_0x801EE0A4:
{
    r3 = (r3 + 16);
}

loc_inl3_cont_801EE090:
{
    // end of inlined leaf 0x801EE090
}

loc_801F5BDC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801F5BE8;
    }
}

loc_801F5BE0:
{
    r30 = 0;
    goto loc_801F5C08;
}

loc_801F5BE8:
{
    r30 = 0;
    // inline leaf 0x801EE2A0 (8 guest instruction(s))
}

loc_inl4_0x801EE2A0:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r4 = (r13 + -24288);
}

loc_inl4_0x801EE2AC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl4_0x801EE2B4;
    }
}

loc_inl4_0x801EE2B0:
{
    r4 = (r3 + 6952);
}

loc_inl4_0x801EE2B4:
{
    r0 = MemoryInline::FlatRead8(r4);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r3 = (r3_rot_3 & 1);
}

loc_inl4_cont_801EE2A0:
{
    // end of inlined leaf 0x801EE2A0
}

loc_801F5BF4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801F5C08;
    }
}

loc_801F5BF8:
{
    // inline leaf 0x801EE280 (8 guest instruction(s))
}

loc_inl5_0x801EE280:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r4 = (r13 + -24288);
}

loc_inl5_0x801EE28C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl5_0x801EE294;
    }
}

loc_inl5_0x801EE290:
{
    r4 = (r3 + 6952);
}

loc_inl5_0x801EE294:
{
    r0 = MemoryInline::FlatRead8(r4);
    r3 = (r0 & 1);
}

loc_inl5_cont_801EE280:
{
    // end of inlined leaf 0x801EE280
}

loc_801F5C00:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801F5C08;
    }
}

loc_801F5C04:
{
    r30 = 1;
}

loc_801F5C08:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801F5C0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F5C18;
    }
}

loc_801F5C10:
{
    r3 = 0;
    goto loc_801F5CC0;
}

loc_801F5C18:
{
    r0 = (r29 * 74);
    r3 = MemoryInline::FlatRead32(r31);
    r3 = (r3 + r0);
    r30 = (r3 + 4);
    r4 = (r30 + 24);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(24)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_801F5C2C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801F5C38;
    }
}

loc_801F5C30:
{
    r3 = 0;
    goto loc_801F5C58;
}

loc_801F5C38:
{
    r0 = MemoryInline::FlatRead32(r4);
    r3 = 0;
}

loc_801F5C44:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801F5C54;
    }
}

loc_801F5C48:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_801F5C50:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F5C58;
    }
}

loc_801F5C54:
{
    r3 = 1;
}

loc_801F5C58:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F5C5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F5C68;
    }
}

loc_801F5C60:
{
    r3 = 0;
    goto loc_801F5CC0;
}

loc_801F5C68:
{
    r3 = r30;
    r4 = (r1 + 8);
    ctx->lr = 0x801F5C74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801F5CE0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = (r1 + 54);
    r4 = (r30 + 54);
    r5 = 20;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r0 = 0;
    MemoryInline::FlatWriteRam16((r1 + 74), static_cast<uint16_t>(r0));
    r3 = (r1 + 8);
    ctx->lr = 0x801F5C94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801F6980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F5C98:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F5CA4;
    }
}

loc_801F5C9C:
{
    r3 = 0;
    goto loc_801F5CC0;
}

loc_801F5CA4:
{
    r3 = (r1 + 8);
    ctx->lr = 0x801F5CACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801F6DF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F5CB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5CBC;
    }
}

loc_801F5CB4:
{
    r3 = r30;
    goto loc_801F5CC0;
}

loc_801F5CBC:
{
    r3 = 0;
}

loc_801F5CC0:
{
    r0 = MemoryInline::FlatRead32((r1 + 116));
    r31 = MemoryInline::FlatRead32((r1 + 108));
    r30 = MemoryInline::FlatRead32((r1 + 104));
    r29 = MemoryInline::FlatRead32((r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC00203B gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801F5B70 func_801F5B70 preserves=true fpr_mask=0x00000000
