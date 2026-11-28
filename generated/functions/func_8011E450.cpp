#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011E450(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011E450;

loc_8011E450:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    ctx->lr = 0x8011E480u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_8011E484:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011E624;
    }
}

loc_8011E488:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_8011E48C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011E624;
    }
}

loc_8011E490:
{
    r0 = (r30 + -1);
    r0 = (r30 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011E624;
    }
}

loc_8011E49C:
{
}

loc_8011E4A0:
{
    if ((static_cast<uint32_t>(r30) >= static_cast<uint32_t>(32))) {
        goto loc_8011E4A8;
    }
}

loc_8011E4A4:
{
    r30 = 32;
}

loc_8011E4A8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(7));
}

loc_8011E4AC:
{
    r0 = (r29 + 31);
    r29 = (r0 & -32);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8011E4D0;
    }
}

loc_8011E4B8:
{
    r4 = 0x80370000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r28), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & -16);
    r4 = (r4 + -32160);
    r4_addr_1 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_1);
    r4 = r4_addr_1;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011E4CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011E4D8;
    }
}

loc_8011E4D0:
{
    r31 = 0;
    goto loc_8011E624;
}

loc_8011E4D8:
{
    r8 = MemoryInline::FlatRead32((r4 + 12));
    r6 = (r30 + -1);
    r5 = 0;
    goto loc_8011E53C;
}

loc_8011E4E8:
{
    r7 = MemoryInline::FlatRead32((r8 + 4));
    r0 = (r8 + 16);
    r0 = (r0 & r6);
}

loc_8011E4F8:
{
    r0 = (r30 - r0);
    r0 = (r6 & r0);
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(r29))) {
        goto loc_8011E514;
    }
}

loc_8011E504:
{
}

loc_8011E508:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8011E514;
    }
}

loc_8011E50C:
{
    r5 = r8;
    goto loc_8011E544;
}

loc_8011E514:
{
    r0 = (r29 + r0);
}

loc_8011E51C:
{
    if ((static_cast<uint32_t>(r7) < static_cast<uint32_t>(r0))) {
        goto loc_8011E538;
    }
}

loc_8011E520:
{
}

loc_8011E524:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8011E534;
    }
}

loc_8011E528:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8011E530:
{
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r0))) {
        goto loc_8011E538;
    }
}

loc_8011E534:
{
    r5 = r8;
}

loc_8011E538:
{
    r8 = MemoryInline::FlatRead32((r8 + 12));
}

loc_8011E53C:
{
}

loc_8011E540:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_8011E4E8;
    }
}

loc_8011E544:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8011E548:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011E624;
    }
}

loc_8011E54C:
{
    r7 = (r30 + -1);
    r0 = (r5 + 16);
    r0 = (r0 & r7);
    r6 = MemoryInline::FlatRead32((r5 + 4));
    r0 = (r30 - r0);
    r8 = (r7 & r0);
    r7 = (r29 + r8);
    r0 = (r7 + 16);
}

loc_8011E570:
{
    if ((static_cast<uint32_t>(r6) <= static_cast<uint32_t>(r0))) {
        goto loc_8011E5B8;
    }
}

loc_8011E574:
{
    r6 = (r5 + r29);
    r0 = -1161953280;
    r9 = (r8 + r6);
    MemoryInline::FlatWrite32((r9 + 16), r0);
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r0 = (r0 - r29);
    r6 = (r0 - r8);
    r0 = (r6 + -16);
    MemoryInline::FlatWrite32((r9 + 20), r0);
    r6 = MemoryInline::FlatRead32((r5 + 12));
    MemoryInline::FlatWrite32((r9 + 28), r6);
    r9 = (r9 + 16);
}

loc_8011E5A8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8011E5B0;
    }
}

loc_8011E5AC:
{
    MemoryInline::FlatWrite32((r6 + 8), r9);
}

loc_8011E5B0:
{
    MemoryInline::FlatWrite32((r5 + 12), r9);
    MemoryInline::FlatWrite32((r5 + 4), r7);
}

loc_8011E5B8:
{
    r6 = -1161953280;
    r0 = (r6 + 1);
    MemoryInline::FlatWrite32(r5, r0);
    r6 = MemoryInline::FlatRead32((r5 + 8));
}

loc_8011E5CC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8011E5DC;
    }
}

loc_8011E5D0:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
    MemoryInline::FlatWrite32((r6 + 12), r0);
    goto loc_8011E5E4;
}

loc_8011E5DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
    MemoryInline::FlatWrite32((r4 + 12), r0);
}

loc_8011E5E4:
{
    r4 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8011E5EC:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8011E5F8;
    }
}

loc_8011E5F0:
{
    r0 = MemoryInline::FlatRead32((r5 + 8));
    MemoryInline::FlatWrite32((r4 + 8), r0);
}

loc_8011E5F8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r5 + 12), r0);
    r31 = (r5 + r8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_8011E608:
{
    MemoryInline::FlatWrite32((r5 + 8), r0);
    r31 = (r31 + 16);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011E624;
    }
}

loc_8011E614:
{
    r4 = -1161953280;
    r0 = (r4 + 2);
    MemoryInline::FlatWrite32((r31 + -16), r0);
    MemoryInline::FlatWrite32((r31 + -8), r5);
}

loc_8011E624:
{
    ctx->lr = 0x8011E628u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8011E450 func_8011E450 preserves=true fpr_mask=0x00000000
