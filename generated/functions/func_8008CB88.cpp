#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008CB88(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8008CB88;

loc_8008CB88:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r0 = MemoryInline::FlatRead32((r3 + 5048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8008CBB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008CC84;
    }
}

loc_8008CBB4:
{
    r4 = MemoryInline::FlatRead32((r13 + -27948));
    r0 = MemoryInline::FlatRead8((r4 + 109));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008CBC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008CC84;
    }
}

loc_8008CBC4:
{
    r5 = MemoryInline::FlatRead32((r3 + 5064));
    r31 = 0;
}

loc_8008CBD0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8008CC04;
    }
}

loc_8008CBD4:
{
    r0 = MemoryInline::FlatRead32((r3 + 5052));
    r4 = (r0 + r5);
    r0 = MemoryInline::FlatRead8((r4 + -1));
}

loc_8008CBE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8008CBEC;
    }
}

loc_8008CBE8:
{
    r31 = (r31 | 2048);
}

loc_8008CBEC:
{
    r0 = MemoryInline::FlatRead32((r3 + 5056));
    r4 = (r0 + r5);
    r0 = MemoryInline::FlatRead8((r4 + -1));
}

loc_8008CBFC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8008CC04;
    }
}

loc_8008CC00:
{
    r31 = (r31 | 1024);
}

loc_8008CC04:
{
    r0 = MemoryInline::FlatRead32((r3 + 5060));
    r29 = 0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_8008CC10:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008CC60;
    }
}

loc_8008CC14:
{
    r0 = MemoryInline::FlatRead32((r3 + 28));
    r29 = (r0 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_8008CC1C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008CC70;
    }
}

loc_8008CC20:
{
    r4 = MemoryInline::FlatRead32((r3 + 5052));
    r0 = (r0 & 32768);
    r29 = (r29 | r0);
    r4_addr_1 = (r4 + r5);
    r0 = MemoryInline::FlatRead8(r4_addr_1);
}

loc_8008CC34:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8008CC3C;
    }
}

loc_8008CC38:
{
    r29 = (r29 | 2048);
}

loc_8008CC3C:
{
    r4 = MemoryInline::FlatRead32((r3 + 5056));
    r4_addr_2 = (r4 + r5);
    r0 = MemoryInline::FlatRead8(r4_addr_2);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008CC48:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008CC50;
    }
}

loc_8008CC4C:
{
    r29 = (r29 | 1024);
}

loc_8008CC50:
{
    r4 = MemoryInline::FlatRead32((r3 + 5064));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 5064), r0);
    goto loc_8008CC70;
}

loc_8008CC60:
{
    r3 = 0x80250000u;
    r3 = (r3 + 22240);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8008CC70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8008CC70:
{
    r3 = r30;
    r4 = r29;
    r5 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D4D74u>(ctx);
    r0 = ctx->gpr[0];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    goto loc_8008CC90;
}

loc_8008CC84:
{
    r3 = r30;
    r4 = r31;
    ctx->lr = 0x8008CC90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D4D08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8008CC90:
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8008CB88 func_8008CB88 preserves=true fpr_mask=0x00000000
