#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800238E0(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_800238E0;

loc_800238E0:
{
    r0 = 30;
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 86), 0, 3650u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r3 + 87), static_cast<uint8_t>(r0));
    r4 = 0;
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r3 + 86), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 457u, (r3 + 543), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 456u, (r3 + 542), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 913u, (r3 + 999), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 912u, (r3 + 998), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 1369u, (r3 + 1455), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1368u, (r3 + 1454), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 1825u, (r3 + 1911), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1824u, (r3 + 1910), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 2281u, (r3 + 2367), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 2280u, (r3 + 2366), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 2737u, (r3 + 2823), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 2736u, (r3 + 2822), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 3193u, (r3 + 3279), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 3192u, (r3 + 3278), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolved8(guest_range_0, 3649u, (r3 + 3735), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 3648u, (r3 + 3734), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 4191), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 4190), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 4647), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 4646), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 5103), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 5102), static_cast<uint8_t>(r4));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800238E0 func_800238E0 preserves=true fpr_mask=0x00000000
