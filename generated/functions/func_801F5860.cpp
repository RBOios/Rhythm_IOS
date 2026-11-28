#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801EF440_statefree(uint32_t, uint32_t);

extern "C" void func_801F5860(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801F5860;

loc_801F5860:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    // inline leaf 0x801EE090 (7 guest instruction(s))
}

loc_inl0_0x801EE090:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl0_0x801EE098:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x801EE0A4;
    }
}

loc_inl0_0x801EE09C:
{
    r3 = 0;
    goto loc_inl0_cont_801EE090;
}

loc_inl0_0x801EE0A4:
{
    r3 = (r3 + 16);
}

loc_inl0_cont_801EE090:
{
    // end of inlined leaf 0x801EE090
    r30 = r3;
    ctx->lr = 0x801F5880u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EE130u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_801F5884:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801F5894;
    }
}

loc_801F5888:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(2));
}

loc_801F588C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801F5928;
    }
}

loc_801F5890:
{
    goto loc_801F5964;
}

loc_801F5894:
{
    // inline leaf 0x801EE090 (7 guest instruction(s))
}

loc_inl1_0x801EE090:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl1_0x801EE098:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_inl1_0x801EE0A4;
    }
}

loc_inl1_0x801EE09C:
{
    r3 = 0;
    goto loc_inl1_cont_801EE090;
}

loc_inl1_0x801EE0A4:
{
    r3 = (r3 + 16);
}

loc_inl1_cont_801EE090:
{
    // end of inlined leaf 0x801EE090
    r31 = r3;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801EF440u) && KnownTranslatedCpuCall<0x801EF440u>::kAvailable && !KnownTranslatedCpuCall<0x801EF440u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801EF440u>()) {
        const auto state_free_result_801EF440_B7F = func_801EF440_statefree(r13, xer);
        r3 = static_cast<uint32_t>(state_free_result_801EF440_B7F);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        InvokeDirectCpu<0x801EF440u>(ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r13 = ctx->gpr[13];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        cr = ctx->cr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801F58A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F58AC;
    }
}

loc_801F58A8:
{
    ctx->lr = 0x801F58ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EF450u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801F58AC:
{
    r5 = MemoryInline::FlatRead32(r31);
    r3 = 131072;
    MemoryInline::FlatWrite32((r31 + 96), r5);
    r3 = (r3 + -3616);
    r4 = 0x801F0000u;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 100), r3);
    r4 = (r4 + 22512);
    r3 = (r31 + 120);
    MemoryInline::FlatWrite32((r31 + 104), r5);
    MemoryInline::FlatWrite32((r31 + 108), r0);
    MemoryInline::FlatWrite16((r31 + 112), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite32((r31 + 168), r4);
    ctx->lr = 0x801F58E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DA760u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 120);
    r4 = (r31 + 96);
    // inline leaf 0x800DAB90 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 40), r4);
    // end of inlined leaf 0x800DAB90
    r4 = 0x80000000u;
    r7 = 0x801F0000u;
    r0 = MemoryInline::FlatRead32((r4 + 248));
    r3 = 274857984;
    r4 = (r3 + 19923);
    r7 = (r7 + 25504);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_1 & 1073741823);
    r3 = (r31 + 120);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r4) * static_cast<uint64_t>(r0)) >> 32));
    r5 = 0;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r0 = (r0_rot_2 & 67108863);
    r6 = (r0 * 19);
    ctx->lr = 0x801F5924u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DA660u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801F5978;
}

loc_801F5928:
{
    // inline leaf 0x801EE230 (7 guest instruction(s))
}

loc_inl3_0x801EE230:
{
    r3 = MemoryInline::FlatRead32((r13 + -24296));
}

loc_inl3_0x801EE238:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_inl3_0x801EE244;
    }
}

loc_inl3_0x801EE23C:
{
    r3 = 0;
    goto loc_inl3_cont_801EE230;
}

loc_inl3_0x801EE244:
{
    r3 = MemoryInline::FlatRead32((r3 + 6964));
}

loc_inl3_cont_801EE230:
{
    // end of inlined leaf 0x801EE230
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-4));
}

loc_801F5930:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801F5940;
    }
}

loc_801F5934:
{
    r3 = 3;
    // inline leaf 0x801EE250 (10 guest instruction(s))
}

loc_inl4_0x801EE250:
{
    r5 = MemoryInline::FlatRead32((r13 + -24296));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_inl4_0x801EE258:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl4_return;
    }
}

loc_inl4_0x801EE25C:
{
    r0 = 1;
    r4 = MemoryInline::FlatRead8((r5 + 6952));
    r0 = PPC_Slw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
    r0 = (r0 & 255);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite8((r5 + 6952), static_cast<uint8_t>(r0));
    goto loc_inl4_cont_801EE250;
}

loc_inl4_return:
{
}

loc_inl4_cont_801EE250:
{
    // end of inlined leaf 0x801EE250
    goto loc_801F5954;
}

loc_801F5940:
{
    r31 = 3;
    // inline leaf 0x801EE120 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24296));
    // end of inlined leaf 0x801EE120
    MemoryInline::FlatWrite32((r3 + 6956), r31);
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EE250u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
}

loc_801F5954:
{
    r4 = MemoryInline::FlatRead32((r30 + 12));
    r3 = 0;
    ctx->lr = 0x801F5960u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801F0750u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801F5978;
}

loc_801F5964:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EE250u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r30 + 12));
    r3 = 0;
    ctx->lr = 0x801F5978u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801F0750u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801F5978:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801F5860 func_801F5860 preserves=true fpr_mask=0x00000000
