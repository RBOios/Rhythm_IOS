#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80085868(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80085868;

loc_80085868:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80250000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r4 + 21176);
    r4 = (r4 + 10);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0x80340000u;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r3 = (r31 + 25600);
    r6 = MemoryInline::FlatRead32((r13 + -31260));
    r5 = (r30 + 8);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800858A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80109F54u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 25600);
    ctx->lr = 0x800858ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011EF20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800858B0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80085944;
    }
}

loc_800858B4:
{
    r0 = MemoryInline::FlatRead32((r30 + 76));
}

loc_800858BC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(7))) {
        goto loc_80085934;
    }
}

loc_800858C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_800858C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085934;
    }
}

loc_800858C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800858F8;
    }
}

loc_800858CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_800858D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085928;
    }
}

loc_800858D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800858E4;
    }
}

loc_800858D8:
{
}

loc_800858DC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-128))) {
        goto loc_80085934;
    }
}

loc_800858E0:
{
    goto loc_80085930;
}

loc_800858E4:
{
}

loc_800858E8:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-11))) {
        goto loc_80085928;
    }
}

loc_800858EC:
{
}

loc_800858F0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-16))) {
        goto loc_80085934;
    }
}

loc_800858F4:
{
    goto loc_80085930;
}

loc_800858F8:
{
}

loc_800858FC:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80085918;
    }
}

loc_80085900:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085904:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085930;
    }
}

loc_80085908:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085934;
    }
}

loc_8008590C:
{
}

loc_80085910:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-8))) {
        goto loc_80085934;
    }
}

loc_80085914:
{
    goto loc_80085928;
}

loc_80085918:
{
}

loc_8008591C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(1))) {
        goto loc_80085930;
    }
}

loc_80085920:
{
}

loc_80085924:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-1))) {
        goto loc_80085934;
    }
}

loc_80085928:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
    goto loc_80085934;
}

loc_80085930:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
}

loc_80085934:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 7;
    goto loc_80085950;
}

loc_80085944:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
}

loc_80085950:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80085954:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085960;
    }
}

loc_80085958:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_80085964;
}

loc_80085960:
{
    r3 = 0;
}

loc_80085964:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF8E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80085868 func_80085868 preserves=true fpr_mask=0x00000000
