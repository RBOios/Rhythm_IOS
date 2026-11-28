#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800D0B0C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r1_psq_tmp_5 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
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
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f26 = ctx->fpr[26];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800D0B0C;

loc_800D0B0C:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -416), 0, 424u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -416), r1);
    r1 = (r1 + -416);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 420u, (r1 + 420), r0);
    r11 = (r1 + 320);
    MemoryInline::WriteResolvedFloat64(guest_range_2, 400u, (r1 + 400), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 408);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 384u, (r1 + 384), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 392);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 368u, (r1 + 368), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 376);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 352u, (r1 + 352), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 360);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 336u, (r1 + 336), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 344);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    MemoryInline::WriteResolvedFloat64(guest_range_2, 320u, (r1 + 320), f26.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_5 = (r1 + 328);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_5, PPC_PsFromScalarInline(f26.d));
    // inline leaf 0x80104014 (16 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -60), 0, 60u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r17)) << 32) | static_cast<uint32_t>(r18)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -60), r17);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -56), r18);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -52), r19);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -48), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -4), r31);
    // end of inlined leaf 0x80104014
    r0 = 1127219200;
    r19 = r3;
    MemoryInline::WriteResolved32(guest_range_2, 232u, (r1 + 232), r0);
    r18 = r19;
    f27.d = MemoryInline::FlatReadFloat32((r2 + -3540));
    r20 = 0;
    MemoryInline::WriteResolved32(guest_range_2, 240u, (r1 + 240), r0);
    r17 = 0x803D0000u;
    f28.d = MemoryInline::FlatReadFloat64((r2 + -3504));
}

loc_800D0B74:
{
    r3 = MemoryInline::FlatRead32((r18 + 244));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_800D0B80:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(8))) {
        goto loc_800D0BC0;
    }
}

loc_800D0B84:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D0B8C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D0BC0;
    }
}

loc_800D0B90:
{
    r4 = 1;
    ctx->lr = 0x800D0B98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r18 + 244));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCDFCu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = (r3 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 236), r0);
    r3 = (r17 + 7072);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 232));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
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
    r3 = MemoryInline::FlatRead32((r18 + 244));
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
}

loc_800D0BC0:
{
    r3 = MemoryInline::FlatRead32((r18 + 244));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_800D0BCC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(9))) {
        goto loc_800D0C0C;
    }
}

loc_800D0BD0:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D0BD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D0C0C;
    }
}

loc_800D0BDC:
{
    r4 = 2;
    ctx->lr = 0x800D0BE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DD0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r18 + 244));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCDFCu>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = (r3 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
    r3 = (r17 + 7072);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 240));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f28.d));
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
    r3 = MemoryInline::FlatRead32((r18 + 244));
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
}

loc_800D0C0C:
{
    r20 = (r20 + 1);
    r18 = (r18 + 40);
}

loc_800D0C18:
{
    if ((static_cast<int32_t>(r20) < static_cast<int32_t>(120))) {
        goto loc_800D0B74;
    }
}

loc_800D0C1C:
{
    r0 = 24;
    r4 = r19;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3488));
    r5 = 0;
    ctr = r0;
}

loc_800D0C30:
{
    r3 = MemoryInline::FlatRead32((r4 + 244));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0C3C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0C58;
    }
}

loc_800D0C40:
{
    r0 = MemoryInline::FlatRead8((r4 + 252));
}

loc_800D0C48:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0C58;
    }
}

loc_800D0C4C:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 264));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 264), f0.d);
}

loc_800D0C58:
{
    r3 = MemoryInline::FlatRead32((r4 + 284));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0C64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0C80;
    }
}

loc_800D0C68:
{
    r0 = MemoryInline::FlatRead8((r4 + 292));
}

loc_800D0C70:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0C80;
    }
}

loc_800D0C74:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 304));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 304), f0.d);
}

loc_800D0C80:
{
    r3 = MemoryInline::FlatRead32((r4 + 324));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0C8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0CA8;
    }
}

loc_800D0C90:
{
    r0 = MemoryInline::FlatRead8((r4 + 332));
}

loc_800D0C98:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0CA8;
    }
}

loc_800D0C9C:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 344));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 344), f0.d);
}

loc_800D0CA8:
{
    r3 = MemoryInline::FlatRead32((r4 + 364));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0CB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0CD0;
    }
}

loc_800D0CB8:
{
    r0 = MemoryInline::FlatRead8((r4 + 372));
}

loc_800D0CC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0CD0;
    }
}

loc_800D0CC4:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 384));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 384), f0.d);
}

loc_800D0CD0:
{
    r3 = MemoryInline::FlatRead32((r4 + 404));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D0CDC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D0CF8;
    }
}

loc_800D0CE0:
{
    r0 = MemoryInline::FlatRead8((r4 + 412));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D0CE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D0CF8;
    }
}

loc_800D0CEC:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 424));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 424), f0.d);
}

loc_800D0CF8:
{
    r4 = (r4 + 200);
    r5 = (r5 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800D0C30;
    }
}

loc_800D0D04:
{
    f29.d = MemoryInline::FlatReadFloat32((r2 + -3552));
    r24 = (r19 + 244);
    f30.d = MemoryInline::FlatReadFloat32((r2 + -3540));
    r29 = 0;
    f31.d = MemoryInline::FlatReadFloat32((r2 + -3484));
    r30 = 0x802F0000u;
    f28.d = MemoryInline::FlatReadFloat32((r2 + -3544));
    r31 = 0x802F0000u;
    r17 = 60;
    r18 = 120;
}

loc_800D0D2C:
{
    r23 = -1;
    r4 = r19;
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f27.d);
    r22 = -1;
    MemoryInline::FlatWriteRam32((r1 + 12), r23);
    ctr = r18;
}

loc_800D0D44:
{
    r3 = MemoryInline::FlatRead32((r4 + 244));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D0D54:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D0DCC;
    }
}

loc_800D0D58:
{
    r0 = MemoryInline::FlatRead8((r4 + 252));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D0D60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D0DCC;
    }
}

loc_800D0D64:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 260));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 264));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 268));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f3.d = MemoryInline::FlatReadFloat32((r4 + 272));
    MemoryInline::FlatWriteRamFloat32((r1 + 216), f0.d);
    r0 = MemoryInline::FlatRead32((r1 + 216));
    MemoryInline::FlatWriteRam32((r1 + 208), r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 220), f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 208));
    r0 = MemoryInline::FlatRead32((r1 + 220));
    MemoryInline::FlatWriteRam32((r1 + 212), r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 212));
    MemoryInline::FlatWriteRamFloat32((r1 + 224), f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    r0 = MemoryInline::FlatRead32((r1 + 224));
    MemoryInline::FlatWriteRam32((r1 + 200), r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 228), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 200));
    r0 = MemoryInline::FlatRead32((r1 + 228));
    MemoryInline::FlatWriteRam32((r1 + 204), r0);
    MemoryInline::FlatWriteFloat32((r4 + 276), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 204));
    MemoryInline::FlatWriteFloat32((r4 + 280), f0.d);
}

loc_800D0DCC:
{
    r4 = (r4 + 40);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800D0D44;
    }
}

loc_800D0DD4:
{
    r20 = r24;
    r21 = 0;
}

loc_800D0DDC:
{
    f1.d = f27.d;
    r3 = r20;
    r4 = (r1 + 12);
    r5 = (r1 + 8);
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800D1A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
}

loc_800D0DF4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800D0DFC;
    }
}

loc_800D0DF8:
{
    r23 = r21;
}

loc_800D0DFC:
{
    r21 = (r21 + 1);
    r20 = (r20 + 40);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(120));
}

loc_800D0E08:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D0DDC;
    }
}

loc_800D0E0C:
{
    r28 = r19;
    r27 = r24;
    r21 = 0;
}

loc_800D0E18:
{
    r3 = MemoryInline::FlatRead32((r28 + 244));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0E24:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0EB4;
    }
}

loc_800D0E28:
{
    r0 = MemoryInline::FlatRead8((r28 + 252));
}

loc_800D0E30:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0EB4;
    }
}

loc_800D0E34:
{
    r20 = (r21 + 1);
    r0 = (r20 * 40);
    r26 = (r19 + r0);
    r25 = (r26 + 244);
    goto loc_800D0EAC;
}

loc_800D0E48:
{
    r3 = MemoryInline::FlatRead32((r26 + 244));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0E54:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0EA0;
    }
}

loc_800D0E58:
{
    r0 = MemoryInline::FlatRead8((r28 + 252));
}

loc_800D0E60:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0EA0;
    }
}

loc_800D0E64:
{
    r3 = MemoryInline::FlatRead32((r28 + 256));
    r0 = MemoryInline::FlatRead32((r26 + 256));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_800D0E70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D0EA0;
    }
}

loc_800D0E74:
{
    f1.d = f27.d;
    r3 = r19;
    r4 = r27;
    r5 = r25;
    r6 = (r1 + 8);
    ctx->lr = 0x800D0E8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800D1464u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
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

loc_800D0E90:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800D0EA0;
    }
}

loc_800D0E94:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r29);
    r23 = r21;
    r22 = r20;
}

loc_800D0EA0:
{
    r26 = (r26 + 40);
    r25 = (r25 + 40);
    r20 = (r20 + 1);
}

loc_800D0EAC:
{
}

loc_800D0EB0:
{
    if ((static_cast<int32_t>(r20) < static_cast<int32_t>(120))) {
        goto loc_800D0E48;
    }
}

loc_800D0EB4:
{
    r21 = (r21 + 1);
    r27 = (r27 + 40);
}

loc_800D0EC0:
{
    r28 = (r28 + 40);
    if ((static_cast<int32_t>(r21) < static_cast<int32_t>(119))) {
        goto loc_800D0E18;
    }
}

loc_800D0EC8:
{
    r4 = r19;
    r5 = 0;
    ctr = r17;
}

loc_800D0ED4:
{
    r3 = MemoryInline::FlatRead32((r4 + 244));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0EE4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0F3C;
    }
}

loc_800D0EE8:
{
    r0 = MemoryInline::FlatRead8((r4 + 252));
}

loc_800D0EF0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0F3C;
    }
}

loc_800D0EF4:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 260));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 264));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 268));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 192), f0.d);
    r0 = MemoryInline::FlatRead32((r1 + 192));
    MemoryInline::FlatWriteRam32((r1 + 184), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 184));
    MemoryInline::FlatWriteRamFloat32((r1 + 196), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    r0 = MemoryInline::FlatRead32((r1 + 196));
    MemoryInline::FlatWriteFloat32((r4 + 268), f0.d);
    MemoryInline::FlatWriteRam32((r1 + 188), r0);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 272));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 188));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r4 + 272), f0.d);
}

loc_800D0F3C:
{
    r3 = MemoryInline::FlatRead32((r4 + 284));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_800D0F4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800D0FA4;
    }
}

loc_800D0F50:
{
    r0 = MemoryInline::FlatRead8((r4 + 292));
}

loc_800D0F58:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800D0FA4;
    }
}

loc_800D0F5C:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 300));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 304));
    f0.d = PpcFmulsInline(f3.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 308));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 192), f0.d);
    r0 = MemoryInline::FlatRead32((r1 + 192));
    MemoryInline::FlatWriteRam32((r1 + 184), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 184));
    MemoryInline::FlatWriteRamFloat32((r1 + 196), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    r0 = MemoryInline::FlatRead32((r1 + 196));
    MemoryInline::FlatWriteFloat32((r4 + 308), f0.d);
    MemoryInline::FlatWriteRam32((r1 + 188), r0);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 312));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 188));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r4 + 312), f0.d);
}

loc_800D0FA4:
{
    r4 = (r4 + 80);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800D0ED4;
    }
}

loc_800D0FB0:
{
    r4 = MemoryInline::FlatRead32((r1 + 12));
    r0 = (r4 + -1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_800D0FBC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D1200;
    }
}

loc_800D0FC0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800D0FC4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D1210;
    }
}

loc_800D0FC8:
{
    r0 = (r22 * 40);
    r25 = (r19 + r0);
    r0 = (r23 * 40);
    f2.d = MemoryInline::FlatReadFloat32((r25 + 272));
    f0.d = MemoryInline::FlatReadFloat32((r25 + 268));
    r26 = (r19 + r0);
    f3.d = MemoryInline::FlatReadFloat32((r26 + 272));
    f1.d = MemoryInline::FlatReadFloat32((r26 + 268));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 116), f2.d);
    r0 = MemoryInline::FlatRead32((r1 + 116));
    MemoryInline::FlatWriteRamFloat32((r1 + 112), f0.d);
    r3 = MemoryInline::FlatRead32((r1 + 112));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 20));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    f1.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 40), r3);
    f26.d = PPC_Fmadds(f0.d, f0.d, f1.d);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    SetCRFloatResident(cr, 0, f26.d, f29.d);
}

loc_800D1024:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D1040;
    }
}

loc_800D102C:
{
    r3 = (r30 + -16956);
    r5 = (r31 + -16992);
    r4 = 627;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D1040u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80199A50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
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

loc_800D1040:
{
    SetCRFloatResident(cr, 0, f26.d, f29.d);
}

loc_800D1044:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D1054;
    }
}

loc_800D104C:
{
    f0.d = f29.d;
    goto loc_800D1060;
}

loc_800D1054:
{
    f1.d = f26.d;
    // inline leaf 0x801A7860 (9 guest instruction(s))
    f0.d = PPC_Frsqrte(f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 564));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 568));
    f4.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f4.d = PPC_Fnmsubs(f4.d, f1.d, f3.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = f0.d;
    // end of inlined leaf 0x801A7860
    f0.d = PpcFmulsInline(f26.d, f1.d);
}

loc_800D1060:
{
    f5.d = static_cast<double>(PpcForceSingleValueInline(f30.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f4.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f3.d = MemoryInline::FlatReadFloat32((r26 + 264));
    f1.d = MemoryInline::FlatReadFloat32((r25 + 264));
    f2.d = MemoryInline::FlatReadFloat32((r26 + 260));
    f6.d = PpcFmulsInline(f5.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r25 + 260));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r26 + 260));
    MemoryInline::FlatWriteRamFloat32((r1 + 124), f6.d);
    f4.d = PpcFmulsInline(f5.d, f4.d);
    r4 = MemoryInline::FlatRead32((r1 + 124));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 132), f3.d);
    r3 = MemoryInline::FlatRead32((r1 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 120), f4.d);
    r5 = MemoryInline::FlatRead32((r1 + 120));
    MemoryInline::FlatWriteRam32((r1 + 28), r4);
    MemoryInline::FlatWriteRamFloat32((r1 + 128), f0.d);
    f4.d = MemoryInline::FlatReadFloat32((r1 + 28));
    r0 = MemoryInline::FlatRead32((r1 + 128));
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 36));
    MemoryInline::FlatWriteRam32((r1 + 32), r0);
    f3.d = PpcFmulsInline(f0.d, f4.d);
    MemoryInline::FlatWriteRam32((r1 + 24), r5);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    f2.d = PPC_Fmadds(f2.d, f0.d, f3.d);
    MemoryInline::FlatWriteRam32((r1 + 48), r5);
    f3.d = PpcFmulsInline(f2.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 52), r4);
    f4.d = PpcFmulsInline(f2.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 136), f3.d);
    r0 = MemoryInline::FlatRead32((r1 + 136));
    MemoryInline::FlatWriteRam32((r1 + 80), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 80));
    MemoryInline::FlatWriteRamFloat32((r1 + 140), f4.d);
    f0.d = PpcFmulsInline(f31.d, f0.d);
    r0 = MemoryInline::FlatRead32((r1 + 140));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 144), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 84));
    r0 = MemoryInline::FlatRead32((r1 + 144));
    f2.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 72), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 72));
    MemoryInline::FlatWriteRamFloat32((r1 + 148), f2.d);
    f0.d = PpcFmulsInline(f28.d, f0.d);
    r0 = MemoryInline::FlatRead32((r1 + 148));
    MemoryInline::FlatWriteRam32((r1 + 76), r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 152), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 76));
    r0 = MemoryInline::FlatRead32((r1 + 152));
    f2.d = PpcFmulsInline(f28.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 64), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 64));
    MemoryInline::FlatWriteRamFloat32((r1 + 156), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    r0 = MemoryInline::FlatRead32((r1 + 156));
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 164), f4.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 68));
    r0 = MemoryInline::FlatRead32((r1 + 164));
    MemoryInline::FlatWriteFloat32((r26 + 260), f0.d);
    MemoryInline::FlatWriteRam32((r1 + 108), r0);
    f2.d = MemoryInline::FlatReadFloat32((r26 + 264));
    MemoryInline::FlatWriteRamFloat32((r1 + 160), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 108));
    r0 = MemoryInline::FlatRead32((r1 + 160));
    f2.d = PpcFmulsInline(f31.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 60), r3);
    MemoryInline::FlatWriteFloat32((r26 + 264), f1.d);
    MemoryInline::FlatWriteRam32((r1 + 104), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 104));
    MemoryInline::FlatWriteRamFloat32((r1 + 172), f2.d);
    f0.d = PpcFmulsInline(f31.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r25 + 260));
    r0 = MemoryInline::FlatRead32((r1 + 172));
    MemoryInline::FlatWriteRamFloat32((r1 + 168), f0.d);
    r3 = MemoryInline::FlatRead32((r1 + 168));
    MemoryInline::FlatWriteRam32((r1 + 96), r3);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 96));
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    f2.d = PpcFmulsInline(f28.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 100));
    MemoryInline::FlatWriteRamFloat32((r1 + 176), f2.d);
    f2.d = PpcFmulsInline(f28.d, f0.d);
    r0 = MemoryInline::FlatRead32((r1 + 176));
    MemoryInline::FlatWriteRam32((r1 + 88), r0);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 88));
    MemoryInline::FlatWriteRamFloat32((r1 + 180), f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    r0 = MemoryInline::FlatRead32((r1 + 180));
    MemoryInline::FlatWriteFloat32((r25 + 260), f0.d);
    MemoryInline::FlatWriteRam32((r1 + 92), r0);
    f1.d = MemoryInline::FlatReadFloat32((r25 + 264));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 92));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r25 + 264), f0.d);
    goto loc_800D1210;
}

loc_800D1200:
{
    r0 = (r23 * 40);
    r3 = (r19 + r0);
    r3 = (r3 + 244);
    ctx->lr = 0x800D1210u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800D1B34u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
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

loc_800D1210:
{
    f0.d = MemoryInline::FlatReadFloat32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f27.d - f0.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D1220:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D0D2C;
    }
}

loc_800D1224:
{
    f29.d = MemoryInline::FlatReadFloat32((r2 + -3552));
    r20 = r19;
    f30.d = MemoryInline::FlatReadFloat32((r2 + -3480));
    r21 = 0;
    f28.d = MemoryInline::FlatReadFloat32((r2 + -3476));
    r18 = 0x802F0000u;
    f27.d = MemoryInline::FlatReadFloat32((r2 + -3472));
    r17 = 0x802F0000u;
}

loc_800D1244:
{
    r3 = MemoryInline::FlatRead32((r20 + 244));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D1250:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D12F4;
    }
}

loc_800D1254:
{
    r0 = MemoryInline::FlatRead8((r20 + 252));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800D125C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D12F4;
    }
}

loc_800D1260:
{
    f0.d = MemoryInline::FlatReadFloat32((r20 + 260));
    f1.d = PpcFmulsInline(f0.d, f30.d);
    MemoryInline::FlatWriteFloat32((r20 + 260), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r20 + 264));
    f0.d = PpcFmulsInline(f0.d, f30.d);
    MemoryInline::FlatWriteFloat32((r20 + 264), f0.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f26.d = PPC_Fmadds(f1.d, f1.d, f0.d);
    SetCRFloatResident(cr, 0, f26.d, f29.d);
}

loc_800D1284:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800D12A0;
    }
}

loc_800D128C:
{
    r3 = (r18 + -16956);
    r5 = (r17 + -16992);
    r4 = 627;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800D12A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80199A50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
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

loc_800D12A0:
{
    SetCRFloatResident(cr, 0, f26.d, f29.d);
}

loc_800D12A4:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800D12B4;
    }
}

loc_800D12AC:
{
    f0.d = f29.d;
    goto loc_800D12C0;
}

loc_800D12B4:
{
    f1.d = f26.d;
    // inline leaf 0x801A7860 (9 guest instruction(s))
    f0.d = PPC_Frsqrte(f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + 564));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 568));
    f4.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    f4.d = PPC_Fnmsubs(f4.d, f1.d, f3.d);
    f0.d = PpcFmulsInline(f4.d, f0.d);
    f1.d = f0.d;
    // end of inlined leaf 0x801A7860
    f0.d = PpcFmulsInline(f26.d, f1.d);
}

loc_800D12C0:
{
    SetCRFloatResident(cr, 0, f0.d, f28.d);
}

loc_800D12C4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D12E4;
    }
}

loc_800D12C8:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f28.d / f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r20 + 260));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r20 + 260), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r20 + 264));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r20 + 264), f0.d);
}

loc_800D12E4:
{
    f0.d = MemoryInline::FlatReadFloat32((r20 + 264));
    SetCRFloatResident(cr, 0, f0.d, f27.d);
}

loc_800D12EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D12F4;
    }
}

loc_800D12F0:
{
    MemoryInline::FlatWriteFloat32((r20 + 264), f27.d);
}

loc_800D12F4:
{
    r21 = (r21 + 1);
    r20 = (r20 + 40);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r21), static_cast<int32_t>(120));
}

loc_800D1300:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D1244;
    }
}

loc_800D1304:
{
    r0 = 60;
    r3 = r19;
    f7.d = MemoryInline::FlatReadFloat32((r2 + -3468));
    r4 = 0;
    f6.d = MemoryInline::FlatReadFloat32((r2 + -3464));
    f4.d = MemoryInline::FlatReadFloat64((r2 + -3448));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -3456));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -3460));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3452));
    ctr = r0;
}

loc_800D132C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 268));
    SetCRFloatResident(cr, 0, f0.d, f7.d);
}

loc_800D1334:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D133C;
    }
}

loc_800D1338:
{
    MemoryInline::FlatWriteFloat32((r3 + 268), f7.d);
}

loc_800D133C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 268));
    SetCRFloatResident(cr, 0, f0.d, f6.d);
}

loc_800D1344:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D134C;
    }
}

loc_800D1348:
{
    MemoryInline::FlatWriteFloat32((r3 + 268), f6.d);
}

loc_800D134C:
{
    r0 = MemoryInline::FlatRead32((r3 + 256));
    f5.d = MemoryInline::FlatReadFloat32((r3 + 272));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 236), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 232));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PPC_Fnmsubs(f3.d, f0.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    SetCRFloatResident(cr, 0, f5.d, f0.d);
}

loc_800D1370:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D138C;
    }
}

loc_800D1374:
{
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 240));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PPC_Fnmsubs(f3.d, f0.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 272), f0.d);
}

loc_800D138C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 308));
    SetCRFloatResident(cr, 0, f0.d, f7.d);
}

loc_800D1394:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800D139C;
    }
}

loc_800D1398:
{
    MemoryInline::FlatWriteFloat32((r3 + 308), f7.d);
}

loc_800D139C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 308));
    SetCRFloatResident(cr, 0, f0.d, f6.d);
}

loc_800D13A4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D13AC;
    }
}

loc_800D13A8:
{
    MemoryInline::FlatWriteFloat32((r3 + 308), f6.d);
}

loc_800D13AC:
{
    r0 = MemoryInline::FlatRead32((r3 + 296));
    f5.d = MemoryInline::FlatReadFloat32((r3 + 312));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 236), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 232));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PPC_Fnmsubs(f3.d, f0.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    SetCRFloatResident(cr, 0, f5.d, f0.d);
}

loc_800D13D0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800D13EC;
    }
}

loc_800D13D4:
{
    MemoryInline::FlatWriteRam32((r1 + 244), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 240));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = PPC_Fnmsubs(f3.d, f0.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 312), f0.d);
}

loc_800D13EC:
{
    r3 = (r3 + 80);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800D132C;
    }
}

loc_800D13F8:
{
    r17 = 0;
}

loc_800D13FC:
{
    r3 = r24;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x800D1C10u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    r17 = (r17 + 1);
    r24 = (r24 + 40);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r17), static_cast<int32_t>(120));
}

loc_800D1410:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800D13FC;
    }
}

loc_800D1414:
{
    r3 = r19;
    ctx->lr = 0x800D141Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800D16D0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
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
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f26 = ctx->fpr[26];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 320);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 400));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 384));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 368));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 352));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::FlatReadFloat64((r1 + 336));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f26.d = MemoryInline::FlatReadFloat64((r1 + 320));
    // inline leaf 0x80104060 (16 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -60), 0, 60u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r17 = resolved_pair.first;
            r18 = resolved_pair.second;
        } else {
            r17 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -60));
            r18 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -56));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -52));
            r20 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -44));
            r22 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 48u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 52u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 56u, (r11 + -4));
    // end of inlined leaf 0x80104060
    r0 = MemoryInline::FlatRead32((r1 + 420));
    ctx->lr = r0;
    r1 = (r1 + 416);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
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
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[26] = f26;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800D0B0C func_800D0B0C preserves=false fpr_mask=0xFC000000
