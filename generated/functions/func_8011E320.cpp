#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8011E320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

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

    goto loc_8011E320;

loc_8011E320:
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
    ctx->lr = 0x8011E348u;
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
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r29 & 31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8011E34C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011E42C;
    }
}

loc_8011E350:
{
    r4 = 0x80370000u;
    r4 = (r4 + -32160);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 116u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r31 = 0;
}

loc_8011E360:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E364:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r4 + 16));
    r31 = 1;
}

loc_8011E370:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E374:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r4 + 32));
    r31 = 2;
}

loc_8011E380:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E384:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r4 + 48));
    r31 = 3;
}

loc_8011E390:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E394:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r4 + 64));
    r31 = 4;
}

loc_8011E3A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E3A4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 80u, (r4 + 80));
    r31 = 5;
}

loc_8011E3B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E3B4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r4 + 96));
    r31 = 6;
}

loc_8011E3C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E3C4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 112u, (r4 + 112));
    r31 = 7;
}

loc_8011E3D0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8011E3D8;
    }
}

loc_8011E3D4:
{
    r31 = 8;
}

loc_8011E3D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(8));
}

loc_8011E3DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011E3E8;
    }
}

loc_8011E3E0:
{
    r31 = -5;
    goto loc_8011E42C;
}

loc_8011E3E8:
{
    r5 = 0x80370000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & -16);
    r5 = (r5 + -32160);
    r4 = -1161953280;
    r6 = (r5 + r0);
    r0 = 0;
    MemoryInline::FlatWrite32(r6, r29);
    r5 = (r30 + -16);
    MemoryInline::FlatWrite32((r6 + 8), r30);
    MemoryInline::FlatWrite32((r6 + 12), r29);
    MemoryInline::FlatWrite32(r29, r4);
    r4 = MemoryInline::FlatRead32((r6 + 12));
    MemoryInline::FlatWrite32((r4 + 4), r5);
    r4 = MemoryInline::FlatRead32((r6 + 12));
    MemoryInline::FlatWrite32((r4 + 8), r0);
    r4 = MemoryInline::FlatRead32((r6 + 12));
    MemoryInline::FlatWrite32((r4 + 12), r0);
}

loc_8011E42C:
{
    ctx->lr = 0x8011E430u;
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
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8011E320 func_8011E320 preserves=true fpr_mask=0x00000000
