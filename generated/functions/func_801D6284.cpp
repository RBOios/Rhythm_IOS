#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D6284(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D6284;

loc_801D6284:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = MemoryInline::FlatRead32((r3 + 16));
    r3 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = MemoryInline::FlatRead8((r31 + 24));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D62AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D62F0;
    }
}

loc_801D62B0:
{
    ctx->lr = 0x801D62B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F24B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead16((r31 + 4));
    r0 = MemoryInline::FlatRead16((r31 + 6));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1376));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f4.d = MemoryInline::FlatReadFloat64((r2 + 1384));
    f2.d = f1.d;
    f3.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f5.d = f1.d;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f4.d));
    f6.d = MemoryInline::FlatReadFloat32((r2 + 1380));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    // inline leaf 0x80102A20 (15 guest instruction(s))
}

loc_inl0_0x80102A20:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl0_0x80102A24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x80102A30;
    }
}

loc_inl0_0x80102A28:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -1464));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
}

loc_inl0_0x80102A30:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    MemoryInline::FlatWriteFloat32((r3 + 1348), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 1352), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 1356), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 1360), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 1364), f5.d);
    MemoryInline::FlatWriteFloat32((r3 + 1368), f6.d);
    r0 = MemoryInline::FlatRead32((r3 + 1532));
    r0 = (r0 | 268435456);
    MemoryInline::FlatWrite32((r3 + 1532), r0);
}

loc_inl0_cont_80102A20:
{
    // end of inlined leaf 0x80102A20
    goto loc_801D6328;
}

loc_801D62F0:
{
    r3 = MemoryInline::FlatRead16((r31 + 4));
    r0 = MemoryInline::FlatRead16((r31 + 6));
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1376));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f4.d = MemoryInline::FlatReadFloat64((r2 + 1384));
    f2.d = f1.d;
    f3.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f5.d = f1.d;
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f4.d));
    f6.d = MemoryInline::FlatReadFloat32((r2 + 1380));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    InvokeDirectCpu<0x80102A60u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
}

loc_801D6328:
{
    // inline leaf 0x800FDE30 (4 guest instruction(s))
    r3 = -872349696;
    r0 = 72;
    GX_HLE_FIFO_Write8(static_cast<uint8_t>(r0));
    // end of inlined leaf 0x800FDE30
    ctx->lr = 0x801D6330u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    InvokeDirectCpu<0x80100CC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8019B100u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D6284 func_801D6284 preserves=true fpr_mask=0x00000000
