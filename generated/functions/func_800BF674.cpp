#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BF674(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BF674;

loc_800BF674:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
}

loc_800BF67C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(25))) {
        goto loc_800BF6A8;
    }
}

loc_800BF680:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800BF688:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF6A0;
    }
}

loc_800BF68C:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BF694:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF6E0;
    }
}

loc_800BF698:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800BF69C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF6E0;
    }
}

loc_800BF6A0:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BF6A8:
{
    r4 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_1 & -32);
    r4 = (r4 + 6056);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800BF6C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF6D8;
    }
}

loc_800BF6C4:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800BF6CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF6E0;
    }
}

loc_800BF6D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800BF6D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF6E0;
    }
}

loc_800BF6D8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_800BF6E0:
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
// RECOMP_REGISTRATION base 0x800BF674 func_800BF674 preserves=true fpr_mask=0x00000000
