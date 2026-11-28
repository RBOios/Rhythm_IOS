#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F6E20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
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
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mdest_3 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_mrot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F6E20;

loc_801F6E20:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r5 = 20;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    r4 = (r4 + 24);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r29 = 0;
    MemoryInline::FlatWrite16((r30 + 20), static_cast<uint16_t>(r29));
    r3 = (r30 + 22);
    r4 = (r31 + 46);
    r5 = 20;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead16((r31 + 68));
    r0 = MemoryInline::FlatRead32((r30 + 52));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(21));
    r5 = (r5_rot_0 & 15);
}

loc_801F6E70:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0_mrot_0 = (r0_rot_0 & -2147483648);
    r0_mdest_0 = (r0 & 2147483647);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite16((r30 + 42), static_cast<uint16_t>(r29));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(26));
    r4 = (r4_rot_0 & 31);
    MemoryInline::FlatWrite32((r30 + 52), r0);
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801F6E94;
    }
}

loc_801F6E84:
{
}

loc_801F6E88:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F6E94;
    }
}

loc_801F6E8C:
{
    r0 = 0;
    goto loc_801F6EE4;
}

loc_801F6E94:
{
}

loc_801F6E98:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801F6EAC;
    }
}

loc_801F6E9C:
{
}

loc_801F6EA0:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801F6EAC;
    }
}

loc_801F6EA4:
{
    r0 = 0;
    goto loc_801F6EE4;
}

loc_801F6EAC:
{
}

loc_801F6EB0:
{
    if ((static_cast<uint32_t>(r5) > static_cast<uint32_t>(12))) {
        goto loc_801F6EBC;
    }
}

loc_801F6EB4:
{
}

loc_801F6EB8:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(31))) {
        goto loc_801F6EC4;
    }
}

loc_801F6EBC:
{
    r0 = 0;
    goto loc_801F6EE4;
}

loc_801F6EC4:
{
    r3 = 0x802E0000u;
    r3 = (r3 + 21856);
    r3_addr_1 = (r3 + r5);
    r3 = MemoryInline::FlatRead8(r3_addr_1);
    r0 = (r3 - r4);
    r3 = (r3 | ~r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_1 & 2147483647);
    r0 = (r3 - r0);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
}

loc_801F6EE4:
{
}

loc_801F6EE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F6F04;
    }
}

loc_801F6EEC:
{
    r0 = MemoryInline::FlatRead16((r31 + 68));
    r3 = MemoryInline::FlatRead32((r30 + 52));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(27));
    r3_mrot_0 = (r3_rot_0 & 2013265920);
    r3_mdest_0 = (r3 & -2013265921);
    r3 = (r3_mdest_0 | r3_mrot_0);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r3_mrot_1 = (r3_rot_1 & 130023424);
    r3_mdest_1 = (r3 & -130023425);
    r3 = (r3_mdest_1 | r3_mrot_1);
    MemoryInline::FlatWrite32((r30 + 52), r3);
    goto loc_801F6F10;
}

loc_801F6F04:
{
    r0 = MemoryInline::FlatRead32((r30 + 52));
    r0 = (r0 & -2143289345);
    MemoryInline::FlatWrite32((r30 + 52), r0);
}

loc_801F6F10:
{
    r4 = MemoryInline::FlatRead8((r31 + 22));
    r3 = MemoryInline::FlatRead16((r31 + 68));
    r0 = MemoryInline::FlatRead32((r30 + 52));
}

loc_801F6F20:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0_mrot_1 = (r0_rot_4 & 3932160);
    r0_mdest_1 = (r0 & -3932161);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r6 = MemoryInline::FlatRead8((r31 + 23));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0_mrot_2 = (r0_rot_5 & 131072);
    r0_mdest_2 = (r0 & -131073);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite32((r30 + 52), r0);
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(127))) {
        goto loc_801F6F38;
    }
}

loc_801F6F34:
{
    r4 = 127;
}

loc_801F6F38:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(127));
}

loc_801F6F3C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801F6F44;
    }
}

loc_801F6F40:
{
    r6 = 127;
}

loc_801F6F44:
{
    r0 = MemoryInline::FlatRead32((r30 + 52));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(10));
    r0_mrot_3 = (r0_rot_6 & 130048);
    r0_mdest_3 = (r0 & -130049);
    r0 = (r0_mdest_3 | r0_mrot_3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r0_mrot_4 = (r0_rot_7 & 1016);
    r0_mdest_4 = (r0 & -1017);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::FlatWrite32((r30 + 52), r0);
    r3 = (r30 + 44);
    r4 = (r31 + 70);
    r5 = 8;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r30 + 52));
    r3 = r31;
    r0 = (r0 & -8);
    MemoryInline::FlatWrite32((r30 + 52), r0);
    // inline leaf 0x801F1080 (11 guest instruction(s))
}

loc_inl0_0x801F1080:
{
    r0 = MemoryInline::FlatRead16(r3);
    r4 = 0;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(22));
    r0 = (r0_rot_8 & 7);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_inl0_0x801F1090:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl0_0x801F1098;
    }
}

loc_inl0_0x801F1094:
{
    r4 = r0;
}

loc_inl0_0x801F1098:
{
    r3 = 0x802E0000u;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r3 = (r3 + 20952);
    r3_addr_3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_3);
}

loc_inl0_cont_801F1080:
{
    // end of inlined leaf 0x801F1080
    MemoryInline::FlatWrite32((r30 + 56), r3);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0001F7B gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801F6E20 func_801F6E20 preserves=true fpr_mask=0x00000000
