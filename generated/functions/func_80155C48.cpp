#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80155C48(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80155C48;

loc_80155C48:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0x803B0000u;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r4 = (r4 + -26512);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r0 = MemoryInline::FlatRead8((r4 + 110));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80155C70:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    MemoryInline::FlatWriteRam16((r1 + 20), static_cast<uint16_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r5));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80155CB4;
    }
}

loc_80155C80:
{
    r6 = MemoryInline::FlatRead8((r4 + 106));
    r5 = MemoryInline::FlatRead8((r3 + 8));
}

loc_80155C8C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(r6))) {
        goto loc_80155CCC;
    }
}

loc_80155C90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80155C94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80155CB4;
    }
}

loc_80155C98:
{
    r4 = MemoryInline::FlatRead16((r4 + 108));
    r0 = MemoryInline::FlatRead16((r3 + 2));
}

loc_80155CA4:
{
    if ((static_cast<uint32_t>(r4) < static_cast<uint32_t>(r0))) {
        goto loc_80155CCC;
    }
}

loc_80155CA8:
{
    r0 = MemoryInline::FlatRead16(r3);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_80155CB0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80155CCC;
    }
}

loc_80155CB4:
{
    r4 = 0x803B0000u;
    r0 = 255;
    r4 = (r4 + -26512);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r4 + 120), static_cast<uint8_t>(r0));
    goto loc_80155E0C;
}

loc_80155CCC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_80155CD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80155D50;
    }
}

loc_80155CD4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80155CE4;
    }
}

loc_80155CD8:
{
}

loc_80155CDC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80155CF0;
    }
}

loc_80155CE0:
{
    goto loc_80155DC4;
}

loc_80155CE4:
{
}

loc_80155CE8:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(4))) {
        goto loc_80155DC4;
    }
}

loc_80155CEC:
{
    goto loc_80155D8C;
}

loc_80155CF0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
}

loc_80155CF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80155D20;
    }
}

loc_80155CF8:
{
    r31 = 0x803B0000u;
    r5 = (r1 + 12);
    r4 = (r31 + -26512);
    r3 = 128;
    ctx->lr = 0x80155D0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014C3FCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = (r31 + -26512);
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r4 + 110), static_cast<uint8_t>(r0));
    goto loc_80155DC4;
}

loc_80155D20:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
}

loc_80155D24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80155DC4;
    }
}

loc_80155D28:
{
    r31 = 0x803B0000u;
    r5 = (r1 + 12);
    r4 = (r31 + -26512);
    r3 = 128;
    ctx->lr = 0x80155D3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014C3FCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = (r31 + -26512);
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r4 + 110), static_cast<uint8_t>(r0));
    goto loc_80155DC4;
}

loc_80155D50:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80155D54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80155D64;
    }
}

loc_80155D58:
{
    r3 = (r1 + 12);
    ctx->lr = 0x80155D60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80155C48u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80155DC4;
}

loc_80155D64:
{
    r31 = 0x803B0000u;
    r5 = r3;
    r4 = (r31 + -26512);
    r3 = 128;
    ctx->lr = 0x80155D78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014C3FCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = (r31 + -26512);
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r4 + 110), static_cast<uint8_t>(r0));
    goto loc_80155DC4;
}

loc_80155D8C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80155D90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80155DA0;
    }
}

loc_80155D94:
{
    r3 = (r1 + 12);
    ctx->lr = 0x80155D9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80155C48u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80155DC4;
}

loc_80155DA0:
{
    r31 = 0x803B0000u;
    r5 = r3;
    r4 = (r31 + -26512);
    r3 = 128;
    ctx->lr = 0x80155DB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8014C3FCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = (r31 + -26512);
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r4 + 110), static_cast<uint8_t>(r0));
}

loc_80155DC4:
{
    r4 = MemoryInline::FlatRead8((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_80155DCC:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80155DD8;
    }
}

loc_80155DD0:
{
    r3 = 1;
    goto loc_80155E0C;
}

loc_80155DD8:
{
    r3 = 0x803B0000u;
    r0 = (r4 + 55);
    r3 = (r3 + -26512);
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32((r3 + 196));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80155DF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80155E08;
    }
}

loc_80155DF4:
{
    r4 = MemoryInline::FlatRead8((r3 + 111));
    r5 = (r1 + 8);
    r3 = 4;
    ctr = r12;
    ctx->lr = 0x80155E08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80155E08:
{
    r3 = 0;
}

loc_80155E0C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80155C48 func_80155C48 preserves=true fpr_mask=0x00000000
