#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E57D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E57D0;

loc_800E57D0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E57DC:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E57EC;
    }
}

loc_800E57E4:
{
    r3 = 1;
    goto loc_800E5878;
}

loc_800E57EC:
{
    r0 = MemoryInline::FlatRead32((r13 + -26504));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E57F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E5858;
    }
}

loc_800E57F8:
{
    r0 = MemoryInline::FlatRead32((r13 + -26508));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E5800:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E580C;
    }
}

loc_800E5804:
{
    r3 = 0;
    goto loc_800E5878;
}

loc_800E580C:
{
    r0 = MemoryInline::FlatRead32((r13 + -26500));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E5814:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E5820;
    }
}

loc_800E5818:
{
    r3 = 1;
    goto loc_800E5878;
}

loc_800E5820:
{
    r3 = MemoryInline::FlatRead32((r13 + -26512));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E5828:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800E5840;
    }
}

loc_800E582C:
{
    r0 = (r3 + -1);
    r3 = 0;
    MemoryInline::FlatWrite32((r13 + -26504), r3);
    MemoryInline::FlatWrite32((r13 + -26512), r0);
    goto loc_800E5874;
}

loc_800E5840:
{
    r3 = 0x80300000u;
    r3 = (r3 + -4428);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800E5850u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_800E5878;
}

loc_800E5858:
{
    r3 = r4;
    r4 = (r13 + -26500);
    ctx->lr = 0x800E5864u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E5760u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E5868:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800E5874;
    }
}

loc_800E586C:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26504), r0);
}

loc_800E5874:
{
    r3 = 0;
}

loc_800E5878:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E57D0 func_800E57D0 preserves=true fpr_mask=0x00000000
