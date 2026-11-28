#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F4A50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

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
    uint32_t xer = ctx->xer;

    goto loc_800F4A50;

loc_800F4A50:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x80350000u;
    r6 = 0x80000000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r5 = (r3 * 12);
    r4 = (r4 + -4880);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = (r4 + r5);
    r0 = MemoryInline::FlatRead32((r13 + -29484));
    r7 = (r0 & 1792);
}

loc_800F4A7C:
{
    r0 = PPC_Srw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A84:
{
}

loc_800F4A88:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(1280))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A8C:
{
}

loc_800F4A90:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(1536))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A94:
{
}

loc_800F4A98:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(1792))) {
        goto loc_800F4AB0;
    }
}

loc_800F4A9C:
{
}

loc_800F4AA0:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(256))) {
        goto loc_800F4AE4;
    }
}

loc_800F4AA4:
{
}

loc_800F4AA8:
{
    if ((static_cast<uint32_t>(r7) == static_cast<uint32_t>(512))) {
        goto loc_800F4B18;
    }
}

loc_800F4AAC:
{
    goto loc_800F4B48;
}

loc_800F4AB0:
{
    r4 = MemoryInline::FlatRead8((r31 + 6));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 6), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 7));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 7), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 8));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 9));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 9), static_cast<uint8_t>(r4));
    goto loc_800F4B48;
}

loc_800F4AE4:
{
    r4 = MemoryInline::FlatRead8((r31 + 4));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 4), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 5));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 5), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 8));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 9));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 9), static_cast<uint8_t>(r4));
    goto loc_800F4B48;
}

loc_800F4B18:
{
    r4 = MemoryInline::FlatRead8((r31 + 4));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 4), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 5));
    r4 = (r4 & -16);
    MemoryInline::FlatWrite8((r31 + 5), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 6));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 6), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead8((r31 + 7));
    r4 = (r4 & 240);
    MemoryInline::FlatWrite8((r31 + 7), static_cast<uint8_t>(r4));
}

loc_800F4B48:
{
    r5 = MemoryInline::FlatRead8((r31 + 2));
    r4 = MemoryInline::FlatRead32((r13 + -29488));
    r5 = (r5 + -128);
    MemoryInline::FlatWrite8((r31 + 2), static_cast<uint8_t>(r5));
    r0 = (r4 & r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r4 = MemoryInline::FlatRead8((r31 + 3));
    r0 = (r4 + -128);
    MemoryInline::FlatWrite8((r31 + 3), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r31 + 4));
    r0 = (r4 + -128);
    MemoryInline::FlatWrite8((r31 + 4), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r31 + 5));
    r0 = (r4 + -128);
    MemoryInline::FlatWrite8((r31 + 5), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F4BB0;
    }
}

loc_800F4B84:
{
    r0 = MemoryInline::FlatRead8((r31 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(64));
}

loc_800F4B90:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800F4BB0;
    }
}

loc_800F4B94:
{
    ctx->lr = 0x800F4B98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80113800u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r3 & -65536);
    r0 = (r3 + -150994944);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(0));
}

loc_800F4BA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F4BB0;
    }
}

loc_800F4BA8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 2), static_cast<uint8_t>(r0));
}

loc_800F4BB0:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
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
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFE027FB gpr_write=0xFFE00FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800F4A50 func_800F4A50 preserves=true fpr_mask=0x00000000
