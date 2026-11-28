#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4C30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4C30;

loc_801E4C30:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r6 = 0;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    goto loc_801E4C84;
}

loc_801E4C60:
{
    r0 = MemoryInline::FlatRead32((r3 + 11484));
    r7 = (r0 + r5);
    r4 = MemoryInline::FlatRead16((r7 + 4));
}

loc_801E4C70:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801E4C7C;
    }
}

loc_801E4C74:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite16((r7 + 4), static_cast<uint16_t>(r0));
}

loc_801E4C7C:
{
    r5 = (r5 + 6);
    r6 = (r6 + 1);
}

loc_801E4C84:
{
    r0 = MemoryInline::FlatRead16((r3 + 11488));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_801E4C8C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E4C60;
    }
}

loc_801E4C90:
{
    r3 = r31;
    ctx->lr = 0x801E4C98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5518u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 11352));
}

loc_801E4CA0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_801E4D50;
    }
}

loc_801E4CA4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r0 = MemoryInline::FlatRead8((r3 + 109));
}

loc_801E4CB0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801E4D50;
    }
}

loc_801E4CB4:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r4 = 0;
    r0 = MemoryInline::FlatRead32((r3 + 60));
    ctr = r0;
}

loc_801E4CC8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(0))) {
        goto loc_801E4CEC;
    }
}

loc_801E4CCC:
{
    r0 = MemoryInline::FlatRead32((r31 + 11348));
}

loc_801E4CD4:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(r0))) {
        goto loc_801E4CE4;
    }
}

loc_801E4CD8:
{
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f2.d = MemoryInline::FlatReadFloat32((r3 + 44));
    goto loc_801E4CF0;
}

loc_801E4CE4:
{
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E4CCC;
    }
}

loc_801E4CEC:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E4CF0:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 11356));
    f0.d = MemoryInline::FlatReadFloat64((r2 + 1784));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_801E4D00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801E4D08;
    }
}

loc_801E4D04:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 1756));
}

loc_801E4D08:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r30 = 0;
    r29 = MemoryInline::FlatRead32((r3 + 60));
    goto loc_801E4D3C;
}

loc_801E4D18:
{
    r0 = MemoryInline::FlatRead32((r31 + 11348));
}

loc_801E4D20:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(r0))) {
        goto loc_801E4D38;
    }
}

loc_801E4D24:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    f1.d = f31.d;
    // inline leaf 0x801BCD90 (6 guest instruction(s))
}

loc_inl2_0x801BCD90:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1052));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl2_0x801BCD98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl2_0x801BCDA0;
    }
}

loc_inl2_0x801BCD9C:
{
    f1.d = f0.d;
}

loc_inl2_0x801BCDA0:
{
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
}

loc_inl2_cont_801BCD90:
{
    // end of inlined leaf 0x801BCD90
}

loc_801E4D38:
{
    r30 = (r30 + 1);
}

loc_801E4D3C:
{
}

loc_801E4D40:
{
    if ((static_cast<uint32_t>(r30) < static_cast<uint32_t>(r29))) {
        goto loc_801E4D18;
    }
}

loc_801E4D44:
{
    r3 = MemoryInline::FlatRead32((r31 + 11352));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32((r31 + 11352), r0);
}

loc_801E4D50:
{
    r0 = MemoryInline::FlatRead8((r31 + 11360));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801E4D58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E4D98;
    }
}

loc_801E4D5C:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r30 = 0;
    r29 = MemoryInline::FlatRead32((r3 + 60));
    goto loc_801E4D90;
}

loc_801E4D6C:
{
    r0 = MemoryInline::FlatRead32((r31 + 11348));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r0));
}

loc_801E4D74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4D8C;
    }
}

loc_801E4D78:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    r4 = r30;
    // inline leaf 0x801BAD40 (4 guest instruction(s))
    r0 = (r4 * 100);
    r3 = MemoryInline::FlatRead32((r3 + 64));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801BAD40
    r4 = 0;
    ctx->lr = 0x801E4D8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801BCC80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4D8C:
{
    r30 = (r30 + 1);
}

loc_801E4D90:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r29));
}

loc_801E4D94:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801E4D6C;
    }
}

loc_801E4D98:
{
    r3 = MemoryInline::FlatRead32((r31 + 11320));
    ctx->lr = 0x801E4DA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801BA980u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 52));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E4C30 func_801E4C30 preserves=false fpr_mask=0x80000000
