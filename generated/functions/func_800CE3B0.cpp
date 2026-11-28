#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800CE3B0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t ctr = ctx->ctr;

    goto loc_800CE3B0;

loc_800CE3B0:
{
    r0 = 2;
    r6 = r3;
    ctr = r0;
}

loc_800CE3BC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r6 + 4), 0, 192u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r6 + 4));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 128u, (r6 + 132));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r6 + 8));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 132u, (r6 + 136));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r6 + 12));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 136u, (r6 + 140));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r6 + 16));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 140u, (r6 + 144));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r6 + 20));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 144u, (r6 + 148));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r6 + 24));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 148u, (r6 + 152));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r6 + 28));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 152u, (r6 + 156));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r6 + 32));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 156u, (r6 + 160));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r6 + 36));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 160u, (r6 + 164));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r6 + 40));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 164u, (r6 + 168));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r6 + 44));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 168u, (r6 + 172));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r6 + 48));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 172u, (r6 + 176));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r6 + 52));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 176u, (r6 + 180));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r6 + 56));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 180u, (r6 + 184));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r6 + 60));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 184u, (r6 + 188));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r6 + 64));
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 188u, (r6 + 192));
    r6 = (r6 + 64);
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r4));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800CE3BC;
    }
}

loc_800CE4C4:
{
    r3 = MemoryInline::FlatRead32((r3 + 260));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800CE3B0 func_800CE3B0 preserves=true fpr_mask=0x00000000
