#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80058C5C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80058C5C;

loc_80058C5C:
{
    r4 = MemoryInline::FlatRead32((r3 + 88));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80058C68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80058C98;
    }
}

loc_80058C6C:
{
    r4 = MemoryInline::FlatRead32((r3 + 248));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80058C78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80058C98;
    }
}

loc_80058C7C:
{
    r0 = MemoryInline::FlatRead32((r3 + 404));
    r4 = (r3 + 84);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_80058C88:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80058C9C;
    }
}

loc_80058C8C:
{
    r4 = (r3 + 244);
    goto loc_80058C9C;
}

loc_80058C98:
{
    r4 = MemoryInline::FlatRead32((r3 + 404));
}

loc_80058C9C:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 157), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80058C5C func_80058C5C preserves=true fpr_mask=0x00000000
