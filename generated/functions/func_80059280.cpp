#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80059280(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80059280;

loc_80059280:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
}

loc_8005928C:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800592A4;
    }
}

loc_80059294:
{
    r0 = (r4 * 12);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 408));
    goto loc_800592B0;
}

loc_800592A4:
{
    r0 = (r4 * 12);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 412));
}

loc_800592B0:
{
    r4 = (r6 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800592C0:
{
    f5.d = MemoryInline::FlatReadFloat64((r2 + -21640));
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -21612));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21632));
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21540));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f3.d = PPC_Fmadds(f3.d, f4.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21628));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f5.d));
    f2.d = PPC_Fnmsubs(f1.d, f2.d, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005930C;
    }
}

loc_800592FC:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -21536));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -21588));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
}

loc_8005930C:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007F gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80059280 func_80059280 preserves=true fpr_mask=0x00000000
