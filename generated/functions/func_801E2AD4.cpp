#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801B6650_statefree(uint32_t, PPC_FPR);
extern "C" void func_801B6650_statefree_v0(uint32_t, PPC_FPR);

extern "C" void func_801E2AD4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801E2AD4;

loc_801E2AD4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 100));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 96));
    f0.d = PpcFmulsInline(f0.d, f2.d);
    r4 = MemoryInline::FlatRead32((r3 + 28));
    MemoryInline::FlatWriteFloat32((r3 + 96), f1.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_801E2B04:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 100), f0.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801E2B40;
    }
}

loc_801E2B10:
{
    r4 = MemoryInline::FlatRead32((r31 + 88));
    r3 = (r1 + 8);
    ctx->lr = 0x801E2B1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    InvokeDirectCpu<0x801B69A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E2B24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E2B34;
    }
}

loc_801E2B28:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 96));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E2B34;
    }
}

loc_801E2B30:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801B6650u) && KnownTranslatedCpuCall<0x801B6650u>::kAvailable && !KnownTranslatedCpuCall<0x801B6650u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801B6650u>()) {
        func_801B6650_statefree_v0(r3, f1);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->cr = cr;
        InvokeDirectCpu<0x801B6650u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f3 = ctx->fpr[3];
        cr = ctx->cr;
        xer = ctx->xer;
    }
}

loc_801E2B34:
{
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801B6AA0u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    goto loc_801E2B64;
}

loc_801E2B40:
{
    r0 = (r4 + -2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801E2B48:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801E2B64;
    }
}

loc_801E2B4C:
{
    r3 = MemoryInline::FlatRead32((r3 + 88));
    r3 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801E2B58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801E2B64;
    }
}

loc_801E2B5C:
{
    f1.d = f2.d;
    // inline leaf 0x801AE6B0 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 188), f1.d);
    // end of inlined leaf 0x801AE6B0
}

loc_801E2B64:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801E2AD4 func_801E2AD4 preserves=true fpr_mask=0x00000000
