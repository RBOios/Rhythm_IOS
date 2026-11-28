#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801321F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801321F0;

loc_801321F0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = 0x80370000u;
    r29 = (r29 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r28 = (r28_rot_0 & -4);
    r29_addr_0 = (r29 + r28);
    r31 = MemoryInline::FlatRead32(r29_addr_0);
    r0 = MemoryInline::FlatRead8((r31 + 2363));
    r30 = MemoryInline::FlatRead32((r31 + 2924));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132228:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132398;
    }
}

loc_8013222C:
{
}

loc_80132230:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80132388;
    }
}

loc_80132234:
{
    r4 = (r13 + -24940);
    r4_addr_1 = (r4 + r3);
    r0 = MemoryInline::FlatRead8(r4_addr_1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132240:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013237C;
    }
}

loc_80132244:
{
    r6 = 512;
    MemoryInline::FlatWrite16((r31 + 2196), static_cast<uint16_t>(r6));
    r0 = 716;
    r3 = r30;
    MemoryInline::FlatWrite16((r31 + 2194), static_cast<uint16_t>(r6));
    r4 = 14;
    r5 = 0;
    MemoryInline::FlatWrite16((r31 + 2192), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r31 + 2202), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r31 + 2200), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r31 + 2198), static_cast<uint16_t>(r0));
    ctx->lr = 0x80132274u;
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
    InvokeDirectCpu<0x801317A0u>(ctx);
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
}

loc_80132278:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80132358;
    }
}

loc_8013227C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 14u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r30 + 3));
    r29_addr_1 = (r29 + r28);
    r3 = MemoryInline::FlatRead32(r29_addr_1);
    r4 = MemoryInline::ReadResolved8(guest_range_0, 0u, r30);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_1 & 3);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_2 & 1020);
    r0_mdest_1 = (r0 & -1021);
    r0 = (r0_mdest_1 | r0_mrot_1);
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 24u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r30 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r30 + 1));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_3 & 3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_2 = (r0_rot_4 & 1020);
    r0_mdest_2 = (r0 & -1021);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::WriteResolved16(guest_range_1, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r30 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r30 + 2));
    r0 = (r0 & 3);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_3 = (r0_rot_5 & 1020);
    r0_mdest_3 = (r0 & -1021);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::WriteResolved16(guest_range_1, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r30 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r30 + 4));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_6 & 3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_7 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::WriteResolved16(guest_range_1, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r30 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r30 + 5));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_8 & 3);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_9 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::WriteResolved16(guest_range_1, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r30 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r30 + 6));
    r0 = (r0 & 3);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_6 = (r0_rot_10 & 1020);
    r0_mdest_6 = (r0 & -1021);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::WriteResolved16(guest_range_1, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r30 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 9u, (r30 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 11u, (r30 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r30 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132330:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013234C;
    }
}

loc_80132334:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 10u, (r30 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r30 + 13));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
}

loc_8013234C:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_80132358:
{
    r3 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
}

loc_80132360:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132370;
    }
}

loc_80132364:
{
    r0 = (r3 + 3);
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_80132370:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_8013237C:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_80132388:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-3));
}

loc_8013238C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132398;
    }
}

loc_80132390:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
}

loc_80132398:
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
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00023FB gpr_write=0xF00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801321F0 func_801321F0 preserves=true fpr_mask=0x00000000
