#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80041BC8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80041BC8;

loc_80041BC8:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_80041BD4:
{
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80041BF8;
    }
}

loc_80041BDC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80041BE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80041C20;
    }
}

loc_80041BE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(6));
}

loc_80041BE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80041C48;
    }
}

loc_80041BEC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80041BF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80041C70;
    }
}

loc_80041BF4:
{
    goto loc_80041C98;
}

loc_80041BF8:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23440));
    MemoryInline::FlatWriteFloat32((r5 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 144), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    ctx->lr = 0x80041C1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCFE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_80041C98;
}

loc_80041C20:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 3;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23440));
    MemoryInline::FlatWriteFloat32((r5 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 144), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    ctx->lr = 0x80041C44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCFE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_80041C98;
}

loc_80041C48:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 2;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23440));
    MemoryInline::FlatWriteFloat32((r5 + 140), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 144), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    ctx->lr = 0x80041C6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCFE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_80041C98;
}

loc_80041C70:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 1;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23440));
    MemoryInline::FlatWriteFloat32((r5 + 140), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23304));
    MemoryInline::FlatWriteFloat32((r5 + 144), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    ctx->lr = 0x80041C98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCFE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_80041C98:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x00000003 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80041BC8 func_80041BC8 preserves=true fpr_mask=0x00000000
