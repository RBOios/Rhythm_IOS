#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014CAC8(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8014CAC8;

loc_8014CAC8:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r6 = 0x803A0000u;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = (r4 * 34);
    r6 = (r6 + 27896);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = r3;
    r3 = (r6 + r0);
    r6 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 32), r28);
    r28 = (r3 + 1228);
    r3 = r29;
    r4 = r28;
    ctx->lr = 0x8014CB14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8014C968u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead8((r28 + 32));
    r0 = (r3 & 255);
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r3));
}

loc_8014CB24:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_8014CB58;
    }
}

loc_8014CB28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014CB2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014CB4C;
    }
}

loc_8014CB30:
{
    r4 = MemoryInline::FlatRead16((r28 + 30));
    r0 = MemoryInline::FlatRead16((r1 + 8));
}

loc_8014CB3C:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r4))) {
        goto loc_8014CB54;
    }
}

loc_8014CB40:
{
    r0 = MemoryInline::FlatRead16((r1 + 10));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_8014CB48:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8014CB54;
    }
}

loc_8014CB4C:
{
    r3 = 13;
    goto loc_8014CCDC;
}

loc_8014CB54:
{
    r31 = 1;
}

loc_8014CB58:
{
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014CB5C:
{
    MemoryInline::FlatWrite8((r28 + 33), static_cast<uint8_t>(r31));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014CB78;
    }
}

loc_8014CB64:
{
    r0 = MemoryInline::FlatRead8((r28 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014CB6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014CB78;
    }
}

loc_8014CB70:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r28 + 33), static_cast<uint8_t>(r0));
}

loc_8014CB78:
{
    r3 = 2;
    ctx->lr = 0x8014CB80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D860u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8014CB84:
{
    r31 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014CB94;
    }
}

loc_8014CB8C:
{
    r3 = 3;
    goto loc_8014CCDC;
}

loc_8014CB94:
{
    r0 = MemoryInline::FlatRead8((r28 + 33));
}

loc_8014CB9C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8014CBA8;
    }
}

loc_8014CBA0:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r0));
}

loc_8014CBA8:
{
    r0 = MemoryInline::FlatRead8((r1 + 16));
    r4 = 0x803A0000u;
    r4 = (r4 + 27896);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8014CBB8:
{
    MemoryInline::FlatWriteRam8((r4 + 1380), static_cast<uint8_t>(r30));
    MemoryInline::FlatWriteRam8((r4 + 1381), static_cast<uint8_t>(r29));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014CC64;
    }
}

loc_8014CBC4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8014CBD8;
    }
}

loc_8014CBC8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014CBCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014CBE4;
    }
}

loc_8014CBD0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8014CC44;
    }
}

loc_8014CBD4:
{
    goto loc_8014CCAC;
}

loc_8014CBD8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_8014CBDC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8014CCAC;
    }
}

loc_8014CBE0:
{
    goto loc_8014CC8C;
}

loc_8014CBE4:
{
    r0 = MemoryInline::FlatRead8((r28 + 32));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8014CBEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014CC18;
    }
}

loc_8014CBF0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8014CC30;
    }
}

loc_8014CBF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8014CBF8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8014CC00;
    }
}

loc_8014CBFC:
{
    goto loc_8014CC30;
}

loc_8014CC00:
{
    r0 = (r30 * 284);
    r3 = r31;
    r4 = (r4 + r0);
    r4 = MemoryInline::FlatRead16((r4 + 52));
    ctx->lr = 0x8014CC14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801544C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8014CCBC;
}

loc_8014CC18:
{
    r0 = (r30 * 284);
    r3 = r31;
    r4 = (r4 + r0);
    r4 = MemoryInline::FlatRead16((r4 + 52));
    ctx->lr = 0x8014CC2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801545F8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8014CCBC;
}

loc_8014CC30:
{
    r3 = 0x803A0000u;
    r0 = 4;
    r3 = (r3 + 27896);
    MemoryInline::FlatWriteRam8((r3 + 1380), static_cast<uint8_t>(r0));
    goto loc_8014CCBC;
}

loc_8014CC44:
{
    r0 = (r30 * 284);
    r5 = MemoryInline::FlatRead16((r1 + 8));
    r6 = MemoryInline::FlatRead16((r1 + 10));
    r3 = r31;
    r4 = (r4 + r0);
    r4 = MemoryInline::FlatRead16((r4 + 52));
    ctx->lr = 0x8014CC60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80154340u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8014CCBC;
}

loc_8014CC64:
{
    r0 = (r30 * 284);
    r5 = MemoryInline::FlatRead16((r1 + 8));
    r6 = MemoryInline::FlatRead16((r1 + 10));
    r3 = r31;
    r7 = MemoryInline::FlatRead16((r1 + 12));
    r4 = (r4 + r0);
    r4 = MemoryInline::FlatRead16((r4 + 52));
    r8 = MemoryInline::FlatRead16((r1 + 14));
    ctx->lr = 0x8014CC88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801543F4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8014CCBC;
}

loc_8014CC8C:
{
    r0 = (r30 * 284);
    r5 = MemoryInline::FlatRead16((r1 + 8));
    r6 = MemoryInline::FlatRead16((r1 + 10));
    r3 = r31;
    r4 = (r4 + r0);
    r4 = MemoryInline::FlatRead16((r4 + 52));
    ctx->lr = 0x8014CCA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80154544u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8014CCBC;
}

loc_8014CCAC:
{
    r3 = 0x803A0000u;
    r0 = 4;
    r3 = (r3 + 27896);
    MemoryInline::FlatWriteRam8((r3 + 1380), static_cast<uint8_t>(r0));
}

loc_8014CCBC:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 1380));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8014CCCC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014CCD8;
    }
}

loc_8014CCD0:
{
    r3 = r31;
    ctx->lr = 0x8014CCD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D950u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8014CCD8:
{
    r3 = 1;
}

loc_8014CCDC:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r28 = MemoryInline::FlatRead32((r1 + 32));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0xFF cr_write=0x23 xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8014CAC8 func_8014CAC8 preserves=true fpr_mask=0x00000000
