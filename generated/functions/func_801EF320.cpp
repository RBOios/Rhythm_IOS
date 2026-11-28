#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801EF320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801EF320;

loc_801EF320:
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

loc_801EF334:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF340;
    }
}

loc_801EF338:
{
    r3 = 0;
    goto loc_801EF358;
}

loc_801EF340:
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

loc_801EF348:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801EF354;
    }
}

loc_801EF34C:
{
    r3 = 0;
    goto loc_801EF358;
}

loc_801EF354:
{
    r3 = MemoryInline::FlatRead32((r3 + 152));
}

loc_801EF358:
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

// RECOMP_GUEST_ABI gpr_read=0x0000200A gpr_write=0x0000000B gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801EF320 func_801EF320 preserves=true fpr_mask=0x00000000
