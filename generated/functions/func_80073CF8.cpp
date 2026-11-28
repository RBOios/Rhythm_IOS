#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80073CF8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_addic_src_0 = 0;
    uint32_t r0_addic_src_1 = 0;
    uint32_t r0_addic_src_2 = 0;
    uint32_t r0_addic_src_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;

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
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80073CF8;

loc_80073CF8:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    MemoryInline::FlatWriteRam32((r1 + 108), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 104), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 100), r29);
    r4 = MemoryInline::FlatRead32((r3 + 136));
    r0 = (r4 + -2);
}

loc_80073D24:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(6))) {
        goto loc_800742D8;
    }
}

loc_80073D28:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_80073D2C:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_80073D30:
{
    r0 = MemoryInline::FlatRead32((r3 + 324));
}

loc_80073D38:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80073E68;
    }
}

loc_80073D3C:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17968));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80073D48:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_80073D50:
{
    r4 = MemoryInline::FlatRead32((r3 + 128));
    r29 = 0;
    f3.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r0 = 1;
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f6.d = f3.d;
    f4.d = MemoryInline::FlatReadFloat32((r2 + -17964));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -18052));
    f7.d = MemoryInline::FlatReadFloat32((r2 + -17960));
    MemoryInline::FlatWrite32((r3 + 160), r29);
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    r3 = (r3 + 148);
    ctx->lr = 0x80073D88u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA7B0u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r3 = (r30 + 148);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -17968));
    r4 = 0;
    ctx->lr = 0x80073D9Cu;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA420u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r30 + 140));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80073DA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073DB0;
    }
}

loc_80073DAC:
{
    goto loc_80073DDC;
}

loc_80073DB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80073DB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073DBC;
    }
}

loc_80073DB8:
{
    goto loc_80073DDC;
}

loc_80073DBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80073DC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073DCC;
    }
}

loc_80073DC4:
{
    r29 = 7;
    goto loc_80073DDC;
}

loc_80073DCC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80073DD0:
{
    r29 = 21;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073DDC;
    }
}

loc_80073DD8:
{
    r29 = 14;
}

loc_80073DDC:
{
    r4 = (r29 & 65535);
    ctx->lr = 0x80073DE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 128));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r4 = 800;
    ctx->lr = 0x80073DF8u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r30 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80073E00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80073E5C;
    }
}

loc_80073E04:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = 1;
    r5 = 0;
    r6 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 76));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = MemoryInline::FlatRead32((r30 + 128));
    r3 = MemoryInline::FlatRead32((r3 + 76));
    ctx->lr = 0x80073E2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r13 + -27376));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80073E34:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073E4C;
    }
}

loc_80073E38:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17956));
    r3 = MemoryInline::FlatRead32((r3 + 76));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    goto loc_80073E5C;
}

loc_80073E4C:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18044));
    r3 = MemoryInline::FlatRead32((r3 + 76));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
}

loc_80073E5C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r30 + 324), r0);
    goto loc_8007463C;
}

loc_80073E68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80073E6C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073E9C;
    }
}

loc_80073E70:
{
    r4 = 0;
    r3 = (r3 + 148);
    ctx->lr = 0x80073E7Cu;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r30 + 208));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    goto loc_8007463C;
}

loc_80073E9C:
{
}

loc_80073EA0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_80074140;
    }
}

loc_80073EA4:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 208));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 196));
    r4 = MemoryInline::FlatRead32((r3 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 296));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 284));
    r4 = MemoryInline::FlatRead32((r3 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r0 = MemoryInline::FlatRead32((r3 + 328));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f2.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80073EE0:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f1.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800740A0;
    }
}

loc_80073EE8:
{
    r0_addic_src_1 = r0;
    r0 = (r0_addic_src_1 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_addic_src_1)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80073EEC:
{
    MemoryInline::FlatWrite32((r3 + 328), r0);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800740E0;
    }
}

loc_80073EF4:
{
    r0 = MemoryInline::FlatRead32((r3 + 140));
    r3 = MemoryInline::FlatRead32((r3 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80073F00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073F0C;
    }
}

loc_80073F04:
{
    r0 = 4;
    goto loc_80073F3C;
}

loc_80073F0C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80073F10:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073F1C;
    }
}

loc_80073F14:
{
    r0 = 4;
    goto loc_80073F3C;
}

loc_80073F1C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80073F20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073F2C;
    }
}

loc_80073F24:
{
    r0 = 11;
    goto loc_80073F3C;
}

loc_80073F2C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80073F30:
{
    r0 = 25;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073F3C;
    }
}

loc_80073F38:
{
    r0 = 18;
}

loc_80073F3C:
{
    r4 = (r0 & 65535);
    ctx->lr = 0x80073F44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 132));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r30 + 124));
    r0 = MemoryInline::FlatRead8((r4 + 533));
}

loc_80073F5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8007402C;
    }
}

loc_80073F60:
{
    r3 = MemoryInline::FlatRead32((r4 + 68));
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80073F6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80073FC8;
    }
}

loc_80073F70:
{
    r3 = MemoryInline::FlatRead32((r4 + 64));
    r4 = 2;
    ctx->lr = 0x80073F7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = 0x803D0000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18024));
    r3 = (r3 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18080));
    r4 = 2800;
    r3 = MemoryInline::FlatRead32((r30 + 124));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    ctx->lr = 0x80073FB0u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 940;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r5 = 0;
    ctx->lr = 0x80073FC4u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80074014;
}

loc_80073FC8:
{
    r3 = MemoryInline::FlatRead32((r4 + 64));
    r4 = 1;
    ctx->lr = 0x80073FD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = 0x803D0000u;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18056));
    r3 = (r3 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 2800;
    r3 = MemoryInline::FlatRead32((r3 + 64));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    ctx->lr = 0x80074000u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE64u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 939;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r5 = 0;
    ctx->lr = 0x80074014u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80074014:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 68));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
}

loc_8007402C:
{
    r0 = MemoryInline::FlatRead8((r30 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80074034:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800740E0;
    }
}

loc_80074038:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = MemoryInline::FlatRead32((r30 + 128));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DBC08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r6 = MemoryInline::FlatRead32((r3 + 4));
    r4 = 1127219200;
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r5 = MemoryInline::FlatRead16((r6 + 10));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 12));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 76), r5);
    r0 = (r0 ^ -2147483648);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -17976));
    MemoryInline::FlatWriteRam32((r1 + 72), r4);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 72));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteRam32((r1 + 80), r4);
    r3 = MemoryInline::FlatRead32((r30 + 124));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f1.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->lr = 0x8007409Cu;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800770ACu>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800740E0;
}

loc_800740A0:
{
    r5 = MemoryInline::FlatRead32((r3 + 128));
    r4 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -17952));
    f2.d = MemoryInline::FlatReadFloat32((r5 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17988));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r5 + 148), f1.d);
    r5 = MemoryInline::FlatRead32((r3 + 132));
    r3 = (r3 + 148);
    f1.d = MemoryInline::FlatReadFloat32((r5 + 148));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r5 + 148), f0.d);
    ctx->lr = 0x800740D4u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r30 + 236);
    r4 = 0;
    ctx->lr = 0x800740E0u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800740E0:
{
    r0 = MemoryInline::FlatRead8((r30 + 185));
    r3 = 0;
}

loc_800740EC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80074104;
    }
}

loc_800740F0:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 172));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 176));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800740FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074104;
    }
}

loc_80074100:
{
    r3 = 1;
}

loc_80074104:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80074108:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_8007410C:
{
    r0 = MemoryInline::FlatRead8((r30 + 273));
    r3 = 0;
}

loc_80074118:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80074130;
    }
}

loc_8007411C:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 260));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 264));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80074128:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074130;
    }
}

loc_8007412C:
{
    r3 = 1;
}

loc_80074130:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80074134:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_80074138:
{
    r31 = 1;
    goto loc_8007463C;
}

loc_80074140:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80074144:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800741C0;
    }
}

loc_80074148:
{
    r4 = 0;
    r3 = (r3 + 148);
    ctx->lr = 0x80074154u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r30 + 208));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    r4 = MemoryInline::FlatRead32((r30 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r30 + 185));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f0.d);
}

loc_8007417C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80074194;
    }
}

loc_80074180:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 172));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 176));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007418C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074194;
    }
}

loc_80074190:
{
    r3 = 1;
}

loc_80074194:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80074198:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_8007419C:
{
    r0 = MemoryInline::FlatRead8((r30 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800741A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800741B8;
    }
}

loc_800741A8:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 76));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_800741B8:
{
    r31 = 1;
    goto loc_8007463C;
}

loc_800741C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_800741C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_800741C8:
{
    r0 = MemoryInline::FlatRead8((r3 + 185));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800741D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007427C;
    }
}

loc_800741D4:
{
    r4 = 0;
    r3 = (r3 + 148);
    ctx->lr = 0x800741E0u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r30 + 208));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18024));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f2.d);
    r3 = MemoryInline::FlatRead32((r30 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f2.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007420C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_80074210:
{
    r4 = MemoryInline::FlatRead32((r30 + 140));
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 185), static_cast<uint8_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80074220:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007422C;
    }
}

loc_80074224:
{
    r0 = 6;
    goto loc_8007425C;
}

loc_8007422C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80074230:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007423C;
    }
}

loc_80074234:
{
    r0 = 6;
    goto loc_8007425C;
}

loc_8007423C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80074240:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007424C;
    }
}

loc_80074244:
{
    r0 = 13;
    goto loc_8007425C;
}

loc_8007424C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_80074250:
{
    r0 = 27;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007425C;
    }
}

loc_80074258:
{
    r0 = 20;
}

loc_8007425C:
{
    r4 = (r0 & 65535);
    ctx->lr = 0x80074264u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    goto loc_8007463C;
}

loc_8007427C:
{
    r4 = MemoryInline::FlatRead32((r3 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18040));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -17948));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17944));
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    f2.d = MemoryInline::FlatReadFloat32((r4 + 136));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r4 = MemoryInline::FlatRead32((r3 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800742B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_800742B4:
{
    r0 = MemoryInline::FlatRead8((r3 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800742BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800742D0;
    }
}

loc_800742C0:
{
    r3 = MemoryInline::FlatRead32((r3 + 124));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 76));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_800742D0:
{
    r31 = 1;
    goto loc_8007463C;
}

loc_800742D8:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 332));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800742E4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800743CC;
    }
}

loc_800742E8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f2.d = MemoryInline::FlatReadFloat32((r30 + 332));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -17936));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r30 + 332), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80074304:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074318;
    }
}

loc_8007430C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18076));
    MemoryInline::FlatWriteFloat32((r30 + 332), f0.d);
    goto loc_800743CC;
}

loc_80074318:
{
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = 0;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r29 = r3;
    // inline leaf 0x8000A6B4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r13 + -27768));
    // end of inlined leaf 0x8000A6B4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80074330:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800743CC;
    }
}

loc_80074334:
{
    // inline leaf 0x80009FB4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r13 + -27871));
    // end of inlined leaf 0x80009FB4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8007433C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800743CC;
    }
}

loc_80074340:
{
    r3 = MemoryInline::FlatRead32((r29 + 4920));
    r0 = (r3 & 2048);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80074348:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80074354;
    }
}

loc_8007434C:
{
    r0 = (r3 & 1024);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80074350:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800743CC;
    }
}

loc_80074354:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = 4;
    MemoryInline::FlatWrite32((r3 + 528), r0);
    ctx->lr = 0x80074364u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80009ABCu>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 12;
    r3 = MemoryInline::FlatRead32((r3 + 60));
    ctx->lr = 0x80074374u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 60));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 60));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r5 = MemoryInline::FlatRead32((r30 + 324));
    r3 = MemoryInline::FlatRead32((r13 + -27956));
    r4 = (2 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(2) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r0 = (r5 + -2);
    r0 = (r4 | r0);
    r4 = MemoryInline::FlatRead8((r30 + 120));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & 1);
    ctx->lr = 0x800743B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EAEDCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18076));
    r4 = 925;
    MemoryInline::FlatWriteFloat32((r30 + 332), f0.d);
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    ctx->lr = 0x800743CCu;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800743CC:
{
    r0 = MemoryInline::FlatRead32((r30 + 324));
}

loc_800743D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80074470;
    }
}

loc_800743D8:
{
    r0 = MemoryInline::FlatRead32((r30 + 136));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800743E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_800743E4:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 88));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800743F0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_800743F8:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = MemoryInline::FlatRead32((r3 + 528));
}

loc_80074404:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(2))) {
        goto loc_8007441C;
    }
}

loc_80074408:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_8007440C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007441C;
    }
}

loc_80074410:
{
    r3 = r30;
    ctx->lr = 0x80074418u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80074C90u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8007463C;
}

loc_8007441C:
{
    r0 = (r4 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80074424:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80074434;
    }
}

loc_80074428:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_8007442C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80074440;
    }
}

loc_80074430:
{
    goto loc_8007463C;
}

loc_80074434:
{
    r3 = r30;
    ctx->lr = 0x8007443Cu;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80074778u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8007463C;
}

loc_80074440:
{
    // inline leaf 0x80077088 (9 guest instruction(s))
}

loc_inl9_0x80077088:
{
    r4 = MemoryInline::FlatRead32((r3 + 60));
    r3 = 1;
    r0 = MemoryInline::FlatRead16((r4 + 14));
}

loc_inl9_0x80077098:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(6))) {
        goto loc_inl9_return;
    }
}

loc_inl9_0x8007709C:
{
}

loc_inl9_0x800770A0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(7))) {
        goto loc_inl9_return;
    }
}

loc_inl9_0x800770A4:
{
    r3 = 0;
    goto loc_inl9_cont_80077088;
}

loc_inl9_return:
{
}

loc_inl9_cont_80077088:
{
    // end of inlined leaf 0x80077088
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80074448:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80074464;
    }
}

loc_8007444C:
{
    r0 = MemoryInline::FlatRead32((r30 + 136));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_80074454:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80074464;
    }
}

loc_80074458:
{
    r3 = r30;
    ctx->lr = 0x80074460u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80074778u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8007463C;
}

loc_80074464:
{
    r3 = r30;
    ctx->lr = 0x8007446Cu;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80074DFCu>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8007463C;
}

loc_80074470:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80074474:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074598;
    }
}

loc_80074478:
{
    r3 = (r30 + 148);
    r4 = 0;
    ctx->lr = 0x80074484u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r30 + 236);
    r4 = 0;
    ctx->lr = 0x80074490u;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r30 + 208));
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    r3 = MemoryInline::FlatRead32((r30 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 296));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 284));
    r3 = MemoryInline::FlatRead32((r30 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    r0 = MemoryInline::FlatRead32((r30 + 136));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
}

loc_800744CC:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(8))) {
        goto loc_80074500;
    }
}

loc_800744D4:
{
    r3 = MemoryInline::FlatRead32((r30 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -17952));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17988));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f1.d);
    r3 = MemoryInline::FlatRead32((r30 + 132));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    goto loc_80074528;
}

loc_80074500:
{
    r3 = MemoryInline::FlatRead32((r30 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18060));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18064));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f1.d);
    r3 = MemoryInline::FlatRead32((r30 + 132));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
}

loc_80074528:
{
    r0 = MemoryInline::FlatRead8((r30 + 185));
    r3 = 0;
}

loc_80074534:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8007454C;
    }
}

loc_80074538:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 172));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 176));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80074544:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007454C;
    }
}

loc_80074548:
{
    r3 = 1;
}

loc_8007454C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80074550:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_80074554:
{
    r0 = MemoryInline::FlatRead8((r30 + 273));
    r3 = 0;
}

loc_80074560:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80074578;
    }
}

loc_80074564:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 260));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 264));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80074570:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074578;
    }
}

loc_80074574:
{
    r3 = 1;
}

loc_80074578:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8007457C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_80074580:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 332));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8007458C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_80074590:
{
    r31 = 1;
    goto loc_8007463C;
}

loc_80074598:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_8007459C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074620;
    }
}

loc_800745A0:
{
    r3 = (r30 + 148);
    r4 = 0;
    ctx->lr = 0x800745ACu;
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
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
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r30 + 208));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r30 + 196));
    r4 = MemoryInline::FlatRead32((r30 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18060));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f2.d);
    r4 = MemoryInline::FlatRead32((r30 + 128));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r4 + 148), f0.d);
    r0 = MemoryInline::FlatRead8((r30 + 185));
}

loc_800745E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80074600;
    }
}

loc_800745EC:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 172));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 176));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800745F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80074600;
    }
}

loc_800745FC:
{
    r3 = 1;
}

loc_80074600:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80074604:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007463C;
    }
}

loc_80074608:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 332));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80074614:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_80074618:
{
    r31 = 1;
    goto loc_8007463C;
}

loc_80074620:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80074624:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_80074628:
{
    r3 = MemoryInline::FlatRead32((r30 + 128));
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80074634:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007463C;
    }
}

loc_80074638:
{
    r31 = 1;
}

loc_8007463C:
{
    r0 = MemoryInline::FlatRead32((r30 + 136));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_80074644:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007465C;
    }
}

loc_80074648:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8007464C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8007465C;
    }
}

loc_80074650:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 528), r0);
}

loc_8007465C:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 108));
    r30 = MemoryInline::FlatRead32((r1 + 104));
    r29 = MemoryInline::FlatRead32((r1 + 100));
    r0 = MemoryInline::FlatRead32((r1 + 116));
    ctx->lr = r0;
    r1 = (r1 + 112);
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80073CF8 func_80073CF8 preserves=true fpr_mask=0x00000000
