#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801EF440_statefree(uint32_t, uint32_t);

extern "C" void func_801EF2B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EF2B0;

loc_801EF2B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    // inline leaf 0x801EE040 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_0 & 1);
    // end of inlined leaf 0x801EE040
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EF2C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF2D0;
    }
}

loc_801EF2C8:
{
    r3 = 1;
    goto loc_801EF30C;
}

loc_801EF2D0:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801EF440u) && KnownTranslatedCpuCall<0x801EF440u>::kAvailable && !KnownTranslatedCpuCall<0x801EF440u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801EF440u>()) {
        const auto state_free_result_801EF440_5A4 = func_801EF440_statefree(r13, xer);
        r3 = static_cast<uint32_t>(state_free_result_801EF440_5A4);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->cr = cr;
        InvokeDirectCpu<0x801EF440u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EF2D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801EF2E4;
    }
}

loc_801EF2DC:
{
    r3 = 1;
    goto loc_801EF30C;
}

loc_801EF2E4:
{
    // inline leaf 0x801EE0D0 (7 guest instruction(s))
}

loc_inl1_0x801EE0D0:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl1_0x801EE0D8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_inl1_0x801EE0E4;
    }
}

loc_inl1_0x801EE0DC:
{
    r3 = 0;
    goto loc_inl1_cont_801EE0D0;
}

loc_inl1_0x801EE0E4:
{
    r3 = (r3 + 192);
}

loc_inl1_cont_801EE0D0:
{
    // end of inlined leaf 0x801EE0D0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801EF2EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF2F8;
    }
}

loc_801EF2F0:
{
    r3 = 1;
    goto loc_801EF30C;
}

loc_801EF2F8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 152), r0);
    MemoryInline::FlatWrite32((r3 + 148), r0);
    MemoryInline::FlatWrite32((r3 + 144), r0);
    r3 = 0;
}

loc_801EF30C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000200B gpr_write=0x0000000B gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EF2B0 func_801EF2B0 preserves=true fpr_mask=0x00000000
