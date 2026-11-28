#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_800A01D8_statefree(uint32_t, uint32_t, uint32_t);
extern "C" MkwStateFreeResult2 func_800A0208_statefree(uint32_t, uint32_t, uint32_t);
extern "C" MkwStateFreeResult2 func_800A01D8_statefree_v0(uint32_t, uint32_t);
extern "C" MkwStateFreeResult2 func_800A0208_statefree_v0(uint32_t, uint32_t);

extern "C" void func_8009E344(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8009E344;

loc_8009E344:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r3 + 124));
    r4 = MemoryInline::FlatRead32((r31 + 128));
    // inline leaf 0x800A01C4 (3 guest instruction(s))
    r3 = (r3 + r4);
    r3 = MemoryInline::FlatRead8((r3 + 3272));
    // end of inlined leaf 0x800A01C4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8009E370:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009E44C;
    }
}

loc_8009E374:
{
    f2.d = MemoryInline::FlatReadFloat32((r31 + 84));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -13844));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    SetCRFloatResident(cr, 0, f31.d, f0.d);
}

loc_8009E388:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8009E44C;
    }
}

loc_8009E38C:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    // inline leaf 0x800A01D0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 3288));
    // end of inlined leaf 0x800A01D0
}

loc_8009E398:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8009E3F4;
    }
}

loc_8009E39C:
{
    r0 = MemoryInline::FlatRead8((r31 + 132));
}

loc_8009E3A4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8009E3C8;
    }
}

loc_8009E3A8:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    // inline leaf 0x800A01D8 (12 guest instruction(s))
}

loc_inl2_0x800A01D8:
{
    r3 = MemoryInline::FlatRead32((r3 + 52));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_inl2_0x800A01E4:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(5))) {
        goto loc_inl2_0x800A01F8;
    }
}

loc_inl2_0x800A01E8:
{
}

loc_inl2_0x800A01EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(8))) {
        goto loc_inl2_0x800A01F8;
    }
}

loc_inl2_0x800A01F0:
{
}

loc_inl2_0x800A01F4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(11))) {
        goto loc_inl2_0x800A0200;
    }
}

loc_inl2_0x800A01F8:
{
    r3 = 1;
    goto loc_inl2_cont_800A01D8;
}

loc_inl2_0x800A0200:
{
    r3 = 0;
}

loc_inl2_cont_800A01D8:
{
    // end of inlined leaf 0x800A01D8
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8009E3B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009E3C8;
    }
}

loc_8009E3B8:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 5;
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x8009E3C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8009E3C8:
{
    r0 = MemoryInline::FlatRead8((r31 + 132));
}

loc_8009E3D0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8009E3F4;
    }
}

loc_8009E3D4:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    // inline leaf 0x800A0208 (12 guest instruction(s))
}

loc_inl3_0x800A0208:
{
    r3 = MemoryInline::FlatRead32((r3 + 52));
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_inl3_0x800A0214:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(7))) {
        goto loc_inl3_0x800A0228;
    }
}

loc_inl3_0x800A0218:
{
}

loc_inl3_0x800A021C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(10))) {
        goto loc_inl3_0x800A0228;
    }
}

loc_inl3_0x800A0220:
{
}

loc_inl3_0x800A0224:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(13))) {
        goto loc_inl3_0x800A0230;
    }
}

loc_inl3_0x800A0228:
{
    r3 = 1;
    goto loc_inl3_cont_800A0208;
}

loc_inl3_0x800A0230:
{
    r3 = 0;
}

loc_inl3_cont_800A0208:
{
    // end of inlined leaf 0x800A0208
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8009E3E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009E3F4;
    }
}

loc_8009E3E4:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 7;
    r3 = MemoryInline::FlatRead32((r3 + 52));
    ctx->lr = 0x8009E3F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_8009E3F4:
{
    r0 = MemoryInline::FlatRead8((r31 + 132));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8009E3FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009E410;
    }
}

loc_8009E400:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800A01D8u) && KnownTranslatedCpuCall<0x800A01D8u>::kAvailable && !KnownTranslatedCpuCall<0x800A01D8u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800A01D8u>()) {
        const auto state_free_result_800A01D8_19F2 = func_800A01D8_statefree_v0(r3, xer);
        r0 = static_cast<uint32_t>(state_free_result_800A01D8_19F2[0]);
        r3 = static_cast<uint32_t>(state_free_result_800A01D8_19F2[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        InvokeDirectCpu<0x800A01D8u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8009E40C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009E42C;
    }
}

loc_8009E410:
{
    r0 = MemoryInline::FlatRead8((r31 + 132));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8009E418:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009E44C;
    }
}

loc_8009E41C:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800A0208u) && KnownTranslatedCpuCall<0x800A0208u>::kAvailable && !KnownTranslatedCpuCall<0x800A0208u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800A0208u>()) {
        const auto state_free_result_800A0208_2059 = func_800A0208_statefree_v0(r3, xer);
        r0 = static_cast<uint32_t>(state_free_result_800A0208_2059[0]);
        r3 = static_cast<uint32_t>(state_free_result_800A0208_2059[1]);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[31] = f31;
        ctx->cr = cr;
        InvokeDirectCpu<0x800A0208u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r2 = ctx->gpr[2];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r31 = ctx->gpr[31];
        f0 = ctx->fpr[0];
        f1 = ctx->fpr[1];
        f2 = ctx->fpr[2];
        f31 = ctx->fpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8009E428:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8009E44C;
    }
}

loc_8009E42C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -13848));
    r3 = MemoryInline::FlatRead32((r31 + 124));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    r4 = MemoryInline::FlatRead32((r31 + 128));
    r5 = MemoryInline::FlatRead8((r31 + 132));
    ctx->lr = 0x8009E444u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8009FD78u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_8009E450;
}

loc_8009E44C:
{
    r3 = 0;
}

loc_8009E450:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8009E344 func_8009E344 preserves=false fpr_mask=0x80000000
