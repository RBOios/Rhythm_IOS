#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F8930(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_addic_src_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F8930;

loc_800F8930:
{
    r4 = MemoryInline::FlatRead32((r13 + -25752));
    r4_addic_src_0 = r4;
    r4 = (r4_addic_src_0 + -36);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4_addic_src_0)) + static_cast<uint64_t>(static_cast<uint32_t>(-36)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_800F8938:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(0))) {
        goto loc_800F8944;
    }
}

loc_800F893C:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r4 = (r4 + r0);
}

loc_800F8944:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r4 = (r4 - r0);
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(0))) {
        goto loc_800F8958;
    }
}

loc_800F8950:
{
    r0 = MemoryInline::FlatRead32((r13 + -25748));
    r4 = (r4 + r0);
}

loc_800F8958:
{
}

loc_800F895C:
{
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(r4))) {
        goto loc_800F8964;
    }
}

loc_800F8960:
{
    r3 = r4;
}

loc_800F8964:
{
    r0 = MemoryInline::FlatRead32((r13 + -25756));
    r4 = MemoryInline::FlatRead32((r13 + -25748));
    r0 = (r0 + r3);
    MemoryInline::FlatWrite32((r13 + -25756), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_800F8978:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_return;
    }
}

loc_800F897C:
{
    r0 = (r0 - r4);
    MemoryInline::FlatWrite32((r13 + -25756), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800F8930 func_800F8930 preserves=true fpr_mask=0x00000000
