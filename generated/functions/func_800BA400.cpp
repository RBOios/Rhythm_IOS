#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BA400(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800BA400;

loc_800BA400:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r0 = MemoryInline::FlatRead8((r3 + 244));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BA424:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BA58C;
    }
}

loc_800BA428:
{
    MemoryInline::FlatWrite32((r3 + 252), r4);
    r0 = MemoryInline::FlatRead32((r13 + -26976));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800BA434:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BA58C;
    }
}

loc_800BA438:
{
    r30 = r31;
    r29 = 0;
    goto loc_800BA460;
}

loc_800BA444:
{
    r3 = MemoryInline::FlatRead32((r30 + 92));
    r4 = 29;
    ctx->lr = 0x800BA450u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r30 + 92));
    ctx->lr = 0x800BA458u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r30 = (r30 + 4);
    r29 = (r29 + 1);
}

loc_800BA460:
{
    r3 = MemoryInline::FlatRead32((r31 + 252));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r3));
}

loc_800BA468:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BA444;
    }
}

loc_800BA46C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800BA470:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800BA58C;
    }
}

loc_800BA474:
{
    r0 = (5 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
}

loc_800BA47C:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_800BA560;
    }
}

loc_800BA480:
{
}

loc_800BA484:
{
    r5 = 0;
    r6 = 0;
    r0 = 0;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(6))) {
        goto loc_800BA498;
    }
}

loc_800BA494:
{
    r0 = 1;
}

loc_800BA498:
{
}

loc_800BA49C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BA4B4;
    }
}

loc_800BA4A0:
{
    r4 = MemoryInline::FlatRead32((r31 + 252));
    r0 = (r4 + -2147483648);
}

loc_800BA4AC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_800BA4B4;
    }
}

loc_800BA4B0:
{
    r6 = 1;
}

loc_800BA4B4:
{
}

loc_800BA4B8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800BA4EC;
    }
}

loc_800BA4BC:
{
    r6 = MemoryInline::FlatRead32((r31 + 252));
    r4 = 1;
    r0 = (0 - r6);
    r0 = (r0 & -2147483648);
}

loc_800BA4CC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800BA4E0;
    }
}

loc_800BA4D0:
{
    r0 = (5 - r6);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r6) ? 1u : 0u) << 29);
    r0 = (r0 & -2147483648);
}

loc_800BA4D8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BA4E0;
    }
}

loc_800BA4DC:
{
    r4 = 0;
}

loc_800BA4E0:
{
}

loc_800BA4E4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800BA4EC;
    }
}

loc_800BA4E8:
{
    r5 = 1;
}

loc_800BA4EC:
{
}

loc_800BA4F0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800BA560;
    }
}

loc_800BA4F4:
{
    r0 = (4 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(4) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    r5 = 0;
    r6 = (r31 + r4);
    ctr = r0;
}

loc_800BA510:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-3))) {
        goto loc_800BA560;
    }
}

loc_800BA514:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r6 + 92), 0, 32u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 92));
    r3 = (r3 + 8);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r6 + 96));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r6 + 100));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r6 + 104));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r6 + 108));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r6 + 112));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r6 + 116));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r6 + 120));
    r6 = (r6 + 32);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800BA514;
    }
}

loc_800BA560:
{
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r4 = (r4_rot_3 & -4);
    r0 = (5 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    r5 = (r31 + r4);
    r4 = 0;
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800BA578:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800BA58C;
    }
}

loc_800BA57C:
{
    r3 = MemoryInline::FlatRead32((r5 + 92));
    r5 = (r5 + 4);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800BA57C;
    }
}

loc_800BA58C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00023FF gpr_write=0xE00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800BA400 func_800BA400 preserves=true fpr_mask=0x00000000
