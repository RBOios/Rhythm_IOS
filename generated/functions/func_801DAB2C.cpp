#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DAB2C(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t ctr = ctx->ctr;

    goto loc_801DAB2C;

loc_801DAB2C:
{
    r0 = 16;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_801DAB3C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r5 + 8), 0, 487u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r5 + 8), r4);
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r5 + 12), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r5 + 13), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r5 + 14), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r5 + 40), r4);
    MemoryInline::WriteResolved8(guest_range_0, 36u, (r5 + 44), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 37u, (r5 + 45), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 38u, (r5 + 46), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 64u, (r5 + 72), r4);
    MemoryInline::WriteResolved8(guest_range_0, 68u, (r5 + 76), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 69u, (r5 + 77), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 70u, (r5 + 78), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 96u, (r5 + 104), r4);
    MemoryInline::WriteResolved8(guest_range_0, 100u, (r5 + 108), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 101u, (r5 + 109), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 102u, (r5 + 110), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 128u, (r5 + 136), r4);
    MemoryInline::WriteResolved8(guest_range_0, 132u, (r5 + 140), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 133u, (r5 + 141), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 134u, (r5 + 142), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 160u, (r5 + 168), r4);
    MemoryInline::WriteResolved8(guest_range_0, 164u, (r5 + 172), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 165u, (r5 + 173), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 166u, (r5 + 174), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 192u, (r5 + 200), r4);
    MemoryInline::WriteResolved8(guest_range_0, 196u, (r5 + 204), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 197u, (r5 + 205), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 198u, (r5 + 206), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 224u, (r5 + 232), r4);
    MemoryInline::WriteResolved8(guest_range_0, 228u, (r5 + 236), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 229u, (r5 + 237), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 230u, (r5 + 238), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 256u, (r5 + 264), r4);
    MemoryInline::WriteResolved8(guest_range_0, 260u, (r5 + 268), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 261u, (r5 + 269), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 262u, (r5 + 270), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 288u, (r5 + 296), r4);
    MemoryInline::WriteResolved8(guest_range_0, 292u, (r5 + 300), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 293u, (r5 + 301), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 294u, (r5 + 302), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 320u, (r5 + 328), r4);
    MemoryInline::WriteResolved8(guest_range_0, 324u, (r5 + 332), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 325u, (r5 + 333), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 326u, (r5 + 334), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 352u, (r5 + 360), r4);
    MemoryInline::WriteResolved8(guest_range_0, 356u, (r5 + 364), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 357u, (r5 + 365), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 358u, (r5 + 366), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 384u, (r5 + 392), r4);
    MemoryInline::WriteResolved8(guest_range_0, 388u, (r5 + 396), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 389u, (r5 + 397), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 390u, (r5 + 398), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 416u, (r5 + 424), r4);
    MemoryInline::WriteResolved8(guest_range_0, 420u, (r5 + 428), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 421u, (r5 + 429), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 422u, (r5 + 430), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 448u, (r5 + 456), r4);
    MemoryInline::WriteResolved8(guest_range_0, 452u, (r5 + 460), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 453u, (r5 + 461), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 454u, (r5 + 462), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved32(guest_range_0, 480u, (r5 + 488), r4);
    MemoryInline::WriteResolved8(guest_range_0, 484u, (r5 + 492), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 485u, (r5 + 493), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 486u, (r5 + 494), static_cast<uint8_t>(r4));
    r5 = (r5 + 512);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801DAB3C;
    }
}

loc_801DAC44:
{
    r4 = 0;
    r0 = 120;
    MemoryInline::FlatWrite32((r3 + 8196), r4);
    MemoryInline::FlatWrite32((r3 + 8200), r4);
    MemoryInline::FlatWrite32((r3 + 8204), r4);
    MemoryInline::FlatWrite8((r3 + 8216), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite16((r3 + 8218), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DAB2C func_801DAB2C preserves=true fpr_mask=0x00000000
