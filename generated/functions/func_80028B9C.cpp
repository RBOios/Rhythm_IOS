#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80028B9C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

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
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80028B9C;

loc_80028B9C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f2.d = MemoryInline::FlatReadFloat32((r31 + 52));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28852));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 52), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80028BD8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80028BE0;
    }
}

loc_80028BDC:
{
    MemoryInline::FlatWriteFloat32((r31 + 52), f0.d);
}

loc_80028BE0:
{
    r3 = r31;
    ctx->lr = 0x80028BE8u;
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
    InvokeDirectCpu<0x8002938Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x80028BF0u;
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
    InvokeDirectCpu<0x80029040u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 2556));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -28784));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -28780));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28776));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 2556));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80028C18:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80028C24;
    }
}

loc_80028C1C:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
}

loc_80028C24:
{
    r3 = MemoryInline::FlatRead32((r31 + 2560));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r31 + 2560));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80028C40:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80028C4C;
    }
}

loc_80028C44:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
}

loc_80028C4C:
{
    r0 = MemoryInline::FlatRead8((r31 + 2601));
}

loc_80028C54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80028CB4;
    }
}

loc_80028C58:
{
    r0 = MemoryInline::FlatRead32((r13 + -27624));
    r3 = 5;
    r4 = MemoryInline::FlatRead32((r31 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80028C68:
{
    r0 = MemoryInline::FlatRead16((r4 + 14));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80028C74;
    }
}

loc_80028C70:
{
    r3 = 16;
}

loc_80028C74:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_80028C78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80028C94;
    }
}

loc_80028C7C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 2601), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 64));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28836));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    goto loc_80028CB4;
}

loc_80028C94:
{
    r3 = (r31 + 2564);
    r4 = 0;
    ctx->lr = 0x80028CA0u;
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 2624));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28836));
    r3 = MemoryInline::FlatRead32((r31 + 64));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80028CB4:
{
    r0 = MemoryInline::FlatRead8((r31 + 2689));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80028CBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80028D80;
    }
}

loc_80028CC0:
{
    r3 = (r31 + 2652);
    r4 = 0;
    ctx->lr = 0x80028CCCu;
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 2740);
    r4 = 0;
    ctx->lr = 0x80028CD8u;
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
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 2712));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 2700));
    r4 = MemoryInline::FlatRead32((r31 + 76));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r31 + 2800));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 2788));
    r4 = MemoryInline::FlatRead32((r31 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r0 = MemoryInline::FlatRead8((r31 + 2689));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
}

loc_80028D18:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80028D34;
    }
}

loc_80028D20:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 2676));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 2680));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80028D2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80028D34;
    }
}

loc_80028D30:
{
    r3 = 1;
}

loc_80028D34:
{
}

loc_80028D38:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80028D48;
    }
}

loc_80028D3C:
{
    r3 = MemoryInline::FlatRead32((r31 + 76));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_80028D48:
{
    r0 = MemoryInline::FlatRead8((r31 + 2777));
    r3 = 0;
}

loc_80028D54:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80028D6C;
    }
}

loc_80028D58:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 2764));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 2768));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80028D64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80028D6C;
    }
}

loc_80028D68:
{
    r3 = 1;
}

loc_80028D6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80028D70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80028D80;
    }
}

loc_80028D74:
{
    r3 = MemoryInline::FlatRead32((r31 + 80));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_80028D80:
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFE001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xE000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80028B9C func_80028B9C preserves=true fpr_mask=0x00000000
