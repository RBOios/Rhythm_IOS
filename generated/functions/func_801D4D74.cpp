#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D4D74(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801D4D74;

loc_801D4D74:
{
    r7 = (r5 ^ r4);
    r0 = 16;
    r6 = 0;
    MemoryInline::FlatWrite32((r3 + 4920), r6);
    r9 = (r7 & r4);
    r10 = (r7 & r5);
    MemoryInline::FlatWrite32((r3 + 4924), r6);
    r11 = 0;
    r7 = 1;
    MemoryInline::FlatWrite32((r3 + 4928), r6);
    ctr = r0;
}

loc_801D4DA0:
{
    r8 = (r3 + r11);
    r12 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r11));
    r6 = MemoryInline::FlatRead8((r8 + 4932));
}

loc_801D4DB0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801D4DE4;
    }
}

loc_801D4DB4:
{
    r5 = MemoryInline::FlatRead32((r13 + -27948));
    r0 = MemoryInline::FlatRead8((r5 + 109));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4DC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D4E38;
    }
}

loc_801D4DC4:
{
    r0 = (r6 + -1);
    MemoryInline::FlatWrite8((r8 + 4932), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4DD0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D4E38;
    }
}

loc_801D4DD4:
{
    r0 = (r4 & r12);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4E38;
    }
}

loc_801D4DDC:
{
    MemoryInline::FlatWrite8((r8 + 4932), static_cast<uint8_t>(r7));
    goto loc_801D4E38;
}

loc_801D4DE4:
{
    r0 = (r4 & r12);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4DF8;
    }
}

loc_801D4DEC:
{
    r0 = MemoryInline::FlatRead32((r3 + 4920));
    r0 = (r0 | r12);
    MemoryInline::FlatWrite32((r3 + 4920), r0);
}

loc_801D4DF8:
{
    r0 = (r9 & r12);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801D4E0C;
    }
}

loc_801D4E00:
{
    r0 = MemoryInline::FlatRead32((r3 + 4924));
    r0 = (r0 | r12);
    MemoryInline::FlatWrite32((r3 + 4924), r0);
}

loc_801D4E0C:
{
    r0 = (r10 & r12);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D4E38;
    }
}

loc_801D4E14:
{
    r0 = MemoryInline::FlatRead32((r3 + 4928));
    r0 = (r0 | r12);
    MemoryInline::FlatWrite32((r3 + 4928), r0);
    r5 = MemoryInline::FlatRead32((r13 + -27948));
    r0 = MemoryInline::FlatRead8((r5 + 109));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D4E2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D4E38;
    }
}

loc_801D4E30:
{
    r0 = MemoryInline::FlatRead8((r8 + 4948));
    MemoryInline::FlatWrite8((r8 + 4932), static_cast<uint8_t>(r0));
}

loc_801D4E38:
{
    r11 = (r11 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801D4DA0;
    }
}

loc_801D4E40:
{
    ctx->gpr[0] = r0;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00003FF9 gpr_write=0x00001FE1 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D4D74 func_801D4D74 preserves=true fpr_mask=0x00000000
