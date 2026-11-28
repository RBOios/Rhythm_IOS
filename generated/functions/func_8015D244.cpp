#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8015D244(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8015D244;

loc_8015D244:
{
    r4 = 0x803B0000u;
    r4 = (r4 + -25152);
    r4 = (r4 + 8);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015D254:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015D26C;
    }
}

loc_8015D258:
{
    r0 = MemoryInline::FlatRead16((r4 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015D260:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015D26C;
    }
}

loc_8015D264:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015D26C:
{
    r4 = (r4 + 92);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015D274:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015D28C;
    }
}

loc_8015D278:
{
    r0 = MemoryInline::FlatRead16((r4 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015D280:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015D28C;
    }
}

loc_8015D284:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015D28C:
{
    r4 = (r4 + 92);
    r0 = MemoryInline::FlatRead8(r4);
}

loc_8015D294:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015D2AC;
    }
}

loc_8015D298:
{
    r0 = MemoryInline::FlatRead16((r4 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015D2A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015D2AC;
    }
}

loc_8015D2A4:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015D2AC:
{
    r4 = (r4 + 92);
    r0 = MemoryInline::FlatRead8(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015D2B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015D2CC;
    }
}

loc_8015D2B8:
{
    r0 = MemoryInline::FlatRead16((r4 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8015D2C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015D2CC;
    }
}

loc_8015D2C4:
{
    r3 = r4;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_8015D2CC:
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
// RECOMP_REGISTRATION base 0x8015D244 func_8015D244 preserves=true fpr_mask=0x00000000
