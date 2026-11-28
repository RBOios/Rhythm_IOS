#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800C6C74(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_subfc_sub_0 = 0;
    uint32_t r0_subfc_sub_1 = 0;
    uint32_t r0_subfc_sub_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r3_ca_0 = 0;
    uint32_t r3_ca_1 = 0;
    uint32_t r3_ca_2 = 0;
    uint32_t r3_ca_3 = 0;
    uint32_t r3_not_0 = 0;
    uint32_t r3_not_1 = 0;
    uint32_t r3_not_2 = 0;
    uint32_t r3_not_3 = 0;
    uint32_t r4_ca_0 = 0;
    uint32_t r4_ca_1 = 0;
    uint32_t r4_ca_2 = 0;
    uint32_t r4_ca_3 = 0;
    uint32_t r4_ca_4 = 0;
    uint32_t r4_not_0 = 0;
    uint32_t r4_not_1 = 0;
    uint32_t r4_not_2 = 0;
    uint32_t r4_not_3 = 0;
    uint32_t r4_not_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_10 = 0;
    uint32_t r4_rot_11 = 0;
    uint32_t r4_rot_12 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r4_rot_7 = 0;
    uint32_t r4_rot_8 = 0;
    uint32_t r4_rot_9 = 0;
    uint32_t r4_subfe_rb_0 = 0;
    uint32_t r4_subfe_rb_1 = 0;
    uint32_t r4_subfe_rb_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800C6C74;

loc_800C6C74:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
}

loc_800C6C80:
{
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 64), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRam32((r1 + 60), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 56), r30);
    MemoryInline::FlatWriteRam32((r1 + 52), r29);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7024;
    }
}

loc_800C6CA8:
{
    r3 = MemoryInline::FlatRead32((r3 + 792));
    r4 = MemoryInline::FlatRead16((r3 + 14));
    r4 = (r4 + 65536);
    r0 = (r4 + -20);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800C6CC0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800C7024;
    }
}

loc_800C6CC4:
{
    r5 = MemoryInline::FlatRead32((r31 + 880));
    r0 = 10;
    r4 = 0;
    r0_subfc_sub_1 = r0;
    r0 = (r5 - r0_subfc_sub_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r0_subfc_sub_1) ? 1u : 0u) << 29);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r4_subfe_rb_1 = r4;
    r4_not_1 = ~(r0);
    r4_ca_1 = (xer >> 29) & 1u;
    r4 = (r4_not_1 + r4_subfe_rb_1);
    r4 = (r4 + r4_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4_not_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r4_subfe_rb_1)) + (static_cast<uint64_t>(static_cast<uint32_t>(r4_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r0 = (r4 + 23);
    r4 = (r0 & 65535);
    ctx->lr = 0x800C6CE8u;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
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
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r31 + 896));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800C6CF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C6D1C;
    }
}

loc_800C6CF4:
{
    r3 = MemoryInline::FlatRead32((r31 + 868));
    r4 = 1;
    ctx->lr = 0x800C6D00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80083A34u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 868));
    // inline leaf 0x80083B94 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80083B94
}

loc_800C6D0C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800C6D1C;
    }
}

loc_800C6D10:
{
    r3 = r31;
    r4 = 1;
    // inline leaf 0x8000A8C4 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 36), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8000A8C4
}

loc_800C6D1C:
{
    r0 = MemoryInline::FlatRead32((r31 + 880));
    r3 = 0;
    r6 = 23;
}

loc_800C6D2C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(10))) {
        goto loc_800C6D34;
    }
}

loc_800C6D30:
{
    r6 = 11;
}

loc_800C6D34:
{
}

loc_800C6D38:
{
    r4 = 24;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(10))) {
        goto loc_800C6D44;
    }
}

loc_800C6D40:
{
    r4 = 48;
}

loc_800C6D44:
{
}

loc_800C6D48:
{
    f3.d = MemoryInline::FlatReadFloat32((r31 + 848));
    r7 = 24;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(10))) {
        goto loc_800C6D58;
    }
}

loc_800C6D54:
{
    r7 = 48;
}

loc_800C6D58:
{
    r5 = (0 - r4);
    r4 = (r6 + -1);
    r5 = (r5 * r4);
    r6 = 1127219200;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    MemoryInline::FlatWriteRam32((r1 + 24), r6);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -4808));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(10));
}

loc_800C6D78:
{
    r7 = (r4 + r7);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & 1);
    r5 = (r4 + r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r6);
    r7 = (static_cast<int32_t>(r7) >> 1);
    r4 = 24;
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r5);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r5) >> 1);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 28), r5);
    r6 = (r7 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 20), r6);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f0.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800C6DC4;
    }
}

loc_800C6DC0:
{
    r4 = 48;
}

loc_800C6DC4:
{
    r5 = (r4 ^ -2147483648);
    r4 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 36), r5);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -4808));
    MemoryInline::FlatWriteRam32((r1 + 32), r4);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 32));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 40), f0.d);
    r29 = fctiwzword0;
}

loc_800C6DF4:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(0))) {
        goto loc_800C6E14;
    }
}

loc_800C6DF8:
{
}

loc_800C6DFC:
{
    r4 = 23;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(10))) {
        goto loc_800C6E08;
    }
}

loc_800C6E04:
{
    r4 = 11;
}

loc_800C6E08:
{
}

loc_800C6E0C:
{
    if ((static_cast<int32_t>(r29) >= static_cast<int32_t>(r4))) {
        goto loc_800C6E14;
    }
}

loc_800C6E10:
{
    goto loc_800C6E18;
}

loc_800C6E14:
{
    r29 = -1;
}

loc_800C6E18:
{
}

loc_800C6E1C:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(0))) {
        goto loc_800C6F8C;
    }
}

loc_800C6E20:
{
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r4 = (r4_rot_3 & -4);
    r5 = 0;
    r6 = (r31 + r4);
    goto loc_800C6F54;
}

loc_800C6E30:
{
    r7 = MemoryInline::FlatRead32((r6 + 52));
    r4 = MemoryInline::FlatRead8((r7 + 167));
}

loc_800C6E3C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800C6E48;
    }
}

loc_800C6E40:
{
    r4 = 0;
    goto loc_800C6F40;
}

loc_800C6E48:
{
    r8 = MemoryInline::FlatRead16((r7 + 14));
}

loc_800C6E50:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(9))) {
        goto loc_800C6E74;
    }
}

loc_800C6E54:
{
}

loc_800C6E58:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(3))) {
        goto loc_800C6E68;
    }
}

loc_800C6E5C:
{
}

loc_800C6E60:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(0))) {
        goto loc_800C6E88;
    }
}

loc_800C6E64:
{
    goto loc_800C6EB0;
}

loc_800C6E68:
{
}

loc_800C6E6C:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(6))) {
        goto loc_800C6E98;
    }
}

loc_800C6E70:
{
    goto loc_800C6E90;
}

loc_800C6E74:
{
}

loc_800C6E78:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(16))) {
        goto loc_800C6EB0;
    }
}

loc_800C6E7C:
{
}

loc_800C6E80:
{
    if ((static_cast<int32_t>(r8) >= static_cast<int32_t>(12))) {
        goto loc_800C6EA8;
    }
}

loc_800C6E84:
{
    goto loc_800C6EA0;
}

loc_800C6E88:
{
    r4 = 0;
    goto loc_800C6EB4;
}

loc_800C6E90:
{
    r4 = 1;
    goto loc_800C6EB4;
}

loc_800C6E98:
{
    r4 = 2;
    goto loc_800C6EB4;
}

loc_800C6EA0:
{
    r4 = 3;
    goto loc_800C6EB4;
}

loc_800C6EA8:
{
    r4 = 4;
    goto loc_800C6EB4;
}

loc_800C6EB0:
{
    r4 = 6;
}

loc_800C6EB4:
{
}

loc_800C6EB8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800C6EE0;
    }
}

loc_800C6EBC:
{
}

loc_800C6EC0:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(1))) {
        goto loc_800C6EEC;
    }
}

loc_800C6EC4:
{
}

loc_800C6EC8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_800C6EFC;
    }
}

loc_800C6ECC:
{
}

loc_800C6ED0:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(3))) {
        goto loc_800C6F0C;
    }
}

loc_800C6ED4:
{
}

loc_800C6ED8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(4))) {
        goto loc_800C6F1C;
    }
}

loc_800C6EDC:
{
    goto loc_800C6F3C;
}

loc_800C6EE0:
{
    r4 = PPC_CntlzwInline(static_cast<uint32_t>(r8));
    r4_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r4 = (r4_rot_8 & 134217727);
    goto loc_800C6F40;
}

loc_800C6EEC:
{
    r4 = (r8 + -3);
    r4 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r4_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r4 = (r4_rot_7 & 134217727);
    goto loc_800C6F40;
}

loc_800C6EFC:
{
    r4 = (r8 + -6);
    r4 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r4_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r4 = (r4_rot_6 & 134217727);
    goto loc_800C6F40;
}

loc_800C6F0C:
{
    r4 = (r8 + -9);
    r4 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r4_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r4 = (r4_rot_5 & 134217727);
    goto loc_800C6F40;
}

loc_800C6F1C:
{
    r7 = MemoryInline::FlatRead16((r7 + 14));
    r4 = 1;
}

loc_800C6F28:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(12))) {
        goto loc_800C6F40;
    }
}

loc_800C6F2C:
{
}

loc_800C6F30:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(14))) {
        goto loc_800C6F40;
    }
}

loc_800C6F34:
{
    r4 = 0;
    goto loc_800C6F40;
}

loc_800C6F3C:
{
    r4 = 0;
}

loc_800C6F40:
{
}

loc_800C6F44:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800C6F4C;
    }
}

loc_800C6F48:
{
    goto loc_800C6F70;
}

loc_800C6F4C:
{
    r6 = (r6 + 92);
    r5 = (r5 + 1);
}

loc_800C6F54:
{
}

loc_800C6F58:
{
    r4 = 4;
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(10))) {
        goto loc_800C6F64;
    }
}

loc_800C6F60:
{
    r4 = 8;
}

loc_800C6F64:
{
}

loc_800C6F68:
{
    if ((static_cast<int32_t>(r5) < static_cast<int32_t>(r4))) {
        goto loc_800C6E30;
    }
}

loc_800C6F6C:
{
    r5 = -1;
}

loc_800C6F70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800C6F74:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800C6F8C;
    }
}

loc_800C6F78:
{
    r3 = r31;
    r4 = r29;
    r6 = 0;
    ctx->lr = 0x800C6F88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800C70E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_800C6F8C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800C6F90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800C7010;
    }
}

loc_800C6F94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_800C6F98:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800C7010;
    }
}

loc_800C6F9C:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = MemoryInline::FlatRead32((r31 + 880));
    r4 = (r31 + r0);
    r29 = 10;
    r5 = MemoryInline::FlatRead32((r4 + 52));
    r0 = (r3 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 1);
    r4 = 0;
    r3_not_1 = ~(r0);
    r3_ca_1 = (xer >> 29) & 1u;
    r3 = (r3_not_1 + r4);
    r3 = (r3 + r3_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_not_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(r3_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    f31.d = MemoryInline::FlatReadFloat32((r5 + 132));
    r0 = (r3 + 25);
    f30.d = MemoryInline::FlatReadFloat32((r2 + -4864));
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r5 = (r0 & 65535);
    r30 = 0;
    ctx->lr = 0x800C6FDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r31 + 880));
    r31 = r3;
    r0 = (r4 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & 1);
    r4_not_2 = ~(r0);
    r4_ca_2 = (xer >> 29) & 1u;
    r4 = (r4_not_2 + r30);
    r4 = (r4 + r4_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r30)) + (static_cast<uint64_t>(static_cast<uint32_t>(r4_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r0 = (r4 + 25);
    r4 = (r0 & 65535);
    ctx->lr = 0x800C6FFCu;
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
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DD054u>(ctx);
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
    cr = ctx->cr;
    MemoryInline::FlatWriteFloat32((r31 + 132), f31.d);
    MemoryInline::FlatWriteFloat32((r31 + 136), f30.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f31.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f30.d);
    MemoryInline::FlatWrite8((r31 + 168), static_cast<uint8_t>(r30));
}

loc_800C7010:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1224;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -4864));
    r5 = 0;
    ctx->lr = 0x800C7024u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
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
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800C7024:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 64));
    r31 = MemoryInline::FlatRead32((r1 + 60));
    r30 = MemoryInline::FlatRead32((r1 + 56));
    r29 = MemoryInline::FlatRead32((r1 + 52));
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800C6C74 func_800C6C74 preserves=false fpr_mask=0xC0000000
