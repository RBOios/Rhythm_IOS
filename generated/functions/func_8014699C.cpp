#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014699C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8014699C;

loc_8014699C:
{
    r4 = 0x803A0000u;
    r5 = 0;
    r4 = (r4 + 27896);
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 52), 0, 1134u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 281u, (r4 + 333));
}

loc_801469B0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801469C0;
    }
}

loc_801469B4:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 0u, (r4 + 52));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_801469BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80146A18;
    }
}

loc_801469C0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 565u, (r4 + 617));
    r5 = 1;
}

loc_801469CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801469DC;
    }
}

loc_801469D0:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 284u, (r4 + 336));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_801469D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80146A18;
    }
}

loc_801469DC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 849u, (r4 + 901));
    r5 = 2;
}

loc_801469E8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801469F8;
    }
}

loc_801469EC:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 568u, (r4 + 620));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_801469F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80146A18;
    }
}

loc_801469F8:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1133u, (r4 + 1185));
    r5 = 3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80146A04:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80146A14;
    }
}

loc_80146A08:
{
    r0 = MemoryInline::ReadResolved16(guest_range_0, 852u, (r4 + 904));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_80146A10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80146A18;
    }
}

loc_80146A14:
{
    r5 = 4;
}

loc_80146A18:
{
    r3 = r5;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8014699C func_8014699C preserves=true fpr_mask=0x00000000
