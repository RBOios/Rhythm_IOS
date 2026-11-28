#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016E2E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r12 = ctx->gpr[12];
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
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8016E2E0;

loc_8016E2E0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r5 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = 0x80170000u;
    r31 = (r31 + -8320);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    r30 = (r3 + 96);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = r4;
    r0 = MemoryInline::FlatRead32((r13 + -24784));
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
}

loc_8016E318:
{
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016E328;
    }
}

loc_8016E320:
{
    r31 = 0x80170000u;
    r31 = (r31 + -8016);
}

loc_8016E328:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 40), 0, 25u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
}

loc_8016E330:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(1))) {
        goto loc_8016E3B8;
    }
}

loc_8016E334:
{
    r5 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
    r0 = (r5 + 253);
    r0 = (r0 & 255);
}

loc_8016E344:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2))) {
        goto loc_8016E3B8;
    }
}

loc_8016E348:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016E350:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016E38C;
    }
}

loc_8016E354:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r0));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r3 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -80));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWrite32(r30, r3);
    MemoryInline::FlatWrite32((r30 + 4), r0);
    MemoryInline::FlatWriteFloat32((r30 + 16), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 8), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f2.d);
}

loc_8016E38C:
{
    r4 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r4 + 48));
    r12 = r31;
    r5 = MemoryInline::FlatRead8((r29 + 49));
    r3 = r30;
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r6 = MemoryInline::FlatRead32((r13 + -28556));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r7 = MemoryInline::FlatRead32((r13 + -28552));
    ctr = r12;
    ctx->lr = 0x8016E3B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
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
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8016F300;
}

loc_8016E3B8:
{
}

loc_8016E3BC:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(2))) {
        goto loc_8016E540;
    }
}

loc_8016E3C0:
{
    r5 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
    r0 = (r5 + 250);
    r0 = (r0 & 255);
}

loc_8016E3D0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2))) {
        goto loc_8016E540;
    }
}

loc_8016E3D4:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016E3DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016E42C;
    }
}

loc_8016E3E0:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_2 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_2, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_2, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_2, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_2, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_2, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_2, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_2, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E42C:
{
    r12 = r31;
    r3 = (r30 + 12);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016E44Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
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
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = r31;
    r3 = (r30 + 20);
    r4 = MemoryInline::FlatRead16((r29 + 48));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 50));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016E46Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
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
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
}

loc_8016E47C:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E48C;
    }
}

loc_8016E480:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E4D4;
}

loc_8016E48C:
{
}

loc_8016E490:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E4A0;
    }
}

loc_8016E494:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E4D4;
}

loc_8016E4A0:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016E4D4:
{
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r4));
}

loc_8016E4E4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016E4F4;
    }
}

loc_8016E4E8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E4F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016E4F8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016E508;
    }
}

loc_8016E4FC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E508:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E540:
{
}

loc_8016E544:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(17))) {
        goto loc_8016E554;
    }
}

loc_8016E548:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E550:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(11))) {
        goto loc_8016E568;
    }
}

loc_8016E554:
{
}

loc_8016E558:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(18))) {
        goto loc_8016E784;
    }
}

loc_8016E55C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E564:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(15))) {
        goto loc_8016E784;
    }
}

loc_8016E568:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016E570:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016E5C0;
    }
}

loc_8016E574:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_3 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_3, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_3, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_3, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_3, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_3, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_3, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_3, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E5C0:
{
    r12 = r31;
    r3 = (r30 + 12);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016E5E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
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
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::FlatRead16((r29 + 48));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E5F0:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E600;
    }
}

loc_8016E5F4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016E648;
}

loc_8016E600:
{
}

loc_8016E604:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E614;
    }
}

loc_8016E608:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016E648;
}

loc_8016E614:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
}

loc_8016E648:
{
    r4 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::FlatRead16((r29 + 50));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E658:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E668;
    }
}

loc_8016E65C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016E6B0;
}

loc_8016E668:
{
}

loc_8016E66C:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E67C;
    }
}

loc_8016E670:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016E6B0;
}

loc_8016E67C:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
}

loc_8016E6B0:
{
    r4 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::FlatRead8((r29 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
}

loc_8016E6C0:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016E6D0;
    }
}

loc_8016E6C4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E718;
}

loc_8016E6D0:
{
}

loc_8016E6D4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E6E4;
    }
}

loc_8016E6D8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E718;
}

loc_8016E6E4:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016E718:
{
    r4 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::FlatRead8((r29 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r4));
}

loc_8016E728:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016E738;
    }
}

loc_8016E72C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E738:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016E73C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016E74C;
    }
}

loc_8016E740:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E74C:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E784:
{
}

loc_8016E788:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(16))) {
        goto loc_8016E8D4;
    }
}

loc_8016E78C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E794:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(10))) {
        goto loc_8016E8D4;
    }
}

loc_8016E798:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
}

loc_8016E7A0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016E7F0;
    }
}

loc_8016E7A4:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_4 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_4, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_4, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_4, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_4, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_4, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_4, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_4, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_4, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E7F0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 44));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
}

loc_8016E814:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016E820;
    }
}

loc_8016E818:
{
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E868;
}

loc_8016E820:
{
}

loc_8016E824:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E834;
    }
}

loc_8016E828:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016E868;
}

loc_8016E834:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016E868:
{
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r4 + 45));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r5));
}

loc_8016E878:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016E888;
    }
}

loc_8016E87C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E888:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016E88C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016E89C;
    }
}

loc_8016E890:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E89C:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016E8D4:
{
}

loc_8016E8D8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(19))) {
        goto loc_8016EBB4;
    }
}

loc_8016E8DC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016E8E4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(17))) {
        goto loc_8016EBB4;
    }
}

loc_8016E8E8:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
}

loc_8016E8F0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016E940;
    }
}

loc_8016E8F4:
{
    r7 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r7));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_5 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_5, 16u, (r30 + 16), r0);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    MemoryInline::WriteResolved32(guest_range_5, 12u, (r30 + 12), r5);
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_5, 24u, (r30 + 24), r5);
        MemoryInline::WriteResolved32(guest_range_5, 20u, (r30 + 20), r6);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_5, 8u, (r30 + 8), r7);
        MemoryInline::WriteResolved32(guest_range_5, 4u, (r30 + 4), r7);
    }
    MemoryInline::WriteResolved32(guest_range_5, 0u, r30, r7);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016E940:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E950:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016E960;
    }
}

loc_8016E954:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
    goto loc_8016E9A8;
}

loc_8016E960:
{
}

loc_8016E964:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E974;
    }
}

loc_8016E968:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
    goto loc_8016E9A8;
}

loc_8016E974:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 12), f0.d);
}

loc_8016E9A8:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 6u, (r4 + 46));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016E9B8:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016E9C8;
    }
}

loc_8016E9BC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
    goto loc_8016EA10;
}

loc_8016E9C8:
{
}

loc_8016E9CC:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016E9DC;
    }
}

loc_8016E9D0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
    goto loc_8016EA10;
}

loc_8016E9DC:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 16), f0.d);
}

loc_8016EA10:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 8u, (r4 + 48));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016EA20:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016EA30;
    }
}

loc_8016EA24:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016EA78;
}

loc_8016EA30:
{
}

loc_8016EA34:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016EA44;
    }
}

loc_8016EA38:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    goto loc_8016EA78;
}

loc_8016EA44:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
}

loc_8016EA78:
{
    r5 = MemoryInline::FlatRead32((r13 + -24776));
    r3 = MemoryInline::ReadResolved16(guest_range_0, 10u, (r4 + 50));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead32((r13 + -28520));
}

loc_8016EA88:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016EA98;
    }
}

loc_8016EA8C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016EAE0;
}

loc_8016EA98:
{
}

loc_8016EA9C:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016EAAC;
    }
}

loc_8016EAA0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
    goto loc_8016EAE0;
}

loc_8016EAAC:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 24), f0.d);
}

loc_8016EAE0:
{
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r4 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
}

loc_8016EAF0:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r5))) {
        goto loc_8016EB00;
    }
}

loc_8016EAF4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016EB48;
}

loc_8016EB00:
{
}

loc_8016EB04:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016EB14;
    }
}

loc_8016EB08:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016EB48;
}

loc_8016EB14:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016EB48:
{
    r5 = MemoryInline::FlatRead32((r13 + -24780));
    r3 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r4 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28524));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r5));
}

loc_8016EB58:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016EB68;
    }
}

loc_8016EB5C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016EB68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016EB6C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016EB7C;
    }
}

loc_8016EB70:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016EB7C:
{
    r3 = (r3 - r5);
    r0 = (r0 - r5);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016EBB4:
{
}

loc_8016EBB8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(3))) {
        goto loc_8016F0BC;
    }
}

loc_8016EBBC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
}

loc_8016EBC4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(12))) {
        goto loc_8016F0BC;
    }
}

loc_8016EBC8:
{
    r3 = r29;
    r4 = (r30 + 8);
    r5 = 4;
    // inline leaf 0x80125F40 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F40
    MemoryInline::FlatWrite32((r30 + 72), r3);
    r3 = MemoryInline::FlatRead8((r29 + 51));
    // inline leaf 0x80125F30 (2 guest instruction(s))
    r3 = 0;
    // end of inlined leaf 0x80125F30
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8016EBE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016EBF8;
    }
}

loc_8016EBEC:
{
    r0 = -1;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EBF8:
{
    r0 = MemoryInline::FlatRead8((r13 + -24719));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EC10;
    }
}

loc_8016EC04:
{
    r0 = -6;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC10:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016EC28;
    }
}

loc_8016EC1C:
{
    r0 = -7;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC28:
{
}

loc_8016EC2C:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(3))) {
        goto loc_8016EC70;
    }
}

loc_8016EC30:
{
    r0 = MemoryInline::FlatRead32((r30 + 72));
}

loc_8016EC38:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_8016EC4C;
    }
}

loc_8016EC3C:
{
    r3 = -1;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24725), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r0));
}

loc_8016EC4C:
{
    r0 = MemoryInline::FlatRead8((r13 + -24725));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EC64;
    }
}

loc_8016EC58:
{
    r0 = -4;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC64:
{
    r0 = -8;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC70:
{
    r0 = MemoryInline::FlatRead32((r30 + 72));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-2));
}

loc_8016EC78:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016EC88;
    }
}

loc_8016EC7C:
{
    r0 = -2;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016EC88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016EC8C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EC90:
{
    r4 = 0x803B0000u;
    f2.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f0.d = MemoryInline::FlatReadFloat64((r4 + 2632));
    r3 = (r4 + 2632);
    f8.d = MemoryInline::FlatReadFloat64((r30 + 8));
    f1.d = (f2.d * f0.d);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -76), 0, 108u, true, false);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 0u, (r2 + -76));
    f7.d = MemoryInline::FlatReadFloat64((r30 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f2.d));
    f6.d = MemoryInline::FlatReadFloat64((r30 + 24));
    f3.d = (f8.d + f7.d);
    f2.d = (f1.d + f8.d);
    f5.d = MemoryInline::FlatReadFloat64((r30 + 32));
    f3.d = (f6.d + f3.d);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 44u, (r2 + -32));
    f2.d = (f2.d / f0.d);
    MemoryInline::FlatWriteRamFloat64((r4 + 2632), f2.d);
    f0.d = (f5.d + f3.d);
    MemoryInline::FlatWriteFloat64((r30 + 40), f2.d);
    f3.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8016ECE4:
{
    f2.d = MemoryInline::FlatReadFloat64((r3 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f2.d = (f3.d * f2.d);
    f2.d = (f2.d + f7.d);
    f1.d = (f2.d / f1.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 8), f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 48), f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f2.d = MemoryInline::FlatReadFloat64((r3 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f2.d = (f3.d * f2.d);
    f2.d = (f2.d + f6.d);
    f1.d = (f2.d / f1.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 16), f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 56), f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f2.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f2.d = (f3.d * f2.d);
    f2.d = (f2.d + f5.d);
    f1.d = (f2.d / f1.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 24), f1.d);
    MemoryInline::FlatWriteFloat64((r30 + 64), f1.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016ED50;
    }
}

loc_8016ED44:
{
    r0 = -5;
    MemoryInline::FlatWrite32((r30 + 72), r0);
    goto loc_8016F0A4;
}

loc_8016ED50:
{
    r5 = MemoryInline::FlatRead8((r13 + -24723));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8016ED58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016ED5C:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 60u, (r2 + -16));
    r4 = (r13 + -28508);
    r3 = MemoryInline::FlatRead16((r13 + -24722));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    f2.d = (f0.d / f1.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 100u, (r2 + 24));
    r3 = (r3 + 1);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 52u, (r2 + -24));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    MemoryInline::FlatWrite16((r13 + -24722), static_cast<uint16_t>(r3));
    f2.d = PPC_Fctiwz(f2.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2000));
}

loc_8016ED88:
{
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f2.d);
    r0 = MemoryInline::FlatRead32((r1 + 28));
    r0 = (r0 & 255);
    r4_addr_1 = (r4 + r0);
    r0 = MemoryInline::FlatRead8(r4_addr_1);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    MemoryInline::FlatWriteFloat32((r13 + -24760), f1.d);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016EDD0;
    }
}

loc_8016EDB0:
{
}

loc_8016EDB4:
{
    r3 = -1;
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(1))) {
        goto loc_8016EDC0;
    }
}

loc_8016EDBC:
{
    r3 = -3;
}

loc_8016EDC0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r0));
    goto loc_8016EDE4;
}

loc_8016EDD0:
{
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 68u, (r2 + -8));
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_8016EDD8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EDE4;
    }
}

loc_8016EDDC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r0));
}

loc_8016EDE4:
{
    r0 = MemoryInline::FlatRead8((r13 + -24723));
}

loc_8016EDEC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8016EE24;
    }
}

loc_8016EDF0:
{
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 68u, (r2 + -8));
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_8016EE00:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EE08:
{
    r3 = 2;
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteFloat64((r13 + -24752), f0.d);
    MemoryInline::FlatWriteFloat64((r13 + -24744), f0.d);
    goto loc_8016F0A4;
}

loc_8016EE24:
{
}

loc_8016EE28:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8016EEE0;
    }
}

loc_8016EE2C:
{
    f3.d = MemoryInline::FlatReadFloat64((r13 + -24744));
    r0 = 1;
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 76u, r2);
    f3.d = (f0.d - f3.d);
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat64((r13 + -24752), f3.d);
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_8016EE48:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EE58;
    }
}

loc_8016EE4C:
{
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 84u, (r2 + 8));
    f3.d = (f3.d * f2.d);
    MemoryInline::FlatWriteFloat64((r13 + -24752), f3.d);
}

loc_8016EE58:
{
    SetCRFloatResident(cr, 0, f3.d, f1.d);
}

loc_8016EE5C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EE70;
    }
}

loc_8016EE60:
{
    r3 = MemoryInline::FlatRead16((r13 + -24728));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    goto loc_8016EE90;
}

loc_8016EE70:
{
    f3.d = MemoryInline::FlatReadFloat64((r13 + -24744));
    r0 = 0;
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 92u, (r2 + 16));
    f2.d = (f0.d - f3.d);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    f1.d = (f1.d * f2.d);
    f1.d = (f3.d + f1.d);
    MemoryInline::FlatWriteFloat64((r13 + -24744), f1.d);
}

loc_8016EE90:
{
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(100));
}

loc_8016EE98:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EE9C:
{
    r3 = 3;
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r3));
    r4 = 0x803B0000u;
    r3 = (r4 + 2664);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    f1.d = MemoryInline::FlatReadFloat64((r30 + 8));
    MemoryInline::FlatWriteRamFloat64((r4 + 2664), f1.d);
    f1.d = MemoryInline::FlatReadFloat64((r30 + 16));
    MemoryInline::FlatWriteRamFloat64((r3 + 8), f1.d);
    f1.d = MemoryInline::FlatReadFloat64((r30 + 24));
    MemoryInline::FlatWriteRamFloat64((r3 + 16), f1.d);
    f1.d = MemoryInline::FlatReadFloat64((r30 + 32));
    MemoryInline::FlatWriteRamFloat64((r3 + 24), f1.d);
    MemoryInline::FlatWriteFloat64((r13 + -24752), f0.d);
    MemoryInline::FlatWriteFloat64((r13 + -24744), f0.d);
    goto loc_8016F0A4;
}

loc_8016EEE0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8016EEE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EEE8:
{
    r4 = 0x803B0000u;
    r0 = -4;
    r3 = (r4 + 2664);
    f3.d = MemoryInline::FlatReadFloat64((r4 + 2664));
    f2.d = MemoryInline::FlatReadFloat64((r3 + 8));
    f4.d = MemoryInline::FlatReadFloat64((r3 + 16));
    f5.d = (f3.d + f2.d);
    f3.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 76u, r2);
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r0));
    f4.d = (f4.d + f5.d);
    f3.d = (f3.d + f4.d);
    f3.d = (f0.d - f3.d);
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_8016EF20:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016EF2C;
    }
}

loc_8016EF24:
{
    f0.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 84u, (r2 + 8));
    f3.d = (f3.d * f0.d);
}

loc_8016EF2C:
{
    SetCRFloatResident(cr, 0, f3.d, f1.d);
}

loc_8016EF30:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016EF38:
{
    r5 = MemoryInline::FlatRead16((r13 + -24728));
    r4 = 0x803B0000u;
    r3 = (r4 + 2664);
    f12.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 20u, (r2 + -56));
    r0 = (r5 + 1);
    MemoryInline::FlatWrite16((r13 + -24728), static_cast<uint16_t>(r0));
    r5 = (r0 & 65535);
    f3.d = MemoryInline::FlatReadFloat64((r4 + 2664));
    r0 = (r5 + -1);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    r0 = (r0 ^ -2147483648);
    f11.d = MemoryInline::FlatReadFloat64((r30 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f10.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 100u, (r2 + 24));
    f4.d = (f1.d - f12.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = (f0.d - f10.d);
    f0.d = MemoryInline::FlatReadFloat64((r3 + 8));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f3.d = (f4.d * f3.d);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = (f1.d - f12.d);
    f5.d = MemoryInline::FlatReadFloat64((r3 + 16));
    f4.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = (f3.d + f11.d);
    f9.d = (f1.d * f0.d);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r3 + 24));
    f6.d = (f3.d / f2.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r13 + -24744));
    MemoryInline::FlatWriteRamFloat64((r4 + 2664), f6.d);
    f6.d = (f2.d - f12.d);
    f7.d = (f4.d - f10.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f4.d = (f3.d - f10.d);
    f8.d = MemoryInline::FlatReadFloat64((r30 + 16));
    f3.d = (f2.d - f12.d);
    f2.d = (f9.d + f8.d);
    f5.d = (f6.d * f5.d);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f6.d = (f2.d / f7.d);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRamFloat64((r3 + 8), f6.d);
    f3.d = (f3.d * f1.d);
    f6.d = MemoryInline::FlatReadFloat64((r30 + 24));
    f1.d = (f11.d + f8.d);
    f5.d = (f5.d + f6.d);
    f2.d = (f2.d - f10.d);
    f1.d = (f6.d + f1.d);
    f4.d = (f5.d / f4.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 16), f4.d);
    f4.d = MemoryInline::FlatReadFloat64((r30 + 32));
    f3.d = (f3.d + f4.d);
    f4.d = (f4.d + f1.d);
    f1.d = (f3.d / f2.d);
    MemoryInline::FlatWriteRamFloat64((r3 + 24), f1.d);
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_8016F034:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8016F03C;
    }
}

loc_8016F038:
{
    MemoryInline::FlatWriteFloat64((r13 + -24744), f4.d);
}

loc_8016F03C:
{
    f0.d = MemoryInline::FlatReadFloat64((r13 + -24752));
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_8016F044:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016F04C;
    }
}

loc_8016F048:
{
    MemoryInline::FlatWriteFloat64((r13 + -24752), f4.d);
}

loc_8016F04C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f2.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 100u, (r2 + 24));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28516));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8016F064:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F0A4;
    }
}

loc_8016F068:
{
    r3 = 0x803B0000u;
    r31 = 0;
    r5 = (r3 + 2664);
    f2.d = MemoryInline::FlatReadFloat64((r3 + 2664));
    f0.d = MemoryInline::FlatReadFloat64((r5 + 8));
    r4 = r29;
    f1.d = MemoryInline::FlatReadFloat64((r5 + 16));
    r3 = (r13 + -24736);
    f2.d = (f2.d + f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r5 + 24));
    MemoryInline::FlatWrite8((r13 + -24720), static_cast<uint8_t>(r31));
    f1.d = (f1.d + f2.d);
    f1.d = (f0.d + f1.d);
    // inline leaf 0x80125F60 (2 guest instruction(s))
    r3 = -1;
    // end of inlined leaf 0x80125F60
    MemoryInline::FlatWrite8((r13 + -24723), static_cast<uint8_t>(r31));
}

loc_8016F0A4:
{
    f0.d = MemoryInline::FlatReadFloat64((r13 + -24736));
    MemoryInline::FlatWriteFloat64(r30, f0.d);
    r0 = MemoryInline::FlatRead8((r13 + -24720));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite32((r30 + 76), r0);
    goto loc_8016F300;
}

loc_8016F0BC:
{
    r0 = (r6 + 251);
    r0 = (r0 & 255);
}

loc_8016F0C8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_8016F0D4;
    }
}

loc_8016F0CC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(250));
}

loc_8016F0D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F300;
    }
}

loc_8016F0D4:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 24u, (r4 + 64));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_8016F0DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F300;
    }
}

loc_8016F0E0:
{
    r0 = MemoryInline::FlatRead8((r3 + 1601));
}

loc_8016F0E8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F19C;
    }
}

loc_8016F0EC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 1601), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
}

loc_8016F0FC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(6))) {
        goto loc_8016F13C;
    }
}

loc_8016F100:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r4 + 54));
    r0 = (r0 & 64);
}

loc_8016F108:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F13C;
    }
}

loc_8016F10C:
{
    r5 = MemoryInline::FlatRead32((r13 + -24768));
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -88));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -80));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWrite32(r30, r5);
    MemoryInline::FlatWrite32((r30 + 4), r0);
    MemoryInline::FlatWriteFloat32((r30 + 16), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 8), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r30 + 24), f2.d);
}

loc_8016F13C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
}

loc_8016F144:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_8016F19C;
    }
}

loc_8016F148:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r4 + 54));
    r0 = (r0 & 64);
}

loc_8016F150:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8016F19C;
    }
}

loc_8016F154:
{
    r6 = MemoryInline::FlatRead32((r13 + -24768));
    r5 = 0;
    r0 = MemoryInline::FlatRead32((r13 + -24764));
    guest_range_6 = MemoryInline::ResolveRangeHost(r30, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_6, 16u, (r30 + 16), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::WriteResolved32(guest_range_6, 12u, (r30 + 12), r6);
    r0 = MemoryInline::FlatRead16((r3 + 1520));
    r7 = MemoryInline::FlatRead32((r13 + -24768));
    r6 = MemoryInline::FlatRead32((r13 + -24764));
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r6)))) {
        MemoryInline::WriteResolved32(guest_range_6, 24u, (r30 + 24), r6);
        MemoryInline::WriteResolved32(guest_range_6, 20u, (r30 + 20), r7);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_6, 32u, (r30 + 32), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_6, 28u, (r30 + 28), f0.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_6, 8u, (r30 + 8), r5);
        MemoryInline::WriteResolved32(guest_range_6, 4u, (r30 + 4), r5);
    }
    MemoryInline::WriteResolved32(guest_range_6, 0u, r30, r5);
    MemoryInline::FlatWrite16((r3 + 1524), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r3 + 1526), static_cast<uint16_t>(r0));
}

loc_8016F19C:
{
    r3 = MemoryInline::ReadResolved8(guest_range_0, 14u, (r4 + 54));
    r0 = (r3 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F1A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F300;
    }
}

loc_8016F1A8:
{
    r0 = (r3 & 64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8016F1AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8016F300;
    }
}

loc_8016F1B0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 40));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_8016F1B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F1E8;
    }
}

loc_8016F1BC:
{
    r4 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r4 + 48));
    r12 = r31;
    r5 = MemoryInline::FlatRead8((r29 + 49));
    r3 = r30;
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r6 = MemoryInline::FlatRead32((r13 + -28556));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    r7 = MemoryInline::FlatRead32((r13 + -28552));
    ctr = r12;
    ctx->lr = 0x8016F1E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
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
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8016F300;
}

loc_8016F1E8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_8016F1EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016F300;
    }
}

loc_8016F1F0:
{
    r12 = r31;
    r3 = (r30 + 12);
    r4 = MemoryInline::ReadResolved16(guest_range_0, 4u, (r4 + 44));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016F210u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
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
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = r31;
    r3 = (r30 + 20);
    r4 = MemoryInline::FlatRead16((r29 + 48));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r5 = MemoryInline::FlatRead16((r29 + 50));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r6 = MemoryInline::FlatRead32((r13 + -28548));
    r7 = MemoryInline::FlatRead32((r13 + -28544));
    ctr = r12;
    ctx->lr = 0x8016F230u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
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
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 52));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
}

loc_8016F240:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r4))) {
        goto loc_8016F250;
    }
}

loc_8016F244:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016F298;
}

loc_8016F250:
{
}

loc_8016F254:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(r0))) {
        goto loc_8016F264;
    }
}

loc_8016F258:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
    goto loc_8016F298;
}

loc_8016F264:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 28), f0.d);
}

loc_8016F298:
{
    r4 = MemoryInline::FlatRead32((r13 + -28540));
    r3 = MemoryInline::FlatRead8((r29 + 53));
    r0 = MemoryInline::FlatRead32((r13 + -28536));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r4));
}

loc_8016F2A8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8016F2B8;
    }
}

loc_8016F2AC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -88));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016F2B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8016F2BC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8016F2CC;
    }
}

loc_8016F2C0:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -76));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
    goto loc_8016F300;
}

loc_8016F2CC:
{
    r3 = (r3 - r4);
    r0 = (r0 - r4);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -56));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r30 + 32), f0.d);
}

loc_8016F300:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8016E2E0 func_8016E2E0 preserves=true fpr_mask=0x00000000
