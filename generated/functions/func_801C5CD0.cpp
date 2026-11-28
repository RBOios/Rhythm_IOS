#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801C5CD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801C5CD0;

loc_801C5CD0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801C5CE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C5CF0;
    }
}

loc_801C5CE8:
{
    r3 = 0;
    goto loc_801C5D48;
}

loc_801C5CF0:
{
    r5 = MemoryInline::FlatRead32((r3 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801C5CF8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801C5D04;
    }
}

loc_801C5CFC:
{
    r3 = 0;
    goto loc_801C5D48;
}

loc_801C5D04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801C5D08:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801C5D14;
    }
}

loc_801C5D0C:
{
    r3 = 0;
    goto loc_801C5D48;
}

loc_801C5D14:
{
    r0 = MemoryInline::FlatRead32((r6 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_801C5D1C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801C5D28;
    }
}

loc_801C5D20:
{
    r3 = 0;
    goto loc_801C5D48;
}

loc_801C5D28:
{
    r0 = (r4 * 12);
    r3 = (r6 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 12));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r4 = MemoryInline::FlatRead32((r3 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    r3 = MemoryInline::FlatRead8((r1 + 8));
    // inline leaf 0x801C5C20 (9 guest instruction(s))
}

loc_inl0_0x801C5C20:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_inl0_0x801C5C24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_0x801C5C30;
    }
}

loc_inl0_0x801C5C28:
{
    r3 = (r4 + r5);
    goto loc_inl0_cont_801C5C20;
}

loc_inl0_0x801C5C30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_inl0_0x801C5C34:
{
    r3 = 0;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl0_return;
    }
}

loc_inl0_0x801C5C3C:
{
    r3 = r4;
    goto loc_inl0_cont_801C5C20;
}

loc_inl0_return:
{
}

loc_inl0_cont_801C5C20:
{
    // end of inlined leaf 0x801C5C20
}

loc_801C5D48:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000007B gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801C5CD0 func_801C5CD0 preserves=true fpr_mask=0x00000000
