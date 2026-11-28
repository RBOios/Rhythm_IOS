#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800198DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr6_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800198DC;

loc_800198DC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800198E8:
{
    r6 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -30856));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80019908;
    }
}

loc_80019904:
{
    r6 = 1;
}

loc_80019908:
{
    r4 = MemoryInline::FlatRead32((r3 + 76));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(10));
}

loc_80019910:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8001992C;
    }
}

loc_80019914:
{
    r0 = MemoryInline::FlatRead8((r3 + 82));
    r0 = (r0 + r6);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r7 = MemoryInline::FlatRead32((r3 + 88));
    goto loc_8001994C;
}

loc_8001992C:
{
    r0 = MemoryInline::FlatRead8((r3 + 82));
    r5 = (r4 * 12);
    r4 = 0x80200000u;
    r0 = (r0 + r6);
    r4 = (r4 + 7760);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = (r4 + r5);
    r3_addr_1 = (r3 + r0);
    r7 = MemoryInline::FlatRead32(r3_addr_1);
}

loc_8001994C:
{
    SetCRResident(cr, xer, 6, static_cast<int32_t>(r7), static_cast<int32_t>(8));
}

loc_80019950:
{
    if (((cr & 0x00000080u) != 0)) {
        goto loc_80019A34;
    }
}

loc_80019954:
{
    r4 = (r7 + -7);
    r8 = 0;
    SetCRResident(cr, xer, 6, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80019960:
{
    if (((cr & 0x00000040u) == 0)) {
        goto loc_800199F4;
    }
}

loc_80019964:
{
}

loc_80019968:
{
    r5 = (r7 + -15);
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(8))) {
        goto loc_800199D4;
    }
}

loc_80019970:
{
    r6 = 0;
    if (((cr & 0x00000080u) != 0)) {
        goto loc_8001998C;
    }
}

loc_80019978:
{
    r3 = 0x80000000u;
    r0 = (r3 + -2);
}

loc_80019984:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r0))) {
        goto loc_8001998C;
    }
}

loc_80019988:
{
    r6 = 1;
}

loc_8001998C:
{
}

loc_80019990:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800199D4;
    }
}

loc_80019994:
{
    r0 = (r5 + 7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30616));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_3 & 536870911);
    ctr = r0;
}

loc_800199A8:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_800199D4;
    }
}

loc_800199AC:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    r8 = (r8 + 8);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800199AC;
    }
}

loc_800199D4:
{
    r3 = (r7 + -7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30616));
    r0 = (r3 - r8);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r3));
}

loc_800199E8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800199F4;
    }
}

loc_800199EC:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800199EC;
    }
}

loc_800199F4:
{
    r31 = 0x80200000u;
    f1.d = f31.d;
    r31 = (r31 + 7896);
    r3 = (r31 + 291);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(5), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80019A0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30856));
    r3 = (r31 + 309);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(5), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80019A20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30856));
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f31.d));
    ctx->lr = 0x80019A30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E2AD4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80019AD4;
}

loc_80019A34:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_80019A38:
{
    r6 = 0;
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80019AC8;
    }
}

loc_80019A40:
{
    r4 = (r7 + -8);
    if (((cr & 0x00000040u) == 0)) {
        goto loc_80019AAC;
    }
}

loc_80019A48:
{
    r5 = 0;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80019A64;
    }
}

loc_80019A50:
{
    r3 = 0x80000000u;
    r0 = (r3 + -2);
}

loc_80019A5C:
{
    if ((static_cast<int32_t>(r7) > static_cast<int32_t>(r0))) {
        goto loc_80019A64;
    }
}

loc_80019A60:
{
    r5 = 1;
}

loc_80019A64:
{
}

loc_80019A68:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80019AAC;
    }
}

loc_80019A6C:
{
    r0 = (r4 + 7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30616));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_6 & 536870911);
    ctr = r0;
}

loc_80019A80:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(0))) {
        goto loc_80019AAC;
    }
}

loc_80019A84:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    r6 = (r6 + 8);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80019A84;
    }
}

loc_80019AAC:
{
    r0 = (r7 - r6);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30616));
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r7));
}

loc_80019ABC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80019AC8;
    }
}

loc_80019AC0:
{
    f31.d = PpcFmulsInline(f31.d, f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80019AC0;
    }
}

loc_80019AC8:
{
    f1.d = f31.d;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    ctx->lr = 0x80019AD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E2AD4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80019AD4:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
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
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800198DC func_800198DC preserves=false fpr_mask=0x80000000
