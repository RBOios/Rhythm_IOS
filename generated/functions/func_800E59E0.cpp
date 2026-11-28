#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E59E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E59E0;

loc_800E59E0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r3 = 0x80300000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r4 = (r1 + 8);
    r3 = (r3 + -4352);
    ctx->lr = 0x800E59FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011FD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800E5A00:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E5A18;
    }
}

loc_800E5A04:
{
    r0 = MemoryInline::FlatRead8((r1 + 15));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(63));
}

loc_800E5A0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E5A18;
    }
}

loc_800E5A10:
{
    r3 = 1;
    goto loc_800E5A80;
}

loc_800E5A18:
{
}

loc_800E5A1C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E5A48;
    }
}

loc_800E5A20:
{
    r0 = MemoryInline::FlatRead8((r1 + 15));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(63));
}

loc_800E5A28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E5A48;
    }
}

loc_800E5A2C:
{
    r3 = 0x80300000u;
    r3 = (r3 + -4352);
    ctx->lr = 0x800E5A38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011EFD0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E5A3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E5A58;
    }
}

loc_800E5A40:
{
    r3 = 0;
    goto loc_800E5A80;
}

loc_800E5A48:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-12));
}

loc_800E5A4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E5A58;
    }
}

loc_800E5A50:
{
    r3 = 0;
    goto loc_800E5A80;
}

loc_800E5A58:
{
    r3 = 0x80300000u;
    r4 = 63;
    r3 = (r3 + -4352);
    r5 = 0;
    ctx->lr = 0x800E5A6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011EE20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800E5A70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E5A7C;
    }
}

loc_800E5A74:
{
    r3 = 0;
    goto loc_800E5A80;
}

loc_800E5A7C:
{
    r3 = 1;
}

loc_800E5A80:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E59E0 func_800E59E0 preserves=true fpr_mask=0x00000000
