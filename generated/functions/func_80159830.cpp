#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80159830(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80159830;

loc_80159830:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 6;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r4 = r30;
    r3 = (r2 + -96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80159860:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8015989C;
    }
}

loc_80159864:
{
    r3 = r30;
    ctx->lr = 0x8015986Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8015D1BCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80159870:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80159894;
    }
}

loc_80159874:
{
    r0 = MemoryInline::FlatRead8(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015987C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80159894;
    }
}

loc_80159880:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80159888:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80159894;
    }
}

loc_8015988C:
{
    MemoryInline::FlatWrite16((r3 + 88), static_cast<uint16_t>(r31));
    goto loc_80159914;
}

loc_80159894:
{
    r3 = 0;
    goto loc_80159918;
}

loc_8015989C:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -25152);
    r0 = MemoryInline::FlatRead8((r3 + 8));
}

loc_801598AC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801598C0;
    }
}

loc_801598B0:
{
    r0 = MemoryInline::FlatRead32((r3 + 12));
}

loc_801598B8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_801598C0;
    }
}

loc_801598BC:
{
    MemoryInline::FlatWriteRam16((r3 + 96), static_cast<uint16_t>(r31));
}

loc_801598C0:
{
    r3 = (r3 + 100);
    r0 = MemoryInline::FlatRead8(r3);
}

loc_801598C8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801598DC;
    }
}

loc_801598CC:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_801598D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_801598DC;
    }
}

loc_801598D8:
{
    MemoryInline::FlatWriteRam16((r3 + 88), static_cast<uint16_t>(r31));
}

loc_801598DC:
{
    r0 = MemoryInline::FlatRead8((r3 + 92));
}

loc_801598E4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801598F8;
    }
}

loc_801598E8:
{
    r0 = MemoryInline::FlatRead32((r3 + 96));
}

loc_801598F0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(4))) {
        goto loc_801598F8;
    }
}

loc_801598F4:
{
    MemoryInline::FlatWriteRam16((r3 + 180), static_cast<uint16_t>(r31));
}

loc_801598F8:
{
    r0 = MemoryInline::FlatRead8((r3 + 184));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80159900:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80159914;
    }
}

loc_80159904:
{
    r0 = MemoryInline::FlatRead32((r3 + 188));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_8015990C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80159914;
    }
}

loc_80159910:
{
    MemoryInline::FlatWriteRam16((r3 + 272), static_cast<uint16_t>(r31));
}

loc_80159914:
{
    r3 = 1;
}

loc_80159918:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00000FF gpr_write=0xE00000FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80159830 func_80159830 preserves=true fpr_mask=0x00000000
