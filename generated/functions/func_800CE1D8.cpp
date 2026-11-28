#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800CE1D8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800CE1D8;

loc_800CE1D8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 272));
    r3 = MemoryInline::FlatRead32((r3 + 268));
    r0 = PPC_Divw(static_cast<int32_t>(r4), static_cast<int32_t>(r3));
    r0 = (r0 * r3);
    r0 = (r4 - r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800CE21C;
    }
}

loc_800CE204:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 997;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3972));
    r5 = 0;
    ctx->lr = 0x800CE218u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800CE230;
}

loc_800CE21C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 998;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -3972));
    r5 = 0;
    ctx->lr = 0x800CE230u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800CE230:
{
    r3 = MemoryInline::FlatRead32(r31);
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 224));
    ctx->lr = 0x800CE240u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead32((r31 + 276));
}

loc_800CE248:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800CE268;
    }
}

loc_800CE24C:
{
    r0 = MemoryInline::FlatRead32((r31 + 272));
    r4 = 1;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r31 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    goto loc_800CE380;
}

loc_800CE268:
{
    r0 = MemoryInline::FlatRead32((r31 + 272));
    r4 = 0;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r31 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r8 = MemoryInline::FlatRead32((r31 + 264));
    r3 = MemoryInline::FlatRead32((r31 + 272));
    r0 = (r8 + -1);
}

loc_800CE290:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_800CE380;
    }
}

loc_800CE294:
{
    r0 = MemoryInline::FlatRead32((r31 + 268));
}

loc_800CE29C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_800CE2A4;
    }
}

loc_800CE2A0:
{
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r8 = (r8_rot_1 & -2);
}

loc_800CE2A4:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_800CE2A8:
{
    r5 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_800CE374;
    }
}

loc_800CE2B0:
{
}

loc_800CE2B4:
{
    r6 = (r8 + -8);
    if ((static_cast<int32_t>(r8) <= static_cast<int32_t>(8))) {
        goto loc_800CE348;
    }
}

loc_800CE2BC:
{
    r4 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_800CE2D8;
    }
}

loc_800CE2C4:
{
    r3 = 0x80000000u;
    r0 = (r3 + -2);
}

loc_800CE2D0:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_800CE2D8;
    }
}

loc_800CE2D4:
{
    r4 = 1;
}

loc_800CE2D8:
{
}

loc_800CE2DC:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800CE348;
    }
}

loc_800CE2E0:
{
    r0 = (r6 + 7);
    r7 = r31;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_2 & 536870911);
    r4 = 0;
    ctr = r0;
}

loc_800CE2F8:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_800CE348;
    }
}

loc_800CE2FC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r7 + 132), 0, 32u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r7 + 132));
    r5 = (r5 + 8);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r7 + 136));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r7 + 140));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r7 + 144));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r7 + 148));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r7 + 152));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r7 + 156));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r7 + 160));
    r7 = (r7 + 32);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800CE2FC;
    }
}

loc_800CE348:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = (r8 - r5);
    r6 = (r31 + r3);
    r4 = 0;
    ctr = r0;
}

loc_800CE360:
{
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(r8))) {
        goto loc_800CE374;
    }
}

loc_800CE364:
{
    r3 = MemoryInline::FlatRead32((r6 + 132));
    r6 = (r6 + 4);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800CE364;
    }
}

loc_800CE374:
{
    r3 = MemoryInline::FlatRead32((r31 + 260));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_800CE380:
{
    r3 = MemoryInline::FlatRead32((r31 + 272));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r31 + 272), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(32));
}

loc_800CE390:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800CE39C;
    }
}

loc_800CE394:
{
    r0 = 31;
    MemoryInline::FlatWrite32((r31 + 272), r0);
}

loc_800CE39C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800CE1D8 func_800CE1D8 preserves=true fpr_mask=0x00000000
