#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_80077C48_statefree(uint32_t, uint32_t);
extern "C" uint64_t func_80077E18_statefree(uint32_t, uint32_t);
extern "C" MkwStateFreeResult2 func_80078F54_statefree(uint32_t);
extern "C" uint64_t func_80078F54_statefree_v0(uint32_t);

extern "C" void func_800D03A8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_8008E5DC_loc_0 = 0;
    uint32_t addr_lfsx_8008E5DC_loc_1 = 0;
    uint32_t addr_lfsx_8008E5FC_loc_0 = 0;
    uint32_t addr_lfsx_8008E5FC_loc_1 = 0;
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_10 = 0;
    uint32_t r3_rot_11 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r3_rot_8 = 0;
    uint32_t r3_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800D03A8;

loc_800D03A8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -112), 0, 120u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    r4 = 1;
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r1 + 116), r0);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 96u, (r1 + 96), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 80u, (r1 + 80), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r1 + 60), r31);
    r31 = r3;
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r1 + 56), r30);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r29);
    }
    r3 = MemoryInline::FlatRead32((r13 + -27972));
    // inline leaf 0x8008AF58 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x8008AF58
    r0 = (r3 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_800D03F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D04EC;
    }
}

loc_800D03F4:
{
    r3 = 0;
    // inline leaf 0x8008E57C (15 guest instruction(s))
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r13 + -27176);
    r3 = (r13 + -27168);
    r4_addr_0 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_0);
    r3_addr_0 = (r3 + r0);
    r0 = MemoryInline::FlatRead32(r3_addr_0);
    r3 = 1374420992;
    r3 = (r3 + -31457);
    r4 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
    r0 = (r4 * r4);
    r0 = (r0 * r4);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r0)) >> 32));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_2 & 134217727);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r0)) >> 32));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    // end of inlined leaf 0x8008E57C
    MemoryInline::FlatWrite32((r31 + 208), r3);
    r3 = 1;
    // inline leaf 0x8008E57C (15 guest instruction(s))
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r4 = (r13 + -27176);
    r3 = (r13 + -27168);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    r3_addr_1 = (r3 + r0);
    r0 = MemoryInline::FlatRead32(r3_addr_1);
    r3 = 1374420992;
    r3 = (r3 + -31457);
    r4 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
    r0 = (r4 * r4);
    r0 = (r0 * r4);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r0)) >> 32));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r3) * static_cast<uint64_t>(r0)) >> 32));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_1 & 134217727);
    // end of inlined leaf 0x8008E57C
    MemoryInline::FlatWrite32((r31 + 212), r3);
    r3 = 0;
    // inline leaf 0x8008E5B8 (4 guest instruction(s))
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r13 + -27160);
    r3_addr_2 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    // end of inlined leaf 0x8008E5B8
    r30 = r3;
    r3 = 1;
    // inline leaf 0x8008E5B8 (4 guest instruction(s))
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r3 = (r13 + -27160);
    r3_addr_3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_3);
    // end of inlined leaf 0x8008E5B8
}

loc_800D0424:
{
    r29 = r3;
    if ((static_cast<uint32_t>(r30) >= static_cast<uint32_t>(r3))) {
        goto loc_800D0430;
    }
}

loc_800D042C:
{
    r29 = r30;
}

loc_800D0430:
{
    f29.d = MemoryInline::FlatReadFloat32((r2 + -3552));
    r30 = 0;
    MemoryInline::FlatWriteFloat32((r31 + 224), f29.d);
    f31.d = MemoryInline::FlatReadFloat32((r2 + -3528));
    goto loc_800D04BC;
}

loc_800D0444:
{
    r4 = r30;
    r3 = 0;
    // inline leaf 0x8008E5E4 (16 guest instruction(s))
}

loc_inl5_0x8008E5E4:
{
    r5 = 0x80340000u;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(12));
    r0 = (r0_rot_8 & -4096);
    r5 = (r5 + 26272);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r0 = (r5 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15396));
    addr_lfsx_8008E5FC_loc_0 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_8008E5FC_loc_0);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl5_0x8008E604:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_inl5_0x8008E614;
    }
}

loc_inl5_0x8008E608:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15392));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl5_0x8008E610:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl5_0x8008E61C;
    }
}

loc_inl5_0x8008E614:
{
    r3 = 0;
    goto loc_inl5_cont_8008E5E4;
}

loc_inl5_0x8008E61C:
{
    r3 = 1;
}

loc_inl5_cont_8008E5E4:
{
    // end of inlined leaf 0x8008E5E4
}

loc_800D0454:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800D04AC;
    }
}

loc_800D0458:
{
    r4 = r30;
    r3 = 1;
    // inline leaf 0x8008E5E4 (16 guest instruction(s))
}

loc_inl6_0x8008E5E4:
{
    r5 = 0x80340000u;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(12));
    r0 = (r0_rot_9 & -4096);
    r5 = (r5 + 26272);
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r0 = (r5 + r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15396));
    addr_lfsx_8008E5FC_loc_1 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_8008E5FC_loc_1);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl6_0x8008E604:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_inl6_0x8008E614;
    }
}

loc_inl6_0x8008E608:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15392));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_inl6_0x8008E610:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl6_0x8008E61C;
    }
}

loc_inl6_0x8008E614:
{
    r3 = 0;
    goto loc_inl6_cont_8008E5E4;
}

loc_inl6_0x8008E61C:
{
    r3 = 1;
}

loc_inl6_cont_8008E5E4:
{
    // end of inlined leaf 0x8008E5E4
}

loc_800D0468:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800D04AC;
    }
}

loc_800D046C:
{
    r4 = r30;
    r3 = 1;
    // inline leaf 0x8008E5C8 (7 guest instruction(s))
    r5 = 0x80340000u;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(12));
    r0 = (r0_rot_10 & -4096);
    r5 = (r5 + 26272);
    r3_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_5 & -4);
    r0 = (r5 + r0);
    addr_lfsx_8008E5DC_loc_0 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_8008E5DC_loc_0);
    // end of inlined leaf 0x8008E5C8
    f30.d = f1.d;
    r4 = r30;
    r3 = 0;
    // inline leaf 0x8008E5C8 (7 guest instruction(s))
    r5 = 0x80340000u;
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(12));
    r0 = (r0_rot_11 & -4096);
    r5 = (r5 + 26272);
    r3_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r3 = (r3_rot_6 & -4);
    r0 = (r5 + r0);
    addr_lfsx_8008E5DC_loc_1 = (r3 + r0);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_8008E5DC_loc_1);
    // end of inlined leaf 0x8008E5C8
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f30.d));
    SetCRFloatResident(cr, 0, f1.d, f29.d);
}

loc_800D0490:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D0498;
    }
}

loc_800D0494:
{
    goto loc_800D049C;
}

loc_800D0498:
{
    f1.d = (-(f1.d));
}

loc_800D049C:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 224));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 224), f0.d);
    goto loc_800D04B8;
}

loc_800D04AC:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 224));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f31.d));
    MemoryInline::FlatWriteFloat32((r31 + 224), f0.d);
}

loc_800D04B8:
{
    r30 = (r30 + 1);
}

loc_800D04BC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(r29));
}

loc_800D04C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D0444;
    }
}

loc_800D04C4:
{
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -3504));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 224));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 224), f0.d);
    goto loc_800D0520;
}

loc_800D04EC:
{
    r29 = 0x803D0000u;
    r4 = 100;
    r3 = (r29 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    InvokeDirectCpu<0x801DA7D8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r31 + 208), r3);
    r3 = (r29 + 7072);
    r4 = 100;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    InvokeDirectCpu<0x801DA7D8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r31 + 212), r3);
    r3 = (r29 + 7072);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3528));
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
    MemoryInline::FlatWriteFloat32((r31 + 224), f1.d);
}

loc_800D0520:
{
    r4 = MemoryInline::FlatRead32((r31 + 208));
    r3 = 1127219200;
    r0 = MemoryInline::FlatRead32((r31 + 212));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -3504));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    f6.d = MemoryInline::FlatReadFloat64((r2 + -3512));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = (f0.d - f3.d);
    f5.d = MemoryInline::FlatReadFloat64((r2 + -3520));
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -3528));
    f4.d = PpcFmaddInline(f6.d, f0.d, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 224));
    f3.d = (f1.d - f3.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3544));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -3540));
    f4.d = PPC_Fctiwz(f4.d);
    f3.d = PpcFmaddInline(f6.d, f3.d, f5.d);
    fctiwzword0 = PPC_FprLowWordInline(f4.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f4.d);
    f1.d = PPC_Fmadds(f2.d, f1.d, f0.d);
    r3 = fctiwzword0;
    f0.d = PPC_Fctiwz(f3.d);
    MemoryInline::FlatWrite32((r31 + 208), r3);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f0.d);
    r0 = fctiwzword1;
    MemoryInline::FlatWrite32((r31 + 212), r0);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80103F14u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_800D05A0:
{
    MemoryInline::FlatWrite32((r31 + 216), r3);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D05B0;
    }
}

loc_800D05A8:
{
    r6 = 1;
    goto loc_800D05C0;
}

loc_800D05B0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(10));
}

loc_800D05B4:
{
    r6 = 10;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800D05C0;
    }
}

loc_800D05BC:
{
    r6 = r3;
}

loc_800D05C0:
{
    r5 = MemoryInline::FlatRead32((r31 + 208));
    r4 = 53;
    r3 = MemoryInline::FlatRead32((r31 + 212));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite32((r31 + 216), r6);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r5 = (r5_rot_0 & 2147483647);
    r0 = (r3 + 1);
    r3_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r3 = (r3_rot_11 & 2147483647);
    r0 = (r6 + r5);
    r0 = (r3 + r0);
    MemoryInline::FlatWrite32((r31 + 220), r0);
    r3 = MemoryInline::FlatRead32((r13 + -27972));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x8008B018u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D05F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D06A0;
    }
}

loc_800D05FC:
{
    r0 = MemoryInline::FlatRead32((r31 + 220));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(60));
}

loc_800D0604:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D06A0;
    }
}

loc_800D0608:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077E24 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 232));
    // end of inlined leaf 0x80077E24
    r29 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    r4 = r29;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x80077E18u) && KnownTranslatedCpuCall<0x80077E18u>::kAvailable && !KnownTranslatedCpuCall<0x80077E18u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80077E18u>()) {
        const auto state_free_result_80077E18_4984 = func_80077E18_statefree(r3, r4);
        r3 = static_cast<uint32_t>(state_free_result_80077E18_4984);
    } else {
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
        ctx->fpr[29] = f29;
        ctx->fpr[30] = f30;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        InvokeDirectCpu<0x80077E18u>(ctx);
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
        f29 = ctx->fpr[29];
        f30 = ctx->fpr[30];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r4 = MemoryInline::FlatRead32((r31 + 220));
    r29 = r3;
    r5 = 0;
    r0 = (r4 + -61);
}

loc_800D063C:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(19))) {
        goto loc_800D0644;
    }
}

loc_800D0640:
{
    r5 = 1;
}

loc_800D0644:
{
}

loc_800D0648:
{
    r30 = 4;
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800D0654;
    }
}

loc_800D0650:
{
    r30 = 3;
}

loc_800D0654:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(r3));
}

loc_800D0658:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D06A0;
    }
}

loc_800D065C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x80078F54u) && KnownTranslatedCpuCall<0x80078F54u>::kAvailable && !KnownTranslatedCpuCall<0x80078F54u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80078F54u>()) {
        const auto state_free_result_80078F54_5271 = func_80078F54_statefree_v0(r3);
        r3 = static_cast<uint32_t>(state_free_result_80078F54_5271);
    } else {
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
        ctx->fpr[29] = f29;
        ctx->fpr[30] = f30;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        InvokeDirectCpu<0x80078F54u>(ctx);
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
        f29 = ctx->fpr[29];
        f30 = ctx->fpr[30];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r4 = r30;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x80077C48u) && KnownTranslatedCpuCall<0x80077C48u>::kAvailable && !KnownTranslatedCpuCall<0x80077C48u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80077C48u>()) {
        const auto state_free_result_80077C48_58BB = func_80077C48_statefree(r3, r4);
        r0 = static_cast<uint32_t>(state_free_result_80077C48_58BB);
    } else {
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
        ctx->fpr[29] = f29;
        ctx->fpr[30] = f30;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        InvokeDirectCpu<0x80077C48u>(ctx);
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
        f29 = ctx->fpr[29];
        f30 = ctx->fpr[30];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    ctx->lr = 0x800D0674u;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80078F70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27984));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800D067C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D0688;
    }
}

loc_800D0680:
{
    r4 = 1;
    ctx->lr = 0x800D0688u;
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80084F08u>(ctx);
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
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800D0688:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_800D068C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D06A0;
    }
}

loc_800D0690:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(4));
}

loc_800D0694:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D06A0;
    }
}

loc_800D0698:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 206), static_cast<uint8_t>(r0));
}

loc_800D06A0:
{
    r0 = MemoryInline::FlatRead32((r1 + 116));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 64));
    r31 = MemoryInline::FlatRead32((r1 + 60));
    r30 = MemoryInline::FlatRead32((r1 + 56));
    r29 = MemoryInline::FlatRead32((r1 + 52));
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
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D03A8 func_800D03A8 preserves=false fpr_mask=0xE0000000
