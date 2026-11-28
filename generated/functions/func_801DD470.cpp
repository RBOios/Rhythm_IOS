#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DD470(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801DD470;

loc_801DD470:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    r4 = r29;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    // inline leaf 0x801DBB2C (8 guest instruction(s))
    r5 = MemoryInline::FlatRead8((r4 + 12));
    r0 = MemoryInline::FlatRead16((r4 + 14));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r4 = (r4_rot_0 & -32);
    r3 = (r3 + r4);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_0 & -8);
    r3 = MemoryInline::FlatRead32((r3 + 32));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801DBB2C
    f3.d = MemoryInline::FlatReadFloat32((r29 + 68));
    r31 = 0;
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1576));
    r4 = 1127219200;
    r6 = MemoryInline::FlatRead16(r3);
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    goto loc_801DD4EC;
}

loc_801DD4B4:
{
    r0 = (r31 & 65535);
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r0 * 24);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    r5 = (r5 + r0);
    r0 = MemoryInline::FlatRead16((r5 + 2));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    SetCRFloatResident(cr, 0, f2.d, f3.d);
}

loc_801DD4E0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801DD4E8;
    }
}

loc_801DD4E4:
{
    goto loc_801DD500;
}

loc_801DD4E8:
{
    r31 = (r31 + 1);
}

loc_801DD4EC:
{
    r0 = (r31 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
}

loc_801DD4F4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801DD4B4;
    }
}

loc_801DD4F8:
{
    r0 = (r6 + -1);
    r31 = (r0 & 65535);
}

loc_801DD500:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = r29;
    // inline leaf 0x801DBB2C (8 guest instruction(s))
    r5 = MemoryInline::FlatRead8((r4 + 12));
    r0 = MemoryInline::FlatRead16((r4 + 14));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(5));
    r4 = (r4_rot_1 & -32);
    r3 = (r3 + r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = MemoryInline::FlatRead32((r3 + 32));
    r3 = (r3 + r0);
    // end of inlined leaf 0x801DBB2C
    r30 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBA28u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = (r3 & 65535);
    r4 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 1576));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r6 = MemoryInline::FlatRead16(r30);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801DD580;
}

loc_801DD548:
{
    r0 = (r5 & 65535);
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r0 = (r0 * 24);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    r3 = (r3 + r0);
    r0 = MemoryInline::FlatRead16((r3 + 2));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    SetCRFloatResident(cr, 0, f2.d, f3.d);
}

loc_801DD574:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801DD57C;
    }
}

loc_801DD578:
{
    goto loc_801DD594;
}

loc_801DD57C:
{
    r5 = (r5 + 1);
}

loc_801DD580:
{
    r0 = (r5 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
}

loc_801DD588:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801DD548;
    }
}

loc_801DD58C:
{
    r0 = (r6 + -1);
    r5 = (r0 & 65535);
}

loc_801DD594:
{
    r3 = (r31 & 65535);
    r0 = (r5 & 65535);
    r0 = (r0 - r3);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00023FF gpr_write=0xE00003FB gpr_return=0x00000018 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DD470 func_801DD470 preserves=true fpr_mask=0x00000000
