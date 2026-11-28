#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_800EC790_statefree(uint32_t, uint32_t, uint32_t);
extern "C" MkwStateFreeResult2 func_800EC790_statefree_v0(uint32_t, uint32_t);

extern "C" void func_800DAB00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DAB00;

loc_800DAB00:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800DAB0C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800DAB70;
    }
}

loc_800DAB1C:
{
    r31 = MemoryInline::FlatRead32((r13 + -26736));
}

loc_800DAB24:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_800DAB30;
    }
}

loc_800DAB28:
{
    r30 = MemoryInline::FlatRead32((r31 + 20));
    goto loc_800DAB68;
}

loc_800DAB30:
{
    r30 = 0;
    goto loc_800DAB68;
}

loc_800DAB38:
{
    r3 = r31;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800EC790u) && KnownTranslatedCpuCall<0x800EC790u>::kAvailable && !KnownTranslatedCpuCall<0x800EC790u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800EC790u>()) {
        const auto state_free_result_800EC790_6B2 = func_800EC790_statefree_v0(r3, xer);
        r3 = static_cast<uint32_t>(state_free_result_800EC790_6B2[0]);
        r4 = static_cast<uint32_t>(state_free_result_800EC790_6B2[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        InvokeDirectCpu<0x800EC790u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800DAB44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DAB50;
    }
}

loc_800DAB48:
{
    r3 = r31;
    ctx->lr = 0x800DAB50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DA760u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800DAB50:
{
}

loc_800DAB54:
{
    r31 = r30;
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_800DAB64;
    }
}

loc_800DAB5C:
{
    r30 = MemoryInline::FlatRead32((r30 + 20));
    goto loc_800DAB68;
}

loc_800DAB64:
{
    r30 = 0;
}

loc_800DAB68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800DAB6C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DAB38;
    }
}

loc_800DAB70:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r3 = 1;
    r30 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00021FB gpr_write=0xE00001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800DAB00 func_800DAB00 preserves=true fpr_mask=0x00000000
