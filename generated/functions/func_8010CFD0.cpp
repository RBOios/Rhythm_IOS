#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010CFD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r31_mdest_0 = 0;
    uint32_t r31_mdest_1 = 0;
    uint32_t r31_mdest_2 = 0;
    uint32_t r31_mrot_0 = 0;
    uint32_t r31_mrot_1 = 0;
    uint32_t r31_mrot_2 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r31_rot_1 = 0;
    uint32_t r31_rot_2 = 0;
    uint32_t r31_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010CFD0;

loc_8010CFD0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r3 = 2146435072;
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f2.d);
    r8 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r0 = (0 - r8);
    r4 = MemoryInline::FlatRead32((r1 + 16));
    r0 = (r8 | r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r6 = (r4 & 2147483647);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r6 | r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8010D010:
{
    r9 = MemoryInline::FlatRead32((r1 + 12));
    r7 = (r5 & 2147483647);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010D034;
    }
}

loc_8010D01C:
{
    r0 = (0 - r9);
    r0 = (r9 | r0);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r0 = (r7 | r0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8010D030:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010D03C;
    }
}

loc_8010D034:
{
    f1.d = (f2.d + f1.d);
    goto loc_8010D214;
}

loc_8010D03C:
{
    r0 = (r4 + -1072693248);
    r0 = (r0 | r8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8010D050;
    }
}

loc_8010D048:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    goto loc_8010D214;
}

loc_8010D050:
{
    r0 = (r7 | r9);
    r31_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r31 = (r31_rot_1 & 2);
    r31_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r31_mrot_1 = (r31_rot_2 & 1);
    r31_mdest_1 = (r31 & -2);
    r31 = (r31_mdest_1 | r31_mrot_1);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010D090;
    }
}

loc_8010D060:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
}

loc_8010D064:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8010D214;
    }
}

loc_8010D068:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D06C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D080;
    }
}

loc_8010D070:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_8010D074:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D088;
    }
}

loc_8010D078:
{
    goto loc_8010D090;
}

loc_8010D080:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    goto loc_8010D214;
}

loc_8010D088:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1392));
    goto loc_8010D214;
}

loc_8010D090:
{
    r0 = (r6 | r8);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8010D0B0;
    }
}

loc_8010D098:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D09C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D0A8;
    }
}

loc_8010D0A0:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1384));
    goto loc_8010D214;
}

loc_8010D0A8:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1376));
    goto loc_8010D214;
}

loc_8010D0B0:
{
    r0 = (r6 + -2146435072);
}

loc_8010D0B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D150;
    }
}

loc_8010D0BC:
{
    r0 = (r7 + -2146435072);
}

loc_8010D0C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D10C;
    }
}

loc_8010D0C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010D0CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D0EC;
    }
}

loc_8010D0D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8010D0D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D0F4;
    }
}

loc_8010D0D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D0DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D0FC;
    }
}

loc_8010D0E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_8010D0E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D104;
    }
}

loc_8010D0E8:
{
    goto loc_8010D150;
}

loc_8010D0EC:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1368));
    goto loc_8010D214;
}

loc_8010D0F4:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1360));
    goto loc_8010D214;
}

loc_8010D0FC:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1352));
    goto loc_8010D214;
}

loc_8010D104:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1344));
    goto loc_8010D214;
}

loc_8010D10C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010D110:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D130;
    }
}

loc_8010D114:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8010D118:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D138;
    }
}

loc_8010D11C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D120:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D140;
    }
}

loc_8010D124:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_8010D128:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D148;
    }
}

loc_8010D12C:
{
    goto loc_8010D150;
}

loc_8010D130:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1336));
    goto loc_8010D214;
}

loc_8010D138:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1328));
    goto loc_8010D214;
}

loc_8010D140:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    goto loc_8010D214;
}

loc_8010D148:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1392));
    goto loc_8010D214;
}

loc_8010D150:
{
    r0 = (r7 + -2146435072);
}

loc_8010D158:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(0))) {
        goto loc_8010D174;
    }
}

loc_8010D15C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8010D160:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D16C;
    }
}

loc_8010D164:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1384));
    goto loc_8010D214;
}

loc_8010D16C:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1376));
    goto loc_8010D214;
}

loc_8010D174:
{
    r0 = (r7 - r6);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 20);
}

loc_8010D180:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(60))) {
        goto loc_8010D190;
    }
}

loc_8010D184:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1376));
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f1.d);
    goto loc_8010D1BC;
}

loc_8010D190:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8010D194:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D1AC;
    }
}

loc_8010D198:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-60));
}

loc_8010D19C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010D1AC;
    }
}

loc_8010D1A0:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -1336));
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f1.d);
    goto loc_8010D1BC;
}

loc_8010D1AC:
{
    f0.d = (f1.d / f2.d);
    f1.d = std::fabs(f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010FC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f1.d);
}

loc_8010D1BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010D1C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D214;
    }
}

loc_8010D1C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_8010D1C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D1DC;
    }
}

loc_8010D1CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8010D1D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010D1F0;
    }
}

loc_8010D1D4:
{
    goto loc_8010D204;
}

loc_8010D1DC:
{
    r0 = MemoryInline::FlatRead32((r1 + 24));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    goto loc_8010D214;
}

loc_8010D1F0:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -1320));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    f1.d = (f1.d - f2.d);
    f1.d = (f0.d - f1.d);
    goto loc_8010D214;
}

loc_8010D204:
{
    f2.d = MemoryInline::FlatReadFloat64((r2 + -1320));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -1400));
    f1.d = (f1.d - f2.d);
    f1.d = (f1.d - f0.d);
}

loc_8010D214:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800003FF gpr_write=0x800003FB gpr_return=0x00000018 fpr_read=0x00003FFF fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8010CFD0 func_8010CFD0 preserves=true fpr_mask=0x00000000
