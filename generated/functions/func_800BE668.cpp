#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800BE668(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800BE668;

loc_800BE668:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_800BE674:
{
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = r5;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800BE6A8;
    }
}

loc_800BE694:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -6328));
    r4 = 1;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -6384));
    r3 = (r3 + 628);
    ctx->lr = 0x800BE6A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800BE6A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_800BE6AC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800BE7C4;
    }
}

loc_800BE6B0:
{
    r0 = MemoryInline::FlatRead32((r30 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(25));
}

loc_800BE6B8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800BE6D0;
    }
}

loc_800BE6BC:
{
    r3 = MemoryInline::FlatRead32((r30 + 92));
    r0 = MemoryInline::FlatRead32((r30 + 96));
    r7 = (r3 & 255);
    r8 = (r0 & 255);
    goto loc_800BE6F0;
}

loc_800BE6D0:
{
    r3 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_1 & -32);
    r3 = (r3 + 6056);
    r4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r4 + 12));
    r0 = MemoryInline::FlatRead32((r4 + 16));
    r7 = (r3 & 255);
    r8 = (r0 & 255);
}

loc_800BE6F0:
{
    r3 = 0x88890000u;
    r5 = 1127219200;
    r0 = (r3 + -30583);
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r6 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r8))) >> 32));
    r3 = 715849728;
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    r4 = 10;
    r0 = (r3 + -21845);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -6224));
    r3 = (r6 + r8);
    MemoryInline::FlatWriteRam32((r1 + 24), r5);
    r6 = (static_cast<int32_t>(r3) >> 5);
    f0.d = MemoryInline::FlatReadFloat64((r2 + -6216));
    r0 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r7))) >> 32));
    f2.d = MemoryInline::FlatReadFloat64((r2 + -6240));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r5 = (r5_rot_0 & 1);
    r3 = MemoryInline::FlatRead32((r30 + 144));
    r5 = (r6 + r5);
    r6 = (r5 * 60);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & 1);
    r0 = (r0 + r5);
    r5 = (r8 - r6);
    r0 = (r0 * 12);
    r5 = (r5 & 255);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r0 = (r7 - r0);
    r0 = (r0 & 255);
    f1.d = (f1.d - f3.d);
    r0 = (r0 * 30);
    f1.d = (f0.d * f1.d);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = (r5 * 6);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r0 = (r0 ^ -2147483648);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    MemoryInline::FlatWriteFloat32((r3 + 148), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    r3 = MemoryInline::FlatRead32((r30 + 140));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    r3 = MemoryInline::FlatRead32((r30 + 124));
    ctx->lr = 0x800BE7B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 120));
    r4 = 23;
    ctx->lr = 0x800BE7C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_800BE7DC;
}

loc_800BE7C4:
{
    r3 = MemoryInline::FlatRead32((r30 + 124));
    r4 = 12;
    ctx->lr = 0x800BE7D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 120));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_800BE7DC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r30 + 112), 0, 36u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r30 + 112));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800BE7E4:
{
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 116));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800BE7FC;
    }
}

loc_800BE7F4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 120));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
}

loc_800BE7FC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 124));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r30 + 128));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r30 + 132));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r30 + 136));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r30 + 140));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r30 + 144));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r31));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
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
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xE00013FB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800BE668 func_800BE668 preserves=true fpr_mask=0x00000000
