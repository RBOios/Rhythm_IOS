#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_80197B90_statefree(uint32_t, uint32_t);

extern "C" void func_80177AA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80177AA0;

loc_80177AA0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r3 = 0x803B0000u;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x802E0000u;
    r31 = (r31 + -2136);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r0 = MemoryInline::FlatRead32((r3 + 3144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80177AD0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177BA0;
    }
}

loc_80177AD4:
{
    f0.d = MemoryInline::FlatReadFloat32((r31 + 40));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80177ADC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(0), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80177AEC;
    }
}

loc_80177AE4:
{
    r29 = -904;
    goto loc_80177B10;
}

loc_80177AEC:
{
    ctx->lr = 0x80177AF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x80110410u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 48));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 44));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f0.d);
    r29 = fctiwzword0;
}

loc_80177B10:
{
}

loc_80177B14:
{
    if ((static_cast<int32_t>(r29) <= static_cast<int32_t>(60))) {
        goto loc_80177B1C;
    }
}

loc_80177B18:
{
    r29 = 60;
}

loc_80177B1C:
{
}

loc_80177B20:
{
    if ((static_cast<int32_t>(r29) >= static_cast<int32_t>(-904))) {
        goto loc_80177B28;
    }
}

loc_80177B24:
{
    r29 = -904;
}

loc_80177B28:
{
    r28 = 0;
    r30 = 0;
    r31 = 0x803B0000u;
}

loc_80177B34:
{
    r0 = MemoryInline::FlatRead32((r31 + 3144));
    r3 = (r0 + r30);
    r0 = MemoryInline::FlatRead8((r3 + 11804));
}

loc_80177B44:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80177B50;
    }
}

loc_80177B48:
{
    r4 = r29;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x80197B90u) && KnownTranslatedCpuCall<0x80197B90u>::kAvailable && !KnownTranslatedCpuCall<0x80197B90u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80197B90u>()) {
        const auto state_free_result_80197B90_E02 = func_80197B90_statefree(r3, r4);
        r0 = static_cast<uint32_t>(state_free_result_80197B90_E02[0]);
        r3 = static_cast<uint32_t>(state_free_result_80197B90_E02[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->cr = cr;
        InvokeDirectCpu<0x80197B90u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        cr = ctx->cr;
        xer = ctx->xer;
    }
}

loc_80177B50:
{
    r28 = (r28 + 1);
    r30 = (r30 + 11820);
}

loc_80177B5C:
{
    if ((static_cast<int32_t>(r28) < static_cast<int32_t>(4))) {
        goto loc_80177B34;
    }
}

loc_80177B60:
{
    r28 = 0;
    r30 = 0;
    r31 = 0x803B0000u;
}

loc_80177B6C:
{
    r3 = MemoryInline::FlatRead32((r31 + 3144));
    r0 = (r3 + 65536);
    r3 = (r0 + r30);
    r3 = (r3 + -18256);
    r0 = MemoryInline::FlatRead8((r3 + 11804));
}

loc_80177B84:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80177B90;
    }
}

loc_80177B88:
{
    r4 = r29;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x80197B90u) && KnownTranslatedCpuCall<0x80197B90u>::kAvailable && !KnownTranslatedCpuCall<0x80197B90u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80197B90u>()) {
        const auto state_free_result_80197B90_14F1 = func_80197B90_statefree(r3, r4);
        r0 = static_cast<uint32_t>(state_free_result_80197B90_14F1[0]);
        r3 = static_cast<uint32_t>(state_free_result_80197B90_14F1[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->cr = cr;
        InvokeDirectCpu<0x80197B90u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        cr = ctx->cr;
        xer = ctx->xer;
    }
}

loc_80177B90:
{
    r28 = (r28 + 1);
    r30 = (r30 + 11820);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(3));
}

loc_80177B9C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80177B6C;
    }
}

loc_80177BA0:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00021FF gpr_write=0xF00001FB gpr_return=0x00000018 fpr_read=0x80001FFF fpr_write=0x80001FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80177AA0 func_80177AA0 preserves=true fpr_mask=0x00000000
