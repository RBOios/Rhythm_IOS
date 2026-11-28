#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009A790(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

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
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8009A790;

loc_8009A790:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r7 = r3;
    r0 = 1;
    r9 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r26);
    MemoryInline::FlatWriteRam32((r1 + 12), r27);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r6 = MemoryInline::FlatRead32((r3 + 64));
    ctr = r6;
}

loc_8009A7B0:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_8009A82C;
    }
}

loc_8009A7B4:
{
    r6 = MemoryInline::FlatRead32((r7 + 4));
}

loc_8009A7BC:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(r6))) {
        goto loc_8009A820;
    }
}

loc_8009A7C0:
{
    r7 = (r9 * 12);
    r6 = (r3 + r7);
    r8 = MemoryInline::FlatRead32((r6 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r5));
}

loc_8009A7D0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8009A8B4;
    }
}

loc_8009A7D4:
{
}

loc_8009A7D8:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(r8))) {
        goto loc_8009A7E4;
    }
}

loc_8009A7DC:
{
    r6 = MemoryInline::FlatRead32((r6 + 12));
    r0 = (r6 + 1);
}

loc_8009A7E4:
{
    r7 = (r3 + r7);
    goto loc_8009A808;
}

loc_8009A7EC:
{
    r6 = MemoryInline::FlatRead32((r7 + 16));
    r9 = (r9 + 1);
    MemoryInline::FlatWrite32((r7 + 4), r6);
    r6 = MemoryInline::FlatRead32((r7 + 20));
    MemoryInline::FlatWrite32((r7 + 8), r6);
    r6 = MemoryInline::FlatRead32((r7 + 24));
    MemoryInline::FlatWrite32((r7 + 12), r6);
    r7 = (r7 + 12);
}

loc_8009A808:
{
    r6 = MemoryInline::FlatRead32((r3 + 64));
    r6 = (r6 + -1);
}

loc_8009A814:
{
    if ((static_cast<int32_t>(r9) < static_cast<int32_t>(r6))) {
        goto loc_8009A7EC;
    }
}

loc_8009A818:
{
    MemoryInline::FlatWrite32((r3 + 64), r6);
    goto loc_8009A82C;
}

loc_8009A820:
{
    r7 = (r7 + 12);
    r9 = (r9 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8009A7B4;
    }
}

loc_8009A82C:
{
    r6 = MemoryInline::FlatRead32((r3 + 64));
    r26 = MemoryInline::FlatRead32((r3 + 40));
    r6 = (r6 + 1);
    r27 = MemoryInline::FlatRead32((r3 + 44));
    r28 = MemoryInline::FlatRead32((r3 + 48));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(5));
}

loc_8009A844:
{
    r29 = MemoryInline::FlatRead32((r3 + 28));
    r30 = MemoryInline::FlatRead32((r3 + 32));
    r31 = MemoryInline::FlatRead32((r3 + 36));
    r12 = MemoryInline::FlatRead32((r3 + 16));
    r9 = MemoryInline::FlatRead32((r3 + 4));
    r11 = MemoryInline::FlatRead32((r3 + 20));
    r8 = MemoryInline::FlatRead32((r3 + 8));
    r10 = MemoryInline::FlatRead32((r3 + 24));
    r7 = MemoryInline::FlatRead32((r3 + 12));
    MemoryInline::FlatWrite32((r3 + 52), r26);
    MemoryInline::FlatWrite32((r3 + 56), r27);
    MemoryInline::FlatWrite32((r3 + 60), r28);
    MemoryInline::FlatWrite32((r3 + 40), r29);
    MemoryInline::FlatWrite32((r3 + 44), r30);
    MemoryInline::FlatWrite32((r3 + 48), r31);
    MemoryInline::FlatWrite32((r3 + 28), r12);
    MemoryInline::FlatWrite32((r3 + 32), r11);
    MemoryInline::FlatWrite32((r3 + 36), r10);
    MemoryInline::FlatWrite32((r3 + 16), r9);
    MemoryInline::FlatWrite32((r3 + 20), r8);
    MemoryInline::FlatWrite32((r3 + 24), r7);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    MemoryInline::FlatWrite32((r3 + 8), r5);
    MemoryInline::FlatWrite32((r3 + 12), r0);
    MemoryInline::FlatWrite32((r3 + 64), r6);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8009A8B4;
    }
}

loc_8009A8AC:
{
    r0 = 5;
    MemoryInline::FlatWrite32((r3 + 64), r0);
}

loc_8009A8B4:
{
    r26 = MemoryInline::FlatRead32((r1 + 8));
    r27 = MemoryInline::FlatRead32((r1 + 12));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC001FFB gpr_write=0xFC001FC3 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8009A790 func_8009A790 preserves=true fpr_mask=0x00000000
