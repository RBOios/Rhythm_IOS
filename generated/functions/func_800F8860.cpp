#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8860(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lhax_800F88D0_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800F8860;

loc_800F8860:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r6 = MemoryInline::FlatRead32((r13 + -25752));
    r31 = (r6 + -36);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r6)) + static_cast<uint64_t>(static_cast<uint32_t>(-36)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800F8878:
{
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(0))) {
        goto loc_800F8884;
    }
}

loc_800F887C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r31 = (r31 + r0);
}

loc_800F8884:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r31 = (r31 - r0);
    if ((static_cast<int32_t>(r31) >= static_cast<int32_t>(0))) {
        goto loc_800F8898;
    }
}

loc_800F8890:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r31 = (r31 + r0);
}

loc_800F8898:
{
}

loc_800F889C:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(r31))) {
        goto loc_800F88A4;
    }
}

loc_800F88A0:
{
    goto loc_800F88A8;
}

loc_800F88A4:
{
    r31 = r5;
}

loc_800F88A8:
{
    r0 = (r3 * 360);
    r5 = 0x80350000u;
    r7 = MemoryInline::FlatRead32((r13 + -25756));
    r5 = (r5 + 8544);
    r5 = (r5 + r0);
    ctr = r31;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_800F88C4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F88F0;
    }
}

loc_800F88C8:
{
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r6 = (r6_rot_2 & -2);
    r7 = (r7 + 1);
    addr_lhax_800F88D0_loc_0 = (r6 + r5);
    r0 = MemoryInline::FlatRead16(addr_lhax_800F88D0_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    r4 = (r4 + 2);
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r0));
}

loc_800F88E4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800F88EC;
    }
}

loc_800F88E8:
{
    r7 = 0;
}

loc_800F88EC:
{
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800F88C8;
    }
}

loc_800F88F0:
{
    r5 = (r3 * 360);
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r3 = 0x80350000u;
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & -2);
    r3 = (r3 + 8544);
    r3 = (r3 + r5);
    ctx->lr = 0x800F890Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DB570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800F8860 func_800F8860 preserves=true fpr_mask=0x00000000
