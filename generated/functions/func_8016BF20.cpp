#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016BF20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016BF20;

loc_8016BF20:
{
    f9.d = MemoryInline::FlatReadFloat32((r2 + -76));
    r0 = (r3 * 1672);
    guest_range_0 = MemoryInline::ResolveRangeHost((r13 + -28600), 0, 3892u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r13 + -28580));
    r4 = 0x803B0000u;
    f11.d = MemoryInline::FlatReadFloat32((r2 + -80));
    r8 = 0;
    f6.d = static_cast<double>(PpcForceSingleValueInline(f9.d / f1.d));
    f10.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r13 + -28588));
    r4 = (r4 + -4104);
    r9 = (r4 + r0);
    f4.d = MemoryInline::FlatReadFloat32((r2 + -72));
    MemoryInline::FlatWrite8((r9 + 1600), static_cast<uint8_t>(r8));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f11.d / f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -68));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r13 + -28600));
    r10 = (r9 + 340);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 3888u, (r13 + -24712));
    r0 = (r9 + 304);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f11.d + f10.d));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 3884u, (r13 + -24716));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f9.d - f10.d));
    r6 = MemoryInline::ReadResolved32(guest_range_0, 3832u, (r13 + -24768));
    MemoryInline::FlatWriteFloat32((r9 + 1556), f8.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f10.d));
    MemoryInline::FlatWriteFloat32((r9 + 1564), f7.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f10.d));
    f4.d = PpcFmulsInline(f0.d, f0.d);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 3836u, (r13 + -24764));
    MemoryInline::FlatWriteFloat32((r9 + 1560), f8.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r9 + 1568), f7.d);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r13 + -28592));
    r3 = -1;
    MemoryInline::FlatWriteFloat32((r9 + 1572), f6.d);
    MemoryInline::FlatWriteFloat32((r9 + 1576), f5.d);
    MemoryInline::FlatWriteFloat32((r9 + 1580), f4.d);
    MemoryInline::FlatWriteFloat32((r9 + 1588), f3.d);
    MemoryInline::FlatWriteFloat32((r9 + 1584), f1.d);
    MemoryInline::FlatWrite32((r9 + 8), r8);
    MemoryInline::FlatWrite32((r9 + 4), r8);
    MemoryInline::FlatWrite32(r9, r8);
    MemoryInline::FlatWrite16((r9 + 1516), static_cast<uint16_t>(r8));
    r7 = MemoryInline::FlatRead16((r9 + 1520));
    MemoryInline::FlatWrite16((r9 + 1518), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite8((r9 + 94), static_cast<uint8_t>(r8));
    MemoryInline::FlatWrite8((r9 + 1514), static_cast<uint8_t>(r8));
    MemoryInline::FlatWrite32((r9 + 40), r6);
    MemoryInline::FlatWrite32((r9 + 44), r5);
    MemoryInline::FlatWrite32((r9 + 32), r6);
    MemoryInline::FlatWrite32((r9 + 36), r5);
    MemoryInline::FlatWriteFloat32((r9 + 48), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 1480), f9.d);
    MemoryInline::FlatWriteFloat32((r9 + 1488), f9.d);
    MemoryInline::FlatWriteFloat32((r9 + 52), f9.d);
    MemoryInline::FlatWriteFloat32((r9 + 1484), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 1492), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 56), f2.d);
    MemoryInline::FlatWrite32((r9 + 60), r6);
    MemoryInline::FlatWrite32((r9 + 64), r5);
    MemoryInline::FlatWriteFloat32((r9 + 68), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 84), f9.d);
    MemoryInline::FlatWriteFloat32((r9 + 88), f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r9 + 272));
    MemoryInline::FlatWriteFloat32((r9 + 72), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    MemoryInline::FlatWriteFloat32((r9 + 80), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 76), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 1460), f1.d);
    MemoryInline::FlatWriteFloat32((r9 + 1464), f0.d);
    MemoryInline::FlatWriteFloat32((r9 + 1448), f0.d);
    r5 = MemoryInline::FlatRead32((r9 + 288));
    r6 = MemoryInline::FlatRead32((r9 + 284));
    MemoryInline::FlatWrite32((r9 + 1452), r6);
    MemoryInline::FlatWrite32((r9 + 1456), r5);
    MemoryInline::FlatWriteFloat32((r9 + 20), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 12), f2.d);
    MemoryInline::FlatWriteFloat32((r9 + 16), f11.d);
    MemoryInline::FlatWriteFloat32((r9 + 24), f9.d);
    MemoryInline::FlatWriteFloat32((r9 + 28), f2.d);
    r5 = MemoryInline::FlatRead32((r9 + 16));
    r6 = MemoryInline::FlatRead32((r9 + 12));
    MemoryInline::FlatWrite32((r9 + 1468), r6);
    MemoryInline::FlatWrite32((r9 + 1472), r5);
    r5 = MemoryInline::FlatRead32((r9 + 20));
    MemoryInline::FlatWrite32((r9 + 1476), r5);
    r5 = MemoryInline::FlatRead32((r9 + 1492));
    r6 = MemoryInline::FlatRead32((r9 + 1488));
    MemoryInline::FlatWrite32((r9 + 1504), r6);
    MemoryInline::FlatWrite32((r9 + 1508), r5);
    MemoryInline::FlatWrite16((r9 + 1512), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite16((r9 + 376), static_cast<uint16_t>(r8));
}

loc_8016C090:
{
    MemoryInline::FlatWrite8((r10 + 8), static_cast<uint8_t>(r3));
    r10 = (r10 + -12);
}

loc_8016C09C:
{
    if ((static_cast<uint32_t>(r10) >= static_cast<uint32_t>(r0))) {
        goto loc_8016C090;
    }
}

loc_8016C0A0:
{
    r4 = (r9 + 364);
    r0 = (r9 + 352);
    r3 = -1;
    // nop
}

loc_8016C0B0:
{
    MemoryInline::FlatWrite8((r4 + 8), static_cast<uint8_t>(r3));
    r4 = (r4 + -12);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_8016C0BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016C0B0;
    }
}

loc_8016C0C0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r9 + 379), static_cast<uint8_t>(r0));
    r0 = 1;
    MemoryInline::FlatWrite8((r9 + 1601), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000261D gpr_write=0x000007F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8016BF20 func_8016BF20 preserves=true fpr_mask=0x00000000
