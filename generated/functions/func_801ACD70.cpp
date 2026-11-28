#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801ACD70(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801ACD70;

loc_801ACD70:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead8((r4 + 1));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r5;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801ACD8C:
{
    r5 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801ACDA8;
    }
}

loc_801ACD94:
{
}

loc_801ACD98:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_801ACDB0;
    }
}

loc_801ACD9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_801ACDA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801ACE24;
    }
}

loc_801ACDA4:
{
    goto loc_801ACE78;
}

loc_801ACDA8:
{
    r5 = r4;
    goto loc_801ACE78;
}

loc_801ACDB0:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r3 = MemoryInline::FlatRead8(r4);
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r5 = (r5 + 8);
    // inline leaf 0x801C5C20 (9 guest instruction(s))
}

loc_inl0_0x801C5C20:
{
}

loc_inl0_0x801C5C24:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1))) {
        goto loc_inl0_0x801C5C30;
    }
}

loc_inl0_0x801C5C28:
{
    r3 = (r4 + r5);
    goto loc_inl0_cont_801C5C20;
}

loc_inl0_0x801C5C30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl0_0x801C5C34:
{
    r3 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801C5C3C:
{
    r3 = r4;
    goto loc_inl0_cont_801C5C20;
}

loc_inl0_return:
{
}

loc_inl0_cont_801C5C20:
{
    // end of inlined leaf 0x801C5C20
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801ACDC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801ACDD4;
    }
}

loc_801ACDCC:
{
    r3 = 0;
    goto loc_801ACE7C;
}

loc_801ACDD4:
{
    r5 = 0;
    goto loc_801ACDF8;
}

loc_801ACDE0:
{
    r0 = MemoryInline::FlatRead8(r3);
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r0));
}

loc_801ACDEC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801ACDF8;
    }
}

loc_801ACDF0:
{
    r3 = 0;
    goto loc_801ACE7C;
}

loc_801ACDF8:
{
    r4 = (r3 + r5);
    r0 = MemoryInline::FlatRead8((r4 + 1));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_801ACE04:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801ACDE0;
    }
}

loc_801ACE08:
{
    r4 = MemoryInline::FlatRead8(r3);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_2 & -8);
    r0 = (r3 + r0);
    r3 = (r4 + 4);
    r3 = (r3 & -4);
    r5 = (r3 + r0);
    goto loc_801ACE78;
}

loc_801ACE24:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r3 = MemoryInline::FlatRead8(r4);
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r5 = (r5 + 8);
    // inline leaf 0x801C5C20 (9 guest instruction(s))
}

loc_inl1_0x801C5C20:
{
}

loc_inl1_0x801C5C24:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1))) {
        goto loc_inl1_0x801C5C30;
    }
}

loc_inl1_0x801C5C28:
{
    r3 = (r4 + r5);
    goto loc_inl1_cont_801C5C20;
}

loc_inl1_0x801C5C30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl1_0x801C5C34:
{
    r3 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x801C5C3C:
{
    r3 = r4;
    goto loc_inl1_cont_801C5C20;
}

loc_inl1_return:
{
}

loc_inl1_cont_801C5C20:
{
    // end of inlined leaf 0x801C5C20
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801ACE3C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801ACE48;
    }
}

loc_801ACE40:
{
    r3 = 0;
    goto loc_801ACE7C;
}

loc_801ACE48:
{
    r4 = MemoryInline::FlatRead8(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r4));
}

loc_801ACE50:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801ACE60;
    }
}

loc_801ACE54:
{
    r0 = MemoryInline::FlatRead8((r3 + 1));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_801ACE5C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801ACE68;
    }
}

loc_801ACE60:
{
    r3 = 0;
    goto loc_801ACE7C;
}

loc_801ACE68:
{
    r0 = (r31 - r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = (r3 + r0);
    r5 = (r3 + 4);
}

loc_801ACE78:
{
    r3 = r5;
}

loc_801ACE7C:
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
// RECOMP_REGISTRATION base 0x801ACD70 func_801ACD70 preserves=true fpr_mask=0x00000000
