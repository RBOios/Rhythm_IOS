#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80171F90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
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
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint32_t r20_addic_src_0 = 0;
    uint32_t r20_addic_src_1 = 0;
    uint32_t r20_addic_src_2 = 0;
    uint32_t r20_addic_src_3 = 0;
    uint32_t r3_addic_src_0 = 0;
    uint32_t r3_addic_src_1 = 0;
    uint32_t r3_addic_src_2 = 0;
    uint32_t r3_addic_src_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80171F90;

loc_80171F90:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -288), 0, 296u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -288), r1);
    r1 = (r1 + -288);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 292u, (r1 + 292), r0);
    r11 = (r1 + 192);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 272u, (r1 + 272), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 280);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 256u, (r1 + 256), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 264);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 240u, (r1 + 240), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 248);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 224u, (r1 + 224), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 208u, (r1 + 208), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 192u, (r1 + 192), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 200);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    // inline leaf 0x80104008 (19 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -72), r14);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -68), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104008
    r7 = (r3 * 3504);
    r0 = 1127219200;
    r6 = MemoryInline::FlatRead32((r13 + -24704));
    r18 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80171FE8:
{
    MemoryInline::FlatWriteRam32((r1 + 80), r0);
    r3 = (r6 + r7);
    MemoryInline::FlatWriteRam32((r1 + 88), r0);
    r19 = r4;
    r20 = r5;
    r16 = (r3 + 8);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172A08;
    }
}

loc_80172004:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80172008:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172A08;
    }
}

loc_8017200C:
{
    r0 = MemoryInline::FlatRead8((r16 + 184));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172014:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017203C;
    }
}

loc_80172018:
{
    f27.d = MemoryInline::FlatReadFloat32((r16 + 196));
    r21 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 184));
    f26.d = MemoryInline::FlatReadFloat32((r2 + 188));
    f0.d = PpcFmulsInline(f0.d, f27.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 96), f0.d);
    r22 = fctiwzword0;
    goto loc_8017204C;
}

loc_8017203C:
{
    r21 = MemoryInline::FlatRead8((r3 + 198));
    f27.d = MemoryInline::FlatReadFloat32((r3 + 212));
    r22 = MemoryInline::FlatRead32((r3 + 216));
    f26.d = MemoryInline::FlatReadFloat32((r3 + 220));
}

loc_8017204C:
{
    f0.d = MemoryInline::FlatReadFloat32((r16 + 84));
    r4 = 0x80310000u;
    r0 = MemoryInline::FlatRead8((r16 + 188));
    r4 = (r4 + -4);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d / f0.d));
    r0 = (r0 * 12);
    r3 = (r4 + r0);
    r4_addr_1 = (r4 + r0);
    r29 = MemoryInline::FlatRead32(r4_addr_1);
    r28 = MemoryInline::FlatRead32((r3 + 4));
    r26 = MemoryInline::FlatRead32((r3 + 8));
    r0 = (0 - r29);
    MemoryInline::FlatWriteRam32((r1 + 104), r0);
    r14 = (0 - r28);
    r27 = (0 - r26);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80173070u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r16 + 88));
    r25 = r3;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d / f0.d));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80173070u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r16 + 92));
    r24 = r3;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d / f0.d));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80173070u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_801720AC:
{
    r23 = r3;
    if ((static_cast<int32_t>(r25) != static_cast<int32_t>(0))) {
        goto loc_801720B8;
    }
}

loc_801720B4:
{
    r25 = (r25 + 1);
}

loc_801720B8:
{
}

loc_801720BC:
{
    if ((static_cast<int32_t>(r24) != static_cast<int32_t>(0))) {
        goto loc_801720C4;
    }
}

loc_801720C0:
{
    r24 = (r24 + 1);
}

loc_801720C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801720C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801720D0;
    }
}

loc_801720CC:
{
    r23 = (r3 + 1);
}

loc_801720D0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r16 + 187), static_cast<uint8_t>(r0));
    f27.d = MemoryInline::FlatReadFloat32((r2 + 76));
    MemoryInline::FlatWrite8((r16 + 186), static_cast<uint8_t>(r0));
    f28.d = MemoryInline::FlatReadFloat64((r2 + 112));
    MemoryInline::FlatWrite8((r16 + 185), static_cast<uint8_t>(r0));
    f29.d = MemoryInline::FlatReadFloat64((r2 + 88));
    MemoryInline::FlatWriteFloat32((r16 + 232), f27.d);
    f30.d = MemoryInline::FlatReadFloat32((r2 + 72));
    MemoryInline::FlatWriteFloat32((r16 + 236), f27.d);
    f31.d = MemoryInline::FlatReadFloat32((r2 + 120));
}

loc_801720FC:
{
    r3 = (r19 - r20);
    r3_addic_src_2 = r3;
    r3 = (r3_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_80172104:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_80172114;
    }
}

loc_80172108:
{
    r0 = MemoryInline::FlatRead32((r16 + 3488));
    r3 = (r3 + r0);
    r3 = (r3 + 16);
}

loc_80172114:
{
}

loc_80172118:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(16))) {
        goto loc_80172130;
    }
}

loc_8017211C:
{
    r0 = (r3 + -16);
    r3 = MemoryInline::FlatRead32((r16 + 3484));
    r0 = (r0 * 66);
    r15 = (r3 + r0);
    goto loc_8017213C;
}

loc_80172130:
{
    r0 = (r3 * 66);
    r3 = MemoryInline::FlatRead32((r16 + 3480));
    r15 = (r3 + r0);
}

loc_8017213C:
{
    r6 = MemoryInline::FlatRead32((r16 + 60));
    r5 = MemoryInline::FlatRead32((r16 + 64));
    r4 = MemoryInline::FlatRead32((r16 + 68));
    r0 = MemoryInline::FlatRead32((r16 + 4));
    r3 = MemoryInline::FlatRead32(r16);
    MemoryInline::FlatWrite32((r16 + 60), r3);
    MemoryInline::FlatWrite32((r16 + 64), r0);
    r0 = MemoryInline::FlatRead32((r16 + 8));
    MemoryInline::FlatWrite32((r16 + 68), r0);
    r0 = MemoryInline::FlatRead8((r15 + 41));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    MemoryInline::FlatWriteRam32((r1 + 16), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801721E4;
    }
}

loc_80172178:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 72));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 72), f1.d);
    f0.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 76));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 76), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 80));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 80), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    MemoryInline::FlatWriteFloat32((r16 + 236), f30.d);
    goto loc_80172908;
}

loc_801721E4:
{
    r3 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r3 + 1);
    r0 = (r0 & 255);
    MemoryInline::FlatWrite32((r16 + 380), r0);
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801721FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172214;
    }
}

loc_80172200:
{
    r3 = r16;
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171CC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r17 = r3;
    goto loc_80172218;
}

loc_80172214:
{
    r17 = MemoryInline::FlatRead16((r15 + 46));
    r17 = (r17 << 16);
    r17 = (static_cast<int32_t>(r17) >> 16);
}

loc_80172218:
{
    r0 = MemoryInline::FlatRead32((r16 + 380));
    r31 = 1;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r16 + r0);
    MemoryInline::FlatWrite32((r3 + 384), r17);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 368));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80173070u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 104));
    r3 = (r17 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_80172240:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8017224C;
    }
}

loc_80172244:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r29));
}

loc_80172248:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80172280;
    }
}

loc_8017224C:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 72));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 72), f1.d);
    f0.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r3 = MemoryInline::FlatRead8((r16 + 185));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r16 + 185), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    goto loc_80172430;
}

loc_80172280:
{
    r0 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r5 = (r17 - r25);
    r6 = (r17 + r25);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r4 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r4 - r22);
    r3 = (r4 + -1);
    r4 = (r3 & 255);
    r7 = (r0 & 255);
}

loc_801722B0:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r16 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 384));
}

loc_801722C0:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r5))) {
        goto loc_801722E4;
    }
}

loc_801722C4:
{
}

loc_801722C8:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r6))) {
        goto loc_801722E4;
    }
}

loc_801722CC:
{
    r0 = (r4 + -1);
    r17 = (r17 + r3);
    r4 = (r0 & 255);
    r31 = (r31 + 1);
}

loc_801722E0:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(r7))) {
        goto loc_801722B0;
    }
}

loc_801722E4:
{
    r3 = (r31 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    r4 = (r0 ^ -2147483648);
    r0 = (r31 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    r3 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(0));
}

loc_8017230C:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 88));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172380;
    }
}

loc_80172364:
{
    f0.d = MemoryInline::FlatReadFloat32(r16);
    f3.d = PpcFmulsInline(f3.d, f26.d);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 368));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 368), f0.d);
}

loc_80172380:
{
    f2.d = MemoryInline::FlatReadFloat32(r16);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 368));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 84));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32(r16, f0.d);
    r0 = MemoryInline::FlatRead8((r16 + 189));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801723A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801723FC;
    }
}

loc_801723A4:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f2.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = (-(f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801723B4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801723F8;
    }
}

loc_801723BC:
{
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_801723C0:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801723F8;
    }
}

loc_801723C8:
{
    SetCRFloatResident(cr, 0, f2.d, f29.d);
}

loc_801723CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801723D4;
    }
}

loc_801723D0:
{
    f2.d = (-(f2.d));
}

loc_801723D4:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d - f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801723E8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801723F0;
    }
}

loc_801723EC:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f1.d);
}

loc_801723F0:
{
    MemoryInline::FlatWriteFloat32(r16, f30.d);
    goto loc_801723FC;
}

loc_801723F8:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
}

loc_801723FC:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80172404:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172420;
    }
}

loc_80172408:
{
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 72), f0.d);
    goto loc_80172430;
}

loc_80172420:
{
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 60));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 72), f0.d);
}

loc_80172430:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80172438:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172450;
    }
}

loc_8017243C:
{
    r3 = r16;
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171DB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r17 = r3;
    goto loc_80172458;
}

loc_80172450:
{
    r0 = MemoryInline::FlatRead16((r15 + 42));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r17 = (0 - r0);
}

loc_80172458:
{
    r0 = MemoryInline::FlatRead32((r16 + 380));
    r30 = 1;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_6 & -4);
    r3 = (r16 + r0);
    MemoryInline::FlatWrite32((r3 + 1408), r17);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 372));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80173070u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = (r17 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r14));
}

loc_8017247C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80172488;
    }
}

loc_80172480:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r28));
}

loc_80172484:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801724BC;
    }
}

loc_80172488:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 76));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 76), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r3 = MemoryInline::FlatRead8((r16 + 186));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r16 + 186), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    goto loc_80172670;
}

loc_801724BC:
{
    r0 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    r5 = (r17 - r24);
    r6 = (r17 + r24);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r4 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r4 - r22);
    r3 = (r4 + -1);
    r4 = (r3 & 255);
    r7 = (r0 & 255);
    // nop
}

loc_801724F0:
{
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & -4);
    r3 = (r16 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 1408));
}

loc_80172500:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r5))) {
        goto loc_80172524;
    }
}

loc_80172504:
{
}

loc_80172508:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r6))) {
        goto loc_80172524;
    }
}

loc_8017250C:
{
    r0 = (r4 + -1);
    r17 = (r17 + r3);
    r4 = (r0 & 255);
    r30 = (r30 + 1);
}

loc_80172520:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(r7))) {
        goto loc_801724F0;
    }
}

loc_80172524:
{
    r3 = (r30 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r3);
    r4 = (r0 ^ -2147483648);
    r0 = (r30 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    r3 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(0));
}

loc_8017254C:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    MemoryInline::FlatWriteRam32((r1 + 84), r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 80));
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801725C0;
    }
}

loc_801725A4:
{
    f0.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f3.d = PpcFmulsInline(f3.d, f26.d);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 372));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 372), f0.d);
}

loc_801725C0:
{
    f2.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 372));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 88));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r16 + 4), f0.d);
    r0 = MemoryInline::FlatRead8((r16 + 189));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801725E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8017263C;
    }
}

loc_801725E4:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f2.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = (-(f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_801725F4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172638;
    }
}

loc_801725FC:
{
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_80172600:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172638;
    }
}

loc_80172608:
{
    SetCRFloatResident(cr, 0, f2.d, f29.d);
}

loc_8017260C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172614;
    }
}

loc_80172610:
{
    f2.d = (-(f2.d));
}

loc_80172614:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d - f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80172628:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172630;
    }
}

loc_8017262C:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f1.d);
}

loc_80172630:
{
    MemoryInline::FlatWriteFloat32((r16 + 4), f30.d);
    goto loc_8017263C;
}

loc_80172638:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
}

loc_8017263C:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80172644:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172660;
    }
}

loc_80172648:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 76), f0.d);
    goto loc_80172670;
}

loc_80172660:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 64));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 76), f0.d);
}

loc_80172670:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80172678:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172690;
    }
}

loc_8017267C:
{
    r3 = r16;
    r4 = r15;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171EA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r17 = r3;
    goto loc_80172694;
}

loc_80172690:
{
    r17 = MemoryInline::FlatRead16((r15 + 44));
    r17 = (r17 << 16);
    r17 = (static_cast<int32_t>(r17) >> 16);
}

loc_80172694:
{
    r0 = MemoryInline::FlatRead32((r16 + 380));
    r15 = 1;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r3 = (r16 + r0);
    MemoryInline::FlatWrite32((r3 + 2432), r17);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 376));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80173070u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = (r17 - r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r27));
}

loc_801726B8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801726C4;
    }
}

loc_801726BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r26));
}

loc_801726C0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801726F8;
    }
}

loc_801726C4:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 80));
    f0.d = MemoryInline::FlatReadFloat32(r3);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 80), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    r3 = MemoryInline::FlatRead8((r16 + 187));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r16 + 187), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
    goto loc_801728A8;
}

loc_801726F8:
{
    r0 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    r5 = (r17 - r23);
    r6 = (r17 + r23);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    r4 = MemoryInline::FlatRead32((r16 + 380));
    r0 = (r4 - r22);
    r3 = (r4 + -1);
    r4 = (r3 & 255);
    r7 = (r0 & 255);
}

loc_80172728:
{
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    r3 = (r16 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 2432));
}

loc_80172738:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r5))) {
        goto loc_8017275C;
    }
}

loc_8017273C:
{
}

loc_80172740:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r6))) {
        goto loc_8017275C;
    }
}

loc_80172744:
{
    r0 = (r4 + -1);
    r17 = (r17 + r3);
    r4 = (r0 & 255);
    r15 = (r15 + 1);
}

loc_80172758:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(r7))) {
        goto loc_80172728;
    }
}

loc_8017275C:
{
    r3 = (r15 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    r4 = (r0 ^ -2147483648);
    r0 = (r15 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 88));
    r3 = (r17 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 84), r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(0));
}

loc_80172784:
{
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f2.d = MemoryInline::FlatReadFloat64((r1 + 88));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801727F8;
    }
}

loc_801727DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f3.d = PpcFmulsInline(f3.d, f26.d);
    f1.d = MemoryInline::FlatReadFloat32((r16 + 376));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 376), f0.d);
}

loc_801727F8:
{
    f2.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 376));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 92));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r16 + 8), f0.d);
    r0 = MemoryInline::FlatRead8((r16 + 189));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172818:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172874;
    }
}

loc_8017281C:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f2.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = (-(f1.d));
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_8017282C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172870;
    }
}

loc_80172834:
{
    SetCRFloatResident(cr, 0, f2.d, f1.d);
}

loc_80172838:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172870;
    }
}

loc_80172840:
{
    SetCRFloatResident(cr, 0, f2.d, f29.d);
}

loc_80172844:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017284C;
    }
}

loc_80172848:
{
    f2.d = (-(f2.d));
}

loc_8017284C:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 200));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f27.d - f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80172860:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172868;
    }
}

loc_80172864:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f1.d);
}

loc_80172868:
{
    MemoryInline::FlatWriteFloat32((r16 + 8), f30.d);
    goto loc_80172874;
}

loc_80172870:
{
    MemoryInline::FlatWriteFloat32((r16 + 232), f30.d);
}

loc_80172874:
{
    r0 = MemoryInline::FlatRead8((r16 + 188));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8017287C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172898;
    }
}

loc_80172880:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteFloat32((r16 + 80), f0.d);
    goto loc_801728A8;
}

loc_80172898:
{
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 68));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteFloat32((r16 + 80), f0.d);
}

loc_801728A8:
{
}

loc_801728AC:
{
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(r30))) {
        goto loc_801728C0;
    }
}

loc_801728B0:
{
}

loc_801728B4:
{
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(r15))) {
        goto loc_801728CC;
    }
}

loc_801728B8:
{
    r15 = r31;
    goto loc_801728CC;
}

loc_801728C0:
{
}

loc_801728C4:
{
    if ((static_cast<int32_t>(r30) >= static_cast<int32_t>(r15))) {
        goto loc_801728CC;
    }
}

loc_801728C8:
{
    r15 = r30;
}

loc_801728CC:
{
    r3 = (r15 + -1);
    r0 = (r22 + -1);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 92), r3);
    r0 = (r0 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 236));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 88));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 80));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f28.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f28.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f1.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80172900:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80172908;
    }
}

loc_80172904:
{
    MemoryInline::FlatWriteFloat32((r16 + 236), f1.d);
}

loc_80172908:
{
    f2.d = MemoryInline::FlatReadFloat32((r16 + 172));
    r3 = r16;
    f1.d = MemoryInline::FlatReadFloat32(r16);
    f0.d = MemoryInline::FlatReadFloat32((r16 + 12));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 12), f0.d);
    f2.d = MemoryInline::FlatReadFloat32((r16 + 172));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 16));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 16), f0.d);
    f2.d = MemoryInline::FlatReadFloat32((r16 + 172));
    f1.d = MemoryInline::FlatReadFloat32((r16 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r16 + 20));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r16 + 20), f0.d);
    ctx->lr = 0x80172958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80171A00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = MemoryInline::FlatRead32((r5 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172964:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801729F4;
    }
}

loc_80172968:
{
    guest_range_3 = MemoryInline::ResolveRangeHost(r16, 0, 60u, true, false);
    r6 = MemoryInline::ReadResolved32(guest_range_3, 0u, r16);
    r3 = r18;
    r0 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r16 + 4));
    r4 = (r1 + 20);
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 60u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 4u, (r1 + 24), r0);
        MemoryInline::WriteResolved32(guest_range_4, 0u, (r1 + 20), r6);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r16 + 8));
    MemoryInline::WriteResolved32(guest_range_4, 8u, (r1 + 28), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 12u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r16 + 12));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r16 + 16));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 16u, (r1 + 36), r0);
        MemoryInline::WriteResolved32(guest_range_4, 12u, (r1 + 32), r6);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r16 + 20));
    MemoryInline::WriteResolved32(guest_range_4, 20u, (r1 + 40), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 24u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r16 + 24));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r16 + 28));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 28u, (r1 + 48), r0);
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r1 + 44), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 32u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r16 + 32));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 36u, (r16 + 36));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 36u, (r1 + 56), r0);
        MemoryInline::WriteResolved32(guest_range_4, 32u, (r1 + 52), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 40u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 40u, (r16 + 40));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 44u, (r16 + 44));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 44u, (r1 + 64), r0);
        MemoryInline::WriteResolved32(guest_range_4, 40u, (r1 + 60), r6);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 48u);
        if (resolved_pair.valid) {
            r6 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r6 = MemoryInline::ReadResolved32(guest_range_3, 48u, (r16 + 48));
            r0 = MemoryInline::ReadResolved32(guest_range_3, 52u, (r16 + 52));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_4, 52u, (r1 + 72), r0);
        MemoryInline::WriteResolved32(guest_range_4, 48u, (r1 + 68), r6);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_3, 56u, (r16 + 56));
    MemoryInline::WriteResolved32(guest_range_4, 56u, (r1 + 76), r0);
    r12 = MemoryInline::FlatRead32((r5 + 4));
    ctr = r12;
    ctx->lr = 0x801729F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801729F4:
{
    r20_addic_src_2 = r20;
    r20 = (r20_addic_src_2 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r20_addic_src_2)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r20), static_cast<int32_t>(0));
}

loc_801729F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801720FC;
    }
}

loc_801729FC:
{
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 4), r0);
}

loc_80172A08:
{
    r11 = (r1 + 192);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 272));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 256));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 240));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::FlatReadFloat64((r1 + 208));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::FlatReadFloat64((r1 + 192));
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 292));
    ctx->lr = r0;
    r1 = (r1 + 288);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80171F90 func_80171F90 preserves=false fpr_mask=0xFC000000
