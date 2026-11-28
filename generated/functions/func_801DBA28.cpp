#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DBA28(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801DBA28;

loc_801DBA28:
{
    r5 = MemoryInline::FlatRead8((r4 + 12));
    r7 = 0;
    r0 = MemoryInline::FlatRead16((r4 + 14));
    r6 = 0;
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r4 = (r4_rot_0 & -32);
    r3 = (r3 + r4);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r3 = MemoryInline::FlatRead32((r3 + 32));
    r3_addr_0 = (r3 + r0);
    r8 = MemoryInline::FlatRead16(r3_addr_0);
    r9 = (r3 + r0);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_801DBA54:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_801DBB24;
    }
}

loc_801DBA58:
{
}

loc_801DBA5C:
{
    r4 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_801DBAF4;
    }
}

loc_801DBA64:
{
    r5 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_801DBA80;
    }
}

loc_801DBA6C:
{
    r3 = 0x80000000u;
    r0 = (r3 + -2);
}

loc_801DBA78:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801DBA80;
    }
}

loc_801DBA7C:
{
    r5 = 1;
}

loc_801DBA80:
{
}

loc_801DBA84:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801DBAF4;
    }
}

loc_801DBA88:
{
    r0 = (r4 + 7);
    r5 = 0;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801DBA9C:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_801DBAF4;
    }
}

loc_801DBAA0:
{
    r0 = MemoryInline::FlatRead32((r9 + 4));
    r6 = (r6 + 8);
    r4 = (r0 + r5);
    r5 = (r5 + 192);
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 2), 0, 170u, true, false);
    r3 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r4 + 2));
    r0 = MemoryInline::ReadResolved16(guest_range_0, 24u, (r4 + 26));
    r7 = (r7 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_0, 48u, (r4 + 50));
    r7 = (r7 + r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 72u, (r4 + 74));
    r7 = (r7 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_0, 96u, (r4 + 98));
    r7 = (r7 + r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 120u, (r4 + 122));
    r7 = (r7 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_0, 144u, (r4 + 146));
    r7 = (r7 + r0);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 168u, (r4 + 170));
    r7 = (r7 + r3);
    r7 = (r7 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DBAA0;
    }
}

loc_801DBAF4:
{
    r3 = MemoryInline::FlatRead16(r9);
    r4 = (r6 * 24);
    r0 = (r3 - r6);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r3));
}

loc_801DBB08:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801DBB24;
    }
}

loc_801DBB0C:
{
    r0 = MemoryInline::FlatRead32((r9 + 4));
    r3 = (r0 + r4);
    r4 = (r4 + 24);
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r7 = (r7 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DBB0C;
    }
}

loc_801DBB24:
{
    r3 = r7;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000003F9 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DBA28 func_801DBA28 preserves=true fpr_mask=0x00000000
