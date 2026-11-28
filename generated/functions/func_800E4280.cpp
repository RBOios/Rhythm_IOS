#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E4280(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E4280;

loc_800E4280:
{
    r5 = MemoryInline::FlatRead16(r3);
}

loc_800E4288:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800E4290;
    }
}

loc_800E428C:
{
    r3 = (r3 + 2);
}

loc_800E4290:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(55296));
}

loc_800E4294:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E42A0;
    }
}

loc_800E4298:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(57343));
}

loc_800E429C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800E42A8;
    }
}

loc_800E42A0:
{
    r6 = r5;
    goto loc_800E42E8;
}

loc_800E42A8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(56319));
}

loc_800E42AC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800E42E0;
    }
}

loc_800E42B0:
{
    r0 = MemoryInline::FlatRead16(r3);
    r3 = (r3 + 2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(56320));
}

loc_800E42BC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E42D8;
    }
}

loc_800E42C0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(57343));
}

loc_800E42C4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800E42D8;
    }
}

loc_800E42C8:
{
    r6 = (r0 & 1023);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(10));
    r6_mrot_0 = (r6_rot_0 & 1047552);
    r6_mdest_0 = (r6 & -1047553);
    r6 = (r6_mdest_0 | r6_mrot_0);
    r6 = (r6 + 65536);
    goto loc_800E42E8;
}

loc_800E42D8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_800E42E0:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_800E42E8:
{
    MemoryInline::FlatWrite32(r4, r6);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E4280 func_800E4280 preserves=true fpr_mask=0x00000000
