#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014DCB4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8014DCB4;

loc_8014DCB4:
{
    r4 = 0x803A0000u;
    r4 = (r4 + 27896);
    r0 = MemoryInline::FlatRead16((r4 + 6238));
}

loc_8014DCC4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_8014DCDC;
    }
}

loc_8014DCC8:
{
    r0 = MemoryInline::FlatRead16((r4 + 6236));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8014DCD0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014DCDC;
    }
}

loc_8014DCD4:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8014DCDC:
{
    r0 = MemoryInline::FlatRead16((r4 + 6290));
}

loc_8014DCE4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_8014DCFC;
    }
}

loc_8014DCE8:
{
    r0 = MemoryInline::FlatRead16((r4 + 6288));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8014DCF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014DCFC;
    }
}

loc_8014DCF4:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8014DCFC:
{
    r0 = MemoryInline::FlatRead16((r4 + 6342));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8014DD04:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014DD1C;
    }
}

loc_8014DD08:
{
    r0 = MemoryInline::FlatRead16((r4 + 6340));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8014DD10:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014DD1C;
    }
}

loc_8014DD14:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8014DD1C:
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
// RECOMP_REGISTRATION base 0x8014DCB4 func_8014DCB4 preserves=true fpr_mask=0x00000000
