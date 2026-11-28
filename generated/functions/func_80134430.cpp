#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80134430(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r8_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80134430;

loc_80134430:
{
    r8 = 0x80370000u;
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r8 = (r8 + 17040);
    guest_range_0 = MemoryInline::ResolveRangeHost(r6, 0, 11u, true, false);
    r7 = MemoryInline::ReadResolved8(guest_range_0, 0u, r6);
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r6 + 1));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r8_addr_0 = (r8 + r3);
    r3 = MemoryInline::FlatRead32(r8_addr_0);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r6 + 3));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_1 = (r0_rot_1 & 65280);
    r0_mdest_1 = (r0 & -65281);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r6 + 5));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_2 = (r0_rot_2 & 65280);
    r0_mdest_2 = (r0 & -65281);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r6 + 6));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r6 + 7));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_3 = (r0_rot_3 & 65280);
    r0_mdest_3 = (r0 & -65281);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r6 + 8));
    MemoryInline::FlatWrite8((r5 + 50), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 10u, (r6 + 10));
    MemoryInline::FlatWrite8((r5 + 51), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r4 + 51));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & -2);
}

loc_801344B8:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(260))) {
        goto loc_801344C8;
    }
}

loc_801344BC:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_801344C8:
{
    r0 = (r4 + -250);
}

loc_801344D0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(9))) {
        goto loc_801344E0;
    }
}

loc_801344D4:
{
    r0 = 3;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_801344E0:
{
    r0 = (r4 + -240);
}

loc_801344E8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(9))) {
        goto loc_801344F8;
    }
}

loc_801344EC:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_801344F8:
{
    r0 = (r4 + -212);
}

loc_80134500:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(27))) {
        goto loc_80134510;
    }
}

loc_80134504:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_80134510:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
}

loc_80134518:
{
    r0 = MemoryInline::FlatRead8((r3 + 2825));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80134520:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_80134524:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2825), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000058 gpr_write=0x000001B9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80134430 func_80134430 preserves=true fpr_mask=0x00000000
