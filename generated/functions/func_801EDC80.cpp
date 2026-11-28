#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801EF440_statefree(uint32_t, uint32_t);

extern "C" void func_801EDC80(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801EDC80;

loc_801EDC80:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EDC94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDDF8;
    }
}

loc_801EDC98:
{
    r0 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_801EDCA0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDCAC;
    }
}

loc_801EDCA4:
{
    r0 = MemoryInline::FlatRead32((r13 + -28044));
    goto loc_801EDD04;
}

loc_801EDCAC:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801EF440u) && KnownTranslatedCpuCall<0x801EF440u>::kAvailable && !KnownTranslatedCpuCall<0x801EF440u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801EF440u>()) {
        const auto state_free_result_801EF440_5B7 = func_801EF440_statefree(r13, xer);
        r3 = static_cast<uint32_t>(state_free_result_801EF440_5B7);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->cr = cr;
        InvokeDirectCpu<0x801EF440u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        xer = ctx->xer;
    }
}

loc_801EDCB4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDCC0;
    }
}

loc_801EDCB8:
{
    r0 = 6;
    goto loc_801EDD04;
}

loc_801EDCC0:
{
    r5 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = (r13 + -24288);
}

loc_801EDCCC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801EDCD4;
    }
}

loc_801EDCD0:
{
    r3 = (r5 + 6952);
}

loc_801EDCD4:
{
    r4 = MemoryInline::FlatRead8(r3);
    r3 = 1;
    r0 = (r4 & 4);
}

loc_801EDCE0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDCF0;
    }
}

loc_801EDCE4:
{
    r0 = (r4 & 8);
}

loc_801EDCE8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDCF0;
    }
}

loc_801EDCEC:
{
    r3 = 0;
}

loc_801EDCF0:
{
}

loc_801EDCF4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDD00;
    }
}

loc_801EDCF8:
{
    r0 = 5;
    goto loc_801EDD04;
}

loc_801EDD00:
{
    r0 = MemoryInline::FlatRead32((r5 + 6956));
}

loc_801EDD04:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_801EDD10:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(6))) {
        goto loc_801EDC98;
    }
}

loc_801EDD14:
{
    r0 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = MemoryInline::FlatRead32((r1 + 8));
}

loc_801EDD20:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDD2C;
    }
}

loc_801EDD24:
{
    r0 = MemoryInline::FlatRead32((r13 + -28044));
    goto loc_801EDD84;
}

loc_801EDD2C:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801EF440u) && KnownTranslatedCpuCall<0x801EF440u>::kAvailable && !KnownTranslatedCpuCall<0x801EF440u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801EF440u>()) {
        const auto state_free_result_801EF440_F57 = func_801EF440_statefree(r13, xer);
        r3 = static_cast<uint32_t>(state_free_result_801EF440_F57);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->cr = cr;
        InvokeDirectCpu<0x801EF440u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        xer = ctx->xer;
    }
}

loc_801EDD34:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDD40;
    }
}

loc_801EDD38:
{
    r0 = 6;
    goto loc_801EDD84;
}

loc_801EDD40:
{
    r5 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = (r13 + -24288);
}

loc_801EDD4C:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801EDD54;
    }
}

loc_801EDD50:
{
    r3 = (r5 + 6952);
}

loc_801EDD54:
{
    r4 = MemoryInline::FlatRead8(r3);
    r3 = 1;
    r0 = (r4 & 4);
}

loc_801EDD60:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDD70;
    }
}

loc_801EDD64:
{
    r0 = (r4 & 8);
}

loc_801EDD68:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDD70;
    }
}

loc_801EDD6C:
{
    r3 = 0;
}

loc_801EDD70:
{
}

loc_801EDD74:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDD80;
    }
}

loc_801EDD78:
{
    r0 = 5;
    goto loc_801EDD84;
}

loc_801EDD80:
{
    r0 = MemoryInline::FlatRead32((r5 + 6956));
}

loc_801EDD84:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r13 + -28044), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EDD90:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDDA8;
    }
}

loc_801EDD94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDDA0;
    }
}

loc_801EDD98:
{
    r0 = MemoryInline::FlatRead32((r3 + 6964));
    goto loc_801EDDAC;
}

loc_801EDDA0:
{
    r0 = 0;
    goto loc_801EDDAC;
}

loc_801EDDA8:
{
    r0 = MemoryInline::FlatRead32((r13 + -24292));
}

loc_801EDDAC:
{
    MemoryInline::FlatWrite32((r13 + -24292), r0);
    r0 = MemoryInline::FlatRead8((r3 + 6952));
    MemoryInline::FlatWrite8((r13 + -24288), static_cast<uint8_t>(r0));
    ctx->lr = 0x801EDDBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EF320u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EDDC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDDC8;
    }
}

loc_801EDDC4:
{
    ctx->lr = 0x801EDDC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EF2B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
}

loc_801EDDC8:
{
    ctx->lr = 0x801EDDCCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EF3F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = MemoryInline::FlatRead32((r3 + 12));
    ctx->lr = 0x801EDDD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A2F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    ctx->lr = 0x801EDDE4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A2F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    ctx->lr = 0x801EDDF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011A2F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r13 + -24296), r0);
}

loc_801EDDF8:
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
// RECOMP_REGISTRATION base 0x801EDC80 func_801EDC80 preserves=true fpr_mask=0x00000000
