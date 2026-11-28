#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80181890(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80181890;

loc_80181890:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(255));
}

loc_80181894:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801818A0;
    }
}

loc_80181898:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801818A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801818A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801818F0;
    }
}

loc_801818A8:
{
    r4 = MemoryInline::FlatRead32(r3);
    r0 = (r4 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801818B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801818E8;
    }
}

loc_801818B8:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r4 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801818C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801818E8;
    }
}

loc_801818C8:
{
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r0 = (r4 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801818D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801818E8;
    }
}

loc_801818D8:
{
    r3 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r3 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_801818E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801818F0;
    }
}

loc_801818E8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801818F0:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80181890 func_80181890 preserves=true fpr_mask=0x00000000
