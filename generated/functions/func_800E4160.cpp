#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E4160(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800E4160;

loc_800E4160:
{
    r6 = MemoryInline::FlatRead8(r3);
}

loc_800E4168:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800E4170;
    }
}

loc_800E416C:
{
    r3 = (r3 + 1);
}

loc_800E4170:
{
    r0 = (r6 & 128);
}

loc_800E4174:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800E4180;
    }
}

loc_800E4178:
{
    r7 = 0;
    goto loc_800E41D0;
}

loc_800E4180:
{
    r0 = (r6 & 224);
}

loc_800E4188:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(192))) {
        goto loc_800E4198;
    }
}

loc_800E418C:
{
    r6 = (r6 & 31);
    r7 = 1;
    goto loc_800E41D0;
}

loc_800E4198:
{
    r0 = (r6 & 240);
}

loc_800E41A0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(224))) {
        goto loc_800E41B0;
    }
}

loc_800E41A4:
{
    r6 = (r6 & 15);
    r7 = 2;
    goto loc_800E41D0;
}

loc_800E41B0:
{
    r0 = (r6 & 248);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(240));
}

loc_800E41B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E41C8;
    }
}

loc_800E41BC:
{
    r6 = (r6 & 7);
    r7 = 3;
    goto loc_800E41D0;
}

loc_800E41C8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E41D0:
{
    ctr = r7;
}

loc_800E41D8:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(0))) {
        goto loc_800E420C;
    }
}

loc_800E41DC:
{
    // nop
}

loc_800E41E0:
{
    r5 = MemoryInline::FlatRead8(r3);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(6));
    r6 = (r6_rot_2 & -64);
    r3 = (r3 + 1);
    r0 = (r5 & 192);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(128));
}

loc_800E41F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4200;
    }
}

loc_800E41F8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E4200:
{
    r0 = (r5 & 63);
    r6 = (r6 | r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800E41E0;
    }
}

loc_800E420C:
{
}

loc_800E4210:
{
    if ((static_cast<uint32_t>(r6) > static_cast<uint32_t>(127))) {
        goto loc_800E4224;
    }
}

loc_800E4214:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_800E4218:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4254;
    }
}

loc_800E421C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E4224:
{
}

loc_800E4228:
{
    if ((static_cast<uint32_t>(r6) > static_cast<uint32_t>(2047))) {
        goto loc_800E423C;
    }
}

loc_800E422C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
}

loc_800E4230:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4254;
    }
}

loc_800E4234:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E423C:
{
}

loc_800E4240:
{
    if ((static_cast<uint32_t>(r6) > static_cast<uint32_t>(65535))) {
        goto loc_800E4254;
    }
}

loc_800E4244:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
}

loc_800E4248:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E4254;
    }
}

loc_800E424C:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E4254:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(55296));
}

loc_800E4258:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E426C;
    }
}

loc_800E425C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(57343));
}

loc_800E4260:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800E426C;
    }
}

loc_800E4264:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_800E426C:
{
    MemoryInline::FlatWrite32(r4, r6);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800E4160 func_800E4160 preserves=true fpr_mask=0x00000000
