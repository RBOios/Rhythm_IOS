#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011E660(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8011E660;

loc_8011E660:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = -4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x8011E688u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_8011E68C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011E824;
    }
}

loc_8011E690:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(7));
}

loc_8011E694:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8011E6B4;
    }
}

loc_8011E698:
{
    r4 = 0x80370000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & -16);
    r4 = (r4 + -32160);
    r5 = (r4 + r0);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8011E6B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011E6BC;
    }
}

loc_8011E6B4:
{
    r31 = -4;
    goto loc_8011E824;
}

loc_8011E6BC:
{
    r0 = (r4 + 16);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r0));
}

loc_8011E6C4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8011E824;
    }
}

loc_8011E6C8:
{
    r0 = MemoryInline::FlatRead32((r5 + 8));
    r0 = (r4 + r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r0));
}

loc_8011E6D4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8011E824;
    }
}

loc_8011E6D8:
{
    r4 = MemoryInline::FlatRead32((r30 + -16));
    r6 = (r30 + -16);
    r0 = (r4 + 1161953280);
}

loc_8011E6E8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8011E6F0;
    }
}

loc_8011E6EC:
{
    r6 = MemoryInline::FlatRead32((r6 + 8));
}

loc_8011E6F0:
{
    r4 = MemoryInline::FlatRead32(r6);
    r0 = (r4 + 1161953280);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8011E6FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011E824;
    }
}

loc_8011E700:
{
    r0 = -1161953280;
    MemoryInline::FlatWrite32(r6, r0);
    r4 = MemoryInline::FlatRead32((r5 + 12));
    r7 = r4;
    goto loc_8011E730;
}

loc_8011E718:
{
    r0 = MemoryInline::FlatRead32((r7 + 12));
}

loc_8011E720:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E738;
    }
}

loc_8011E724:
{
}

loc_8011E728:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(r6))) {
        goto loc_8011E738;
    }
}

loc_8011E72C:
{
    r7 = r0;
}

loc_8011E730:
{
}

loc_8011E734:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_8011E718;
    }
}

loc_8011E738:
{
}

loc_8011E73C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_8011E76C;
    }
}

loc_8011E740:
{
}

loc_8011E744:
{
    if ((static_cast<uint32_t>(r6) <= static_cast<uint32_t>(r7))) {
        goto loc_8011E76C;
    }
}

loc_8011E748:
{
    MemoryInline::FlatWrite32((r6 + 8), r7);
    r0 = MemoryInline::FlatRead32((r7 + 12));
    MemoryInline::FlatWrite32((r6 + 12), r0);
    MemoryInline::FlatWrite32((r7 + 12), r6);
    r4 = MemoryInline::FlatRead32((r6 + 12));
}

loc_8011E760:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8011E78C;
    }
}

loc_8011E764:
{
    MemoryInline::FlatWrite32((r4 + 8), r6);
    goto loc_8011E78C;
}

loc_8011E76C:
{
    MemoryInline::FlatWrite32((r6 + 12), r4);
    r0 = 0;
    MemoryInline::FlatWrite32((r5 + 12), r6);
    MemoryInline::FlatWrite32((r6 + 8), r0);
    r4 = MemoryInline::FlatRead32((r6 + 12));
}

loc_8011E784:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8011E78C;
    }
}

loc_8011E788:
{
    MemoryInline::FlatWrite32((r4 + 8), r6);
}

loc_8011E78C:
{
}

loc_8011E790:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8011E7D4;
    }
}

loc_8011E794:
{
    r0 = MemoryInline::FlatRead32((r6 + 4));
    r5 = MemoryInline::FlatRead32((r6 + 12));
    r4 = (r6 + r0);
    r0 = (r4 + 16);
}

loc_8011E7A8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(r0))) {
        goto loc_8011E7D4;
    }
}

loc_8011E7AC:
{
    r4 = MemoryInline::FlatRead32((r5 + 12));
    MemoryInline::FlatWrite32((r6 + 12), r4);
}

loc_8011E7B8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8011E7C0;
    }
}

loc_8011E7BC:
{
    MemoryInline::FlatWrite32((r4 + 8), r6);
}

loc_8011E7C0:
{
    r4 = MemoryInline::FlatRead32((r6 + 4));
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r4 = (r0 + r4);
    r0 = (r4 + 16);
    MemoryInline::FlatWrite32((r6 + 4), r0);
}

loc_8011E7D4:
{
    r5 = MemoryInline::FlatRead32((r6 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8011E7DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011E820;
    }
}

loc_8011E7E0:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r6 = MemoryInline::FlatRead32((r5 + 12));
    r4 = (r5 + r0);
    r0 = (r4 + 16);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_8011E7F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011E820;
    }
}

loc_8011E7F8:
{
    r4 = MemoryInline::FlatRead32((r6 + 12));
    MemoryInline::FlatWrite32((r5 + 12), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8011E804:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8011E80C;
    }
}

loc_8011E808:
{
    MemoryInline::FlatWrite32((r4 + 8), r5);
}

loc_8011E80C:
{
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r0 = MemoryInline::FlatRead32((r6 + 4));
    r4 = (r0 + r4);
    r0 = (r4 + 16);
    MemoryInline::FlatWrite32((r5 + 4), r0);
}

loc_8011E820:
{
    r31 = 0;
}

loc_8011E824:
{
    ctx->lr = 0x8011E828u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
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
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8011E660 func_8011E660 preserves=true fpr_mask=0x00000000
