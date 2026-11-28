#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C2D60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C2D60;

loc_801C2D60:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -64), 0, 72u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 68u, (r1 + 68), r0);
    r11 = (r1 + 48);
    MemoryInline::WriteResolvedFloat64(guest_range_0, 48u, (r1 + 48), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 56);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r30 = r3;
    ctx->lr = 0x801C2D84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r30 + 156));
    r29 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C2D90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C2D9C;
    }
}

loc_801C2D94:
{
    ctx->lr = 0x801C2D98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801C2FF8;
}

loc_801C2D9C:
{
    r0 = MemoryInline::FlatRead16((r30 + 162));
    r31 = 0;
    r0 = (r0 & 1);
}

loc_801C2DA8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2E54;
    }
}

loc_801C2DAC:
{
    r0 = MemoryInline::FlatRead8((r30 + 157));
}

loc_801C2DB4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2E54;
    }
}

loc_801C2DB8:
{
    r0 = MemoryInline::FlatRead8((r30 + 158));
}

loc_801C2DC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801C2E54;
    }
}

loc_801C2DC4:
{
    r25 = r30;
    r28 = 0;
    r26 = 0;
    goto loc_801C2E30;
}

loc_801C2DD4:
{
    r0 = MemoryInline::FlatRead8((r30 + 161));
    f31.d = MemoryInline::FlatReadFloat32((r30 + 228));
}

loc_801C2DE0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801C2DEC;
    }
}

loc_801C2DE4:
{
    f0.d = MemoryInline::FlatReadFloat32((r25 + 48));
    f31.d = PpcFmulsInline(f31.d, f0.d);
}

loc_801C2DEC:
{
    r27 = (r30 + r26);
    r31 = 0;
    goto loc_801C2E18;
}

loc_801C2DF8:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C2E00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2E10;
    }
}

loc_801C2E04:
{
    f1.d = f31.d;
    r4 = 1;
    ctx->lr = 0x801C2E10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801AABE0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
}

loc_801C2E10:
{
    r27 = (r27 + 16);
    r31 = (r31 + 1);
}

loc_801C2E18:
{
    r0 = MemoryInline::FlatRead32((r30 + 140));
}

loc_801C2E20:
{
    if ((static_cast<int32_t>(r31) < static_cast<int32_t>(r0))) {
        goto loc_801C2DF8;
    }
}

loc_801C2E24:
{
    r25 = (r25 + 24);
    r26 = (r26 + 4);
    r28 = (r28 + 1);
}

loc_801C2E30:
{
    r0 = MemoryInline::FlatRead32((r30 + 144));
}

loc_801C2E38:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(r0))) {
        goto loc_801C2DD4;
    }
}

loc_801C2E3C:
{
    r0 = MemoryInline::FlatRead16((r30 + 162));
    r31 = 1;
    MemoryInline::FlatWrite8((r30 + 158), static_cast<uint8_t>(r31));
    r0 = (r0 & 65534);
    r0 = (r0 & -5);
    MemoryInline::FlatWrite16((r30 + 162), static_cast<uint16_t>(r0));
}

loc_801C2E54:
{
    r0 = MemoryInline::FlatRead8((r30 + 158));
}

loc_801C2E5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2EFC;
    }
}

loc_801C2E60:
{
    r0 = MemoryInline::FlatRead16((r30 + 162));
    r0 = (r0 & 2);
}

loc_801C2E68:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2EAC;
    }
}

loc_801C2E6C:
{
    r0 = MemoryInline::FlatRead8((r30 + 157));
}

loc_801C2E74:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2EAC;
    }
}

loc_801C2E78:
{
    r0 = MemoryInline::FlatRead8((r30 + 159));
}

loc_801C2E80:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2E94;
    }
}

loc_801C2E84:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r30 + 160), static_cast<uint8_t>(r0));
    r31 = 2;
    goto loc_801C2EA0;
}

loc_801C2E94:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 160), static_cast<uint8_t>(r0));
    r31 = 1;
}

loc_801C2EA0:
{
    r0 = MemoryInline::FlatRead16((r30 + 162));
    r0 = (r0 & -3);
    MemoryInline::FlatWrite16((r30 + 162), static_cast<uint16_t>(r0));
}

loc_801C2EAC:
{
    r26 = r30;
    r27 = 0;
    goto loc_801C2EF0;
}

loc_801C2EB8:
{
    r25 = r26;
    r28 = 0;
    goto loc_801C2EDC;
}

loc_801C2EC4:
{
    r3 = MemoryInline::FlatRead32((r25 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C2ECC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2ED4;
    }
}

loc_801C2ED0:
{
    ctx->lr = 0x801C2ED4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801AB560u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801C2ED4:
{
    r25 = (r25 + 4);
    r28 = (r28 + 1);
}

loc_801C2EDC:
{
    r0 = MemoryInline::FlatRead32((r30 + 144));
}

loc_801C2EE4:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(r0))) {
        goto loc_801C2EC4;
    }
}

loc_801C2EE8:
{
    r26 = (r26 + 16);
    r27 = (r27 + 1);
}

loc_801C2EF0:
{
    r0 = MemoryInline::FlatRead32((r30 + 140));
}

loc_801C2EF8:
{
    if ((static_cast<int32_t>(r27) < static_cast<int32_t>(r0))) {
        goto loc_801C2EB8;
    }
}

loc_801C2EFC:
{
}

loc_801C2F00:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(1))) {
        goto loc_801C2F10;
    }
}

loc_801C2F04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_801C2F08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2F74;
    }
}

loc_801C2F0C:
{
    goto loc_801C2FF0;
}

loc_801C2F10:
{
    r26 = r30;
    r28 = 0;
    goto loc_801C2F64;
}

loc_801C2F1C:
{
    r31 = r26;
    r27 = 0;
    goto loc_801C2F50;
}

loc_801C2F28:
{
    r3 = MemoryInline::FlatRead32((r31 + 12));
}

loc_801C2F30:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801C2F48;
    }
}

loc_801C2F34:
{
    r3 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C2F3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2F48;
    }
}

loc_801C2F40:
{
    r4 = 1;
    ctx->lr = 0x801C2F48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F9940u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801C2F48:
{
    r31 = (r31 + 4);
    r27 = (r27 + 1);
}

loc_801C2F50:
{
    r0 = MemoryInline::FlatRead32((r30 + 144));
}

loc_801C2F58:
{
    if ((static_cast<int32_t>(r27) < static_cast<int32_t>(r0))) {
        goto loc_801C2F28;
    }
}

loc_801C2F5C:
{
    r26 = (r26 + 16);
    r28 = (r28 + 1);
}

loc_801C2F64:
{
    r0 = MemoryInline::FlatRead32((r30 + 140));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r0));
}

loc_801C2F6C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C2F1C;
    }
}

loc_801C2F70:
{
    goto loc_801C2FF0;
}

loc_801C2F74:
{
    r31 = r30;
    r28 = 0;
    goto loc_801C2FE4;
}

loc_801C2F80:
{
    r26 = r31;
    r27 = 0;
    goto loc_801C2FD0;
}

loc_801C2F8C:
{
    r3 = MemoryInline::FlatRead32((r26 + 12));
}

loc_801C2F94:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801C2FC8;
    }
}

loc_801C2F98:
{
    r3 = MemoryInline::FlatRead32(r3);
    r4 = 0;
}

loc_801C2FA4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801C2FB8;
    }
}

loc_801C2FA8:
{
    r0 = MemoryInline::FlatRead16((r3 + 56));
}

loc_801C2FB0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_801C2FB8;
    }
}

loc_801C2FB4:
{
    r4 = 1;
}

loc_801C2FB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801C2FBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2FC8;
    }
}

loc_801C2FC0:
{
    r4 = 0;
    ctx->lr = 0x801C2FC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800F9940u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801C2FC8:
{
    r26 = (r26 + 4);
    r27 = (r27 + 1);
}

loc_801C2FD0:
{
    r0 = MemoryInline::FlatRead32((r30 + 144));
}

loc_801C2FD8:
{
    if ((static_cast<int32_t>(r27) < static_cast<int32_t>(r0))) {
        goto loc_801C2F8C;
    }
}

loc_801C2FDC:
{
    r31 = (r31 + 16);
    r28 = (r28 + 1);
}

loc_801C2FE4:
{
    r0 = MemoryInline::FlatRead32((r30 + 140));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r0));
}

loc_801C2FEC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C2F80;
    }
}

loc_801C2FF0:
{
    r3 = r29;
    ctx->lr = 0x801C2FF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801C2FF8:
{
    r11 = (r1 + 48);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 52u, true, false);
    f31.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 28u, (r1 + 48));
    // inline leaf 0x80104080 (8 guest instruction(s))
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_1, 48u, (r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801C2D60 func_801C2D60 preserves=false fpr_mask=0x80000000
