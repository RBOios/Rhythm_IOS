#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DF0F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DF0F0;

loc_800DF0F0:
{
    r0 = MemoryInline::FlatRead16((r13 + -29680));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_800DF0F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DF100;
    }
}

loc_800DF0FC:
{
    goto loc_800DF13C;
}

loc_800DF100:
{
    r4 = 0x80000000u;
    r0 = MemoryInline::FlatRead32((r4 + 204));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DF10C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DF124;
    }
}

loc_800DF110:
{
    r4 = -872415232;
    r0 = MemoryInline::FlatRead16((r4 + 8302));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite16((r13 + -29680), static_cast<uint16_t>(r0));
    goto loc_800DF12C;
}

loc_800DF124:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r13 + -29680), static_cast<uint16_t>(r0));
}

loc_800DF12C:
{
    r4 = 0x800E0000u;
    r0 = (r0 & 65535);
    r4 = (r4 + -2656);
    MemoryInline::FlatWrite32((r13 + -26680), r4);
}

loc_800DF13C:
{
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
}

loc_800DF140:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_800DF160;
    }
}

loc_800DF144:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
}

loc_800DF148:
{
    MemoryInline::FlatWrite16((r13 + -29680), static_cast<uint16_t>(r3));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800DF160;
    }
}

loc_800DF150:
{
    if (((cr & 0x04000000u) != 0)) {
        goto loc_800DF160;
    }
}

loc_800DF154:
{
    r3 = 0x800E0000u;
    r3 = (r3 + -2400);
    MemoryInline::FlatWrite32((r13 + -26680), r3);
}

loc_800DF160:
{
    r3 = r0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800DF0F0 func_800DF0F0 preserves=true fpr_mask=0x00000000
