#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80078810(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80078810;

loc_80078810:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80078818:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8007881C:
{
    r0 = MemoryInline::FlatRead8((r3 + 168));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_80078828:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_8007882C:
{
    r0 = MemoryInline::FlatRead8((r3 + 15));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80078834:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_80078838:
{
    r4 = MemoryInline::FlatRead8((r3 + 170));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80078840:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80078844:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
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
// RECOMP_REGISTRATION base 0x80078810 func_80078810 preserves=true fpr_mask=0x00000000
