#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80073794(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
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

    goto loc_80073794;

loc_80073794:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    r5 = (r4 + -2);
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -18084), 0, 116u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r2 + -18076));
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
}

loc_800737AC:
{
    MemoryInline::FlatWriteRam32((r1 + 108), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 104), r30);
    r30 = 0;
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 88), 0, 248u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 48u, (r3 + 136), r4);
    r6 = MemoryInline::FlatRead32((r3 + 124));
    r0 = MemoryInline::FlatRead32((r6 + 536));
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r3 + 140), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 236u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_1, 236u, (r3 + 324), r30);
        MemoryInline::WriteResolved32(guest_range_1, 240u, (r3 + 328), r30);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 244u, (r3 + 332), f0.d);
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r3 + 132), r30);
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(6))) {
        goto loc_800739EC;
    }
}

loc_800737E0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
}

loc_800737E4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80073C0C;
    }
}

loc_800737E8:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -18084));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 12u);
        if (resolved_pair.valid) {
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
            f3.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + -18072));
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + -18068));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 20u);
        if (resolved_pair.valid) {
            f4.d = PpcBitCastToFloatInline(resolved_pair.first);
            f5.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r2 + -18064));
            f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -18060));
        }
    }
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = r31;
    r4 = 6;
    // inline leaf 0x801E7C3C (8 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 44));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 12), r4);
    r4 = MemoryInline::FlatRead8((r3 + 44));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C3C
    r3 = r31;
    r4 = 6;
    // inline leaf 0x801E7C68 (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 48), r4);
    MemoryInline::FlatWrite8((r3 + 80), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C68
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C84 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 81), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x801E7C84
    r0 = MemoryInline::FlatRead32((r31 + 140));
    r4 = 2;
    MemoryInline::FlatWrite8((r31 + 112), static_cast<uint8_t>(r30));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80073840:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073850;
    }
}

loc_80073848:
{
    r0 = 1;
    goto loc_80073880;
}

loc_80073850:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80073854:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073860;
    }
}

loc_80073858:
{
    r0 = 1;
    goto loc_80073880;
}

loc_80073860:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80073864:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073870;
    }
}

loc_80073868:
{
    r0 = 8;
    goto loc_80073880;
}

loc_80073870:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80073874:
{
    r0 = 22;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073880;
    }
}

loc_8007387C:
{
    r0 = 15;
}

loc_80073880:
{
    r5 = (r0 & 65535);
    ctx->lr = 0x80073888u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    MemoryInline::FlatWrite32((r31 + 128), r3);
    r4 = 2000;
    ctx->lr = 0x80073894u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    r3 = MemoryInline::FlatRead32((r31 + 128));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_800738A4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800738C4;
    }
}

loc_800738A8:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18056));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18052));
    MemoryInline::FlatWriteRamFloat32((r1 + 80), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 84), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_800738C4:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_800738CC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800738EC;
    }
}

loc_800738D0:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18048));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18044));
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_800738EC:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = MemoryInline::FlatRead32((r31 + 140));
    r0 = MemoryInline::FlatRead8((r3 + 534));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800738FC:
{
    MemoryInline::FlatWrite8((r31 + 144), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007391C;
    }
}

loc_80073904:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 931;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r5 = 0;
    ctx->lr = 0x80073918u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    goto loc_80073998;
}

loc_8007391C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80073920:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007393C;
    }
}

loc_80073924:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 933;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r5 = 0;
    ctx->lr = 0x80073938u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    goto loc_80073998;
}

loc_8007393C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_80073940:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007395C;
    }
}

loc_80073944:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 934;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r5 = 0;
    ctx->lr = 0x80073958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    goto loc_80073998;
}

loc_8007395C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(3));
}

loc_80073960:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8007397C;
    }
}

loc_80073964:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 935;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r5 = 0;
    ctx->lr = 0x80073978u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    goto loc_80073998;
}

loc_8007397C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80073980:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073998;
    }
}

loc_80073984:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 932;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18092));
    r5 = 0;
    ctx->lr = 0x80073998u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
}

loc_80073998:
{
    r30 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E72A4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r4 = r3;
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E73BCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    f0.d = PPC_Fctiwz(f1.d);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 96), r0);
    r4 = 0;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -17984));
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 88), f0.d);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r0 = fctiwzword0;
    r0 = (r0 & 65535);
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 96));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x800739E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E6A98u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    goto loc_80073C0C;
}

loc_800739EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_800739F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073A44;
    }
}

loc_800739F4:
{
    r4 = 0x80250000u;
    r0 = 1127219200;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r5 = (r5_rot_1 & -4);
    MemoryInline::FlatWriteRam32((r1 + 96), r0);
    r4 = (r4 + 7704);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 108u, (r2 + -17976));
    r4_addr_1 = (r4 + r5);
    r0 = MemoryInline::FlatRead32(r4_addr_1);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r2 + -18040));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + -18072));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 96));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -18060));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 48u, (r2 + -18036));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r31;
    r4 = 6;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    goto loc_80073A90;
}

loc_80073A44:
{
    r4 = 0x80250000u;
    r0 = 1127219200;
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & -4);
    MemoryInline::FlatWriteRam32((r1 + 96), r0);
    r4 = (r4 + 7704);
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 108u, (r2 + -17976));
    r4_addr_2 = (r4 + r5);
    r0 = MemoryInline::FlatRead32(r4_addr_2);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r2 + -18040));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r2 + -18072));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 96));
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 24u, (r2 + -18060));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 52u, (r2 + -18032));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 0u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 0u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 12u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = r31;
    r4 = -1;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
}

loc_80073A90:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 112), static_cast<uint8_t>(r0));
    r4 = 2;
    r5 = 29;
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    ctx->lr = 0x80073AA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    MemoryInline::FlatWrite32((r31 + 128), r3);
    r4 = 2000;
    ctx->lr = 0x80073AB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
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
    r3 = MemoryInline::FlatRead32((r31 + 128));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073AC4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(8))) {
        goto loc_80073AE0;
    }
}

loc_80073AC8:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18028));
    MemoryInline::FlatWriteFloat32((r3 + 140), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 144), f0.d);
}

loc_80073AE0:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073AE8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_80073B08;
    }
}

loc_80073AEC:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18024));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18052));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80073B08:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073B10:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(3))) {
        goto loc_80073B30;
    }
}

loc_80073B14:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18020));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18016));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80073B30:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073B38:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_80073B58;
    }
}

loc_80073B3C:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18012));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18008));
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80073B58:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073B60:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_80073B80;
    }
}

loc_80073B64:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18004));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18000));
    MemoryInline::FlatWriteRamFloat32((r1 + 32), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 36), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80073B80:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073B88:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(6))) {
        goto loc_80073BA8;
    }
}

loc_80073B8C:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18048));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18044));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80073BA8:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073BB0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(7))) {
        goto loc_80073BD0;
    }
}

loc_80073BB4:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -17996));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18052));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80073BD0:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
}

loc_80073BD8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(8))) {
        goto loc_80073BF8;
    }
}

loc_80073BDC:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -17992));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -18080));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80073BF8:
{
    r0 = MemoryInline::FlatRead32((r31 + 136));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(8));
}

loc_80073C00:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80073C0C;
    }
}

loc_80073C04:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -17988));
    MemoryInline::FlatWriteFloat32((r13 + -27384), f0.d);
}

loc_80073C0C:
{
    r0 = MemoryInline::FlatRead32((r1 + 116));
    r31 = MemoryInline::FlatRead32((r1 + 108));
    r30 = MemoryInline::FlatRead32((r1 + 104));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80073794 func_80073794 preserves=true fpr_mask=0x00000000
