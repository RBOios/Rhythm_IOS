#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8001D134(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8001D134;

loc_8001D134:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001D154:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001D230;
    }
}

loc_8001D158:
{
    r4 = 0;
    r3 = (r3 + 96);
    ctx->lr = 0x8001D164u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 148));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8001D16C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001D180;
    }
}

loc_8001D170:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 136));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    goto loc_8001D198;
}

loc_8001D180:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8001D184:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001D198;
    }
}

loc_8001D188:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 136));
    r3 = MemoryInline::FlatRead32((r31 + 4));
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
}

loc_8001D198:
{
    r3 = (r31 + 8);
    r4 = 0;
    ctx->lr = 0x8001D1A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 80));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 56));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    r3 = MemoryInline::FlatRead32((r31 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30956));
    MemoryInline::FlatWriteFloat32((r3 + 132), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::FlatRead32((r31 + 4));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8001D1D8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8001D204;
    }
}

loc_8001D1DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30944));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8001D1E4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8001D204;
    }
}

loc_8001D1E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30952));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8001D1F4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8001D204;
    }
}

loc_8001D1F8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -30512));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8001D200:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001D230;
    }
}

loc_8001D204:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 45), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 4));
    MemoryInline::FlatWrite8((r31 + 133), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(40));
}

loc_8001D220:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001D230;
    }
}

loc_8001D224:
{
    r3 = MemoryInline::FlatRead32(r31);
    r4 = 1;
    ctx->lr = 0x8001D230u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x80019D5Cu>(ctx);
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
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8001D230:
{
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8001D134 func_8001D134 preserves=true fpr_mask=0x00000000
