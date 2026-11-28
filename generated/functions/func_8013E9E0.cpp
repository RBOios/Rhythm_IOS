#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013E9E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8013E9E0;

loc_8013E9E0:
{
    r5 = MemoryInline::FlatRead32((r4 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8013E9E8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_8013E9EC:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
}

loc_8013E9F4:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(r0))) {
        goto loc_8013EA48;
    }
}

loc_8013E9F8:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013EA00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013EA0C;
    }
}

loc_8013EA04:
{
    MemoryInline::FlatWrite32(r3, r4);
    goto loc_8013EA24;
}

loc_8013EA0C:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8013EA14:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013EA1C;
    }
}

loc_8013EA18:
{
    MemoryInline::FlatWrite32(r5, r4);
}

loc_8013EA1C:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r4 + 4), r0);
}

loc_8013EA24:
{
    r0 = 0;
    MemoryInline::FlatWrite32(r4, r0);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r5 = MemoryInline::FlatRead32((r4 + 12));
    r0 = (r5 - r0);
    MemoryInline::FlatWrite32((r4 + 12), r0);
    MemoryInline::FlatWrite32((r3 + 8), r5);
    goto loc_8013EAC0;
}

loc_8013EA48:
{
    r6 = MemoryInline::FlatRead32(r3);
    goto loc_8013EA68;
}

loc_8013EA50:
{
}

loc_8013EA54:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_8013EA64;
    }
}

loc_8013EA58:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
    r0 = (r0 - r5);
    MemoryInline::FlatWrite32((r4 + 12), r0);
}

loc_8013EA64:
{
    r6 = MemoryInline::FlatRead32(r6);
}

loc_8013EA68:
{
    r5 = MemoryInline::FlatRead32((r6 + 12));
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_8013EA74:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(r5))) {
        goto loc_8013EA50;
    }
}

loc_8013EA78:
{
    r0 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_8013EA80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013EA98;
    }
}

loc_8013EA84:
{
    MemoryInline::FlatWrite32(r4, r0);
    r5 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWrite32((r5 + 4), r4);
    MemoryInline::FlatWrite32(r3, r4);
    goto loc_8013EAB0;
}

loc_8013EA98:
{
    r3 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::FlatWrite32(r3, r4);
    r0 = MemoryInline::FlatRead32((r6 + 4));
    MemoryInline::FlatWrite32((r4 + 4), r0);
    MemoryInline::FlatWrite32((r6 + 4), r4);
    MemoryInline::FlatWrite32(r4, r6);
}

loc_8013EAB0:
{
    r3 = MemoryInline::FlatRead32((r4 + 12));
    r0 = MemoryInline::FlatRead32((r6 + 12));
    r0 = (r0 - r3);
    MemoryInline::FlatWrite32((r6 + 12), r0);
}

loc_8013EAC0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 22), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000069 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8013E9E0 func_8013E9E0 preserves=true fpr_mask=0x00000000
