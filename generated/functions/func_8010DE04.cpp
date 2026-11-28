#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8010DE04(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8010DE04;

loc_8010DE04:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    r4 = 1072234496;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r0 = (r4 + 8699);
    MemoryInline::FlatWriteRam32((r1 + 92), r31);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f1.d);
    r31 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 88), r30);
    r30 = r3;
    r6 = (r31 & 2147483647);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_8010DE34:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8010DE4C;
    }
}

loc_8010DE38:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -864));
    MemoryInline::FlatWriteFloat64(r3, f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    r3 = 0;
    goto loc_8010E170;
}

loc_8010DE4C:
{
    r4 = 1073938432;
    r0 = (r4 + -9860);
}

loc_8010DE58:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r0))) {
        goto loc_8010DF14;
    }
}

loc_8010DE5C:
{
}

loc_8010DE60:
{
    if ((static_cast<int32_t>(r31) <= static_cast<int32_t>(0))) {
        goto loc_8010DEBC;
    }
}

loc_8010DE64:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -856));
    r0 = (r6 + -1073283072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8699));
}

loc_8010DE70:
{
    f2.d = (f1.d - f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010DE94;
    }
}

loc_8010DE78:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -848));
    f0.d = (f2.d - f1.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f0.d - f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    goto loc_8010DEB4;
}

loc_8010DE94:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -840));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -832));
    f2.d = (f2.d - f0.d);
    f0.d = (f2.d - f1.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f0.d - f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
}

loc_8010DEB4:
{
    r3 = 1;
    goto loc_8010E170;
}

loc_8010DEBC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -856));
    r0 = (r6 + -1073283072);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8699));
}

loc_8010DEC8:
{
    f2.d = (f0.d + f1.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010DEEC;
    }
}

loc_8010DED0:
{
    f1.d = MemoryInline::FlatReadFloat64((r2 + -848));
    f0.d = (f1.d + f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    goto loc_8010DF0C;
}

loc_8010DEEC:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + -840));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -832));
    f2.d = (f2.d + f0.d);
    f0.d = (f1.d + f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f1.d + f0.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
}

loc_8010DF0C:
{
    r3 = -1;
    goto loc_8010E170;
}

loc_8010DF14:
{
    r4 = 1094254592;
    r0 = (r4 + 8699);
}

loc_8010DF20:
{
    if ((static_cast<int32_t>(r6) > static_cast<int32_t>(r0))) {
        goto loc_8010E068;
    }
}

loc_8010DF24:
{
    f5.d = std::fabs(f1.d);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -856), 0, 80u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 40u, (r2 + -816));
    r0 = 1127219200;
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -824));
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    f4.d = (f0.d * f5.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 72u, (r2 + -784));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 0u, (r2 + -856));
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 8u, (r2 + -848));
    f2.d = (f2.d + f4.d);
    f2.d = PPC_Fctiwz(f2.d);
    fctiwzword0 = PPC_FprLowWordInline(f2.d);
    r5 = fctiwzword0;
    r0 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
}

loc_8010DF64:
{
    f2.d = MemoryInline::FlatReadFloat64((r1 + 56));
    f6.d = (f2.d - f3.d);
    f1.d = (f1.d * f6.d);
    f2.d = (f0.d * f6.d);
    f4.d = (f5.d - f1.d);
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(32))) {
        goto loc_8010DFA4;
    }
}

loc_8010DF7C:
{
    r0 = (r5 + -1);
    r4 = 0x802E0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + -5264);
    r4_addr_1 = (r4 + r0);
    r0 = MemoryInline::FlatRead32(r4_addr_1);
}

loc_8010DF94:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(r0))) {
        goto loc_8010DFA4;
    }
}

loc_8010DF98:
{
    f0.d = (f4.d - f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    goto loc_8010E030;
}

loc_8010DFA4:
{
    f0.d = (f4.d - f2.d);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r6) >> 20);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    r0 = MemoryInline::FlatRead32(r3);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_3 & 2047);
    r0 = (r4 - r0);
}

loc_8010DFC0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(16))) {
        goto loc_8010E030;
    }
}

loc_8010DFC4:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 16u, (r2 + -840));
    f2.d = f4.d;
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 24u, (r2 + -832));
    f3.d = (f1.d * f6.d);
    f1.d = (f0.d * f6.d);
    f4.d = (f4.d - f3.d);
    f0.d = (f2.d - f4.d);
    f0.d = (f0.d - f3.d);
    f2.d = (f1.d - f0.d);
    f0.d = (f4.d - f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    r0 = MemoryInline::FlatRead32(r3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
    r0 = (r0_rot_4 & 2047);
    r0 = (r4 - r0);
}

loc_8010E000:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(49))) {
        goto loc_8010E030;
    }
}

loc_8010E004:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 48u, (r2 + -808));
    f2.d = f4.d;
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 56u, (r2 + -800));
    f3.d = (f1.d * f6.d);
    f1.d = (f0.d * f6.d);
    f4.d = (f4.d - f3.d);
    f0.d = (f2.d - f4.d);
    f0.d = (f0.d - f3.d);
    f2.d = (f1.d - f0.d);
    f0.d = (f4.d - f2.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
}

loc_8010E030:
{
    f1.d = MemoryInline::FlatReadFloat64(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010E038:
{
    f0.d = (f4.d - f1.d);
    f0.d = (f0.d - f2.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010E060;
    }
}

loc_8010E048:
{
    f1.d = (-(f1.d));
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteFloat64(r3, f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    r3 = (0 - r5);
    goto loc_8010E170;
}

loc_8010E060:
{
    r3 = r5;
    goto loc_8010E170;
}

loc_8010E068:
{
    r0 = 2146435072;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_8010E070:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8010E088;
    }
}

loc_8010E074:
{
    f0.d = (f1.d - f1.d);
    MemoryInline::FlatWriteFloat64((r3 + 8), f0.d);
    MemoryInline::FlatWriteFloat64(r3, f0.d);
    r3 = 0;
    goto loc_8010E170;
}

loc_8010E088:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(20) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r6) >> 20);
    r0 = 1127219200;
    r5 = (r3 + -1046);
    r4 = MemoryInline::FlatRead32((r1 + 12));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(20));
    r3 = (r3_rot_1 & -1048576);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r3 = (r6 - r3);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -784));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    r3 = (r1 + 48);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -792));
    r6 = 3;
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 48), r0);
    f0.d = PPC_Fctiwz(f2.d);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -864));
    MemoryInline::FlatWriteRam32((r1 + 72), r0);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 56), f0.d);
    r0 = fctiwzword1;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 48));
    f0.d = (f0.d - f4.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f0.d);
    f0.d = (f2.d - f0.d);
    f2.d = (f3.d * f0.d);
    f0.d = PPC_Fctiwz(f2.d);
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f0.d);
    r0 = fctiwzword2;
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 72));
    f0.d = (f0.d - f4.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f0.d);
    f0.d = (f2.d - f0.d);
    f0.d = (f3.d * f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 40), f0.d);
    goto loc_8010E128;
}

loc_8010E120:
{
    r3 = (r3 + -8);
    r6 = (r6 + -1);
}

loc_8010E128:
{
    f0.d = MemoryInline::FlatReadFloat64((r3 + -8));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8010E130:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8010E120;
    }
}

loc_8010E134:
{
    r8 = 0x802E0000u;
    r4 = r30;
    r3 = (r1 + 24);
    r7 = 2;
    r8 = (r8 + -5528);
    ctx->lr = 0x8010E14Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010E298u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8010E150:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8010E170;
    }
}

loc_8010E154:
{
    f1.d = MemoryInline::FlatReadFloat64(r30);
    r3 = (0 - r3);
    f0.d = MemoryInline::FlatReadFloat64((r30 + 8));
    f1.d = (-(f1.d));
    f0.d = (-(f0.d));
    MemoryInline::FlatWriteFloat64(r30, f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 8), f0.d);
}

loc_8010E170:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    r31 = MemoryInline::FlatRead32((r1 + 92));
    r30 = MemoryInline::FlatRead32((r1 + 88));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003FF fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8010DE04 func_8010DE04 preserves=true fpr_mask=0x00000000
