#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80177140(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80177140;

loc_80177140:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
}

loc_8017714C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(4))) {
        goto loc_8017716C;
    }
}

loc_8017715C:
{
}

loc_80177160:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(23))) {
        goto loc_8017716C;
    }
}

loc_80177164:
{
}

loc_80177168:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(25))) {
        goto loc_80177184;
    }
}

loc_8017716C:
{
    r4 = 0x803B0000u;
    r0 = 3;
    r4 = MemoryInline::FlatRead32((r4 + 3144));
    r5 = (r4 + 65536);
    r5 = (r5 + -18256);
    goto loc_80177190;
}

loc_80177184:
{
    r4 = 0x803B0000u;
    r0 = 4;
    r5 = MemoryInline::FlatRead32((r4 + 3144));
}

loc_80177190:
{
    r4 = r5;
    r31 = 0;
    r6 = 0;
    ctr = r0;
}

loc_801771A4:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801771D4;
    }
}

loc_801771A8:
{
    r0 = MemoryInline::FlatRead8((r4 + 11804));
}

loc_801771B0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801771C8;
    }
}

loc_801771B4:
{
    r4 = (r6 * 11820);
    r0 = 1;
    r31 = (r5 + r4);
    MemoryInline::FlatWrite8((r31 + 11804), static_cast<uint8_t>(r0));
    goto loc_801771D4;
}

loc_801771C8:
{
    r4 = (r4 + 11820);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801771A8;
    }
}

loc_801771D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801771D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801772BC;
    }
}

loc_801771DC:
{
}

loc_801771E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(4))) {
        goto loc_801771F4;
    }
}

loc_801771E4:
{
}

loc_801771E8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(23))) {
        goto loc_801771F4;
    }
}

loc_801771EC:
{
}

loc_801771F0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(25))) {
        goto loc_80177208;
    }
}

loc_801771F4:
{
    r3 = 0x803B0000u;
    r4 = MemoryInline::FlatRead32((r3 + 3144));
    r3 = (r4 + 65536);
    r3 = (r3 + 17212);
    goto loc_80177218;
}

loc_80177208:
{
    r3 = 0x803B0000u;
    r4 = MemoryInline::FlatRead32((r3 + 3144));
    r3 = (r4 + 65536);
    r3 = (r3 + 17204);
}

loc_80177218:
{
    r31 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead32((r31 + 11816));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80177224:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177238;
    }
}

loc_80177228:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(23));
}

loc_8017722C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177238;
    }
}

loc_80177230:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(25));
}

loc_80177234:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80177244;
    }
}

loc_80177238:
{
    r30 = (r4 + 65536);
    r30 = (r30 + 17212);
    goto loc_8017724C;
}

loc_80177244:
{
    r30 = (r4 + 65536);
    r30 = (r30 + 17204);
}

loc_8017724C:
{
    r3 = r31;
    r4 = 0;
    ctx->lr = 0x80177258u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80197A30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = r31;
    ctx->lr = 0x80177260u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80197990u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 11804), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 11812));
}

loc_80177270:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80177280;
    }
}

loc_80177274:
{
    r0 = MemoryInline::FlatRead32((r31 + 11808));
    MemoryInline::FlatWrite32(r30, r0);
    goto loc_80177288;
}

loc_80177280:
{
    r0 = MemoryInline::FlatRead32((r31 + 11808));
    MemoryInline::FlatWrite32((r3 + 11808), r0);
}

loc_80177288:
{
    r3 = MemoryInline::FlatRead32((r31 + 11808));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80177290:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801772A0;
    }
}

loc_80177294:
{
    r0 = MemoryInline::FlatRead32((r31 + 11812));
    MemoryInline::FlatWrite32((r30 + 4), r0);
    goto loc_801772A8;
}

loc_801772A0:
{
    r0 = MemoryInline::FlatRead32((r31 + 11812));
    MemoryInline::FlatWrite32((r3 + 11812), r0);
}

loc_801772A8:
{
    r3 = 0;
    MemoryInline::FlatWrite32((r31 + 11808), r3);
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 11812), r3);
    MemoryInline::FlatWrite8((r31 + 11804), static_cast<uint8_t>(r0));
}

loc_801772BC:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE0003FB gpr_write=0xFE000BFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80177140 func_80177140 preserves=true fpr_mask=0x00000000
