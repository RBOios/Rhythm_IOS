#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005ED74(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8005ED74;

loc_8005ED74:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 40);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    r4 = 1;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r3 = MemoryInline::FlatRead32((r3 + 124));
    // inline leaf 0x8005ECB0 (18 guest instruction(s))
}

loc_inl0_0x8005ECB0:
{
    r5 = MemoryInline::FlatRead32((r3 + 60));
    r0 = MemoryInline::FlatRead32((r3 + 64));
    r4 = (r5 + r4);
    MemoryInline::FlatWrite32((r3 + 60), r4);
}

loc_inl0_0x8005ECC4:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x8005ECC8:
{
    r4 = MemoryInline::FlatRead32((r3 + 56));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 56), r0);
}

loc_inl0_0x8005ECD8:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(10000))) {
        goto loc_inl0_0x8005ECE4;
    }
}

loc_inl0_0x8005ECDC:
{
    r0 = 10000;
    MemoryInline::FlatWrite32((r3 + 56), r0);
}

loc_inl0_0x8005ECE4:
{
    r4 = MemoryInline::FlatRead32((r3 + 64));
    r0 = MemoryInline::FlatRead32((r3 + 60));
    r0 = (r0 - r4);
    MemoryInline::FlatWrite32((r3 + 60), r0);
    goto loc_inl0_cont_8005ECB0;
}

loc_inl0_return:
{
}

loc_inl0_cont_8005ECB0:
{
    // end of inlined leaf 0x8005ECB0
    r0 = MemoryInline::FlatRead8((r13 + -27904));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005EDB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005EEB0;
    }
}

loc_8005EDB8:
{
    r4 = MemoryInline::FlatRead32((r30 + 124));
    r0 = MemoryInline::FlatRead32((r4 + 96));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8005EDC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005EEB0;
    }
}

loc_8005EDC8:
{
    r0 = MemoryInline::FlatRead32((r4 + 100));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_8005EDD0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005EEB0;
    }
}

loc_8005EDD4:
{
    r0 = MemoryInline::FlatRead8((r30 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005EDDC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005EEB0;
    }
}

loc_8005EDE0:
{
    r3 = MemoryInline::FlatRead32((r4 + 1836));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 1836), r0);
    r4 = MemoryInline::FlatRead32((r30 + 124));
    r3 = MemoryInline::FlatRead32((r4 + 1836));
    r0 = MemoryInline::FlatRead32((r4 + 1832));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8005EDFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005EEB0;
    }
}

loc_8005EE00:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005EE08:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005EE60;
    }
}

loc_8005EE0C:
{
    r28 = 0;
    r29 = 0;
}

loc_8005EE14:
{
    r0 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 0;
    r3 = (r0 + r29);
    r3 = (r3 + 144);
    ctx->lr = 0x8005EE28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8005EB2Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = (r28 + 1);
    r29 = (r29 + 100);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(4));
}

loc_8005EE34:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005EE14;
    }
}

loc_8005EE38:
{
    f31.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r3 = MemoryInline::FlatRead32((r30 + 124));
    // inline leaf 0x8005EC94 (7 guest instruction(s))
}

loc_inl1_0x8005EC94:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r0 = MemoryInline::FlatRead32((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_inl1_0x8005ECA0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_inl1_0x8005ECA8;
    }
}

loc_inl1_0x8005ECA4:
{
    r4 = r0;
}

loc_inl1_0x8005ECA8:
{
    r3 = r4;
}

loc_inl1_cont_8005EC94:
{
    // end of inlined leaf 0x8005EC94
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & -2);
    r3 = (r13 + -31784);
    r3_addr_1 = (r3 + r0);
    r4 = MemoryInline::FlatRead16(r3_addr_1);
    f1.d = f31.d;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = 0;
    ctx->lr = 0x8005EE60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8005EE60:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 68));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005EE6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005EE88;
    }
}

loc_8005EE70:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r4 = 0x80240000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r4 + 472);
    f1.d = (-(f0.d));
    ctx->lr = 0x8005EE88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8005EE88:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = MemoryInline::FlatRead8((r3 + 69));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005EE94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005EEB0;
    }
}

loc_8005EE98:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 108));
    r4 = 0x80240000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r4 + 528);
    f1.d = (-(f0.d));
    ctx->lr = 0x8005EEB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8005EEB0:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = r31;
    r5 = 0;
    ctx->lr = 0x8005EEC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8005DCCCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    r3 = 1;
    f31.d = MemoryInline::FlatReadFloat64((r1 + 32));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8005ED74 func_8005ED74 preserves=false fpr_mask=0x80000000
