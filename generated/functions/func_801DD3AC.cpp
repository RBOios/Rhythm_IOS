#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DD3AC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r4_rot_0 = 0;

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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801DD3AC;

loc_801DD3AC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r4 = r30;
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
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = r30;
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
    r5 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat64((r2 + 1608));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    f3.d = MemoryInline::FlatReadFloat32((r2 + 1576));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r6 = MemoryInline::FlatRead16(r31);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    goto loc_801DD444;
}

loc_801DD40C:
{
    r0 = (r3 & 65535);
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r0 = (r0 * 24);
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead16((r4 + 2));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_801DD438:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801DD440;
    }
}

loc_801DD43C:
{
    goto loc_801DD458;
}

loc_801DD440:
{
    r3 = (r3 + 1);
}

loc_801DD444:
{
    r0 = (r3 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
}

loc_801DD44C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801DD40C;
    }
}

loc_801DD450:
{
    r0 = (r6 + -1);
    r3 = (r0 & 65535);
}

loc_801DD458:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DD3AC func_801DD3AC preserves=true fpr_mask=0x00000000
