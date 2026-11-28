#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D3FFC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801D3FFC;

loc_801D3FFC:
{
    r0 = MemoryInline::FlatRead32((r3 + 8));
    r7 = -1;
    r8 = 0;
    r6 = 0;
    ctr = r0;
}

loc_801D4014:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801D403C;
    }
}

loc_801D4018:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
    r0 = (r0 + r6);
}

loc_801D4024:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r5))) {
        goto loc_801D4030;
    }
}

loc_801D4028:
{
    r7 = r8;
    goto loc_801D403C;
}

loc_801D4030:
{
    r6 = (r6 + 60);
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D4018;
    }
}

loc_801D403C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-1));
}

loc_801D4040:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801D4044:
{
    r4 = MemoryInline::FlatRead32((r3 + 20));
    r0 = 0;
    r8 = 0;
    r6 = 0;
    r4_addr_1 = (r4 + r7);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4064:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_return;
    }
}

loc_801D4068:
{
    r7 = MemoryInline::FlatRead32((r3 + 28));
    r7_addr_2 = (r7 + r6);
    r0 = MemoryInline::FlatRead32(r7_addr_2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_801D4074:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D408C;
    }
}

loc_801D4078:
{
    r0 = (r8 * 48);
    r4 = 2;
    r3 = (r7 + r0);
    MemoryInline::FlatWrite32((r3 + 44), r4);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_801D408C:
{
    r6 = (r6 + 48);
    r8 = (r8 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D4068;
    }
}

loc_801D4098:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001F9 gpr_write=0x000001D9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D3FFC func_801D3FFC preserves=true fpr_mask=0x00000000
