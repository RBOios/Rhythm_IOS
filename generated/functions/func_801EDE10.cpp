#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801EF440_statefree(uint32_t, uint32_t);

extern "C" void func_801EDE10(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801EDE10;

loc_801EDE10:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x801EDE20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EE8A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801EDE20:
{
    r0 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_801EDE28:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDE34;
    }
}

loc_801EDE2C:
{
    r0 = MemoryInline::FlatRead32((r13 + -28044));
    goto loc_801EDE8C;
}

loc_801EDE34:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801EF440u) && KnownTranslatedCpuCall<0x801EF440u>::kAvailable && !KnownTranslatedCpuCall<0x801EF440u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801EF440u>()) {
        const auto state_free_result_801EF440_647 = func_801EF440_statefree(r13, xer);
        r3 = static_cast<uint32_t>(state_free_result_801EF440_647);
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

loc_801EDE3C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDE48;
    }
}

loc_801EDE40:
{
    r0 = 6;
    goto loc_801EDE8C;
}

loc_801EDE48:
{
    r5 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = (r13 + -24288);
}

loc_801EDE54:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801EDE5C;
    }
}

loc_801EDE58:
{
    r3 = (r5 + 6952);
}

loc_801EDE5C:
{
    r4 = MemoryInline::FlatRead8(r3);
    r3 = 1;
    r0 = (r4 & 4);
}

loc_801EDE68:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDE78;
    }
}

loc_801EDE6C:
{
    r0 = (r4 & 8);
}

loc_801EDE70:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDE78;
    }
}

loc_801EDE74:
{
    r3 = 0;
}

loc_801EDE78:
{
}

loc_801EDE7C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDE88;
    }
}

loc_801EDE80:
{
    r0 = 5;
    goto loc_801EDE8C;
}

loc_801EDE88:
{
    r0 = MemoryInline::FlatRead32((r5 + 6956));
}

loc_801EDE8C:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r0 = MemoryInline::FlatRead32((r1 + 12));
}

loc_801EDE98:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(6))) {
        goto loc_801EDE20;
    }
}

loc_801EDE9C:
{
    r0 = MemoryInline::FlatRead32((r1 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EDEA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EE024;
    }
}

loc_801EDEA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801EDEAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EE024;
    }
}

loc_801EDEB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_801EDEB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EE024;
    }
}

loc_801EDEB8:
{
    r0 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801EDEC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EE024;
    }
}

loc_801EDEC4:
{
    r0 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_801EDECC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDED8;
    }
}

loc_801EDED0:
{
    r0 = MemoryInline::FlatRead32((r13 + -28044));
    goto loc_801EDF30;
}

loc_801EDED8:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801EF440u) && KnownTranslatedCpuCall<0x801EF440u>::kAvailable && !KnownTranslatedCpuCall<0x801EF440u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801EF440u>()) {
        const auto state_free_result_801EF440_1315 = func_801EF440_statefree(r13, xer);
        r3 = static_cast<uint32_t>(state_free_result_801EF440_1315);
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

loc_801EDEE0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDEEC;
    }
}

loc_801EDEE4:
{
    r0 = 6;
    goto loc_801EDF30;
}

loc_801EDEEC:
{
    r5 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = (r13 + -24288);
}

loc_801EDEF8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801EDF00;
    }
}

loc_801EDEFC:
{
    r3 = (r5 + 6952);
}

loc_801EDF00:
{
    r4 = MemoryInline::FlatRead8(r3);
    r3 = 1;
    r0 = (r4 & 4);
}

loc_801EDF0C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDF1C;
    }
}

loc_801EDF10:
{
    r0 = (r4 & 8);
}

loc_801EDF14:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDF1C;
    }
}

loc_801EDF18:
{
    r3 = 0;
}

loc_801EDF1C:
{
}

loc_801EDF20:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDF2C;
    }
}

loc_801EDF24:
{
    r0 = 5;
    goto loc_801EDF30;
}

loc_801EDF2C:
{
    r0 = MemoryInline::FlatRead32((r5 + 6956));
}

loc_801EDF30:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = MemoryInline::FlatRead32((r1 + 8));
}

loc_801EDF3C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(6))) {
        goto loc_801EDEC4;
    }
}

loc_801EDF40:
{
    r0 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = MemoryInline::FlatRead32((r1 + 8));
}

loc_801EDF4C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDF58;
    }
}

loc_801EDF50:
{
    r0 = MemoryInline::FlatRead32((r13 + -28044));
    goto loc_801EDFB0;
}

loc_801EDF58:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801EF440u) && KnownTranslatedCpuCall<0x801EF440u>::kAvailable && !KnownTranslatedCpuCall<0x801EF440u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801EF440u>()) {
        const auto state_free_result_801EF440_1CB7 = func_801EF440_statefree(r13, xer);
        r3 = static_cast<uint32_t>(state_free_result_801EF440_1CB7);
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

loc_801EDF60:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDF6C;
    }
}

loc_801EDF64:
{
    r0 = 6;
    goto loc_801EDFB0;
}

loc_801EDF6C:
{
    r5 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = (r13 + -24288);
}

loc_801EDF78:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801EDF80;
    }
}

loc_801EDF7C:
{
    r3 = (r5 + 6952);
}

loc_801EDF80:
{
    r4 = MemoryInline::FlatRead8(r3);
    r3 = 1;
    r0 = (r4 & 4);
}

loc_801EDF8C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDF9C;
    }
}

loc_801EDF90:
{
    r0 = (r4 & 8);
}

loc_801EDF94:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDF9C;
    }
}

loc_801EDF98:
{
    r3 = 0;
}

loc_801EDF9C:
{
}

loc_801EDFA0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDFAC;
    }
}

loc_801EDFA4:
{
    r0 = 5;
    goto loc_801EDFB0;
}

loc_801EDFAC:
{
    r0 = MemoryInline::FlatRead32((r5 + 6956));
}

loc_801EDFB0:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    MemoryInline::FlatWrite32((r13 + -28044), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EDFBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDFD4;
    }
}

loc_801EDFC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDFCC;
    }
}

loc_801EDFC4:
{
    r0 = MemoryInline::FlatRead32((r3 + 6964));
    goto loc_801EDFD8;
}

loc_801EDFCC:
{
    r0 = 0;
    goto loc_801EDFD8;
}

loc_801EDFD4:
{
    r0 = MemoryInline::FlatRead32((r13 + -24292));
}

loc_801EDFD8:
{
    MemoryInline::FlatWrite32((r13 + -24292), r0);
    r0 = MemoryInline::FlatRead8((r3 + 6952));
    MemoryInline::FlatWrite8((r13 + -24288), static_cast<uint8_t>(r0));
    ctx->lr = 0x801EDFE8u;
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

loc_801EDFEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDFF4;
    }
}

loc_801EDFF0:
{
    ctx->lr = 0x801EDFF4u;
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

loc_801EDFF4:
{
    ctx->lr = 0x801EDFF8u;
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
    ctx->lr = 0x801EE004u;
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
    ctx->lr = 0x801EE010u;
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
    ctx->lr = 0x801EE01Cu;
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

loc_801EE024:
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
// RECOMP_REGISTRATION base 0x801EDE10 func_801EDE10 preserves=true fpr_mask=0x00000000
