#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A664C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800A664C;

loc_800A664C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
}

loc_800A6658:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = 1;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWrite8((r3 + 156), static_cast<uint8_t>(r0));
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800A668C;
    }
}

loc_800A6678:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -12660));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -12596));
    MemoryInline::FlatWriteFloat32((r3 + 160), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 164), f0.d);
    goto loc_800A669C;
}

loc_800A668C:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -12592));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -12588));
    MemoryInline::FlatWriteFloat32((r3 + 160), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 164), f0.d);
}

loc_800A669C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 52), 0, 104u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 56));
    r30 = 1;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -12660));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r30));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 0u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r5 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 52));
            r5 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 56));
        }
    }
    f0.d = MemoryInline::FlatReadFloat32((r4 + 132));
    MemoryInline::FlatWriteFloat32((r5 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 136));
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 52));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r30));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 52));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f1.d);
    r0 = MemoryInline::ReadResolved32(guest_range_0, 100u, (r3 + 152));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(9));
}

loc_800A66E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A6718;
    }
}

loc_800A66EC:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r3 + 148));
    r0 = 0;
    r4 = 2;
    MemoryInline::FlatWrite8((r5 + 171), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 96u, (r3 + 148));
    ctx->lr = 0x800A6704u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 64));
    r3 = r31;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r30));
    ctx->lr = 0x800A6714u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x800A6A64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    goto loc_800A673C;
}

loc_800A6718:
{
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r5 = resolved_pair.first;
            r4 = resolved_pair.second;
        } else {
            r5 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 60));
            r4 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 64));
        }
    }
    r0 = MemoryInline::FlatRead8((r5 + 12));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 8u);
        if (resolved_pair.valid) {
            r4 = resolved_pair.first;
            r3 = resolved_pair.second;
        } else {
            r4 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r3 + 60));
            r3 = MemoryInline::ReadResolved32(guest_range_0, 12u, (r3 + 64));
        }
    }
    f1.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    ctx->lr = 0x800A673Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800A673C:
{
    r3 = MemoryInline::FlatRead32((r31 + 60));
    r0 = 0;
    r30 = r31;
    r29 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_800A6768;
}

loc_800A6754:
{
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    r4 = MemoryInline::FlatRead32((r30 + 108));
    ctx->lr = 0x800A6760u;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBE70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = (r30 + 4);
    r29 = (r29 + 1);
}

loc_800A6768:
{
    r0 = MemoryInline::FlatRead8((r31 + 173));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r0));
}

loc_800A6770:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A6754;
    }
}

loc_800A6774:
{
    r30 = r31;
    r29 = 0;
    goto loc_800A67AC;
}

loc_800A6780:
{
    r3 = MemoryInline::FlatRead32((r30 + 68));
    r4 = 1990;
    MemoryInline::FlatWrite32((r30 + 108), r3);
    ctx->lr = 0x800A6790u;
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
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 108));
    r5 = 0;
    r4 = MemoryInline::FlatRead32((r31 + 56));
    r6 = 0;
    ctx->lr = 0x800A67A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r30 = (r30 + 4);
    r29 = (r29 + 1);
}

loc_800A67AC:
{
    r4 = MemoryInline::FlatRead8((r31 + 172));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r4));
}

loc_800A67B4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A6780;
    }
}

loc_800A67B8:
{
    r3 = 0;
    r0 = 9;
    MemoryInline::FlatWrite8((r31 + 173), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r31 + 172), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite32((r31 + 152), r0);
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xE00013FB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x80000003 fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x800A664C func_800A664C preserves=true fpr_mask=0x00000000
