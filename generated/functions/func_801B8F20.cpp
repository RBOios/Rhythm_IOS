#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B8F20(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801B8F20;

loc_801B8F20:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r7 = MemoryInline::FlatRead32((r3 + 40));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r6;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    r5 = r7;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r3 = MemoryInline::FlatRead8((r7 + 32));
    r4 = MemoryInline::FlatRead32((r7 + 36));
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
}

loc_801B8F64:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801B8F70;
    }
}

loc_801B8F68:
{
    r4 = 0;
    goto loc_801B8FA0;
}

loc_801B8F70:
{
    r0 = MemoryInline::FlatRead32(r3);
}

loc_801B8F78:
{
    if ((static_cast<uint32_t>(r29) < static_cast<uint32_t>(r0))) {
        goto loc_801B8F84;
    }
}

loc_801B8F7C:
{
    r4 = 0;
    goto loc_801B8FA0;
}

loc_801B8F84:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r5 = MemoryInline::FlatRead32((r28 + 40));
    r4 = (r3 + r0);
    r3 = MemoryInline::FlatRead8((r4 + 4));
    r4 = MemoryInline::FlatRead32((r4 + 8));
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
    r4 = r3;
}

loc_801B8FA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801B8FA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B8FB0;
    }
}

loc_801B8FA8:
{
    r3 = 0;
    goto loc_801B9038;
}

loc_801B8FB0:
{
    r3 = MemoryInline::FlatRead8((r4 + 32));
    r4 = MemoryInline::FlatRead32((r4 + 36));
    r5 = MemoryInline::FlatRead32((r28 + 40));
    // inline leaf 0x801C5C20 (9 guest instruction(s))
}

loc_inl2_0x801C5C20:
{
}

loc_inl2_0x801C5C24:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(1))) {
        goto loc_inl2_0x801C5C30;
    }
}

loc_inl2_0x801C5C28:
{
    r3 = (r4 + r5);
    goto loc_inl2_cont_801C5C20;
}

loc_inl2_0x801C5C30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl2_0x801C5C34:
{
    r3 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl2_return;
    }
}

loc_inl2_0x801C5C3C:
{
    r3 = r4;
    goto loc_inl2_cont_801C5C20;
}

loc_inl2_return:
{
}

loc_inl2_cont_801C5C20:
{
    // end of inlined leaf 0x801C5C20
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B8FC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B8FD0;
    }
}

loc_801B8FC8:
{
    r3 = 0;
    goto loc_801B9038;
}

loc_801B8FD0:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r0));
}

loc_801B8FD8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B8FE4;
    }
}

loc_801B8FDC:
{
    r3 = 0;
    goto loc_801B9038;
}

loc_801B8FE4:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r5 = MemoryInline::FlatRead32((r28 + 40));
    r4 = (r3 + r0);
    r3 = MemoryInline::FlatRead8((r4 + 4));
    r4 = MemoryInline::FlatRead32((r4 + 8));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5C20u>(ctx);
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B9000:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B900C;
    }
}

loc_801B9004:
{
    r3 = 0;
    goto loc_801B9038;
}

loc_801B900C:
{
    r0 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite32(r31, r0);
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r31 + 4), r0);
    r0 = MemoryInline::FlatRead32((r3 + 8));
    MemoryInline::FlatWrite32((r31 + 8), r0);
    r0 = MemoryInline::FlatRead32((r3 + 12));
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r0 = MemoryInline::FlatRead32((r3 + 16));
    r3 = 1;
    MemoryInline::FlatWrite32((r31 + 16), r0);
}

loc_801B9038:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF000007B gpr_write=0xF00000BB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801B8F20 func_801B8F20 preserves=true fpr_mask=0x00000000
