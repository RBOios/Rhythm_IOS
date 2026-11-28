#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CDF4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CDF4;

loc_8010CDF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8010CDF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CE08;
    }
}

loc_8010CDFC:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(10));
    r0 = (r0_rot_1 & 7);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8010CE04:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010CE10;
    }
}

loc_8010CE08:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_8010CE10:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(12));
    r0 = (r0_rot_2 & 3);
}

loc_8010CE14:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8010CE2C;
    }
}

loc_8010CE18:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8010CE1C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CE58;
    }
}

loc_8010CE20:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8010CE24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010CE60;
    }
}

loc_8010CE28:
{
    goto loc_8010CE64;
}

loc_8010CE2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010CE30:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010CE44;
    }
}

loc_8010CE34:
{
    r0 = 2;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r5_mrot_1 = (r5_rot_1 & 3145728);
    r5_mdest_1 = (r5 & -3145729);
    r5 = (r5_mdest_1 | r5_mrot_1);
    MemoryInline::FlatWrite32((r3 + 4), r5);
    goto loc_8010CE64;
}

loc_8010CE44:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010CE64;
    }
}

loc_8010CE48:
{
    r0 = 1;
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r5_mrot_2 = (r5_rot_2 & 3145728);
    r5_mdest_2 = (r5 & -3145729);
    r5 = (r5_mdest_2 | r5_mrot_2);
    MemoryInline::FlatWrite32((r3 + 4), r5);
    goto loc_8010CE64;
}

loc_8010CE58:
{
    r4 = 1;
    goto loc_8010CE64;
}

loc_8010CE60:
{
    r4 = -1;
}

loc_8010CE64:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8010CDF4 func_8010CDF4 preserves=true fpr_mask=0x00000000
