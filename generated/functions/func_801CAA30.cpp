#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801CAA30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801CAA30;

loc_801CAA30:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    r3 = r29;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r31 = r3;
    r30 = (r28 + -1);
}

loc_801CAA64:
{
    r4 = r29;
    r3 = (r30 + 1);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010A460u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CAA74:
{
    r30 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CAA84;
    }
}

loc_801CAA7C:
{
    r3 = 0;
    goto loc_801CAB14;
}

loc_801CAA84:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r28));
}

loc_801CAA88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAABC;
    }
}

loc_801CAA8C:
{
    r3 = (r3 + -1);
    goto loc_801CAA9C;
}

loc_801CAA98:
{
    r3 = (r3 + -1);
}

loc_801CAA9C:
{
}

loc_801CAAA0:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(r28))) {
        goto loc_801CAAB0;
    }
}

loc_801CAAA4:
{
    r0 = MemoryInline::FlatRead8(r3);
}

loc_801CAAAC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(32))) {
        goto loc_801CAA98;
    }
}

loc_801CAAB0:
{
    r0 = MemoryInline::FlatRead8(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(44));
}

loc_801CAAB8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CAA64;
    }
}

loc_801CAABC:
{
    r3 = r30;
    r4 = 44;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010A430u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801CAACC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801CAAD8;
    }
}

loc_801CAAD0:
{
    r3 = (r3 - r30);
    goto loc_801CAAE0;
}

loc_801CAAD8:
{
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
}

loc_801CAAE0:
{
    r4 = (r30 + r31);
    r3 = (r30 + r3);
    goto loc_801CAAF4;
}

loc_801CAAF0:
{
    r4 = (r4 + 1);
}

loc_801CAAF4:
{
}

loc_801CAAF8:
{
    if ((static_cast<uint32_t>(r4) >= static_cast<uint32_t>(r3))) {
        goto loc_801CAB08;
    }
}

loc_801CAAFC:
{
    r0 = MemoryInline::FlatRead8(r4);
}

loc_801CAB04:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(32))) {
        goto loc_801CAAF0;
    }
}

loc_801CAB08:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r3));
}

loc_801CAB0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801CAA64;
    }
}

loc_801CAB10:
{
    r3 = 1;
}

loc_801CAB14:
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00001FB gpr_write=0xF00001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801CAA30 func_801CAA30 preserves=true fpr_mask=0x00000000
