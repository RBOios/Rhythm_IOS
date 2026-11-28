#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80185390(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];

    goto loc_80185390;

loc_80185390:
{
    r3 = MemoryInline::FlatRead32((r3 + 88));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & 8160);
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 32u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r5);
    r4 = 0;
    r3 = (r3 + r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r5 + 4));
    guest_range_1 = MemoryInline::ResolveRangeHost(r3, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r3, r6);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r5 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r3 + 4), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r5 + 12));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r3 + 8), r6);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r5 + 16));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r3 + 12), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r5 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r3 + 16), r6);
    r6 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r5 + 24));
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r3 + 20), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r5 + 28));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r3 + 24), r6);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (r3 + 28), r0);
    }
    // inline leaf 0x80100750 (2 guest instruction(s))
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r3 + 16), r4);
    // end of inlined leaf 0x80100750
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_80185390_statefree(uint32_t native_r3, uint32_t native_r4, uint32_t native_r5)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = native_r4;
    uint32_t cached_r5 = native_r5;
    uint32_t cached_r6 = 0;

    uint32_t r0_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    goto loc_80185390;

loc_80185390:
{
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 88));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r4), static_cast<uint32_t>(5));
    cached_r0 = (r0_rot_0 & 8160);
    guest_range_0 = MemoryInline::ResolveRangeHost(cached_r5, 0, 32u, true, false);
    cached_r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, cached_r5);
    cached_r4 = 0;
    cached_r3 = (cached_r3 + cached_r0);
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (cached_r5 + 4));
    guest_range_1 = MemoryInline::ResolveRangeHost(cached_r3, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, cached_r3, cached_r6);
    cached_r6 = MemoryInline::ReadResolved32(guest_range_0, 8u, (cached_r5 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (cached_r3 + 4), cached_r0);
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (cached_r5 + 12));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (cached_r3 + 8), cached_r6);
    cached_r6 = MemoryInline::ReadResolved32(guest_range_0, 16u, (cached_r5 + 16));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (cached_r3 + 12), cached_r0);
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (cached_r5 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (cached_r3 + 16), cached_r6);
    cached_r6 = MemoryInline::ReadResolved32(guest_range_0, 24u, (cached_r5 + 24));
    MemoryInline::WriteResolved32(guest_range_1, 20u, (cached_r3 + 20), cached_r0);
    cached_r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (cached_r5 + 28));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(cached_r6)) << 32) | static_cast<uint32_t>(cached_r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 24u, (cached_r3 + 24), cached_r6);
        MemoryInline::WriteResolved32(guest_range_1, 28u, (cached_r3 + 28), cached_r0);
    }
    // inline leaf 0x80100750 (2 guest instruction(s))
    MemoryInline::WriteResolved32(guest_range_1, 16u, (cached_r3 + 16), cached_r4);
    // end of inlined leaf 0x80100750


    return static_cast<uint64_t>(cached_r6);
}


    return static_cast<uint64_t>(cached_r6);
}
// RECOMP_STATE_FREE_ABI address=0x80185390 symbol=func_80185390_statefree gpr_in=0x00000038 gpr_out=0x00000040 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000038 gpr_write=0x00000059 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80185390 func_80185390 preserves=true fpr_mask=0x00000000

