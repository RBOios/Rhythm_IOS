#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800CD1F8(CpuContext* MKW_RESTRICT ctx)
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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800CD1F8;

loc_800CD1F8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800CD204:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CD228;
    }
}

loc_800CD20C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_800CD210:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CD250;
    }
}

loc_800CD214:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_800CD218:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CD278;
    }
}

loc_800CD21C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_800CD220:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800CD2A0;
    }
}

loc_800CD224:
{
    goto loc_800CD2C4;
}

loc_800CD228:
{
    r4 = MemoryInline::FlatRead32((r3 + 228));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3880));
    f3.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3876));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_800CD2C4;
}

loc_800CD250:
{
    r4 = MemoryInline::FlatRead32((r3 + 228));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3872));
    f3.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3868));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_800CD2C4;
}

loc_800CD278:
{
    r4 = MemoryInline::FlatRead32((r3 + 232));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3880));
    f3.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3876));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_800CD2C4;
}

loc_800CD2A0:
{
    r4 = MemoryInline::FlatRead32((r3 + 232));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3872));
    f3.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3868));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_800CD2C4:
{
    r5 = MemoryInline::FlatRead32((r3 + 244));
    r4 = 14;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 244));
    ctx->lr = 0x800CD2E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023DF gpr_write=0xC00003FB gpr_return=0x00000018 fpr_read=0x0000000F fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800CD1F8 func_800CD1F8 preserves=true fpr_mask=0x00000000
