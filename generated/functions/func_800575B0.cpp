#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800575B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800575B0;

loc_800575B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r3 = MemoryInline::FlatRead32((r31 + 60));
    r0 = 1;
    r3 = MemoryInline::FlatRead16((r3 + 14));
}

loc_800575E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800575F0;
    }
}

loc_800575E4:
{
}

loc_800575E8:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(1))) {
        goto loc_800575F0;
    }
}

loc_800575EC:
{
    r0 = 0;
}

loc_800575F0:
{
    r3 = MemoryInline::FlatRead32((r31 + 64));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 95));
}

loc_80057600:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8005762C;
    }
}

loc_80057604:
{
    r3 = MemoryInline::FlatRead32((r31 + 68));
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_80057610:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80057650;
    }
}

loc_80057614:
{
    r3 = MemoryInline::FlatRead32((r31 + 72));
    r4 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r31 + 95), static_cast<uint8_t>(r0));
    goto loc_80057650;
}

loc_8005762C:
{
    r0 = MemoryInline::FlatRead8((r31 + 96));
}

loc_80057634:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80057650;
    }
}

loc_80057638:
{
    r3 = MemoryInline::FlatRead32((r31 + 68));
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_80057644:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80057650;
    }
}

loc_80057648:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 96), static_cast<uint8_t>(r0));
}

loc_80057650:
{
    r0 = MemoryInline::FlatRead32((r31 + 80));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80057658:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800576BC;
    }
}

loc_8005765C:
{
    r0 = MemoryInline::FlatRead32((r31 + 88));
    r5 = 0;
    r4 = 0;
    ctr = r0;
}

loc_80057670:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(0))) {
        goto loc_800576A4;
    }
}

loc_80057674:
{
    r3 = MemoryInline::FlatRead32((r31 + 52));
    r3_addr_2 = (r3 + r4);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    r3 = MemoryInline::FlatRead16((r3 + 14));
    r3 = (r3 + 65536);
    r0 = (r3 + -3);
    r0 = (r0 & 65535);
}

loc_80057690:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8005769C;
    }
}

loc_80057694:
{
    r5 = 1;
    goto loc_800576A4;
}

loc_8005769C:
{
    r4 = (r4 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80057674;
    }
}

loc_800576A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800576A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800576BC;
    }
}

loc_800576AC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = (r31 + 80);
    r4 = 0;
    ctx->lr = 0x800576BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E6188u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_800576BC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800575B0 func_800575B0 preserves=true fpr_mask=0x00000000
