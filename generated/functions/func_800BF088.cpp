#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BF088(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r0_subfic_ra_3 = 0;
    uint32_t r0_subfic_ra_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BF088;

loc_800BF088:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800BF094:
{
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF0B4;
    }
}

loc_800BF0A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_800BF0AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF0D0;
    }
}

loc_800BF0B0:
{
    goto loc_800BF348;
}

loc_800BF0B4:
{
    r0 = MemoryInline::FlatRead8((r3 + 64));
    r4 = 6;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 244));
    ctx->lr = 0x800BF0CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_800BF348;
}

loc_800BF0D0:
{
    r0 = MemoryInline::FlatRead32((r3 + 56));
    r31 = 0;
}

loc_800BF0DC:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(25))) {
        goto loc_800BF108;
    }
}

loc_800BF0E0:
{
    r0 = MemoryInline::FlatRead32((r3 + 84));
}

loc_800BF0E8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BF100;
    }
}

loc_800BF0EC:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BF0F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BF140;
    }
}

loc_800BF0F8:
{
}

loc_800BF0FC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BF140;
    }
}

loc_800BF100:
{
    r0 = 1;
    goto loc_800BF144;
}

loc_800BF108:
{
    r4 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_1 & -32);
    r4 = (r4 + 6056);
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead32((r4 + 4));
}

loc_800BF120:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_800BF138;
    }
}

loc_800BF124:
{
    r0 = MemoryInline::FlatRead32((r3 + 72));
}

loc_800BF12C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BF140;
    }
}

loc_800BF130:
{
}

loc_800BF134:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(5))) {
        goto loc_800BF140;
    }
}

loc_800BF138:
{
    r0 = 1;
    goto loc_800BF144;
}

loc_800BF140:
{
    r0 = 0;
}

loc_800BF144:
{
}

loc_800BF148:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800BF28C;
    }
}

loc_800BF14C:
{
    r0 = MemoryInline::FlatRead32((r3 + 52));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800BF154:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF16C;
    }
}

loc_800BF158:
{
}

loc_800BF15C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_800BF17C;
    }
}

loc_800BF160:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800BF164:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF1D8;
    }
}

loc_800BF168:
{
    goto loc_800BF318;
}

loc_800BF16C:
{
    r3 = r30;
    ctx->lr = 0x800BF174u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800BF458u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = r3;
    goto loc_800BF318;
}

loc_800BF17C:
{
    r4 = MemoryInline::FlatRead32((r3 + 72));
    r31 = 28;
    r0 = (r4 + -1);
}

loc_800BF18C:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_800BF19C;
    }
}

loc_800BF190:
{
}

loc_800BF194:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(4))) {
        goto loc_800BF1A8;
    }
}

loc_800BF198:
{
    goto loc_800BF1B0;
}

loc_800BF19C:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 72), r0);
    goto loc_800BF1B0;
}

loc_800BF1A8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 72), r0);
}

loc_800BF1B0:
{
    r0 = MemoryInline::FlatRead8((r3 + 64));
    r0_subfic_ra_2 = r0;
    r0 = (5 - r0_subfic_ra_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r0_subfic_ra_2) ? 1u : 0u) << 29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800BF1BC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF318;
    }
}

loc_800BF1C0:
{
    r4 = MemoryInline::FlatRead32((r3 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800BF1C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800BF318;
    }
}

loc_800BF1CC:
{
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 72), r0);
    goto loc_800BF318;
}

loc_800BF1D8:
{
    r4 = MemoryInline::FlatRead8((r3 + 64));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    r31 = 27;
    r0 = (r4 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -6240));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r4 = 36;
    f3.d = MemoryInline::FlatReadFloat32((r2 + -6356));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r13 + -26952));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r5 = MemoryInline::FlatRead32((r3 + 272));
    f1.d = MemoryInline::FlatReadFloat32((r13 + -26948));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6352));
    f2.d = PPC_Fmadds(f4.d, f3.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r5 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    r3 = MemoryInline::FlatRead32((r3 + 272));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    ctx->lr = 0x800BF234u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 72));
    r0 = (r3 + -1);
}

loc_800BF240:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_800BF250;
    }
}

loc_800BF244:
{
}

loc_800BF248:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(4))) {
        goto loc_800BF25C;
    }
}

loc_800BF24C:
{
    goto loc_800BF264;
}

loc_800BF250:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_800BF264;
}

loc_800BF25C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 72), r0);
}

loc_800BF264:
{
    r0 = MemoryInline::FlatRead8((r30 + 64));
    r0_subfic_ra_1 = r0;
    r0 = (5 - r0_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(5) >= static_cast<uint32_t>(r0_subfic_ra_1) ? 1u : 0u) << 29);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800BF270:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BF318;
    }
}

loc_800BF274:
{
    r3 = MemoryInline::FlatRead32((r30 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800BF27C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800BF318;
    }
}

loc_800BF280:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_800BF318;
}

loc_800BF28C:
{
    r0 = MemoryInline::FlatRead32((r3 + 52));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800BF294:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF2AC;
    }
}

loc_800BF298:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800BF29C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF2B4;
    }
}

loc_800BF2A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_800BF2A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BF2BC;
    }
}

loc_800BF2A8:
{
    goto loc_800BF318;
}

loc_800BF2AC:
{
    r31 = 29;
    goto loc_800BF318;
}

loc_800BF2B4:
{
    r31 = 28;
    goto loc_800BF318;
}

loc_800BF2BC:
{
    r4 = MemoryInline::FlatRead8((r3 + 64));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    r31 = 27;
    r0 = (r4 ^ -2147483648);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -6240));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    r4 = 35;
    f3.d = MemoryInline::FlatReadFloat32((r2 + -6356));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r13 + -26952));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r5 = MemoryInline::FlatRead32((r3 + 272));
    f1.d = MemoryInline::FlatReadFloat32((r13 + -26948));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -6352));
    f2.d = PPC_Fmadds(f4.d, f3.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r5 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    r3 = MemoryInline::FlatRead32((r3 + 272));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    ctx->lr = 0x800BF318u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_800BF318:
{
    r0 = MemoryInline::FlatRead8((r30 + 64));
    r4 = 20;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r30 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 244));
    ctx->lr = 0x800BF330u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r30 + 64));
    r4 = (r31 & 65535);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r30 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 224));
    ctx->lr = 0x800BF348u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_800BF348:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC00023FF gpr_write=0xC0000FFB gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800BF088 func_800BF088 preserves=true fpr_mask=0x00000000
