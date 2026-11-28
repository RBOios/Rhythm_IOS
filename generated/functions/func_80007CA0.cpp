#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80007CA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80007CA0;

loc_80007CA0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_80007CBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_80007CCC;
    }
}

loc_80007CC0:
{
}

loc_80007CC4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_80007D08;
    }
}

loc_80007CC8:
{
    goto loc_80007D24;
}

loc_80007CCC:
{
    r4 = MemoryInline::FlatRead8((r3 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80007CD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80007CE4;
    }
}

loc_80007CD8:
{
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r3 + 8), static_cast<uint8_t>(r0));
    goto loc_80007D24;
}

loc_80007CE4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D41ECu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_80007CF0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80007D24;
    }
}

loc_80007CF4:
{
    r3 = 3;
    r0 = 2;
    MemoryInline::FlatWrite32((r31 + 4), r3);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r0));
    goto loc_80007D24;
}

loc_80007D08:
{
    r4 = MemoryInline::FlatRead8((r3 + 8));
    r0 = (r4 + -1);
    MemoryInline::FlatWrite8((r3 + 8), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
}

loc_80007D18:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80007D24;
    }
}

loc_80007D1C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4), r0);
}

loc_80007D24:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -32424));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 16));
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_80007D30:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80007D9C;
    }
}

loc_80007D34:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r0 = MemoryInline::FlatRead8((r3 + 109));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80007D40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80007D9C;
    }
}

loc_80007D44:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 12));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_80007D4C:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 12), f1.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80007D74;
    }
}

loc_80007D58:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -32420));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80007D60:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80007D74;
    }
}

loc_80007D68:
{
    MemoryInline::FlatWriteFloat32((r31 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 16), f2.d);
    goto loc_80007D9C;
}

loc_80007D74:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 16));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -32424));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80007D80:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80007D9C;
    }
}

loc_80007D84:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 12));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80007D8C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80007D9C;
    }
}

loc_80007D94:
{
    MemoryInline::FlatWriteFloat32((r31 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 16), f1.d);
}

loc_80007D9C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000207F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x00000007 fpr_write=0x00000007 fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80007CA0 func_80007CA0 preserves=true fpr_mask=0x00000000
