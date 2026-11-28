#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_800C5D50_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5D64_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5D8C_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5DA0_statefree(uint32_t);

extern "C" void func_800A4480(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800A4480;

loc_800A4480:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A4494:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A44A8;
    }
}

loc_800A4498:
{
    r3 = r4;
    // inline leaf 0x800C5D28 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + 24992);
    r4_addr_0 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_0);
    // end of inlined leaf 0x800C5D28
    // inline leaf 0x800C5D78 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24704);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D78
    goto loc_800A44F4;
}

loc_800A44A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A44AC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A44C0;
    }
}

loc_800A44B0:
{
    r3 = r4;
    // inline leaf 0x800C5D3C (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + 25008);
    r4_addr_1 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_1);
    // end of inlined leaf 0x800C5D3C
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    goto loc_800A44F4;
}

loc_800A44C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A44C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A44D8;
    }
}

loc_800A44C8:
{
    r3 = r4;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D50u) && KnownTranslatedCpuCall<0x800C5D50u>::kAvailable && !KnownTranslatedCpuCall<0x800C5D50u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D50u>()) {
        const auto state_free_result_800C5D50_C02 = func_800C5D50_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D50_C02[0]);
        r4 = static_cast<uint32_t>(state_free_result_800C5D50_C02[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->cr = cr;
        InvokeDirectCpu<0x800C5D50u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D8Cu) && KnownTranslatedCpuCall<0x800C5D8Cu>::kAvailable && !KnownTranslatedCpuCall<0x800C5D8Cu>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D8Cu>()) {
        const auto state_free_result_800C5D8C_F45 = func_800C5D8C_statefree(r3);
        r0 = static_cast<uint32_t>(state_free_result_800C5D8C_F45[0]);
        r3 = static_cast<uint32_t>(state_free_result_800C5D8C_F45[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->cr = cr;
        InvokeDirectCpu<0x800C5D8Cu>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    goto loc_800A44F4;
}

loc_800A44D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800A44DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A44F0;
    }
}

loc_800A44E0:
{
    r3 = r4;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D64u) && KnownTranslatedCpuCall<0x800C5D64u>::kAvailable && !KnownTranslatedCpuCall<0x800C5D64u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D64u>()) {
        const auto state_free_result_800C5D64_137D = func_800C5D64_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D64_137D[0]);
        r4 = static_cast<uint32_t>(state_free_result_800C5D64_137D[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->cr = cr;
        InvokeDirectCpu<0x800C5D64u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5DA0u) && KnownTranslatedCpuCall<0x800C5DA0u>::kAvailable && !KnownTranslatedCpuCall<0x800C5DA0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5DA0u>()) {
        const auto state_free_result_800C5DA0_16C3 = func_800C5DA0_statefree(r3);
        r0 = static_cast<uint32_t>(state_free_result_800C5DA0_16C3[0]);
        r3 = static_cast<uint32_t>(state_free_result_800C5DA0_16C3[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->cr = cr;
        InvokeDirectCpu<0x800C5DA0u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r13 = ctx->gpr[13];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    goto loc_800A44F4;
}

loc_800A44F0:
{
    r3 = 0;
}

loc_800A44F4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002013 gpr_write=0x0000001B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800A4480 func_800A4480 preserves=true fpr_mask=0x00000000
