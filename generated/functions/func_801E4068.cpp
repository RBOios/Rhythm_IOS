#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E4068(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801E4068;

loc_801E4068:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E4074:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4188;
    }
}

loc_801E408C:
{
    r4 = 0x80320000u;
    r4 = (r4 + -22648);
    MemoryInline::FlatWrite32((r3 + 4), r4);
    r5 = MemoryInline::FlatRead32((r13 + -27932));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4168;
    }
}

loc_801E40A0:
{
    r4 = 65536;
    r0 = 16;
    r7 = (r5 + 11492);
    f1.d = MemoryInline::FlatReadFloat32((r2 + 1752));
    r4 = (r4 + -1);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1756));
    r6 = 0;
    r5 = 0;
    ctr = r0;
}

loc_801E40C4:
{
    r0 = MemoryInline::FlatRead8(r7);
}

loc_801E40CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E4110;
    }
}

loc_801E40D0:
{
    r0 = MemoryInline::FlatRead32((r7 + 32));
}

loc_801E40D8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801E4110;
    }
}

loc_801E40DC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r7, 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, r7, static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 2), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r7 + 4), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r7 + 8), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r7 + 12), r5);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r7 + 16), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 20u, (r7 + 20), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 24u, (r7 + 24), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 28u, (r7 + 28), f0.d);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r7 + 32), r5);
    }
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r7 + 36), r5);
    MemoryInline::WriteResolved8(guest_range_0, 40u, (r7 + 40), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r7 + 44), r5);
}

loc_801E4110:
{
    r0 = MemoryInline::FlatRead8((r7 + 48));
}

loc_801E4118:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801E415C;
    }
}

loc_801E411C:
{
    r0 = MemoryInline::FlatRead32((r7 + 80));
}

loc_801E4124:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(r3))) {
        goto loc_801E415C;
    }
}

loc_801E4128:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r7 + 48), 0, 48u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r7 + 48), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r7 + 50), static_cast<uint16_t>(r4));
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 4u, (r7 + 52), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 8u, (r7 + 56), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r5)) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r7 + 60), r5);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 16u, (r7 + 64), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 20u, (r7 + 68), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_1, 24u, (r7 + 72), f1.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 28u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolvedFloat32(guest_range_1, 28u, (r7 + 76), f0.d);
        MemoryInline::WriteResolved32(guest_range_1, 32u, (r7 + 80), r5);
    }
    MemoryInline::WriteResolved32(guest_range_1, 36u, (r7 + 84), r5);
    MemoryInline::WriteResolved8(guest_range_1, 40u, (r7 + 88), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved32(guest_range_1, 44u, (r7 + 92), r5);
}

loc_801E415C:
{
    r7 = (r7 + 96);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E40C4;
    }
}

loc_801E4168:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E416C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E4178;
    }
}

loc_801E4170:
{
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801BC6C0u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_801E4178:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801E417C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801E4188;
    }
}

loc_801E4180:
{
    r3 = r30;
    ctx->lr = 0x801E4188u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801D332Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801E4188:
{
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E4068 func_801E4068 preserves=true fpr_mask=0x00000000
