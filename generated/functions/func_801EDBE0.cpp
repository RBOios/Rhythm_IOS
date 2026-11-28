#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801EF440_statefree(uint32_t, uint32_t);

extern "C" void func_801EDBE0(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_801EDBE0;

loc_801EDBE0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    ctx->lr = 0x801EDBF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801ED840u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801EDBF0:
{
    r0 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_801EDBF8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDC04;
    }
}

loc_801EDBFC:
{
    r0 = MemoryInline::FlatRead32((r13 + -28044));
    goto loc_801EDC5C;
}

loc_801EDC04:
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

loc_801EDC0C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDC18;
    }
}

loc_801EDC10:
{
    r0 = 6;
    goto loc_801EDC5C;
}

loc_801EDC18:
{
    r5 = MemoryInline::FlatRead32((r13 + -24296));
    r3 = (r13 + -24288);
}

loc_801EDC24:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_801EDC2C;
    }
}

loc_801EDC28:
{
    r3 = (r5 + 6952);
}

loc_801EDC2C:
{
    r4 = MemoryInline::FlatRead8(r3);
    r3 = 1;
    r0 = (r4 & 4);
}

loc_801EDC38:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDC48;
    }
}

loc_801EDC3C:
{
    r0 = (r4 & 8);
}

loc_801EDC40:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801EDC48;
    }
}

loc_801EDC44:
{
    r3 = 0;
}

loc_801EDC48:
{
}

loc_801EDC4C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801EDC58;
    }
}

loc_801EDC50:
{
    r0 = 5;
    goto loc_801EDC5C;
}

loc_801EDC58:
{
    r0 = MemoryInline::FlatRead32((r5 + 6956));
}

loc_801EDC5C:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_801EDC68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EDBF0;
    }
}

loc_801EDC6C:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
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
// RECOMP_REGISTRATION base 0x801EDBE0 func_801EDBE0 preserves=true fpr_mask=0x00000000
