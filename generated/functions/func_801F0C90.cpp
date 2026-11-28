#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801F5130_statefree(uint32_t, uint32_t, uint32_t);
extern "C" MkwStateFreeResult2 func_801F5190_statefree(uint32_t, uint32_t, uint32_t);
extern "C" uint64_t func_801F5130_statefree_v0(uint32_t, uint32_t);
extern "C" MkwStateFreeResult2 func_801F5190_statefree_v0(uint32_t, uint32_t, uint32_t);

extern "C" void func_801F0C90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F0C90;

loc_801F0C90:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    r11 = (r1 + 80);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    r29 = r6;
    MemoryInline::FlatWrite32((r3 + 100), r6);
    r31 = r3;
    r28 = r4;
    r23 = r5;
    r30 = r7;
    r3 = r29;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801F5190u) && KnownTranslatedCpuCall<0x801F5190u>::kAvailable && !KnownTranslatedCpuCall<0x801F5190u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801F5190u>()) {
        const auto state_free_result_801F5190_ECE = func_801F5190_statefree_v0(r3, cr, xer);
        r3 = static_cast<uint32_t>(state_free_result_801F5190_ECE[0]);
        cr = static_cast<uint32_t>(state_free_result_801F5190_ECE[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        InvokeDirectCpu<0x801F5190u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f3 = ctx->fpr[3];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r26 = r3;
    r3 = r29;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801F5130u) && KnownTranslatedCpuCall<0x801F5130u>::kAvailable && !KnownTranslatedCpuCall<0x801F5130u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801F5130u>()) {
        const auto state_free_result_801F5130_1677 = func_801F5130_statefree_v0(r3, xer);
        r3 = static_cast<uint32_t>(state_free_result_801F5130_1677);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[8] = r8;
        ctx->gpr[9] = r9;
        ctx->gpr[10] = r10;
        ctx->gpr[11] = r11;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        InvokeDirectCpu<0x801F5130u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r8 = ctx->gpr[8];
        r9 = ctx->gpr[9];
        r10 = ctx->gpr[10];
        r11 = ctx->gpr[11];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f3 = ctx->fpr[3];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    r4 = 0;
    r5 = 1;
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r6 = (r23 + 65536);
    r4 = (r30 & r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
    MemoryInline::FlatWrite32((r31 + 104), r23);
    r4 = (r6 + -32129);
    r27 = r3;
    r0 = 0;
    r6 = (r4 & -32);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F0D10;
    }
}

loc_801F0D04:
{
    MemoryInline::FlatWrite32((r31 + 108), r6);
    r6 = (r6 + 32);
    goto loc_801F0D14;
}

loc_801F0D10:
{
    MemoryInline::FlatWrite32((r31 + 108), r0);
}

loc_801F0D14:
{
    r4 = 1;
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r4 = (r30 & r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F0D30;
    }
}

loc_801F0D24:
{
    MemoryInline::FlatWrite32((r31 + 112), r6);
    r6 = (r6 + 32);
    goto loc_801F0D34;
}

loc_801F0D30:
{
    MemoryInline::FlatWrite32((r31 + 112), r0);
}

loc_801F0D34:
{
    r4 = 2;
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r4 = (r30 & r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F0D50;
    }
}

loc_801F0D44:
{
    MemoryInline::FlatWrite32((r31 + 116), r6);
    r6 = (r6 + 32);
    goto loc_801F0D54;
}

loc_801F0D50:
{
    MemoryInline::FlatWrite32((r31 + 116), r0);
}

loc_801F0D54:
{
    r4 = 3;
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r4 = (r30 & r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F0D70;
    }
}

loc_801F0D64:
{
    MemoryInline::FlatWrite32((r31 + 120), r6);
    r6 = (r6 + 32);
    goto loc_801F0D74;
}

loc_801F0D70:
{
    MemoryInline::FlatWrite32((r31 + 120), r0);
}

loc_801F0D74:
{
    r4 = 4;
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r4 = (r30 & r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F0D90;
    }
}

loc_801F0D84:
{
    MemoryInline::FlatWrite32((r31 + 124), r6);
    r6 = (r6 + 32);
    goto loc_801F0D94;
}

loc_801F0D90:
{
    MemoryInline::FlatWrite32((r31 + 124), r0);
}

loc_801F0D94:
{
    r4 = 5;
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r4 = (r30 & r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F0DB0;
    }
}

loc_801F0DA4:
{
    MemoryInline::FlatWrite32((r31 + 128), r6);
    r6 = (r6 + 32);
    goto loc_801F0DB4;
}

loc_801F0DB0:
{
    MemoryInline::FlatWrite32((r31 + 128), r0);
}

loc_801F0DB4:
{
    r4 = 6;
    r4 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r4 = (r30 & r4);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801F0DD0;
    }
}

loc_801F0DC4:
{
    MemoryInline::FlatWrite32((r31 + 132), r6);
    r6 = (r6 + 32);
    goto loc_801F0DD4;
}

loc_801F0DD0:
{
    MemoryInline::FlatWrite32((r31 + 132), r0);
}

loc_801F0DD4:
{
    r3 = 0;
    r4 = 1;
    r3 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r5 = (r6 + 31);
    r3 = (r30 & r3);
    r0 = 0;
    r5 = (r5 & -32);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801F0E00;
    }
}

loc_801F0DF4:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r5 = (r5 + r26);
    goto loc_801F0E04;
}

loc_801F0E00:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
}

loc_801F0E04:
{
    r3 = 1;
    r3 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r3 = (r30 & r3);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801F0E20;
    }
}

loc_801F0E14:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    r5 = (r5 + r26);
    goto loc_801F0E24;
}

loc_801F0E20:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
}

loc_801F0E24:
{
    r3 = 2;
    r3 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r3 = (r30 & r3);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801F0E40;
    }
}

loc_801F0E34:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    r5 = (r5 + r26);
    goto loc_801F0E44;
}

loc_801F0E40:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
}

loc_801F0E44:
{
    r3 = 3;
    r3 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r3 = (r30 & r3);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801F0E60;
    }
}

loc_801F0E54:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    r5 = (r5 + r26);
    goto loc_801F0E64;
}

loc_801F0E60:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
}

loc_801F0E64:
{
    r3 = 4;
    r3 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r3 = (r30 & r3);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801F0E80;
    }
}

loc_801F0E74:
{
    MemoryInline::FlatWriteRam32((r1 + 24), r5);
    r5 = (r5 + r26);
    goto loc_801F0E84;
}

loc_801F0E80:
{
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
}

loc_801F0E84:
{
    r3 = 5;
    r3 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r3 = (r30 & r3);
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801F0EA0;
    }
}

loc_801F0E94:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r5);
    r5 = (r5 + r26);
    goto loc_801F0EA4;
}

loc_801F0EA0:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
}

loc_801F0EA4:
{
    r3 = 6;
    r3 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r3 = (r30 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F0EBC;
    }
}

loc_801F0EB4:
{
    MemoryInline::FlatWriteRam32((r1 + 32), r5);
    goto loc_801F0EC0;
}

loc_801F0EBC:
{
    MemoryInline::FlatWriteRam32((r1 + 32), r0);
}

loc_801F0EC0:
{
    r3 = MemoryInline::FlatRead32((r31 + 104));
    r4 = r28;
    ctx->lr = 0x801F0ECCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801F1B80u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801F0ED0:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 2044));
    r24 = 0;
    r23 = 0;
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(96))) {
        goto loc_801F0EF4;
    }
}

loc_801F0EE0:
{
}

loc_801F0EE4:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(224))) {
        goto loc_801F0F00;
    }
}

loc_801F0EE8:
{
}

loc_801F0EEC:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(480))) {
        goto loc_801F0F0C;
    }
}

loc_801F0EF0:
{
    goto loc_801F0F14;
}

loc_801F0EF4:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 2048));
    r23 = 1;
    goto loc_801F0F14;
}

loc_801F0F00:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 2052));
    r23 = 1;
    goto loc_801F0F14;
}

loc_801F0F0C:
{
    f31.d = MemoryInline::FlatReadFloat32((r2 + 2056));
    r23 = 1;
}

loc_801F0F14:
{
    r26 = r31;
    r30 = (r1 + 8);
    r25 = 0;
}

loc_801F0F20:
{
    r3 = MemoryInline::FlatRead32((r26 + 108));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F0F28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F0FB8;
    }
}

loc_801F0F2C:
{
    r5 = (r27 & 65535);
    r4 = MemoryInline::FlatRead32(r30);
    r10 = r23;
    r7 = 5;
    r6 = r5;
    r8 = 0;
    r9 = 0;
    ctx->lr = 0x801F0F4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80100380u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r23), static_cast<int32_t>(0));
}

loc_801F0F50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F0F80;
    }
}

loc_801F0F54:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 2044));
    f2.d = f31.d;
    r3 = MemoryInline::FlatRead32((r26 + 108));
    r4 = 5;
    f3.d = f1.d;
    r5 = 1;
    r6 = 0;
    r7 = 0;
    r8 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801005E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    goto loc_801F0FA8;
}

loc_801F0F80:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 2044));
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r26 + 108));
    r5 = 1;
    f2.d = f1.d;
    r6 = 0;
    f3.d = f1.d;
    r7 = 0;
    r8 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801005E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
}

loc_801F0FA8:
{
}

loc_801F0FAC:
{
    if ((static_cast<int32_t>(r24) != static_cast<int32_t>(0))) {
        goto loc_801F0FB8;
    }
}

loc_801F0FB0:
{
    MemoryInline::FlatWrite32((r31 + 96), r25);
    r24 = 1;
}

loc_801F0FB8:
{
    r25 = (r25 + 1);
    r30 = (r30 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(7));
}

loc_801F0FC4:
{
    r26 = (r26 + 4);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801F0F20;
    }
}

loc_801F0FCC:
{
    r3 = r28;
    r5 = r29;
    r4 = (r1 + 8);
    ctx->lr = 0x801F0FDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801F2B50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r11 = (r1 + 80);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
    r0 = MemoryInline::FlatRead32((r1 + 100));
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
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801F0C90 func_801F0C90 preserves=false fpr_mask=0x80000000
