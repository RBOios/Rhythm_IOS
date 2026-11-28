#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C1820(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801C1820;

loc_801C1820:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801AD410u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = 4;
    f6.d = MemoryInline::FlatReadFloat32((r2 + 1096));
    r6 = 0;
    f5.d = MemoryInline::FlatReadFloat64((r2 + 1104));
    r5 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1100));
    r4 = 1127219200;
    r3 = 1;
    ctr = r0;
    // nop
}

loc_801C1860:
{
    MemoryInline::FlatWriteFloat32((r31 + 3632), f6.d);
}

loc_801C1868:
{
    MemoryInline::FlatWriteFloat32((r31 + 3636), f6.d);
    MemoryInline::FlatWrite32((r31 + 3640), r5);
    MemoryInline::FlatWrite32((r31 + 3644), r5);
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(r5))) {
        goto loc_801C1880;
    }
}

loc_801C1878:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 3636));
    goto loc_801C18BC;
}

loc_801C1880:
{
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 3636));
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 3632));
    f4.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f5.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f5.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
}

loc_801C18BC:
{
    MemoryInline::FlatWriteFloat32((r31 + 3632), f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r5));
}

loc_801C18C4:
{
    MemoryInline::FlatWriteFloat32((r31 + 3636), f0.d);
    MemoryInline::FlatWrite32((r31 + 3640), r3);
    MemoryInline::FlatWrite32((r31 + 3644), r5);
    MemoryInline::FlatWriteFloat32((r31 + 3648), f6.d);
    MemoryInline::FlatWriteFloat32((r31 + 3652), f6.d);
    MemoryInline::FlatWrite32((r31 + 3656), r5);
    MemoryInline::FlatWrite32((r31 + 3660), r5);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C18EC;
    }
}

loc_801C18E4:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 3652));
    goto loc_801C1928;
}

loc_801C18EC:
{
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 3652));
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    f3.d = MemoryInline::FlatReadFloat32((r31 + 3648));
    f4.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f5.d));
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = PpcFmulsInline(f4.d, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f5.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
}

loc_801C1928:
{
    MemoryInline::FlatWriteFloat32((r31 + 3648), f1.d);
    r6 = (r6 + 1);
    MemoryInline::FlatWriteFloat32((r31 + 3652), f0.d);
    MemoryInline::FlatWrite32((r31 + 3656), r3);
    MemoryInline::FlatWrite32((r31 + 3660), r5);
    r31 = (r31 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801C1860;
    }
}

loc_801C1944:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000007F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x0000007F fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C1820 func_801C1820 preserves=true fpr_mask=0x00000000
