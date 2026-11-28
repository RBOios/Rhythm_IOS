#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8002E964(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8002E964;

loc_8002E964:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    r4 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8002E988:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8002EBE4;
    }
}

loc_8002E98C:
{
    r0 = MemoryInline::FlatRead8((r3 + 34));
}

loc_8002E994:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8002EA64;
    }
}

loc_8002E998:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28288));
    r0 = 1127219200;
    f8.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f0.d = PpcFmulsInline(f8.d, f0.d);
    f5.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 24));
    f6.d = PpcFmulsInline(f7.d, f1.d);
    f1.d = PpcFmulsInline(f5.d, f2.d);
    f3.d = MemoryInline::FlatReadFloat32((r3 + 8));
    MemoryInline::FlatWriteFloat32((r3 + 20), f0.d);
    f0.d = PpcFmulsInline(f3.d, f2.d);
    f4.d = MemoryInline::FlatReadFloat32((r3 + 16));
    MemoryInline::FlatWriteFloat32((r3 + 4), f1.d);
    f4.d = PpcFmulsInline(f7.d, f4.d);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -28280));
    MemoryInline::FlatWriteFloat32((r3 + 8), f0.d);
    f1.d = PPC_Fmadds(f8.d, f5.d, f6.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f3.d = PPC_Fmadds(f8.d, f3.d, f4.d);
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r3 + 33));
    r4 = MemoryInline::FlatRead32(r3);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 148));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 148), f0.d);
    r4 = MemoryInline::FlatRead8((r3 + 32));
    r5 = MemoryInline::FlatRead32(r3);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r3 = MemoryInline::FlatRead8((r5 + 166));
    r0 = (0 - r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8002EA48:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8002EA58;
    }
}

loc_8002EA4C:
{
    r0 = (r3 + r4);
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r0));
    goto loc_8002EBE4;
}

loc_8002EA58:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r0));
    goto loc_8002EBE4;
}

loc_8002EA64:
{
    r0 = MemoryInline::FlatRead8((r3 + 35));
}

loc_8002EA6C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8002EBA4;
    }
}

loc_8002EA70:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28288));
    f9.d = MemoryInline::FlatReadFloat32((r3 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 28));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f9.d));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 12));
    f0.d = PpcFmulsInline(f9.d, f0.d);
    f6.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 24));
    f7.d = PpcFmulsInline(f8.d, f1.d);
    f1.d = PpcFmulsInline(f6.d, f2.d);
    f4.d = MemoryInline::FlatReadFloat32((r3 + 8));
    MemoryInline::FlatWriteFloat32((r3 + 20), f0.d);
    f0.d = PpcFmulsInline(f4.d, f2.d);
    f5.d = MemoryInline::FlatReadFloat32((r3 + 16));
    MemoryInline::FlatWriteFloat32((r3 + 4), f1.d);
    f2.d = PpcFmulsInline(f8.d, f5.d);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -28304));
    MemoryInline::FlatWriteFloat32((r3 + 8), f0.d);
    f5.d = PPC_Fmadds(f9.d, f6.d, f7.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28328));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = PPC_Fmadds(f9.d, f4.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f5.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r4 = MemoryInline::FlatRead32(r3);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 140));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f1.d = PPC_Fnmsubs(f3.d, f2.d, f1.d);
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8002EAF0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8002EBE4;
    }
}

loc_8002EAF4:
{
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28308));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 35), static_cast<uint8_t>(r0));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002EB0C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8002EB3C;
    }
}

loc_8002EB10:
{
    r31 = MemoryInline::FlatRead32(r3);
    r3 = 0x803D0000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28264));
    r3 = (r3 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -28236));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 140));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 4), f0.d);
    goto loc_8002EB64;
}

loc_8002EB3C:
{
    r31 = MemoryInline::FlatRead32(r3);
    r3 = 0x803D0000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -28264));
    r3 = (r3 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -28200));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 140));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 4), f0.d);
}

loc_8002EB64:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28308));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002EB70:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8002EB78;
    }
}

loc_8002EB74:
{
    goto loc_8002EB7C;
}

loc_8002EB78:
{
    f1.d = (-(f1.d));
}

loc_8002EB7C:
{
    r3 = MemoryInline::FlatRead32(r30);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -28308));
    MemoryInline::FlatWriteFloat32((r3 + 76), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 4));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8002EB90:
{
    r0 = cr;
    r3 = MemoryInline::FlatRead32(r30);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite8((r3 + 171), static_cast<uint8_t>(r0));
    goto loc_8002EBE4;
}

loc_8002EBA4:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    r4 = MemoryInline::FlatRead8((r3 + 32));
    r5 = MemoryInline::FlatRead32(r3);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r3 = MemoryInline::FlatRead8((r5 + 166));
    r0 = (0 - r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8002EBCC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8002EBDC;
    }
}

loc_8002EBD0:
{
    r0 = (r3 + r4);
    MemoryInline::FlatWrite8((r5 + 166), static_cast<uint8_t>(r0));
    goto loc_8002EBE4;
}

loc_8002EBDC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 167), static_cast<uint8_t>(r0));
}

loc_8002EBE4:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000003F gpr_write=0xC00007FB gpr_return=0x00000018 fpr_read=0x000003FF fpr_write=0x000003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8002E964 func_8002E964 preserves=true fpr_mask=0x00000000
