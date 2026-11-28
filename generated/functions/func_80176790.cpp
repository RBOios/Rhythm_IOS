#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80176790(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80176790;

loc_80176790:
{
}

loc_80176794:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801767B0;
    }
}

loc_80176798:
{
}

loc_8017679C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(4))) {
        goto loc_801767B0;
    }
}

loc_801767A0:
{
    r4 = 0x803B0000u;
    r0 = 1;
    r4 = (r4 + 2720);
    r4_addr_1 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
}

loc_801767B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4));
}

loc_801767B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_return;
    }
}

loc_801767B8:
{
    r4 = 0x803B0000u;
    r0 = 0;
    r4 = (r4 + 3128);
    r4_addr_3 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_3, static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80176790 func_80176790 preserves=true fpr_mask=0x00000000
