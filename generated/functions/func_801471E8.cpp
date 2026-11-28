#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801471E8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801471E8;

loc_801471E8:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0x80310000u;
    r30 = (r30 + -21152);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    // inline leaf 0x80149EB4 (4 guest instruction(s))
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r3 = (r3 + 1600);
    // end of inlined leaf 0x80149EB4
    r4 = MemoryInline::FlatRead16(r29);
    r31 = r3;
}

loc_80147224:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80147340;
    }
}

loc_80147228:
{
    r0 = (r4 & 1);
}

loc_8014722C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147268;
    }
}

loc_80147230:
{
    r0 = MemoryInline::FlatRead8(r3);
    r0 = (r0 & 32);
}

loc_80147238:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147268;
    }
}

loc_8014723C:
{
    r5 = (r4 & 65534);
    r3 = 0x803A0000u;
    MemoryInline::FlatWrite16(r29, static_cast<uint16_t>(r5));
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80147254:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80147268;
    }
}

loc_80147258:
{
    r3 = 851968;
    r4 = (r30 + 188);
    r3 = (r3 + 2);
    ctx->lr = 0x80147268u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80147268:
{
    r3 = MemoryInline::FlatRead16(r29);
    r0 = (r3 & 2);
}

loc_80147270:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801472B0;
    }
}

loc_80147274:
{
    r0 = MemoryInline::FlatRead8(r31);
    r0 = (r0 & 64);
}

loc_8014727C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801472B0;
    }
}

loc_80147280:
{
    r5 = (r3 & -3);
    r3 = 0x803A0000u;
    MemoryInline::FlatWrite16(r29, static_cast<uint16_t>(r5));
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80147298:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801472B0;
    }
}

loc_8014729C:
{
    r3 = 851968;
    r4 = (r30 + 248);
    r3 = (r3 + 2);
    r5 = (r5 & 65535);
    ctx->lr = 0x801472B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801472B0:
{
    r3 = MemoryInline::FlatRead16(r29);
    r0 = (r3 & 4);
}

loc_801472B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801472F8;
    }
}

loc_801472BC:
{
    r0 = MemoryInline::FlatRead8(r31);
    r0 = (r0 & 128);
}

loc_801472C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801472F8;
    }
}

loc_801472C8:
{
    r5 = (r3 & -5);
    r3 = 0x803A0000u;
    MemoryInline::FlatWrite16(r29, static_cast<uint16_t>(r5));
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801472E0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801472F8;
    }
}

loc_801472E4:
{
    r3 = 851968;
    r4 = (r30 + 304);
    r3 = (r3 + 2);
    r5 = (r5 & 65535);
    ctx->lr = 0x801472F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801472F8:
{
    r3 = MemoryInline::FlatRead16(r29);
    r0 = (r3 & 8);
}

loc_80147300:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147340;
    }
}

loc_80147304:
{
    r0 = MemoryInline::FlatRead8((r31 + 1));
    r0 = (r0 & 1);
}

loc_8014730C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147340;
    }
}

loc_80147310:
{
    r5 = (r3 & -9);
    r3 = 0x803A0000u;
    MemoryInline::FlatWrite16(r29, static_cast<uint16_t>(r5));
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80147328:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80147340;
    }
}

loc_8014732C:
{
    r3 = 851968;
    r4 = (r30 + 368);
    r3 = (r3 + 2);
    r5 = (r5 & 65535);
    ctx->lr = 0x80147340u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80147340:
{
    r3 = 0x803A0000u;
    r30 = 0;
    r3 = (r3 + 27896);
    r31 = (r3 + 52);
}

loc_80147350:
{
    r0 = MemoryInline::FlatRead8((r31 + 281));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80147358:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80147378;
    }
}

loc_8014735C:
{
    r4 = r28;
    r3 = (r31 + 8);
    r5 = 6;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80147370:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80147378;
    }
}

loc_80147374:
{
    goto loc_8014738C;
}

loc_80147378:
{
    r30 = (r30 + 1);
    r31 = (r31 + 284);
}

loc_80147384:
{
    if ((static_cast<uint32_t>(r30) < static_cast<uint32_t>(4))) {
        goto loc_80147350;
    }
}

loc_80147388:
{
    r31 = 0;
}

loc_8014738C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80147390:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801473B4;
    }
}

loc_80147394:
{
    r3 = MemoryInline::FlatRead16(r31);
    r4 = MemoryInline::FlatRead16(r29);
    ctx->lr = 0x801473A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8015472Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801473A4:
{
    r3 = 3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801473B8;
    }
}

loc_801473AC:
{
    r3 = 1;
    goto loc_801473B8;
}

loc_801473B4:
{
    r3 = 7;
}

loc_801473B8:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801471E8 func_801471E8 preserves=true fpr_mask=0x00000000
