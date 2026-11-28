#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B4920(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addic_src_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801B4920;

loc_801B4920:
{
    MemoryInline::FlatWriteRam32((r1 + -112), r1);
    r1 = (r1 + -112);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 116), r0);
    MemoryInline::FlatWriteRam32((r1 + 108), r31);
    MemoryInline::FlatWriteRam32((r1 + 104), r30);
    MemoryInline::FlatWriteRam32((r1 + 100), r29);
    r0 = MemoryInline::FlatRead8((r13 + -24512));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801B4994;
    }
}

loc_801B4944:
{
    r3 = 0x803B0000u;
    r0 = 0;
    r30 = (r3 + 29648);
    MemoryInline::FlatWriteRam8((r3 + 29648), static_cast<uint8_t>(r0));
    r29 = (r30 + 56);
    r31 = (r30 + 728);
}

loc_801B495C:
{
    r3 = r29;
    ctx->lr = 0x801B4964u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B3E40u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    r29 = (r29 + 168);
}

loc_801B496C:
{
    if ((static_cast<uint32_t>(r29) < static_cast<uint32_t>(r31))) {
        goto loc_801B495C;
    }
}

loc_801B4970:
{
    r4 = 1;
    r5 = 0;
    r3 = 2;
    r0 = 3;
    MemoryInline::FlatWriteRam32((r30 + 108), r5);
    MemoryInline::FlatWriteRam32((r30 + 276), r4);
    MemoryInline::FlatWriteRam32((r30 + 444), r3);
    MemoryInline::FlatWriteRam32((r30 + 612), r0);
    MemoryInline::FlatWrite8((r13 + -24512), static_cast<uint8_t>(r4));
}

loc_801B4994:
{
    r30 = 0x803B0000u;
    r30 = (r30 + 29648);
    // inline leaf 0x800F8830 (11 guest instruction(s))
}

loc_inl0_0x800F8830:
{
    r3 = MemoryInline::FlatRead32((r13 + -25752));
    r3_addic_src_0 = r3;
    r3 = (r3_addic_src_0 + -36);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3_addic_src_0)) + static_cast<uint64_t>(static_cast<uint32_t>(-36)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_inl0_0x800F8838:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_inl0_0x800F8844;
    }
}

loc_inl0_0x800F883C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r3 = (r3 + r0);
}

loc_inl0_0x800F8844:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r3 = (r3 - r0);
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x800F8850:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r3 = (r3 + r0);
    goto loc_inl0_cont_800F8830;
}

loc_inl0_return:
{
}

loc_inl0_cont_800F8830:
{
    // end of inlined leaf 0x800F8830
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(40));
}

loc_801B49A4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B49FC;
    }
}

loc_801B49A8:
{
    r29 = (r30 + 56);
    r31 = 0;
}

loc_801B49B0:
{
    r0 = MemoryInline::FlatRead32((r30 + 64));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801B49B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B49D8;
    }
}

loc_801B49BC:
{
    r3 = r31;
    r4 = (r1 + 8);
    r5 = 40;
    ctx->lr = 0x801B49CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F8860u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = (r1 + 8);
    ctx->lr = 0x801B49D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B4110u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801B49D8:
{
    r3 = r29;
    ctx->lr = 0x801B49E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B4030u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = (r31 + 1);
    r29 = (r29 + 168);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(4));
}

loc_801B49EC:
{
    r30 = (r30 + 168);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B49B0;
    }
}

loc_801B49F4:
{
    r3 = 40;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F8930u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801B49FC:
{
    r0 = MemoryInline::FlatRead32((r1 + 116));
    r31 = MemoryInline::FlatRead32((r1 + 108));
    r30 = MemoryInline::FlatRead32((r1 + 104));
    r29 = MemoryInline::FlatRead32((r1 + 100));
    ctx->lr = r0;
    r1 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801B4920 func_801B4920 preserves=true fpr_mask=0x00000000
