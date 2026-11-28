#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80162F44(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80162F44;

loc_80162F44:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 10), 0, 10u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 1);
}

loc_80162F4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80162F58;
    }
}

loc_80162F50:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 10));
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
}

loc_80162F58:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 2);
}

loc_80162F60:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80162F6C;
    }
}

loc_80162F64:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 11));
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
}

loc_80162F6C:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 4);
}

loc_80162F74:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80162F80;
    }
}

loc_80162F78:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r4 + 12));
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
}

loc_80162F80:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 8);
}

loc_80162F88:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80162F94;
    }
}

loc_80162F8C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r4 + 13));
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r0));
}

loc_80162F94:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 16);
}

loc_80162F9C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80162FA8;
    }
}

loc_80162FA0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 14));
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r0));
}

loc_80162FA8:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 16128);
}

loc_80162FB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80162FBC;
    }
}

loc_80162FB4:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r4 + 15));
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r0));
}

loc_80162FBC:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 32);
}

loc_80162FC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80162FD0;
    }
}

loc_80162FC8:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r4 + 16));
    MemoryInline::FlatWrite8((r3 + 7), static_cast<uint8_t>(r0));
}

loc_80162FD0:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 18));
    r0 = (r0 & 64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80162FD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80162FDC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r4 + 17));
    MemoryInline::FlatWrite8((r3 + 8), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000001 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80162F44 func_80162F44 preserves=true fpr_mask=0x00000000
