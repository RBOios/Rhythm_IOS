#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801BFEE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801BFEE0;

loc_801BFEE0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r5 = MemoryInline::FlatRead32((r3 + 2052));
    r0 = 0;
    r31 = r3;
    r4 = (r1 + 16);
    r27 = MemoryInline::FlatRead32((r5 + 8));
    r5 = (r1 + 12);
    r6 = (r1 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r1 + 16), r0);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r1 + 12), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r0);
    ctx->lr = 0x801BFF20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801C10F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801BFF24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801BFF30;
    }
}

loc_801BFF28:
{
    r3 = 0;
    goto loc_801C00C0;
}

loc_801BFF30:
{
    r4 = MemoryInline::FlatRead32((r31 + 212));
    r3 = MemoryInline::FlatRead32((r31 + 232));
    r0 = MemoryInline::FlatRead32((r31 + 228));
    r4 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
    r3 = MemoryInline::FlatRead32((r31 + 224));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8192));
}

loc_801BFF48:
{
    MemoryInline::FlatWrite32((r31 + 284), r0);
    r3 = (r3 + -1);
    MemoryInline::FlatWrite32((r31 + 324), r3);
    MemoryInline::FlatWrite32((r31 + 320), r4);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801BFF64;
    }
}

loc_801BFF5C:
{
    r3 = 0;
    goto loc_801C00C0;
}

loc_801BFF64:
{
    r0 = PPC_Divwu(static_cast<uint32_t>(r27), static_cast<uint32_t>(r0));
    MemoryInline::FlatWrite32((r31 + 288), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801BFF70:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801BFF7C;
    }
}

loc_801BFF74:
{
    r3 = 0;
    goto loc_801C00C0;
}

loc_801BFF7C:
{
}

loc_801BFF80:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(32))) {
        goto loc_801BFF8C;
    }
}

loc_801BFF84:
{
    r0 = 32;
    MemoryInline::FlatWrite32((r31 + 288), r0);
}

loc_801BFF8C:
{
    r4 = MemoryInline::FlatRead32((r31 + 288));
    r3 = 0;
    r0 = MemoryInline::FlatRead8((r31 + 266));
    r5 = (r4 + -1);
    MemoryInline::FlatWrite32((r31 + 292), r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801BFFA4:
{
    MemoryInline::FlatWrite32((r31 + 280), r5);
    r0 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWrite32((r31 + 316), r0);
    r4 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWrite32((r31 + 304), r4);
    MemoryInline::FlatWrite32((r31 + 300), r3);
    MemoryInline::FlatWrite32((r31 + 312), r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801BFFD0;
    }
}

loc_801BFFC4:
{
    r0 = MemoryInline::FlatRead32((r31 + 224));
    MemoryInline::FlatWrite32((r31 + 296), r0);
    goto loc_801C0008;
}

loc_801BFFD0:
{
    r6 = MemoryInline::FlatRead32((r31 + 324));
    r7 = (r5 + 1);
    r0 = MemoryInline::FlatRead32((r31 + 320));
    r3 = (r6 - r4);
    r4 = (r3 + 1);
    r3 = (r6 - r0);
    r4 = (r7 - r4);
    r3 = (r3 + 1);
    r0 = PPC_Divw(static_cast<int32_t>(r4), static_cast<int32_t>(r3));
    r0 = (r0 * r3);
    r0 = (r4 - r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C0004;
    }
}

loc_801C0000:
{
    r5 = r7;
}

loc_801C0004:
{
    MemoryInline::FlatWrite32((r31 + 296), r5);
}

loc_801C0008:
{
    r0 = MemoryInline::FlatRead32((r31 + 296));
    MemoryInline::FlatWrite32((r31 + 308), r0);
    ctx->lr = 0x801C0014u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r31 + 271));
    r30 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C0020:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C00B4;
    }
}

loc_801C0024:
{
    r28 = r31;
    r27 = 0;
    goto loc_801C0084;
}

loc_801C0030:
{
    r3 = MemoryInline::FlatRead32((r31 + 2052));
    ctx->lr = 0x801C0038u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801BDFD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801C003C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801C0078;
    }
}

loc_801C0040:
{
    r26 = r31;
    r28 = 0;
    r29 = 0;
    goto loc_801C0068;
}

loc_801C0050:
{
    r3 = MemoryInline::FlatRead32((r31 + 2052));
    r4 = MemoryInline::FlatRead32((r26 + 2072));
    ctx->lr = 0x801C005Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801BE0C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWrite32((r26 + 2072), r29);
    r26 = (r26 + 52);
    r28 = (r28 + 1);
}

loc_801C0068:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(r27));
}

loc_801C006C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C0050;
    }
}

loc_801C0070:
{
    r0 = 0;
    goto loc_801C0094;
}

loc_801C0078:
{
    MemoryInline::FlatWrite32((r28 + 2072), r3);
    r28 = (r28 + 52);
    r27 = (r27 + 1);
}

loc_801C0084:
{
    r0 = MemoryInline::FlatRead32((r31 + 2064));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(r0));
}

loc_801C008C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C0030;
    }
}

loc_801C0090:
{
    r0 = 1;
}

loc_801C0094:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801C0098:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C00AC;
    }
}

loc_801C009C:
{
    r3 = r30;
    ctx->lr = 0x801C00A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_801C00C0;
}

loc_801C00AC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 271), static_cast<uint8_t>(r0));
}

loc_801C00B4:
{
    r3 = r30;
    ctx->lr = 0x801C00BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
}

loc_801C00C0:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801BFEE0 func_801BFEE0 preserves=true fpr_mask=0x00000000
