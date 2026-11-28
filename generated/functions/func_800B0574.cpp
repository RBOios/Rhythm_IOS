#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800B0574(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800B0574;

loc_800B0574:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_800B057C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(r3))) {
        goto loc_800B05A0;
    }
}

loc_800B0580:
{
}

loc_800B0584:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(9))) {
        goto loc_800B05A0;
    }
}

loc_800B0588:
{
}

loc_800B058C:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(7))) {
        goto loc_800B05A0;
    }
}

loc_800B0590:
{
    r5 = 0x802F0000u;
    r5 = (r5 + -848);
    r5 = MemoryInline::FlatRead32((r5 + 8));
    r5_addr_1 = (r5 + r0);
    MemoryInline::FlatWrite8(r5_addr_1, static_cast<uint8_t>(r3));
}

loc_800B05A0:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_800B05A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_800B05AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(10));
}

loc_800B05B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_800B05B4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(7));
}

loc_800B05B8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_return;
    }
}

loc_800B05BC:
{
    r4 = 0x802F0000u;
    r4 = (r4 + -848);
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r4_addr_0 = (r4 + r0);
    MemoryInline::FlatWrite8(r4_addr_0, static_cast<uint8_t>(r3));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000031 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800B0574 func_800B0574 preserves=true fpr_mask=0x00000000
