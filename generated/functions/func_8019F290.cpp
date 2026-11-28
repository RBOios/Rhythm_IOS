#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8019F290(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8019F290;

loc_8019F290:
{
    MemoryInline::FlatWriteRam32((r1 + -160), r1);
    r1 = (r1 + -160);
    r0 = ctx->lr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 392));
    MemoryInline::FlatWriteRam32((r1 + 164), r0);
    MemoryInline::FlatWriteRam32((r1 + 156), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 152), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 148), r29);
    r29 = r3;
    MemoryInline::FlatWriteFloat32(r3, f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 4), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 8), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    r3 = r31;
    MemoryInline::FlatWriteFloat32((r5 + 44), f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 48), f0.d);
    r0 = MemoryInline::FlatRead32((r4 + 228));
    MemoryInline::FlatWrite32((r5 + 72), r0);
    f1.d = MemoryInline::FlatReadFloat32((r4 + 232));
    f2.d = MemoryInline::FlatReadFloat32((r4 + 236));
    ctx->lr = 0x8019F2E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CD320u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r30 + 240));
    MemoryInline::FlatWriteFloat32((r31 + 84), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r30 + 244));
    MemoryInline::FlatWriteFloat32((r31 + 80), f0.d);
    r0 = MemoryInline::FlatRead32((r30 + 248));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8019F300:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F308;
    }
}

loc_8019F304:
{
    MemoryInline::FlatWrite32((r31 + 96), r0);
}

loc_8019F308:
{
    f1.d = MemoryInline::FlatReadFloat32((r30 + 76));
    r3 = r29;
    r6 = MemoryInline::FlatRead16((r30 + 254));
    r4 = (r1 + 32);
    r5 = MemoryInline::FlatRead32((r30 + 216));
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 100u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r31);
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 32), 0, 100u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r1 + 32), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 4));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r1 + 36), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r1 + 40), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r31 + 12));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r1 + 44), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r31 + 16));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r1 + 48), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r1 + 52), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 24));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r1 + 56), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 28));
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r1 + 60), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r31 + 32));
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r1 + 64), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 36u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r31 + 36));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r31 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r1 + 72), r0);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r1 + 68), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 44u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r31 + 44));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r31 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 48u, (r1 + 80), r0);
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r1 + 76), r7);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r31 + 52));
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r1 + 84), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 56u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r31 + 56));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r31 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 60u, (r1 + 92), r0);
        MemoryInline::WriteResolved32(guest_range_1, 56u, (r1 + 88), r7);
    }
    r0 = MemoryInline::ReadResolved16(guest_range_0, 64u, (r31 + 64));
    MemoryInline::WriteResolved16(guest_range_1, 64u, (r1 + 96), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 66u, (r31 + 66));
    MemoryInline::WriteResolved8(guest_range_1, 66u, (r1 + 98), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 67u, (r31 + 67));
    MemoryInline::WriteResolved8(guest_range_1, 67u, (r1 + 99), static_cast<uint8_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r31 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r1 + 100), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r31 + 72));
    MemoryInline::WriteResolved32(guest_range_1, 72u, (r1 + 104), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r31 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r1 + 108), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 80u, (r31 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 80u, (r1 + 112), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 84u, (r31 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 84u, (r1 + 116), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r31 + 88));
    MemoryInline::WriteResolved32(guest_range_1, 88u, (r1 + 120), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 92u, (r31 + 92));
    MemoryInline::WriteResolved32(guest_range_1, 92u, (r1 + 124), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r31 + 96));
    MemoryInline::WriteResolved32(guest_range_1, 96u, (r1 + 128), r0);
    ctx->lr = 0x8019F3F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8019F540u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r1 + 32);
    r4 = -1;
    ctx->lr = 0x8019F404u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D07A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    f3.d = MemoryInline::FlatReadFloat32((r29 + 12));
    r3 = r30;
    f2.d = MemoryInline::FlatReadFloat32((r29 + 4));
    f1.d = MemoryInline::FlatReadFloat32((r29 + 8));
    f0.d = MemoryInline::FlatReadFloat32(r29);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x8019C580u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r5 = 1431633920;
    r6 = MemoryInline::FlatRead8((r30 + 256));
    r0 = (r5 + 21846);
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r5 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r6))) >> 32));
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    MemoryInline::FlatWriteRam32((r1 + 20), r4);
    r0 = (r5 + r0);
    r0 = (r0 * 3);
    r0 = (r6 - r0);
    r0 = (r0 & 255);
}

loc_8019F464:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8019F478;
    }
}

loc_8019F468:
{
}

loc_8019F46C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_8019F480;
    }
}

loc_8019F470:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + 392));
    goto loc_8019F484;
}

loc_8019F478:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + 408));
    goto loc_8019F484;
}

loc_8019F480:
{
    f3.d = MemoryInline::FlatReadFloat32((r2 + 412));
}

loc_8019F484:
{
    r3 = 1431633920;
    f2.d = MemoryInline::FlatReadFloat32((r30 + 76));
    r0 = (r3 + 21846);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    r3 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r0)) * static_cast<int64_t>(static_cast<int32_t>(r6))) >> 32));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    f1.d = PpcFmulsInline(f1.d, f3.d);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r0 = (r3 + r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8019F4B8:
{
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F4D0;
    }
}

loc_8019F4C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8019F4C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8019F4D8;
    }
}

loc_8019F4C8:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 392));
    goto loc_8019F4DC;
}

loc_8019F4D0:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 408));
    goto loc_8019F4DC;
}

loc_8019F4D8:
{
    f5.d = MemoryInline::FlatReadFloat32((r2 + 412));
}

loc_8019F4DC:
{
    f0.d = MemoryInline::FlatReadFloat32((r30 + 80));
    f4.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 16));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteFloat32(r29, f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f1.d = PpcFmulsInline(f3.d, f5.d);
    MemoryInline::FlatWriteFloat32((r29 + 8), f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r29 + 4), f1.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteFloat32((r29 + 12), f0.d);
    r31 = MemoryInline::FlatRead32((r1 + 156));
    r30 = MemoryInline::FlatRead32((r1 + 152));
    r29 = MemoryInline::FlatRead32((r1 + 148));
    r0 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 160);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8019F290 func_8019F290 preserves=true fpr_mask=0x00000000
