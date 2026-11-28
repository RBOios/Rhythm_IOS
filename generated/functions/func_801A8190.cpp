#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801A8190(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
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
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801A8190;

loc_801A8190:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -112), 0, 120u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 116u, (r1 + 116), r0);
    r0 = 1127219200;
    MemoryInline::WriteResolvedFloat64(guest_range_0, 96u, (r1 + 96), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat64((r2 + 624));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 80u, (r1 + 80), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    f30.d = MemoryInline::FlatReadFloat32((r2 + 632));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 64u, (r1 + 64), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 72);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    f29.d = MemoryInline::FlatReadFloat32((r2 + 616));
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    f28.d = MemoryInline::FlatReadFloat32((r2 + 620));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
    }
    r30 = 0;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
    r29 = r3;
    r31 = r29;
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r0);
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r0);
}

loc_801A81F0:
{
    r3 = MemoryInline::FlatRead32((r31 + 144));
    r4 = 0;
    r0 = MemoryInline::FlatRead32((r31 + 140));
}

loc_801A8200:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A8220;
    }
}

loc_801A8204:
{
    r3 = MemoryInline::FlatRead32((r31 + 144));
    r0 = MemoryInline::FlatRead32((r31 + 140));
}

loc_801A8210:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A821C;
    }
}

loc_801A8214:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 144), r0);
}

loc_801A821C:
{
    r4 = 1;
}

loc_801A8220:
{
    r3 = MemoryInline::FlatRead32((r31 + 96));
    r0 = MemoryInline::FlatRead32((r31 + 92));
}

loc_801A822C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A8268;
    }
}

loc_801A8230:
{
    r3 = MemoryInline::FlatRead32((r31 + 96));
    r0 = MemoryInline::FlatRead32((r31 + 92));
}

loc_801A823C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A8248;
    }
}

loc_801A8240:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 96), r0);
}

loc_801A8248:
{
    r3 = MemoryInline::FlatRead32((r31 + 96));
    r0 = MemoryInline::FlatRead32((r31 + 92));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_801A8254:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801A8264;
    }
}

loc_801A8258:
{
    r3 = r29;
    r4 = r30;
    ctx->lr = 0x801A8264u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A8B80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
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
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801A8264:
{
    r4 = 1;
}

loc_801A8268:
{
}

loc_801A826C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801A83A0;
    }
}

loc_801A8270:
{
    r3 = MemoryInline::FlatRead32((r31 + 140));
    r0 = MemoryInline::FlatRead32((r31 + 144));
    f4.d = MemoryInline::FlatReadFloat32((r2 + 620));
}

loc_801A8280:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r3))) {
        goto loc_801A828C;
    }
}

loc_801A8284:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 136));
    goto loc_801A82C4;
}

loc_801A828C:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = (r3 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 136));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 132));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f31.d));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
}

loc_801A82C4:
{
    SetCRFloatResident(cr, 0, f0.d, f28.d);
}

loc_801A82C8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801A82D4;
    }
}

loc_801A82CC:
{
    f0.d = f28.d;
    goto loc_801A82E0;
}

loc_801A82D4:
{
    SetCRFloatResident(cr, 0, f0.d, f29.d);
}

loc_801A82D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A82E0;
    }
}

loc_801A82DC:
{
    f0.d = f29.d;
}

loc_801A82E0:
{
    r3 = MemoryInline::FlatRead32((r31 + 92));
    f4.d = PpcFmulsInline(f4.d, f0.d);
    r0 = MemoryInline::FlatRead32((r31 + 96));
}

loc_801A82F0:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r3))) {
        goto loc_801A82FC;
    }
}

loc_801A82F4:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 88));
    goto loc_801A8334;
}

loc_801A82FC:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = (r3 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat32((r31 + 88));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 84));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f31.d));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
}

loc_801A8334:
{
    SetCRFloatResident(cr, 0, f0.d, f28.d);
}

loc_801A8338:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801A8344;
    }
}

loc_801A833C:
{
    f0.d = f28.d;
    goto loc_801A8350;
}

loc_801A8344:
{
    SetCRFloatResident(cr, 0, f0.d, f29.d);
}

loc_801A8348:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A8350;
    }
}

loc_801A834C:
{
    f0.d = f29.d;
}

loc_801A8350:
{
    f4.d = PpcFmulsInline(f4.d, f0.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801A8358:
{
    f0.d = PpcFmulsInline(f30.d, f4.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f0.d);
    r0 = fctiwzword0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801A8380;
    }
}

loc_801A836C:
{
}

loc_801A8370:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(1))) {
        goto loc_801A838C;
    }
}

loc_801A8374:
{
}

loc_801A8378:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(2))) {
        goto loc_801A8398;
    }
}

loc_801A837C:
{
    goto loc_801A83A0;
}

loc_801A8380:
{
    r3 = (r0 & 65535);
    // inline leaf 0x800F8120 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r13 + -25796), static_cast<uint16_t>(r3));
    // end of inlined leaf 0x800F8120
    goto loc_801A83A0;
}

loc_801A838C:
{
    r3 = (r0 & 65535);
    // inline leaf 0x800F8130 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r13 + -25798), static_cast<uint16_t>(r3));
    // end of inlined leaf 0x800F8130
    goto loc_801A83A0;
}

loc_801A8398:
{
    r3 = (r0 & 65535);
    // inline leaf 0x800F8140 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r13 + -25800), static_cast<uint16_t>(r3));
    // end of inlined leaf 0x800F8140
}

loc_801A83A0:
{
    r30 = (r30 + 1);
    r31 = (r31 + 16);
}

loc_801A83AC:
{
    if ((static_cast<int32_t>(r30) < static_cast<int32_t>(3))) {
        goto loc_801A81F0;
    }
}

loc_801A83B0:
{
    r3 = MemoryInline::FlatRead32((r29 + 40));
    r0 = MemoryInline::FlatRead32((r29 + 36));
}

loc_801A83BC:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A83E4;
    }
}

loc_801A83C0:
{
    r3 = MemoryInline::FlatRead32((r29 + 40));
    r0 = MemoryInline::FlatRead32((r29 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_801A83CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A83D8;
    }
}

loc_801A83D0:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r29 + 40), r0);
}

loc_801A83D8:
{
    ctx->lr = 0x801A83DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C50B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = 8;
    ctx->lr = 0x801A83E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C56F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801A83E4:
{
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r0 = MemoryInline::FlatRead32((r29 + 68));
}

loc_801A83F0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A840C;
    }
}

loc_801A83F4:
{
    r3 = MemoryInline::FlatRead32((r29 + 72));
    r0 = MemoryInline::FlatRead32((r29 + 68));
}

loc_801A8400:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A840C;
    }
}

loc_801A8404:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r29 + 72), r0);
}

loc_801A840C:
{
    r3 = MemoryInline::FlatRead32((r29 + 56));
    r0 = MemoryInline::FlatRead32((r29 + 52));
}

loc_801A8418:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A8434;
    }
}

loc_801A841C:
{
    r3 = MemoryInline::FlatRead32((r29 + 56));
    r0 = MemoryInline::FlatRead32((r29 + 52));
}

loc_801A8428:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801A8434;
    }
}

loc_801A842C:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r29 + 56), r0);
}

loc_801A8434:
{
    r3 = MemoryInline::FlatRead32((r29 + 52));
    r0 = MemoryInline::FlatRead32((r29 + 56));
}

loc_801A8440:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r3))) {
        goto loc_801A844C;
    }
}

loc_801A8444:
{
    f5.d = MemoryInline::FlatReadFloat32((r29 + 48));
    goto loc_801A8488;
}

loc_801A844C:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = (r3 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r2 + 624));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r29 + 48));
    f2.d = MemoryInline::FlatReadFloat32((r29 + 44));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
}

loc_801A8488:
{
    r3 = MemoryInline::FlatRead32((r29 + 68));
    r0 = MemoryInline::FlatRead32((r29 + 72));
}

loc_801A8494:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r3))) {
        goto loc_801A84A0;
    }
}

loc_801A8498:
{
    f0.d = MemoryInline::FlatReadFloat32((r29 + 64));
    goto loc_801A84DC;
}

loc_801A84A0:
{
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = (r3 ^ -2147483648);
    f4.d = MemoryInline::FlatReadFloat64((r2 + 624));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r29 + 64));
    f2.d = MemoryInline::FlatReadFloat32((r29 + 60));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f1.d = PpcFmulsInline(f3.d, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
}

loc_801A84DC:
{
    f0.d = PpcFmulsInline(f5.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 620));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801A84E8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801A84F0;
    }
}

loc_801A84EC:
{
    goto loc_801A8504;
}

loc_801A84F0:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 616));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_801A84F8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801A8500;
    }
}

loc_801A84FC:
{
    goto loc_801A8504;
}

loc_801A8500:
{
    f1.d = f0.d;
}

loc_801A8504:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + 632));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    r3 = fctiwzword1;
    r3 = (r3 & 65535);
    // inline leaf 0x800F8100 (6 guest instruction(s))
}

loc_inl3_0x800F8100:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(32768));
}

loc_inl3_0x800F8104:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl3_0x800F8110;
    }
}

loc_inl3_0x800F8108:
{
    r3 = 65536;
    r3 = (r3 + -32768);
}

loc_inl3_0x800F8110:
{
    MemoryInline::FlatWrite16((r13 + -25794), static_cast<uint16_t>(r3));
}

loc_inl3_cont_800F8100:
{
    // end of inlined leaf 0x800F8100
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 36), 0, 84u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_1, 80u, (r1 + 116));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 60u, (r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 44u, (r1 + 80));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 28u, (r1 + 64));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 12u, (r1 + 48));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 4u);
        if (resolved_pair.valid) {
            r31 = resolved_pair.second;
            r30 = resolved_pair.first;
        } else {
            r31 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r1 + 44));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r1 + 40));
        }
    }
    r29 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801A8190 func_801A8190 preserves=false fpr_mask=0xF0000000
