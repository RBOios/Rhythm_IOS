#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800B4830(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800B4830;

loc_800B4830:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r4 = MemoryInline::FlatRead32((r3 + 124));
    r3 = MemoryInline::FlatRead32((r4 + 612));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 612), r0);
    ctx->lr = 0x800B4858u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80009ABCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 104), 0, 40u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 128));
    r0 = (r3 + -3);
}

loc_800B4864:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_800B4928;
    }
}

loc_800B4868:
{
}

loc_800B486C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800B4884;
    }
}

loc_800B4870:
{
}

loc_800B4874:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_800B48BC;
    }
}

loc_800B4878:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_800B487C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B48F0;
    }
}

loc_800B4880:
{
    goto loc_800B4960;
}

loc_800B4884:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r31 + 140));
    r0 = 2;
    MemoryInline::FlatWrite32((r3 + 40), r0);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 124));
    r4 = MemoryInline::FlatRead32((r3 + 612));
    r0 = MemoryInline::FlatRead32((r3 + 608));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_800B48A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B4960;
    }
}

loc_800B48A4:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r31 + 104));
    ctx->lr = 0x800B48ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800B79B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 612), r0);
    goto loc_800B4960;
}

loc_800B48BC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r31 + 140));
    r0 = 2;
    MemoryInline::FlatWrite32((r3 + 44), r0);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 124));
    r4 = MemoryInline::FlatRead32((r3 + 612));
    r0 = MemoryInline::FlatRead32((r3 + 608));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_800B48D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B4960;
    }
}

loc_800B48DC:
{
    ctx->lr = 0x800B48E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800B7740u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 612), r0);
    goto loc_800B4960;
}

loc_800B48F0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r31 + 140));
    r0 = 2;
    MemoryInline::FlatWrite32((r3 + 48), r0);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 124));
    r4 = MemoryInline::FlatRead32((r3 + 612));
    r0 = MemoryInline::FlatRead32((r3 + 608));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_800B490C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B4960;
    }
}

loc_800B4910:
{
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r31 + 104));
    ctx->lr = 0x800B4918u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800B7AECu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 612), r0);
    goto loc_800B4960;
}

loc_800B4928:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 36u, (r31 + 140));
    r0 = 2;
    MemoryInline::FlatWrite32((r3 + 52), r0);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 124));
    r4 = MemoryInline::FlatRead32((r3 + 612));
    r0 = MemoryInline::FlatRead32((r3 + 608));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_800B4944:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B4960;
    }
}

loc_800B4948:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 128));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r31 + 104));
    r0 = (r4 + -4);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r4 = (r4_rot_1 & 134217727);
    ctx->lr = 0x800B4960u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x800B7C54u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800B4960:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = 1;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800B4830 func_800B4830 preserves=true fpr_mask=0x00000000
