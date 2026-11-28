#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801AA320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801AA320;

loc_801AA320:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 30), 0, 24u, true, false);
    r5 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r3 + 30));
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 24u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_1, 0u, r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA32C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA338;
    }
}

loc_801AA330:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA338:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 2u, (r3 + 32));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 2u, (r4 + 2));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA344:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA350;
    }
}

loc_801AA348:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA350:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r3 + 34));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 4u, (r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA35C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA368;
    }
}

loc_801AA360:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA368:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r3 + 36));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 6u, (r4 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA374:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA380;
    }
}

loc_801AA378:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA380:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r3 + 38));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 8u, (r4 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA38C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA398;
    }
}

loc_801AA390:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA398:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r3 + 40));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 10u, (r4 + 10));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA3A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA3B0;
    }
}

loc_801AA3A8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA3B0:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 12u, (r3 + 42));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 12u, (r4 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA3BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA3C8;
    }
}

loc_801AA3C0:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA3C8:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 14u, (r3 + 44));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 14u, (r4 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA3D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA3E0;
    }
}

loc_801AA3D8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA3E0:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 16u, (r3 + 46));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 16u, (r4 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA3EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA3F8;
    }
}

loc_801AA3F0:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA3F8:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 18u, (r3 + 48));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 18u, (r4 + 18));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA404:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA410;
    }
}

loc_801AA408:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA410:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 20u, (r3 + 50));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 20u, (r4 + 20));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_801AA41C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AA428;
    }
}

loc_801AA420:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_801AA428:
{
    r5 = MemoryInline::ReadResolved16(guest_range_0, 22u, (r3 + 52));
    r0 = MemoryInline::ReadResolved16(guest_range_1, 22u, (r4 + 22));
    r3 = (r0 - r5);
    r0 = (r5 - r0);
    r0 = (r3 | r0);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_801AA320_statefree(uint32_t native_r3, uint32_t native_r4, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = 0;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    goto loc_801AA320;

loc_801AA320:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((cached_r3 + 30), 0, 24u, true, false);
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 0u, (cached_r3 + 30));
    guest_range_1 = MemoryInline::ResolveRangeHost(cached_r4, 0, 24u, true, false);
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 0u, cached_r4);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA32C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA338;
    }
}

loc_801AA330:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA338:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 2u, (cached_r3 + 32));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 2u, (cached_r4 + 2));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA344:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA350;
    }
}

loc_801AA348:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA350:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 4u, (cached_r3 + 34));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 4u, (cached_r4 + 4));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA35C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA368;
    }
}

loc_801AA360:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA368:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 6u, (cached_r3 + 36));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 6u, (cached_r4 + 6));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA374:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA380;
    }
}

loc_801AA378:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA380:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 8u, (cached_r3 + 38));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 8u, (cached_r4 + 8));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA38C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA398;
    }
}

loc_801AA390:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA398:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 10u, (cached_r3 + 40));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 10u, (cached_r4 + 10));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA3A4:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA3B0;
    }
}

loc_801AA3A8:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA3B0:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 12u, (cached_r3 + 42));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 12u, (cached_r4 + 12));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA3BC:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA3C8;
    }
}

loc_801AA3C0:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA3C8:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 14u, (cached_r3 + 44));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 14u, (cached_r4 + 14));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA3D4:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA3E0;
    }
}

loc_801AA3D8:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA3E0:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 16u, (cached_r3 + 46));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 16u, (cached_r4 + 16));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA3EC:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA3F8;
    }
}

loc_801AA3F0:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA3F8:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 18u, (cached_r3 + 48));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 18u, (cached_r4 + 18));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA404:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA410;
    }
}

loc_801AA408:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA410:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 20u, (cached_r3 + 50));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 20u, (cached_r4 + 20));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r5), static_cast<uint32_t>(cached_r0));
}

loc_801AA41C:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801AA428;
    }
}

loc_801AA420:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_801AA428:
{
    cached_r5 = MemoryInline::ReadResolved16(guest_range_0, 22u, (cached_r3 + 52));
    cached_r0 = MemoryInline::ReadResolved16(guest_range_1, 22u, (cached_r4 + 22));
    cached_r3 = (cached_r0 - cached_r5);
    cached_r0 = (cached_r5 - cached_r0);
    cached_r0 = (cached_r3 | cached_r0);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(1));
    cached_r3 = (r3_rot_0 & 1);

return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801AA320 symbol=func_801AA320_statefree gpr_in=0x00000018 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801AA320 func_801AA320 preserves=true fpr_mask=0x00000000

