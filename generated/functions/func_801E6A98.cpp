#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E6A98(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E6A98;

loc_801E6A98:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801E6AAC:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6CB0;
    }
}

loc_801E6ACC:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 13040));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801E6AD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6CB0;
    }
}

loc_801E6AD8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E4050 (6 guest instruction(s))
}

loc_inl0_0x801E4050:
{
    r0 = MemoryInline::FlatRead8((r3 + 300));
    r3 = 50;
}

loc_inl0_0x801E405C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801E4060:
{
    r3 = 60;
    goto loc_inl0_cont_801E4050;
}

loc_inl0_return:
{
}

loc_inl0_cont_801E4050:
{
    // end of inlined leaf 0x801E4050
    r3 = (r3 & 255);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E6AF0:
{
    f3.d = MemoryInline::FlatReadFloat64((r2 + 1800));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1792));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 13040));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1796));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f1.d = PpcFmulsInline(f1.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C64;
    }
}

loc_801E6B1C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E6B28;
    }
}

loc_801E6B20:
{
    r6 = 0;
    goto loc_801E6C28;
}

loc_801E6B28:
{
    r0 = 4;
    r6 = (r30 + 11492);
    r3 = 0;
    ctr = r0;
}

loc_801E6B38:
{
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B40:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6B54;
    }
}

loc_801E6B44:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6B4C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6B54;
    }
}

loc_801E6B50:
{
    goto loc_801E6C28;
}

loc_801E6B54:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6B70;
    }
}

loc_801E6B60:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6B68:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6B70;
    }
}

loc_801E6B6C:
{
    goto loc_801E6C28;
}

loc_801E6B70:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6B8C;
    }
}

loc_801E6B7C:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6B84:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6B8C;
    }
}

loc_801E6B88:
{
    goto loc_801E6C28;
}

loc_801E6B8C:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6B94:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BA8;
    }
}

loc_801E6B98:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BA0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BA8;
    }
}

loc_801E6BA4:
{
    goto loc_801E6C28;
}

loc_801E6BA8:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6BB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BC4;
    }
}

loc_801E6BB4:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BBC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BC4;
    }
}

loc_801E6BC0:
{
    goto loc_801E6C28;
}

loc_801E6BC4:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6BCC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BE0;
    }
}

loc_801E6BD0:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BD8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BE0;
    }
}

loc_801E6BDC:
{
    goto loc_801E6C28;
}

loc_801E6BE0:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6BE8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6BFC;
    }
}

loc_801E6BEC:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6BF4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6BFC;
    }
}

loc_801E6BF8:
{
    goto loc_801E6C28;
}

loc_801E6BFC:
{
    r6 = (r6 + 48);
    r0 = MemoryInline::FlatRead8(r6);
}

loc_801E6C04:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E6C18;
    }
}

loc_801E6C08:
{
    r0 = MemoryInline::FlatRead32((r6 + 32));
}

loc_801E6C10:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r31))) {
        goto loc_801E6C18;
    }
}

loc_801E6C14:
{
    goto loc_801E6C28;
}

loc_801E6C18:
{
    r6 = (r6 + 48);
    r3 = (r3 + 7);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E6B38;
    }
}

loc_801E6C24:
{
    r6 = 0;
}

loc_801E6C28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801E6C2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C48;
    }
}

loc_801E6C30:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r3 = r30;
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_801E6CB0;
}

loc_801E6C48:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r3 = r30;
    r6 = r31;
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E6C60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E6CB0;
}

loc_801E6C64:
{
    r0 = MemoryInline::FlatRead32((r30 + 13028));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801E6C6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C7C;
    }
}

loc_801E6C70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_801E6C74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E6C98;
    }
}

loc_801E6C78:
{
    goto loc_801E6CB0;
}

loc_801E6C7C:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r30 + 13036));
    r3 = r30;
    r4 = 3;
    r5 = 0;
    ctx->lr = 0x801E6C94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E5FB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801E6CB0;
}

loc_801E6C98:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    r6 = MemoryInline::FlatRead32((r30 + 13032));
    r3 = r30;
    r4 = 3;
    r5 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E60F0u>(ctx);
    r0 = ctx->gpr[0];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801E6CB0:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E6A98 func_801E6A98 preserves=false fpr_mask=0x80000000
