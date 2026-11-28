#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D1670(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_addr_0 = 0;
    uint32_t r1_addr_1 = 0;
    uint32_t r1_addr_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D1670;

loc_801D1670:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    r7 = r4;
    r6 = r5;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 128), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 124), r31);
    r31 = r1;
    MemoryInline::FlatWriteRam32((r1 + 120), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 116), r29);
    r29 = MemoryInline::FlatRead32((r13 + -24368));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801D16A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D16B0;
    }
}

loc_801D16AC:
{
    goto loc_801D16C8;
}

loc_801D16B0:
{
    r3 = MemoryInline::FlatRead32((r13 + -28388));
    r0 = MemoryInline::FlatRead32(r1);
    r29 = (0 - r3);
    r29 = (r29 & -8);
    r1_addr_1 = (r1 + r29);
    MemoryInline::FlatWrite32(r1_addr_1, r0);
    r1 = r1_addr_1;
    r29 = (r1 + 8);
}

loc_801D16C8:
{
    r4 = MemoryInline::FlatRead32((r13 + -28388));
    r3 = r29;
    r5 = r7;
    ctx->lr = 0x801D16D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CC60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r13 + -28388));
    r0 = (r4 + -1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_801D16E4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801D16EC;
    }
}

loc_801D16E8:
{
    r3 = r0;
}

loc_801D16EC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 100u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 0u, r30);
    r5 = r3;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 8), 0, 100u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, (r31 + 8), r0);
    r4 = r29;
    r3 = (r31 + 8);
    r6 = 0;
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r30 + 4));
    MemoryInline::WriteResolved32(guest_range_1, 4u, (r31 + 12), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r30 + 8));
    MemoryInline::WriteResolved32(guest_range_1, 8u, (r31 + 16), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r30 + 12));
    MemoryInline::WriteResolved32(guest_range_1, 12u, (r31 + 20), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 16u, (r30 + 16));
    MemoryInline::WriteResolved32(guest_range_1, 16u, (r31 + 24), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r30 + 20));
    MemoryInline::WriteResolved32(guest_range_1, 20u, (r31 + 28), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r30 + 24));
    MemoryInline::WriteResolved32(guest_range_1, 24u, (r31 + 32), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r30 + 28));
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r31 + 36), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r30 + 32));
    MemoryInline::WriteResolved32(guest_range_1, 32u, (r31 + 40), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 36u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r30 + 36));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 40u, (r30 + 40));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 40u, (r31 + 48), r0);
        MemoryInline::WriteResolved32(guest_range_1, 36u, (r31 + 44), r7);
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 44u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 44u, (r30 + 44));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r30 + 48));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 48u, (r31 + 56), r0);
        MemoryInline::WriteResolved32(guest_range_1, 44u, (r31 + 52), r7);
    }
    r0 = MemoryInline::ReadResolved32(guest_range_0, 52u, (r30 + 52));
    MemoryInline::WriteResolved32(guest_range_1, 52u, (r31 + 60), r0);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 56u);
        if (resolved_pair.valid) {
            r7 = resolved_pair.first;
            r0 = resolved_pair.second;
        } else {
            r7 = MemoryInline::ReadResolved32(guest_range_0, 56u, (r30 + 56));
            r0 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r30 + 60));
        }
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r7)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_1, 60u, (r31 + 68), r0);
        MemoryInline::WriteResolved32(guest_range_1, 56u, (r31 + 64), r7);
    }
    r0 = MemoryInline::ReadResolved16(guest_range_0, 64u, (r30 + 64));
    MemoryInline::WriteResolved16(guest_range_1, 64u, (r31 + 72), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 66u, (r30 + 66));
    MemoryInline::WriteResolved8(guest_range_1, 66u, (r31 + 74), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 67u, (r30 + 67));
    MemoryInline::WriteResolved8(guest_range_1, 67u, (r31 + 75), static_cast<uint8_t>(r0));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r30 + 68));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 68u, (r31 + 76), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r30 + 72));
    MemoryInline::WriteResolved32(guest_range_1, 72u, (r31 + 80), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r30 + 76));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 76u, (r31 + 84), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 80u, (r30 + 80));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 80u, (r31 + 88), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 84u, (r30 + 84));
    MemoryInline::WriteResolvedFloat32(guest_range_1, 84u, (r31 + 92), f0.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r30 + 88));
    MemoryInline::WriteResolved32(guest_range_1, 88u, (r31 + 96), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 92u, (r30 + 92));
    MemoryInline::WriteResolved32(guest_range_1, 92u, (r31 + 100), r0);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r30 + 96));
    MemoryInline::WriteResolved32(guest_range_1, 96u, (r31 + 104), r0);
    ctx->lr = 0x801D17D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D23A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 56));
    f31.d = f1.d;
    f2.d = MemoryInline::FlatReadFloat32((r31 + 52));
    r3 = (r31 + 8);
    MemoryInline::FlatWriteFloat32((r30 + 44), f2.d);
    r4 = 0;
    MemoryInline::FlatWriteFloat32((r30 + 48), f0.d);
    ctx->lr = 0x801D17F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801CC9B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r10 = ctx->gpr[10];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r10 = r31;
    f1.d = f31.d;
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r31 + 128));
    r31 = MemoryInline::FlatRead32((r31 + 124));
    r30 = MemoryInline::FlatRead32((r10 + 120));
    r29 = MemoryInline::FlatRead32((r10 + 116));
    r10 = MemoryInline::FlatRead32(r1);
    r0 = MemoryInline::FlatRead32((r10 + 4));
    r1 = r10;
    ctx->lr = r0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[10] = r10;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801D1670 func_801D1670 preserves=false fpr_mask=0x80000000
