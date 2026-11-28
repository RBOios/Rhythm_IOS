#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80119F20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80119F20;

loc_80119F20:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r3 = (r3 + 60);
    r6 = r4;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r5 + -1);
    r9 = ~(r0 | r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = -1;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = 0;
    r7 = MemoryInline::FlatRead16((r3 + 18));
    r12 = MemoryInline::FlatRead32(r3);
    r0 = (r7 & 1);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r11 = (r11_rot_0 & 134217727);
    goto loc_80119FB8;
}

loc_80119F6C:
{
    r8 = (r12 + 16);
    r10 = MemoryInline::FlatRead32((r12 + 4));
    r7 = (r5 + r8);
    r0 = (r7 + -1);
    r7 = (r9 & r0);
    r0 = (r7 - r8);
    r0 = (r4 + r0);
}

loc_80119F8C:
{
    if ((static_cast<uint32_t>(r10) < static_cast<uint32_t>(r0))) {
        goto loc_80119FB4;
    }
}

loc_80119F90:
{
}

loc_80119F94:
{
    if ((static_cast<uint32_t>(r30) <= static_cast<uint32_t>(r10))) {
        goto loc_80119FB4;
    }
}

loc_80119F98:
{
}

loc_80119F9C:
{
    r31 = r12;
    r30 = r10;
    r29 = r7;
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_80119FC0;
    }
}

loc_80119FAC:
{
}

loc_80119FB0:
{
    if ((static_cast<uint32_t>(r10) == static_cast<uint32_t>(r4))) {
        goto loc_80119FC0;
    }
}

loc_80119FB4:
{
    r12 = MemoryInline::FlatRead32((r12 + 12));
}

loc_80119FB8:
{
}

loc_80119FBC:
{
    if ((static_cast<int32_t>(r12) != static_cast<int32_t>(0))) {
        goto loc_80119F6C;
    }
}

loc_80119FC0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80119FC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80119FDC;
    }
}

loc_80119FC8:
{
    r4 = r31;
    r5 = r29;
    r7 = 0;
    ctx->lr = 0x80119FD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80119CF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80119FE0;
}

loc_80119FDC:
{
    r3 = 0;
}

loc_80119FE0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80119F20 func_80119F20 preserves=true fpr_mask=0x00000000
