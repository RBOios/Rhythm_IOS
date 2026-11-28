#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801F6210(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F6210;

loc_801F6210:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F6214:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F6220;
    }
}

loc_801F6218:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801F6220:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F622C;
    }
}

loc_801F6224:
{
    r4 = 0;
    goto loc_801F624C;
}

loc_801F622C:
{
    r0 = MemoryInline::FlatRead32(r3);
    r4 = 0;
}

loc_801F6238:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801F6248;
    }
}

loc_801F623C:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801F6244:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F624C;
    }
}

loc_801F6248:
{
    r4 = 1;
}

loc_801F624C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801F6250:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F625C;
    }
}

loc_801F6254:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801F625C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F6260:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F626C;
    }
}

loc_801F6264:
{
    r0 = 0;
    goto loc_801F62B0;
}

loc_801F626C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F6278;
    }
}

loc_801F6270:
{
    r4 = 0;
    goto loc_801F6298;
}

loc_801F6278:
{
    r0 = MemoryInline::FlatRead32(r3);
    r4 = 0;
}

loc_801F6284:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801F6294;
    }
}

loc_801F6288:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801F6290:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801F6298;
    }
}

loc_801F6294:
{
    r4 = 1;
}

loc_801F6298:
{
}

loc_801F629C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801F62A8;
    }
}

loc_801F62A0:
{
    r0 = 0;
    goto loc_801F62B0;
}

loc_801F62A8:
{
    r0 = MemoryInline::FlatRead32(r3);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & 1);
}

loc_801F62B0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801F62B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F62C0;
    }
}

loc_801F62B8:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801F62C0:
{
    r0 = MemoryInline::FlatRead32(r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 1);
    r3 = (r0 ^ 1);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801F6210 func_801F6210 preserves=true fpr_mask=0x00000000
