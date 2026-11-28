#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801713C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801713C0;

loc_801713C0:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r0 = (r3 * 3504);
    MemoryInline::FlatWriteRam32((r1 + 140), r31);
    MemoryInline::FlatWriteRam32((r1 + 136), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 132), r29);
    r29 = r4;
    r6 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801713EC:
{
    r31 = (r6 + r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801713FC;
    }
}

loc_801713F4:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_80171650;
}

loc_801713FC:
{
    f1.d = MemoryInline::FlatReadFloat32(r5);
    f0.d = MemoryInline::FlatReadFloat32((r5 + 4));
    f2.d = PpcFmulsInline(f1.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r5 + 8));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    f3.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f0.d));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80171424:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017142C;
    }
}

loc_80171428:
{
    goto loc_80171650;
}

loc_8017142C:
{
    f1.d = f0.d;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + 76));
    SetCRFloatResident(cr, 0, f4.d, f3.d);
}

loc_80171440:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80171470;
    }
}

loc_80171444:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 232));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f1.d));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80171450:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80171460;
    }
}

loc_80171458:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_80171650;
}

loc_80171460:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    goto loc_8017149C;
}

loc_80171470:
{
    f2.d = MemoryInline::FlatReadFloat32((r31 + 232));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8017147C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017148C;
    }
}

loc_80171484:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 72));
    goto loc_80171650;
}

loc_8017148C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 128));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
}

loc_8017149C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + 76));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f6.d = MemoryInline::FlatReadFloat32((r31 + 228));
    r3 = (r1 + 20);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f4.d));
    f4.d = MemoryInline::FlatReadFloat32(r30);
    f1.d = MemoryInline::FlatReadFloat32((r30 + 4));
    f5.d = MemoryInline::FlatReadFloat32((r30 + 8));
    guest_range_0 = MemoryInline::ResolveRangeHost(r29, 0, 36u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, r29);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r29 + 12));
    f9.d = PpcFmulsInline(f7.d, f4.d);
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r29 + 24));
    f8.d = PpcFmulsInline(f7.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 128));
    f7.d = PpcFmulsInline(f7.d, f5.d);
    guest_range_1 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r1 + 8), f9.d);
    f3.d = PpcFmulsInline(f9.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r1 + 12), f8.d);
    f2.d = PpcFmulsInline(f8.d, f2.d);
    f4.d = PpcFmulsInline(f7.d, f4.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r1 + 16), f7.d);
    f0.d = PpcFmulsInline(f0.d, f6.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r1 + 32), f6.d);
    f2.d = (-(f6.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 4u, (r29 + 4));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r29 + 16));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r29 + 28));
    f2.d = PpcFmulsInline(f2.d, f0.d);
    f4.d = PpcFmulsInline(f9.d, f4.d);
    f3.d = PpcFmulsInline(f8.d, f3.d);
    f5.d = PpcFmulsInline(f7.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f2.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f3.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r1 + 36), f6.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r29 + 8));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r29 + 20));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r29 + 32));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f4.d = PpcFmulsInline(f9.d, f4.d);
    f3.d = PpcFmulsInline(f8.d, f3.d);
    MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r1 + 20), f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f1.d));
    f5.d = PpcFmulsInline(f7.d, f5.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r1 + 24), f1.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 32u, (r1 + 40), f2.d);
    f1.d = (-(f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r1 + 28), f0.d);
    ctx->lr = 0x8017157Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801730C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 72));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_80171584:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80171590;
    }
}

loc_80171588:
{
    f1.d = f0.d;
    goto loc_80171650;
}

loc_80171590:
{
    r3 = (r1 + 80);
    r4 = (r1 + 32);
    r5 = (r1 + 20);
    ctx->lr = 0x801715A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x801734C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = r29;
    r3 = (r1 + 80);
    r5 = (r1 + 44);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    InvokeDirectCpu<0x801737D0u>(ctx);
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 44), 0, 36u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 44));
    r3 = r29;
    r0 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r1 + 48));
    guest_range_3 = MemoryInline::ResolveRangeHost(r29, 0, 36u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r29 + 4), r0);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 148));
    MemoryInline::WriteResolved32(guest_range_3, 0u, r29, r4);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r1 + 52));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r1 + 56));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 12u, (r29 + 12), r0);
        MemoryInline::WriteResolved32(guest_range_3, 8u, (r29 + 8), r4);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r1 + 60));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r1 + 64));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 20u, (r29 + 20), r0);
        MemoryInline::WriteResolved32(guest_range_3, 16u, (r29 + 16), r4);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r1 + 68));
            r0 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r1 + 72));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_3, 28u, (r29 + 28), r0);
        MemoryInline::WriteResolved32(guest_range_3, 24u, (r29 + 24), r4);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r1 + 76));
    MemoryInline::WriteResolved32(guest_range_3, 32u, (r29 + 32), r0);
    ctx->lr = 0x80171604u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80173150u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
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
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r1 + 32));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 20));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f1.d = PpcFmulsInline(f5.d, f5.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f5.d);
    f0.d = PpcFmulsInline(f4.d, f4.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f4.d);
    f2.d = PpcFmulsInline(f3.d, f3.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f3.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
}

loc_80171650:
{
    r0 = MemoryInline::FlatRead32((r1 + 148));
    r31 = MemoryInline::FlatRead32((r1 + 140));
    r30 = MemoryInline::FlatRead32((r1 + 136));
    r29 = MemoryInline::FlatRead32((r1 + 132));
    ctx->lr = r0;
    r1 = (r1 + 144);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE0003FFF gpr_write=0xE0001FFB gpr_return=0x00000018 fpr_read=0xFFC03FFF fpr_write=0xFFC03FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x801713C0 func_801713C0 preserves=true fpr_mask=0x00000000
