#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137F20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80137F20;

loc_80137F20:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 12));
}

loc_80137F30:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80137F54;
    }
}

loc_80137F34:
{
    r0 = (r3 + -262144);
    r5 = 25;
}

loc_80137F40:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(44824))) {
        goto loc_80137F48;
    }
}

loc_80137F44:
{
    r5 = 102;
}

loc_80137F48:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    MemoryInline::FlatWriteRam8((r4 + 12), static_cast<uint8_t>(r5));
}

loc_80137F54:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 13));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137F64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137F88;
    }
}

loc_80137F68:
{
    r0 = (r3 + -262144);
    r4 = 5;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(44824));
}

loc_80137F74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137F7C;
    }
}

loc_80137F78:
{
    r4 = 102;
}

loc_80137F7C:
{
    r3 = 0x80380000u;
    r3 = (r3 + -32096);
    MemoryInline::FlatWriteRam8((r3 + 13), static_cast<uint8_t>(r4));
}

loc_80137F88:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80137F20 func_80137F20 preserves=true fpr_mask=0x00000000
