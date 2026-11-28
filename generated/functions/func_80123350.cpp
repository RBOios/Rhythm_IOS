#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80123350(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80123350;

loc_80123350:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 32;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r3 = r31;
    ctx->lr = 0x8012337Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8(r30);
    r4 = (r30 + 1);
    r3 = (r0 & 31);
    r6 = (r0 & 224);
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 20), r4);
    r3 = (r30 + r0);
}

loc_8012339C:
{
    r3 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 12), r0);
    MemoryInline::FlatWrite32((r31 + 24), r3);
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(96))) {
        goto loc_801233E0;
    }
}

loc_801233AC:
{
}

loc_801233B0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(224))) {
        goto loc_801233E0;
    }
}

loc_801233B4:
{
}

loc_801233B8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(128))) {
        goto loc_801233EC;
    }
}

loc_801233BC:
{
}

loc_801233C0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(160))) {
        goto loc_801233F8;
    }
}

loc_801233C4:
{
}

loc_801233C8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(192))) {
        goto loc_80123404;
    }
}

loc_801233CC:
{
}

loc_801233D0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(64))) {
        goto loc_80123410;
    }
}

loc_801233D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(32));
}

loc_801233D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80123434;
    }
}

loc_801233DC:
{
    goto loc_801234A8;
}

loc_801233E0:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 16), r0);
    goto loc_8012345C;
}

loc_801233EC:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r31 + 16), r0);
    goto loc_8012345C;
}

loc_801233F8:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r31 + 16), r0);
    goto loc_8012345C;
}

loc_80123404:
{
    r0 = 8;
    MemoryInline::FlatWrite32((r31 + 16), r0);
    goto loc_8012345C;
}

loc_80123410:
{
    r5 = MemoryInline::FlatRead8(r3);
    r4 = (r3 + 1);
    r3 = MemoryInline::FlatRead32((r31 + 28));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r31 + 16), r0);
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    MemoryInline::FlatWrite32((r31 + 28), r0);
    goto loc_8012345C;
}

loc_80123434:
{
    r0 = MemoryInline::FlatRead8(r3);
    r4 = (r3 + 2);
    r5 = MemoryInline::FlatRead8((r3 + 1));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r5_mrot_1 = (r5_rot_1 & 65280);
    r5_mdest_1 = (r5 & -65281);
    r5 = (r5_mdest_1 | r5_mrot_1);
    r3 = MemoryInline::FlatRead32((r31 + 28));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r31 + 16), r0);
    r0 = (r3 + 2);
    MemoryInline::FlatWrite32((r31 + 24), r4);
    MemoryInline::FlatWrite32((r31 + 28), r0);
}

loc_8012345C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(64));
}

loc_80123460:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012346C;
    }
}

loc_80123464:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(32));
}

loc_80123468:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80123478;
    }
}

loc_8012346C:
{
    r0 = 64;
    MemoryInline::FlatWrite8((r31 + 9), static_cast<uint8_t>(r0));
    goto loc_8012348C;
}

loc_80123478:
{
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r6));
    r3 = r31;
    r4 = MemoryInline::FlatRead32((r31 + 24));
    r5 = MemoryInline::FlatRead32((r31 + 16));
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
}

loc_8012348C:
{
    r3 = MemoryInline::FlatRead32((r31 + 12));
    r0 = MemoryInline::FlatRead32((r31 + 16));
    r4 = MemoryInline::FlatRead32((r31 + 28));
    r0 = (r3 + r0);
    r3 = (r0 + r4);
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 28), r0);
}

loc_801234A8:
{
    r3 = MemoryInline::FlatRead32((r31 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = (0 - r3);
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r0 | r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0001FFB gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80123350 func_80123350 preserves=true fpr_mask=0x00000000
