#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80175C00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80175C00;

loc_80175C00:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = MemoryInline::FlatRead8((r3 + 207));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80175C18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175C24;
    }
}

loc_80175C1C:
{
    r3 = 0;
    goto loc_80175CEC;
}

loc_80175C24:
{
    r3 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80175C2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175C38;
    }
}

loc_80175C30:
{
    r3 = 1;
    goto loc_80175CEC;
}

loc_80175C38:
{
    r0 = MemoryInline::FlatRead8((r3 + 207));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80175C40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175C4C;
    }
}

loc_80175C44:
{
    r3 = 0;
    goto loc_80175CEC;
}

loc_80175C4C:
{
    r3 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80175C54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175C60;
    }
}

loc_80175C58:
{
    r3 = 1;
    goto loc_80175CEC;
}

loc_80175C60:
{
    r0 = MemoryInline::FlatRead8((r3 + 207));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80175C68:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175C74;
    }
}

loc_80175C6C:
{
    r3 = 0;
    goto loc_80175CEC;
}

loc_80175C74:
{
    r3 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80175C7C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175C88;
    }
}

loc_80175C80:
{
    r3 = 1;
    goto loc_80175CEC;
}

loc_80175C88:
{
    r0 = MemoryInline::FlatRead8((r3 + 207));
    r0 = (r0 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80175C90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175C9C;
    }
}

loc_80175C94:
{
    r3 = 0;
    goto loc_80175CEC;
}

loc_80175C9C:
{
    r31 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80175CA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175CB0;
    }
}

loc_80175CA8:
{
    r3 = 1;
    goto loc_80175CEC;
}

loc_80175CB0:
{
    r3 = r31;
    // inline leaf 0x80175D00 (3 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 207));
    r3 = (r0 & 1);
    // end of inlined leaf 0x80175D00
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80175CBC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175CC8;
    }
}

loc_80175CC0:
{
    r3 = 0;
    goto loc_80175CEC;
}

loc_80175CC8:
{
    r3 = r31;
    // inline leaf 0x80175D10 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80175D10
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80175CD4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80175CE0;
    }
}

loc_80175CD8:
{
    r3 = 1;
    goto loc_80175CEC;
}

loc_80175CE0:
{
    r3 = r31;
    // inline leaf 0x80175D10 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 12));
    // end of inlined leaf 0x80175D10
    ctx->lr = 0x80175CECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80175C00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80175CEC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800007FB gpr_write=0x8000000B gpr_return=0x00000008 fpr_read=0x00003FFE fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80175C00 func_80175C00 preserves=true fpr_mask=0x00000000
