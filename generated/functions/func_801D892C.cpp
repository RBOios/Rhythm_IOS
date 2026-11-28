#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D892C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D892C;

loc_801D892C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -192), 0, 200u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -192), r1);
    r1 = (r1 + -192);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 196u, (r1 + 196), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 176u, (r1 + 176), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 184);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 160u, (r1 + 160), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 168);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = f2.d;
    MemoryInline::WriteResolvedFloat64(guest_range_0, 144u, (r1 + 144), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    f29.d = f1.d;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 136u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 140u, (r1 + 140), r31);
        MemoryInline::WriteResolved32(guest_range_0, 136u, (r1 + 136), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 132u, (r1 + 132), r29);
    r29 = r3;
    r3 = (r1 + 16);
    ctx->lr = 0x801D8970u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D0740u>(ctx);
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    // inline leaf 0x8019F1B0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 228));
    // end of inlined leaf 0x8019F1B0
    r4 = (r1 + 16);
    r31 = r3;
    r30 = (r4 & -16777216);
    r5 = 1;
    r0 = (r30 + -2147483648);
    r6 = 1;
}

loc_801D8994:
{
    r7 = 1;
    r8 = 1;
    r9 = 1;
    r10 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D89BC;
    }
}

loc_801D89A8:
{
    r3 = (r4 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_801D89B4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D89BC;
    }
}

loc_801D89B8:
{
    r10 = 0;
}

loc_801D89BC:
{
}

loc_801D89C0:
{
    if ((static_cast<int32_t>(r10) != static_cast<int32_t>(0))) {
        goto loc_801D89DC;
    }
}

loc_801D89C4:
{
    r0 = (r1 + 16);
    r3 = (r0 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_801D89D4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D89DC;
    }
}

loc_801D89D8:
{
    r9 = 0;
}

loc_801D89DC:
{
}

loc_801D89E0:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_801D89F4;
    }
}

loc_801D89E4:
{
    r0 = (r30 + 1073741824);
}

loc_801D89EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D89F4;
    }
}

loc_801D89F0:
{
    r8 = 0;
}

loc_801D89F4:
{
}

loc_801D89F8:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_801D8A14;
    }
}

loc_801D89FC:
{
    r0 = (r1 + 16);
    r3 = (r0 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_801D8A0C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8A14;
    }
}

loc_801D8A10:
{
    r7 = 0;
}

loc_801D8A14:
{
}

loc_801D8A18:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_801D8A34;
    }
}

loc_801D8A1C:
{
    r0 = (r1 + 16);
    r3 = (r0 & -134217728);
    r0 = (r3 + 805306368);
}

loc_801D8A2C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8A34;
    }
}

loc_801D8A30:
{
    r6 = 0;
}

loc_801D8A34:
{
}

loc_801D8A38:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_801D8A54;
    }
}

loc_801D8A3C:
{
    r0 = (r1 + 16);
    r3 = (r0 & -16384);
    r0 = (r3 + 536870912);
}

loc_801D8A4C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8A54;
    }
}

loc_801D8A50:
{
    r5 = 0;
}

loc_801D8A54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801D8A58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8A7C;
    }
}

loc_801D8A5C:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r3 = (r3 + -13256);
    r6 = (r1 + 16);
    r5 = (r5 + -13308);
    r4 = 65;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801D8A7Cu;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801D8A7C:
{
    r10 = (r31 & -16777216);
    r4 = 1;
    r0 = (r10 + -2147483648);
    r5 = 1;
}

loc_801D8A90:
{
    r6 = 1;
    r7 = 1;
    r8 = 1;
    r9 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8AB8;
    }
}

loc_801D8AA4:
{
    r3 = (r31 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_801D8AB0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8AB8;
    }
}

loc_801D8AB4:
{
    r9 = 0;
}

loc_801D8AB8:
{
}

loc_801D8ABC:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_801D8AD4;
    }
}

loc_801D8AC0:
{
    r3 = (r31 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_801D8ACC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8AD4;
    }
}

loc_801D8AD0:
{
    r8 = 0;
}

loc_801D8AD4:
{
}

loc_801D8AD8:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_801D8AEC;
    }
}

loc_801D8ADC:
{
    r0 = (r10 + 1073741824);
}

loc_801D8AE4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8AEC;
    }
}

loc_801D8AE8:
{
    r7 = 0;
}

loc_801D8AEC:
{
}

loc_801D8AF0:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_801D8B08;
    }
}

loc_801D8AF4:
{
    r3 = (r31 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_801D8B00:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8B08;
    }
}

loc_801D8B04:
{
    r6 = 0;
}

loc_801D8B08:
{
}

loc_801D8B0C:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_801D8B24;
    }
}

loc_801D8B10:
{
    r3 = (r31 & -134217728);
    r0 = (r3 + 805306368);
}

loc_801D8B1C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8B24;
    }
}

loc_801D8B20:
{
    r5 = 0;
}

loc_801D8B24:
{
}

loc_801D8B28:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801D8B40;
    }
}

loc_801D8B2C:
{
    r3 = (r31 & -16384);
    r0 = (r3 + 536870912);
}

loc_801D8B38:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8B40;
    }
}

loc_801D8B3C:
{
    r4 = 0;
}

loc_801D8B40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D8B44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8B68;
    }
}

loc_801D8B48:
{
    r3 = 0x802F0000u;
    r5 = 0x802F0000u;
    r6 = r31;
    r4 = 66;
    r3 = (r3 + -13324);
    r5 = (r5 + -13380);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801D8B68u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801D8B68:
{
    f1.d = f29.d;
    MemoryInline::FlatWriteRam32((r1 + 88), r31);
    f2.d = f30.d;
    r3 = (r1 + 16);
    ctx->lr = 0x801D8B7Cu;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD320u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r30 + -2147483648);
    f31.d = MemoryInline::FlatReadFloat32((r29 + 240));
}

loc_801D8B88:
{
    r6 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8BE8;
    }
}

loc_801D8B90:
{
    r5 = (r1 + 16);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_801D8BA0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8BE8;
    }
}

loc_801D8BA4:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_801D8BB0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8BE8;
    }
}

loc_801D8BB4:
{
    r0 = (r30 + 1073741824);
}

loc_801D8BBC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8BE8;
    }
}

loc_801D8BC0:
{
    r0 = (r4 + 1056964608);
}

loc_801D8BC8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8BE8;
    }
}

loc_801D8BCC:
{
    r0 = (r3 + 805306368);
}

loc_801D8BD4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8BE8;
    }
}

loc_801D8BD8:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_801D8BE4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_801D8BEC;
    }
}

loc_801D8BE8:
{
    r6 = 1;
}

loc_801D8BEC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801D8BF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8C14;
    }
}

loc_801D8BF4:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 25828);
    r6 = (r1 + 16);
    r5 = (r5 + 25776);
    r4 = 93;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801D8C14u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801D8C14:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f31.d);
    r0 = (r30 + -2147483648);
}

loc_801D8C20:
{
    r6 = 0;
    f31.d = MemoryInline::FlatReadFloat32((r29 + 244));
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8C84;
    }
}

loc_801D8C2C:
{
    r5 = (r1 + 16);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_801D8C3C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8C84;
    }
}

loc_801D8C40:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_801D8C4C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8C84;
    }
}

loc_801D8C50:
{
    r0 = (r30 + 1073741824);
}

loc_801D8C58:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8C84;
    }
}

loc_801D8C5C:
{
    r0 = (r4 + 1056964608);
}

loc_801D8C64:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8C84;
    }
}

loc_801D8C68:
{
    r0 = (r3 + 805306368);
}

loc_801D8C70:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8C84;
    }
}

loc_801D8C74:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_801D8C80:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_801D8C88;
    }
}

loc_801D8C84:
{
    r6 = 1;
}

loc_801D8C88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801D8C8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8CB0;
    }
}

loc_801D8C90:
{
    r3 = 0x802E0000u;
    r5 = 0x802E0000u;
    r3 = (r3 + 25900);
    r6 = (r1 + 16);
    r5 = (r5 + 25848);
    r4 = 98;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801D8CB0u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801D8CB0:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f31.d);
    r0 = (r30 + -2147483648);
}

loc_801D8CBC:
{
    r6 = 0;
    r31 = MemoryInline::FlatRead32((r29 + 216));
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D20;
    }
}

loc_801D8CC8:
{
    r5 = (r1 + 16);
    r4 = (r5 & -8388608);
    r0 = (r4 + 2130706432);
}

loc_801D8CD8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D20;
    }
}

loc_801D8CDC:
{
    r3 = (r5 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_801D8CE8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D20;
    }
}

loc_801D8CEC:
{
    r0 = (r30 + 1073741824);
}

loc_801D8CF4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D20;
    }
}

loc_801D8CF8:
{
    r0 = (r4 + 1056964608);
}

loc_801D8D00:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D20;
    }
}

loc_801D8D04:
{
    r0 = (r3 + 805306368);
}

loc_801D8D0C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D20;
    }
}

loc_801D8D10:
{
    r3 = (r5 & -16384);
    r0 = (r3 + 536870912);
}

loc_801D8D1C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_801D8D24;
    }
}

loc_801D8D20:
{
    r6 = 1;
}

loc_801D8D24:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801D8D28:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8D4C;
    }
}

loc_801D8D2C:
{
    r3 = 0x80310000u;
    r5 = 0x80310000u;
    r3 = (r3 + 25016);
    r6 = (r1 + 16);
    r5 = (r5 + 24964);
    r4 = 212;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801D8D4Cu;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801D8D4C:
{
    r10 = (r31 & -16777216);
    r4 = 1;
    r0 = (r10 + -2147483648);
    r5 = 1;
}

loc_801D8D60:
{
    r6 = 1;
    r7 = 1;
    r8 = 1;
    r9 = 1;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D88;
    }
}

loc_801D8D74:
{
    r3 = (r31 & -8388608);
    r0 = (r3 + 2130706432);
}

loc_801D8D80:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8D88;
    }
}

loc_801D8D84:
{
    r9 = 0;
}

loc_801D8D88:
{
}

loc_801D8D8C:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_801D8DA4;
    }
}

loc_801D8D90:
{
    r3 = (r31 & -134217728);
    r0 = (r3 + 1879048192);
}

loc_801D8D9C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8DA4;
    }
}

loc_801D8DA0:
{
    r8 = 0;
}

loc_801D8DA4:
{
}

loc_801D8DA8:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_801D8DBC;
    }
}

loc_801D8DAC:
{
    r0 = (r10 + 1073741824);
}

loc_801D8DB4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8DBC;
    }
}

loc_801D8DB8:
{
    r7 = 0;
}

loc_801D8DBC:
{
}

loc_801D8DC0:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(0))) {
        goto loc_801D8DD8;
    }
}

loc_801D8DC4:
{
    r3 = (r31 & -8388608);
    r0 = (r3 + 1056964608);
}

loc_801D8DD0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8DD8;
    }
}

loc_801D8DD4:
{
    r6 = 0;
}

loc_801D8DD8:
{
}

loc_801D8DDC:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_801D8DF4;
    }
}

loc_801D8DE0:
{
    r3 = (r31 & -134217728);
    r0 = (r3 + 805306368);
}

loc_801D8DEC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8DF4;
    }
}

loc_801D8DF0:
{
    r5 = 0;
}

loc_801D8DF4:
{
}

loc_801D8DF8:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801D8E10;
    }
}

loc_801D8DFC:
{
    r3 = (r31 & -16384);
    r0 = (r3 + 536870912);
}

loc_801D8E08:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801D8E10;
    }
}

loc_801D8E0C:
{
    r4 = 0;
}

loc_801D8E10:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801D8E14:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8E38;
    }
}

loc_801D8E18:
{
    r3 = 0x80310000u;
    r5 = 0x80310000u;
    r6 = r31;
    r4 = 213;
    r3 = (r3 + 24944);
    r5 = (r5 + 24892);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801D8E38u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801999B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801D8E38:
{
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CCECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r5 = r3;
    r4 = r31;
    r3 = (r1 + 16);
    ctx->lr = 0x801D8E50u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D1090u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r29 + 76));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_801D8E58:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801D8E6C;
    }
}

loc_801D8E5C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1444));
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    goto loc_801D8E70;
}

loc_801D8E6C:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1448));
}

loc_801D8E70:
{
    f29.d = PpcFmulsInline(f29.d, f31.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f30.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f30.d));
    r3 = (r1 + 16);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f29.d);
    r4 = -1;
    MemoryInline::FlatWriteFloat32((r29 + 232), f29.d);
    MemoryInline::FlatWriteFloat32((r29 + 236), f0.d);
    ctx->lr = 0x801D8E94u;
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D07A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = f31.d;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 176));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 160));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 144));
    r31 = MemoryInline::FlatRead32((r1 + 140));
    r30 = MemoryInline::FlatRead32((r1 + 136));
    r29 = MemoryInline::FlatRead32((r1 + 132));
    r0 = MemoryInline::FlatRead32((r1 + 196));
    ctx->lr = r0;
    r1 = (r1 + 192);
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D892C func_801D892C preserves=false fpr_mask=0xE0000000
