#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80169964(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80169964;

loc_80169964:
{
    r4 = 0x803B0000u;
    r4 = (r4 + -22080);
    r4 = (r4 + 60);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_80169974:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016998C;
    }
}

loc_80169978:
{
    r0 = MemoryInline::FlatRead16((r4 + 34));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_80169980:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016998C;
    }
}

loc_80169984:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8016998C:
{
    r4 = (r4 + 1144);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_80169994:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801699AC;
    }
}

loc_80169998:
{
    r0 = MemoryInline::FlatRead16((r4 + 34));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_801699A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801699AC;
    }
}

loc_801699A4:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801699AC:
{
    r4 = (r4 + 1144);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_801699B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801699CC;
    }
}

loc_801699B8:
{
    r0 = MemoryInline::FlatRead16((r4 + 34));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_801699C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801699CC;
    }
}

loc_801699C4:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801699CC:
{
    r4 = (r4 + 1144);
    r0 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801699D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801699EC;
    }
}

loc_801699D8:
{
    r0 = MemoryInline::FlatRead16((r4 + 34));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_801699E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801699EC;
    }
}

loc_801699E4:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801699EC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80169964 func_80169964 preserves=true fpr_mask=0x00000000
