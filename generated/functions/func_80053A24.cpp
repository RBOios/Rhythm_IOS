#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_801D41CC_statefree(uint32_t, uint32_t);

extern "C" void func_80053A24(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80053A24;

loc_80053A24:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r3 = MemoryInline::FlatRead32((r13 + -27472));
}

loc_80053A3C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80053A54;
    }
}

loc_80053A40:
{
}

loc_80053A44:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(1))) {
        goto loc_80053A54;
    }
}

loc_80053A48:
{
    r0 = (r3 + -3);
}

loc_80053A50:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_80053A8C;
    }
}

loc_80053A54:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r31 = 0;
    r4 = 26;
    // inline leaf 0x801D41CC (8 guest instruction(s))
    r0 = (r4 * 48);
    r3 = MemoryInline::FlatRead32((r3 + 28));
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 44));
    r0 = (r3 + -5);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_3 & 134217727);
    // end of inlined leaf 0x801D41CC
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80053A68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80053A84;
    }
}

loc_80053A6C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r4 = 79;
    // inline leaf 0x801D41CC (8 guest instruction(s))
    r0 = (r4 * 48);
    r3 = MemoryInline::FlatRead32((r3 + 28));
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 44));
    r0 = (r3 + -5);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_4 & 134217727);
    // end of inlined leaf 0x801D41CC
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80053A7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80053A84;
    }
}

loc_80053A80:
{
    r31 = 1;
}

loc_80053A84:
{
    r3 = r31;
    goto loc_80053AF8;
}

loc_80053A8C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_80053A90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80053AF0;
    }
}

loc_80053A94:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r31 = 0;
    r4 = 26;
    // inline leaf 0x801D41CC (8 guest instruction(s))
    r0 = (r4 * 48);
    r3 = MemoryInline::FlatRead32((r3 + 28));
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 44));
    r0 = (r3 + -5);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    // end of inlined leaf 0x801D41CC
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80053AA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80053AF4;
    }
}

loc_80053AAC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r4 = 2;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801D41CCu) && KnownTranslatedCpuCall<0x801D41CCu>::kAvailable && !KnownTranslatedCpuCall<0x801D41CCu>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801D41CCu>()) {
        const auto state_free_result_801D41CC_FD9 = func_801D41CC_statefree(r3, r4);
        r0 = static_cast<uint32_t>(state_free_result_801D41CC_FD9[0]);
        r3 = static_cast<uint32_t>(state_free_result_801D41CC_FD9[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        InvokeDirectCpu<0x801D41CCu>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        r31 = ctx->gpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80053ABC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80053AF4;
    }
}

loc_80053AC0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r4 = 79;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801D41CCu) && KnownTranslatedCpuCall<0x801D41CCu>::kAvailable && !KnownTranslatedCpuCall<0x801D41CCu>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801D41CCu>()) {
        const auto state_free_result_801D41CC_1456 = func_801D41CC_statefree(r3, r4);
        r0 = static_cast<uint32_t>(state_free_result_801D41CC_1456[0]);
        r3 = static_cast<uint32_t>(state_free_result_801D41CC_1456[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        InvokeDirectCpu<0x801D41CCu>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        r31 = ctx->gpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80053AD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80053AF4;
    }
}

loc_80053AD4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r4 = 55;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801D41CCu) && KnownTranslatedCpuCall<0x801D41CCu>::kAvailable && !KnownTranslatedCpuCall<0x801D41CCu>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801D41CCu>()) {
        const auto state_free_result_801D41CC_18D6 = func_801D41CC_statefree(r3, r4);
        r0 = static_cast<uint32_t>(state_free_result_801D41CC_18D6[0]);
        r3 = static_cast<uint32_t>(state_free_result_801D41CC_18D6[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        InvokeDirectCpu<0x801D41CCu>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        r31 = ctx->gpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80053AE4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80053AF4;
    }
}

loc_80053AE8:
{
    r31 = 1;
    goto loc_80053AF4;
}

loc_80053AF0:
{
    r31 = 0;
}

loc_80053AF4:
{
    r3 = r31;
}

loc_80053AF8:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000201B gpr_write=0x8000001B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80053A24 func_80053A24 preserves=true fpr_mask=0x00000000
