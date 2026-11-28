#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005B8BC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8005B8BC;

loc_8005B8BC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 56), 0, 32u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B8C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B8D0;
    }
}

loc_8005B8C8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B8D0:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 60));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B8D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B8E4;
    }
}

loc_8005B8DC:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B8E4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B8EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B8F8;
    }
}

loc_8005B8F0:
{
    r3 = 2;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B8F8:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 68));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B900:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B90C;
    }
}

loc_8005B904:
{
    r3 = 3;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B90C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r3 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B914:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B920;
    }
}

loc_8005B918:
{
    r3 = 4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B920:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r3 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B928:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B934;
    }
}

loc_8005B92C:
{
    r3 = 5;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B934:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r3 + 80));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B93C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B948;
    }
}

loc_8005B940:
{
    r3 = 6;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B948:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005B950:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005B95C;
    }
}

loc_8005B954:
{
    r3 = 7;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_8005B95C:
{
    r3 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY MkwStateFreeResult2 func_8005B8BC_statefree_v0(uint32_t native_r3, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    goto loc_8005B8BC;

loc_8005B8BC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((cached_r3 + 56), 0, 32u, true, false);
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (cached_r3 + 56));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B8C4:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B8D0;
    }
}

loc_8005B8C8:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B8D0:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (cached_r3 + 60));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B8D8:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B8E4;
    }
}

loc_8005B8DC:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B8E4:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (cached_r3 + 64));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B8EC:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B8F8;
    }
}

loc_8005B8F0:
{
    cached_r3 = 2;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B8F8:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (cached_r3 + 68));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B900:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B90C;
    }
}

loc_8005B904:
{
    cached_r3 = 3;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B90C:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (cached_r3 + 72));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B914:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B920;
    }
}

loc_8005B918:
{
    cached_r3 = 4;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B920:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (cached_r3 + 76));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B928:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B934;
    }
}

loc_8005B92C:
{
    cached_r3 = 5;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B934:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (cached_r3 + 80));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B93C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B948;
    }
}

loc_8005B940:
{
    cached_r3 = 6;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B948:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (cached_r3 + 84));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B950:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B95C;
    }
}

loc_8005B954:
{
    cached_r3 = 7;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B95C:
{
    cached_r3 = -1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x8005B8BC symbol=func_8005B8BC_statefree_v0 gpr_in=0x00000008 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_8005B8BC_statefree(uint32_t native_r3, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    goto loc_8005B8BC;

loc_8005B8BC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((cached_r3 + 56), 0, 32u, true, false);
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, (cached_r3 + 56));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B8C4:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B8D0;
    }
}

loc_8005B8C8:
{
    cached_r3 = 0;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B8D0:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (cached_r3 + 60));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B8D8:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B8E4;
    }
}

loc_8005B8DC:
{
    cached_r3 = 1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B8E4:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (cached_r3 + 64));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B8EC:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B8F8;
    }
}

loc_8005B8F0:
{
    cached_r3 = 2;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B8F8:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (cached_r3 + 68));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B900:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B90C;
    }
}

loc_8005B904:
{
    cached_r3 = 3;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B90C:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (cached_r3 + 72));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B914:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B920;
    }
}

loc_8005B918:
{
    cached_r3 = 4;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B920:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (cached_r3 + 76));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B928:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B934;
    }
}

loc_8005B92C:
{
    cached_r3 = 5;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B934:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (cached_r3 + 80));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B93C:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B948;
    }
}

loc_8005B940:
{
    cached_r3 = 6;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B948:
{
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (cached_r3 + 84));
    SetCRResident(cached_cr, cached_xer, 0, static_cast<int32_t>(cached_r0), static_cast<int32_t>(0));
}

loc_8005B950:
{
    if (((cached_cr & 0x20000000u) == 0)) {
        goto loc_8005B95C;
    }
}

loc_8005B954:
{
    cached_r3 = 7;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

loc_8005B95C:
{
    cached_r3 = -1;

return { static_cast<uint64_t>(cached_r0), static_cast<uint64_t>(cached_r3) };
}

}
// RECOMP_STATE_FREE_ABI address=0x8005B8BC symbol=func_8005B8BC_statefree gpr_in=0x00000008 gpr_out=0x00000009 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8005B8BC func_8005B8BC preserves=true fpr_mask=0x00000000

