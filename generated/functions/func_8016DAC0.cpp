#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016DAC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016DAC0;

loc_8016DAC0:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r5 = MemoryInline::FlatRead8((r4 + 64));
}

loc_8016DAF0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(2))) {
        goto loc_8016DB54;
    }
}

loc_8016DAF4:
{
}

loc_8016DAF8:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(5))) {
        goto loc_8016DB54;
    }
}

loc_8016DAFC:
{
}

loc_8016DB00:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(8))) {
        goto loc_8016DB54;
    }
}

loc_8016DB04:
{
}

loc_8016DB08:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(11))) {
        goto loc_8016DB18;
    }
}

loc_8016DB0C:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB14:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DB54;
    }
}

loc_8016DB18:
{
}

loc_8016DB1C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(15))) {
        goto loc_8016DB2C;
    }
}

loc_8016DB20:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB28:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DB54;
    }
}

loc_8016DB2C:
{
}

loc_8016DB30:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(17))) {
        goto loc_8016DB40;
    }
}

loc_8016DB34:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB3C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DB54;
    }
}

loc_8016DB40:
{
}

loc_8016DB44:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(16))) {
        goto loc_8016DBF8;
    }
}

loc_8016DB48:
{
    r0 = MemoryInline::FlatRead8((r3 + 1603));
}

loc_8016DB50:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016DBF8;
    }
}

loc_8016DB54:
{
    f4.d = MemoryInline::FlatReadFloat64((r2 + -56));
    r8 = (r4 + 32);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -48));
    r9 = (r3 + 340);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -44));
    r0 = (r3 + 304);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -40));
    r4 = -1;
    r7 = 1127219200;
    r5 = 0;
    // nop
}

loc_8016DB80:
{
    r6 = MemoryInline::FlatRead16((r8 + 4));
}

loc_8016DB88:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8016DBE0;
    }
}

loc_8016DB8C:
{
    r6 = MemoryInline::FlatRead16(r8);
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    MemoryInline::FlatWriteRam32((r1 + 8), r7);
    r6 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r6);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 16), r7);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::FlatWriteFloat32(r9, f0.d);
    r6 = MemoryInline::FlatRead16((r8 + 2));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r6 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r6);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r9 + 4), f0.d);
    MemoryInline::FlatWrite8((r9 + 8), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 9), static_cast<uint8_t>(r5));
    goto loc_8016DBE4;
}

loc_8016DBE0:
{
    MemoryInline::FlatWrite8((r9 + 8), static_cast<uint8_t>(r4));
}

loc_8016DBE4:
{
    r9 = (r9 + -12);
    r8 = (r8 + -8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r9), static_cast<uint32_t>(r0));
}

loc_8016DBF0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016DB80;
    }
}

loc_8016DBF4:
{
    goto loc_8016DC18;
}

loc_8016DBF8:
{
    r5 = (r3 + 340);
    r0 = (r3 + 304);
    r4 = -1;
    // nop
}

loc_8016DC08:
{
    MemoryInline::FlatWrite8((r5 + 8), static_cast<uint8_t>(r4));
    r5 = (r5 + -12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_8016DC14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016DC08;
    }
}

loc_8016DC18:
{
    r7 = (r3 + 340);
    r6 = (r3 + 304);
    r4 = r7;
    // nop
}

loc_8016DC28:
{
    r0 = MemoryInline::FlatRead8((r4 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DC88;
    }
}

loc_8016DC34:
{
    f1.d = MemoryInline::FlatReadFloat32(r4);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1556));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC40:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DC7C;
    }
}

loc_8016DC48:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1564));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC50:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DC7C;
    }
}

loc_8016DC58:
{
    f1.d = MemoryInline::FlatReadFloat32((r4 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1560));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC64:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DC7C;
    }
}

loc_8016DC6C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1568));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DC74:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DC88;
    }
}

loc_8016DC7C:
{
    r0 = MemoryInline::FlatRead8((r4 + 8));
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r0));
}

loc_8016DC88:
{
    r4 = (r4 + -12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
}

loc_8016DC90:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016DC28;
    }
}

loc_8016DC94:
{
    // nop
}

loc_8016DC98:
{
    r0 = MemoryInline::FlatRead8((r6 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DCE8;
    }
}

loc_8016DCA4:
{
    r5 = (r6 + 12);
}

loc_8016DCA8:
{
    r4 = MemoryInline::FlatRead8((r5 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DCDC;
    }
}

loc_8016DCB4:
{
    f1.d = MemoryInline::FlatReadFloat32(r6);
    f0.d = MemoryInline::FlatReadFloat32(r5);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DCC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DCDC;
    }
}

loc_8016DCC4:
{
    f1.d = MemoryInline::FlatReadFloat32((r6 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r5 + 4));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DCD0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DCDC;
    }
}

loc_8016DCD4:
{
    r0 = (r4 | 2);
    MemoryInline::FlatWrite8((r5 + 8), static_cast<uint8_t>(r0));
}

loc_8016DCDC:
{
    r5 = (r5 + 12);
}

loc_8016DCE4:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(r7))) {
        goto loc_8016DCA8;
    }
}

loc_8016DCE8:
{
    r6 = (r6 + 12);
}

loc_8016DCF0:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r7))) {
        goto loc_8016DC98;
    }
}

loc_8016DCF4:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 376), static_cast<uint16_t>(r0));
    r5 = (r3 + 340);
    r0 = (r3 + 304);
    // nop
}

loc_8016DD08:
{
    r4 = MemoryInline::FlatRead8((r5 + 8));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8016DD20;
    }
}

loc_8016DD14:
{
    r4 = MemoryInline::FlatRead16((r3 + 376));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r4 = (r4 + 1);
    MemoryInline::FlatWrite16((r3 + 376), static_cast<uint16_t>(r4));
}

loc_8016DD20:
{
    r5 = (r5 + -12);
}

loc_8016DD28:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r0))) {
        goto loc_8016DD08;
    }
}

loc_8016DD2C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28564));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DD38:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DD40:
{
    r0 = MemoryInline::FlatRead8((r3 + 94));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_8016DD4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8016DD58;
    }
}

loc_8016DD50:
{
}

loc_8016DD54:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-2))) {
        goto loc_8016DD9C;
    }
}

loc_8016DD58:
{
    r0 = MemoryInline::FlatRead16((r3 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DD60:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DD78;
    }
}

loc_8016DD64:
{
    r3 = r31;
    ctx->lr = 0x8016DD6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016CF70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DD78:
{
    r0 = MemoryInline::FlatRead16((r31 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8016DD80:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DD84:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016D360u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DD98:
{
    goto loc_8016DE30;
}

loc_8016DD9C:
{
}

loc_8016DDA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8016DDAC;
    }
}

loc_8016DDA4:
{
}

loc_8016DDA8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-1))) {
        goto loc_8016DDF0;
    }
}

loc_8016DDAC:
{
    r0 = MemoryInline::FlatRead16((r3 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DDB4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DDCC;
    }
}

loc_8016DDB8:
{
    r3 = r31;
    ctx->lr = 0x8016DDC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016CD80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DDCC:
{
    r0 = MemoryInline::FlatRead16((r31 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8016DDD4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DDD8:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016D360u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DDEC:
{
    goto loc_8016DE30;
}

loc_8016DDF0:
{
    r0 = MemoryInline::FlatRead16((r3 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DDF8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016DE10;
    }
}

loc_8016DDFC:
{
    r3 = r31;
    ctx->lr = 0x8016DE04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016CD80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DE10:
{
    r0 = MemoryInline::FlatRead16((r31 + 376));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8016DE18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DE30;
    }
}

loc_8016DE1C:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016D1A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r30 = r3;
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8016DE34;
    }
}

loc_8016DE30:
{
    r30 = 0;
}

loc_8016DE34:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r30)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016DF40;
    }
}

loc_8016DE3C:
{
    f3.d = MemoryInline::FlatReadFloat32((r31 + 364));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 352));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 368));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 356));
    f30.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = PpcFmulsInline(f30.d, f30.d);
    f0.d = PpcFmulsInline(f31.d, f31.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    r0 = MemoryInline::FlatRead16((r31 + 1512));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1584));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f3.d));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 284));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 288));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016DE84:
{
    MemoryInline::FlatWriteFloat32((r31 + 1448), f3.d);
    f30.d = PpcFmulsInline(f30.d, f2.d);
    f31.d = PpcFmulsInline(f31.d, f2.d);
    f1.d = PpcFmulsInline(f1.d, f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 1452), f30.d);
    f3.d = PpcFmulsInline(f4.d, f30.d);
    f2.d = PpcFmulsInline(f0.d, f31.d);
    MemoryInline::FlatWriteFloat32((r31 + 1460), f1.d);
    f1.d = PpcFmulsInline(f0.d, f30.d);
    f0.d = PpcFmulsInline(f4.d, f31.d);
    MemoryInline::FlatWriteFloat32((r31 + 1456), f31.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 1480), f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 1484), f3.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DEF8;
    }
}

loc_8016DEC4:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1488));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 1492));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28568));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016DEE0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DEF8;
    }
}

loc_8016DEE8:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 372), static_cast<uint8_t>(r0));
    r30 = 0;
    MemoryInline::FlatWrite8((r31 + 360), static_cast<uint8_t>(r0));
}

loc_8016DEF8:
{
    r0 = MemoryInline::FlatRead8((r31 + 94));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DF00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DF34;
    }
}

loc_8016DF04:
{
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r30)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8016DF0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DF34;
    }
}

loc_8016DF10:
{
    r3 = MemoryInline::FlatRead8((r31 + 1514));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(200));
}

loc_8016DF18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016DF28;
    }
}

loc_8016DF1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 1448));
    MemoryInline::FlatWriteFloat32((r31 + 1464), f0.d);
    goto loc_8016DF48;
}

loc_8016DF28:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r31 + 1514), static_cast<uint8_t>(r0));
    goto loc_8016DF48;
}

loc_8016DF34:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1514), static_cast<uint8_t>(r0));
    goto loc_8016DF48;
}

loc_8016DF40:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 1514), static_cast<uint8_t>(r0));
}

loc_8016DF48:
{
    r3 = r31;
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r30)));
    ctx->lr = 0x8016DF54u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8016D4E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 68));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 48));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE003FFF gpr_write=0xFE001FFB gpr_return=0x00000018 fpr_read=0xF80003FF fpr_write=0xF80003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8016DAC0 func_8016DAC0 preserves=false fpr_mask=0xC0000000
