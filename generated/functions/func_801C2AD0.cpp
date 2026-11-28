#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C2AD0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801C2AD0;

loc_801C2AD0:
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
    r0 = MemoryInline::FlatRead8((r3 + 157));
    r31 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C2AF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2D38;
    }
}

loc_801C2AFC:
{
    r0 = MemoryInline::FlatRead16((r3 + 162));
    r0 = (r0 & 4);
}

loc_801C2B04:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2B8C;
    }
}

loc_801C2B08:
{
    r25 = r31;
    r29 = 0;
    r26 = 0;
    goto loc_801C2B74;
}

loc_801C2B18:
{
    r0 = MemoryInline::FlatRead8((r31 + 161));
    f31.d = MemoryInline::FlatReadFloat32((r31 + 228));
}

loc_801C2B24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801C2B30;
    }
}

loc_801C2B28:
{
    f0.d = MemoryInline::FlatReadFloat32((r25 + 48));
    f31.d = PpcFmulsInline(f31.d, f0.d);
}

loc_801C2B30:
{
    r27 = (r31 + r26);
    r30 = 0;
    goto loc_801C2B5C;
}

loc_801C2B3C:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C2B44:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2B54;
    }
}

loc_801C2B48:
{
    f1.d = f31.d;
    r4 = 0;
    ctx->lr = 0x801C2B54u;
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

loc_801C2B54:
{
    r27 = (r27 + 16);
    r30 = (r30 + 1);
}

loc_801C2B5C:
{
    r0 = MemoryInline::FlatRead32((r31 + 140));
}

loc_801C2B64:
{
    if ((static_cast<int32_t>(r30) < static_cast<int32_t>(r0))) {
        goto loc_801C2B3C;
    }
}

loc_801C2B68:
{
    r25 = (r25 + 24);
    r26 = (r26 + 4);
    r29 = (r29 + 1);
}

loc_801C2B74:
{
    r0 = MemoryInline::FlatRead32((r31 + 144));
}

loc_801C2B7C:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(r0))) {
        goto loc_801C2B18;
    }
}

loc_801C2B80:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & -5);
    MemoryInline::FlatWrite16((r31 + 162), static_cast<uint16_t>(r0));
}

loc_801C2B8C:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C2B94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2BAC;
    }
}

loc_801C2B98:
{
    r3 = r31;
    ctx->lr = 0x801C2BA0u;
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
    InvokeDirectCpu<0x801C3E50u>(ctx);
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
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & -9);
    MemoryInline::FlatWrite16((r31 + 162), static_cast<uint16_t>(r0));
}

loc_801C2BAC:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C2BB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2BD4;
    }
}

loc_801C2BB8:
{
    r3 = r31;
    ctx->lr = 0x801C2BC0u;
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
    InvokeDirectCpu<0x801C3F40u>(ctx);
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

loc_801C2BC4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801C2BD4;
    }
}

loc_801C2BC8:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & -17);
    MemoryInline::FlatWrite16((r31 + 162), static_cast<uint16_t>(r0));
}

loc_801C2BD4:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & 32);
}

loc_801C2BDC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2C5C;
    }
}

loc_801C2BE0:
{
    r27 = r31;
    r28 = 0;
    r26 = 0;
    goto loc_801C2C44;
}

loc_801C2BF0:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 180));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 64));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C5B00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r30 = r3;
    r25 = (r31 + r26);
    r29 = 0;
    goto loc_801C2C2C;
}

loc_801C2C10:
{
    r3 = MemoryInline::FlatRead32((r25 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C2C18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2C24;
    }
}

loc_801C2C1C:
{
    r4 = (r30 & 65535);
    ctx->lr = 0x801C2C24u;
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
    InvokeDirectCpu<0x801AAED0u>(ctx);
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

loc_801C2C24:
{
    r25 = (r25 + 16);
    r29 = (r29 + 1);
}

loc_801C2C2C:
{
    r0 = MemoryInline::FlatRead32((r31 + 140));
}

loc_801C2C34:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(r0))) {
        goto loc_801C2C10;
    }
}

loc_801C2C38:
{
    r27 = (r27 + 24);
    r26 = (r26 + 4);
    r28 = (r28 + 1);
}

loc_801C2C44:
{
    r0 = MemoryInline::FlatRead32((r31 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r0));
}

loc_801C2C4C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C2BF0;
    }
}

loc_801C2C50:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & -33);
    MemoryInline::FlatWrite16((r31 + 162), static_cast<uint16_t>(r0));
}

loc_801C2C5C:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & 256);
}

loc_801C2C64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801C2CCC;
    }
}

loc_801C2C68:
{
    r29 = 0;
    r27 = 0;
    goto loc_801C2CB4;
}

loc_801C2C74:
{
    r30 = (r31 + r27);
    r28 = 0;
    goto loc_801C2CA0;
}

loc_801C2C80:
{
    r3 = MemoryInline::FlatRead32((r30 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C2C88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2C98;
    }
}

loc_801C2C8C:
{
    r4 = MemoryInline::FlatRead8((r31 + 165));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 184));
    ctx->lr = 0x801C2C98u;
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
    InvokeDirectCpu<0x801AB060u>(ctx);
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

loc_801C2C98:
{
    r30 = (r30 + 16);
    r28 = (r28 + 1);
}

loc_801C2CA0:
{
    r0 = MemoryInline::FlatRead32((r31 + 140));
}

loc_801C2CA8:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(r0))) {
        goto loc_801C2C80;
    }
}

loc_801C2CAC:
{
    r27 = (r27 + 4);
    r29 = (r29 + 1);
}

loc_801C2CB4:
{
    r0 = MemoryInline::FlatRead32((r31 + 144));
}

loc_801C2CBC:
{
    if ((static_cast<int32_t>(r29) < static_cast<int32_t>(r0))) {
        goto loc_801C2C74;
    }
}

loc_801C2CC0:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & -257);
    MemoryInline::FlatWrite16((r31 + 162), static_cast<uint16_t>(r0));
}

loc_801C2CCC:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C2CD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2D38;
    }
}

loc_801C2CD8:
{
    r29 = 0;
    r30 = 0;
    goto loc_801C2D20;
}

loc_801C2CE4:
{
    r27 = (r31 + r30);
    r28 = 0;
    goto loc_801C2D0C;
}

loc_801C2CF0:
{
    r3 = MemoryInline::FlatRead32((r27 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801C2CF8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801C2D04;
    }
}

loc_801C2CFC:
{
    r4 = MemoryInline::FlatRead8((r31 + 164));
    ctx->lr = 0x801C2D04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801AB290u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801C2D04:
{
    r27 = (r27 + 16);
    r28 = (r28 + 1);
}

loc_801C2D0C:
{
    r0 = MemoryInline::FlatRead32((r31 + 140));
}

loc_801C2D14:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(r0))) {
        goto loc_801C2CF0;
    }
}

loc_801C2D18:
{
    r30 = (r30 + 4);
    r29 = (r29 + 1);
}

loc_801C2D20:
{
    r0 = MemoryInline::FlatRead32((r31 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r0));
}

loc_801C2D28:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C2CE4;
    }
}

loc_801C2D2C:
{
    r0 = MemoryInline::FlatRead16((r31 + 162));
    r0 = (r0 & -129);
    MemoryInline::FlatWrite16((r31 + 162), static_cast<uint16_t>(r0));
}

loc_801C2D38:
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
// RECOMP_REGISTRATION base 0x801C2AD0 func_801C2AD0 preserves=false fpr_mask=0x80000000
