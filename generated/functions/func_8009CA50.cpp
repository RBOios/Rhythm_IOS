#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009CA50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r1_psq_tmp_0 = 0;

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
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8009CA50;

loc_8009CA50:
{
    MemoryInline::FlatWriteRam32((r1 + -80), r1);
    r1 = (r1 + -80);
    r0 = ctx->lr;
    r6 = (r3 + r4);
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 60), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 56), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 52), r29);
    r29 = r4;
    r0 = MemoryInline::FlatRead8((r6 + 792));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8009CA8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CB98;
    }
}

loc_8009CA90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8009CA94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009CAB4;
    }
}

loc_8009CA98:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = 1;
    MemoryInline::FlatWrite8((r6 + 792), static_cast<uint8_t>(r4));
    r3 = (r3 + r0);
    r4 = 4;
    r3 = MemoryInline::FlatRead32((r3 + 600));
    ctx->lr = 0x8009CAB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8009CAB4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -14312));
    r4 = 1127219200;
    r5 = (r29 ^ -2147483648);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    f1.d = PpcFmulsInline(f0.d, f31.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -14308));
    r3 = (r31 + r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r5);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -14384));
    r0 = 0;
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 24), r4);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -14436));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = PPC_Fctiwz(f1.d);
    MemoryInline::FlatWriteRam32((r1 + 32), r4);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -27104));
    fctiwzword0 = PPC_FprLowWordInline(f1.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -14432));
    r6 = fctiwzword0;
    f3.d = PPC_Fmadds(f2.d, f3.d, f0.d);
    r5 = MemoryInline::FlatRead32((r3 + 600));
    r4 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    f0.d = MemoryInline::FlatReadFloat32((r13 + -27100));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(-6));
}

loc_8009CB20:
{
    f2.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteFloat32((r5 + 132), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f0.d = PPC_Fmadds(f1.d, f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 600));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8009CB50;
    }
}

loc_8009CB44:
{
}

loc_8009CB48:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(6))) {
        goto loc_8009CB50;
    }
}

loc_8009CB4C:
{
    r0 = 1;
}

loc_8009CB50:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_8009CB54:
{
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009CB98;
    }
}

loc_8009CB5C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -14440));
    r3 = (r31 + 876);
    r4 = MemoryInline::FlatRead32((r31 + 812));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_8009CB6C:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r31 + 812), r0);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8009CB80;
    }
}

loc_8009CB78:
{
    f1.d = f31.d;
    goto loc_8009CB84;
}

loc_8009CB80:
{
    f1.d = (-(f31.d));
}

loc_8009CB84:
{
    ctx->lr = 0x8009CB88u;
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
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA3DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 916));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 816));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 816), f0.d);
}

loc_8009CB98:
{
    r0 = MemoryInline::FlatRead32((r1 + 84));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 64));
    r31 = MemoryInline::FlatRead32((r1 + 60));
    r30 = MemoryInline::FlatRead32((r1 + 56));
    r29 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 80);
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
    ctx->fpr[4] = f4;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xE00013FB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x8000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x8009CA50 func_8009CA50 preserves=false fpr_mask=0x80000000
