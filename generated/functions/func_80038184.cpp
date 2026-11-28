#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80038184(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80038184;

loc_80038184:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = 0x80220000u;
    r3 = (r3 + -21364);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r3 = (r3 + 15);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800381A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r13 + -27576));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800381AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800381F4;
    }
}

loc_800381B0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r3 = MemoryInline::FlatRead32((r3 + 4));
}

loc_800381BC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800381CC;
    }
}

loc_800381C0:
{
    // inline leaf 0x80009AA0 (7 guest instruction(s))
}

loc_inl0_0x80009AA0:
{
    r3 = MemoryInline::FlatRead32((r3 + 16));
}

loc_inl0_0x80009AA8:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_inl0_0x80009AB4;
    }
}

loc_inl0_0x80009AAC:
{
    r3 = MemoryInline::FlatRead8((r3 + 28));
    goto loc_inl0_cont_80009AA0;
}

loc_inl0_0x80009AB4:
{
    r3 = 0;
}

loc_inl0_cont_80009AA0:
{
    // end of inlined leaf 0x80009AA0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800381C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800381F4;
    }
}

loc_800381CC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27976));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800381D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800381E4;
    }
}

loc_800381D8:
{
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800381E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800381F4;
    }
}

loc_800381E4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    r5 = 0;
    ctx->lr = 0x800381F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E6E68u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800381F4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80038184 func_80038184 preserves=true fpr_mask=0x00000000
