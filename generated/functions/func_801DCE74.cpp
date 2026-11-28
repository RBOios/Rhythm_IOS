#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801DCE74(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801DCE74;

loc_801DCE74:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
}

loc_801DCE80:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801DCF00;
    }
}

loc_801DCEA0:
{
    r0 = MemoryInline::FlatRead32((r3 + 176));
    MemoryInline::FlatWrite8((r3 + 194), static_cast<uint8_t>(r6));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801DCEAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DCEC0;
    }
}

loc_801DCEB0:
{
    r4 = 0;
    r5 = 0;
    r6 = 0;
    ctx->lr = 0x801DCEC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801DCEC0:
{
    r3 = MemoryInline::FlatRead32((r30 + 180));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801DCEC8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DCEE4;
    }
}

loc_801DCECC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 184), r3);
    MemoryInline::FlatWrite32((r29 + 188), r0);
    r3 = MemoryInline::FlatRead32((r30 + 180));
    MemoryInline::FlatWrite32((r3 + 188), r29);
    goto loc_801DCEF0;
}

loc_801DCEE4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 184), r0);
    MemoryInline::FlatWrite32((r29 + 188), r0);
}

loc_801DCEF0:
{
    MemoryInline::FlatWrite32((r29 + 176), r30);
    MemoryInline::FlatWrite32((r30 + 180), r29);
    MemoryInline::FlatWrite16((r29 + 192), static_cast<uint16_t>(r31));
    goto loc_801DCF50;
}

loc_801DCF00:
{
    r5 = MemoryInline::FlatRead32((r3 + 176));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801DCF08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DCF50;
    }
}

loc_801DCF0C:
{
    r4 = MemoryInline::FlatRead32((r3 + 188));
}

loc_801DCF14:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801DCF24;
    }
}

loc_801DCF18:
{
    r0 = MemoryInline::FlatRead32((r3 + 184));
    MemoryInline::FlatWrite32((r4 + 184), r0);
    goto loc_801DCF2C;
}

loc_801DCF24:
{
    r0 = MemoryInline::FlatRead32((r3 + 184));
    MemoryInline::FlatWrite32((r5 + 180), r0);
}

loc_801DCF2C:
{
    r4 = MemoryInline::FlatRead32((r3 + 184));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801DCF34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801DCF40;
    }
}

loc_801DCF38:
{
    r0 = MemoryInline::FlatRead32((r3 + 188));
    MemoryInline::FlatWrite32((r4 + 188), r0);
}

loc_801DCF40:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 176), r0);
    MemoryInline::FlatWrite32((r3 + 184), r0);
    MemoryInline::FlatWrite32((r3 + 188), r0);
}

loc_801DCF50:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00007FB gpr_write=0xE000007B gpr_return=0x00000018 fpr_read=0x00003FFE fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801DCE74 func_801DCE74 preserves=true fpr_mask=0x00000000
