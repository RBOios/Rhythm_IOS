#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80118BE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80118BE0;

loc_80118BE0:
{
    r0 = 1;
    MemoryInline::FlatWrite32(r3, r0);
    r0 = 0;
    r5 = 0x80000000u;
    MemoryInline::FlatWrite32(r4, r0);
    r7 = MemoryInline::FlatRead32((r5 + 220));
    r0 = (r7 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_80118C00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80118C04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_80118C08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80118C0C:
{
    r0 = (r7 + -2147483648);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80118C14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80118C1C;
    }
}

loc_80118C18:
{
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_80118C1C:
{
    r6 = 0;
    goto loc_80118C60;
}

loc_80118C24:
{
    r0 = MemoryInline::FlatRead32((r5 + 228));
}

loc_80118C2C:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(r0))) {
        goto loc_80118C34;
    }
}

loc_80118C30:
{
    MemoryInline::FlatWrite32(r4, r6);
}

loc_80118C34:
{
    r0 = MemoryInline::FlatRead32((r7 + 764));
    r6 = (r6 + 1);
    r7 = (r0 | -2147483648);
    r0 = (r7 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_80118C48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80118C68;
    }
}

loc_80118C4C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_80118C50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80118C68;
    }
}

loc_80118C54:
{
    r0 = (r7 + -2147483648);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_80118C5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80118C68;
    }
}

loc_80118C60:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_80118C64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80118C24;
    }
}

loc_80118C68:
{
    MemoryInline::FlatWrite32(r3, r6);
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000E1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80118BE0 func_80118BE0 preserves=true fpr_mask=0x00000000
