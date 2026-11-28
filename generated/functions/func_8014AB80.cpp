#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014AB80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8014AB80;

loc_8014AB80:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
}

loc_8014AB8C:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8014ABB0;
    }
}

loc_8014ABA0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_8014ABA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014ABB0;
    }
}

loc_8014ABA8:
{
    r3 = 5;
    goto loc_8014AC18;
}

loc_8014ABB0:
{
    r31 = 0x803A0000u;
    r31 = (r31 + 27896);
    r0 = MemoryInline::FlatRead8((r31 + 1603));
    r0 = (r0 & 32);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014ABC0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8014ABCC;
    }
}

loc_8014ABC4:
{
    r3 = 4;
    goto loc_8014AC18;
}

loc_8014ABCC:
{
    r0 = MemoryInline::FlatRead16((r31 + 5798));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_8014ABD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014AC14;
    }
}

loc_8014ABD8:
{
    // inline leaf 0x80149024 (7 guest instruction(s))
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r3 = MemoryInline::FlatRead8((r3 + 1614));
    r0 = (r3 + -5);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_1 & 255);
    // end of inlined leaf 0x80149024
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8014ABE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014AC0C;
    }
}

loc_8014ABE4:
{
    r3 = 2;
    ctx->lr = 0x8014ABECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013D860u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8014ABF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8014AC04;
    }
}

loc_8014ABF4:
{
    r4 = (r30 & 255);
    ctx->lr = 0x8014ABFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80155934u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam16((r31 + 5798), static_cast<uint16_t>(r30));
    goto loc_8014AC14;
}

loc_8014AC04:
{
    r3 = 3;
    goto loc_8014AC18;
}

loc_8014AC0C:
{
    r3 = 6;
    goto loc_8014AC18;
}

loc_8014AC14:
{
    r3 = 0;
}

loc_8014AC18:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFEDF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0xFF cr_write=0x23 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x8014AB80 func_8014AB80 preserves=true fpr_mask=0x00000000
