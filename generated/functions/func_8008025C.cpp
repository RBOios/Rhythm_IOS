#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008025C(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t ctr = ctx->ctr;

    goto loc_8008025C;

loc_8008025C:
{
    r4 = 0x80320000u;
    r5 = 0x80320000u;
    r0 = 5;
    r3 = 3;
    r4 = (r4 + 25720);
    r5 = (r5 + 27932);
    ctr = r0;
}

loc_80080278:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 12), 0, 357u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r4 + 12), r3);
    guest_range_1 = MemoryInline::ResolveRangeHost((r5 + 12), 0, 213u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r5 + 12), r3);
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r4 + 16), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r5 + 16), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 88u, (r4 + 100), r3);
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r5 + 64), r3);
    MemoryInline::WriteResolved8(guest_range_0, 92u, (r4 + 104), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 56u, (r5 + 68), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 176u, (r4 + 188), r3);
    MemoryInline::WriteResolved32(guest_range_1, 104u, (r5 + 116), r3);
    MemoryInline::WriteResolved8(guest_range_0, 180u, (r4 + 192), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 108u, (r5 + 120), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 264u, (r4 + 276), r3);
    MemoryInline::WriteResolved32(guest_range_1, 156u, (r5 + 168), r3);
    MemoryInline::WriteResolved8(guest_range_0, 268u, (r4 + 280), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved8(guest_range_1, 160u, (r5 + 172), static_cast<uint8_t>(r3));
    MemoryInline::WriteResolved32(guest_range_0, 352u, (r4 + 364), r3);
    MemoryInline::WriteResolved32(guest_range_1, 208u, (r5 + 220), r3);
    MemoryInline::WriteResolved8(guest_range_0, 356u, (r4 + 368), static_cast<uint8_t>(r3));
    r4 = (r4 + 440);
    MemoryInline::WriteResolved8(guest_range_1, 212u, (r5 + 224), static_cast<uint8_t>(r3));
    r5 = (r5 + 260);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80080278;
    }
}

loc_800802D4:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->ctr = ctr;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE uint64_t func_8008025C_statefree(uint32_t native_ctr)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = 0;
    uint32_t cached_r4 = 0;
    uint32_t cached_r5 = 0;

    uint32_t cached_ctr = native_ctr;

    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    goto loc_8008025C;

loc_8008025C:
{
    cached_r4 = 0x80320000u;
    cached_r5 = 0x80320000u;
    cached_r0 = 5;
    cached_r3 = 3;
    cached_r4 = (cached_r4 + 25720);
    cached_r5 = (cached_r5 + 27932);
    cached_ctr = cached_r0;
}

loc_80080278:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((cached_r4 + 12), 0, 357u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (cached_r4 + 12), cached_r3);
    guest_range_1 = MemoryInline::ResolveRangeHost((cached_r5 + 12), 0, 213u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (cached_r5 + 12), cached_r3);
    MemoryInline::WriteResolved8(guest_range_0, 4u, (cached_r4 + 16), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved8(guest_range_1, 4u, (cached_r5 + 16), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved32(guest_range_0, 88u, (cached_r4 + 100), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 52u, (cached_r5 + 64), cached_r3);
    MemoryInline::WriteResolved8(guest_range_0, 92u, (cached_r4 + 104), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved8(guest_range_1, 56u, (cached_r5 + 68), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved32(guest_range_0, 176u, (cached_r4 + 188), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 104u, (cached_r5 + 116), cached_r3);
    MemoryInline::WriteResolved8(guest_range_0, 180u, (cached_r4 + 192), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved8(guest_range_1, 108u, (cached_r5 + 120), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved32(guest_range_0, 264u, (cached_r4 + 276), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 156u, (cached_r5 + 168), cached_r3);
    MemoryInline::WriteResolved8(guest_range_0, 268u, (cached_r4 + 280), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved8(guest_range_1, 160u, (cached_r5 + 172), static_cast<uint8_t>(cached_r3));
    MemoryInline::WriteResolved32(guest_range_0, 352u, (cached_r4 + 364), cached_r3);
    MemoryInline::WriteResolved32(guest_range_1, 208u, (cached_r5 + 220), cached_r3);
    MemoryInline::WriteResolved8(guest_range_0, 356u, (cached_r4 + 368), static_cast<uint8_t>(cached_r3));
    cached_r4 = (cached_r4 + 440);
    MemoryInline::WriteResolved8(guest_range_1, 212u, (cached_r5 + 224), static_cast<uint8_t>(cached_r3));
    cached_r5 = (cached_r5 + 260);
    cached_ctr = (cached_ctr + -1);
    if ((cached_ctr != 0)) {
        goto loc_80080278;
    }
}

loc_800802D4:
{


return static_cast<uint64_t>(cached_ctr);
}


    return static_cast<uint64_t>(cached_ctr);
}
// RECOMP_STATE_FREE_ABI address=0x8008025C symbol=func_8008025C_statefree gpr_in=0x00000000 gpr_out=0x00000000 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008025C func_8008025C preserves=true fpr_mask=0x00000000

