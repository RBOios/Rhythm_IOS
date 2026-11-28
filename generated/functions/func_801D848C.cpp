#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D848C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r31_rot_1 = 0;
    uint32_t r31_rot_2 = 0;
    uint32_t r31_rot_3 = 0;
    uint32_t r31_rot_4 = 0;
    uint32_t r31_rot_5 = 0;
    uint32_t r31_rot_6 = 0;
    uint32_t r31_rot_7 = 0;
    uint32_t r31_rot_8 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D848C;

loc_801D848C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r0 = MemoryInline::FlatRead8((r4 + 80));
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r5 = (r5_rot_0 & 1);
    r0 = (0 - r5);
    r0 = (r0 | r5);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_0 & 1);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D84B4:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D84C0;
    }
}

loc_801D84B8:
{
    r3 = 0;
    goto loc_801D858C;
}

loc_801D84C0:
{
    r5 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801D84C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D84D8;
    }
}

loc_801D84CC:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r3 = (r3_rot_1 & 1);
    goto loc_801D858C;
}

loc_801D84D8:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r31_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r31 = (r31_rot_1 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801D84E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8588;
    }
}

loc_801D84E4:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D84F0;
    }
}

loc_801D84E8:
{
    r31 = 0;
    goto loc_801D8588;
}

loc_801D84F0:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D84F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8508;
    }
}

loc_801D84FC:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r31_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r31 = (r31_rot_2 & 1);
    goto loc_801D8588;
}

loc_801D8508:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r31_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r31 = (r31_rot_3 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801D8510:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8588;
    }
}

loc_801D8514:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8520;
    }
}

loc_801D8518:
{
    r31 = 0;
    goto loc_801D8588;
}

loc_801D8520:
{
    r5 = MemoryInline::FlatRead32((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801D8528:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8538;
    }
}

loc_801D852C:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r31_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r31 = (r31_rot_4 & 1);
    goto loc_801D8588;
}

loc_801D8538:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r31_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r31 = (r31_rot_5 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801D8540:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8588;
    }
}

loc_801D8544:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8550;
    }
}

loc_801D8548:
{
    r31 = 0;
    goto loc_801D8588;
}

loc_801D8550:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D8558:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8568;
    }
}

loc_801D855C:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r31_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r31 = (r31_rot_6 & 1);
    goto loc_801D8588;
}

loc_801D8568:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r31 = 0;
    r0 = (r0 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D8574:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8584;
    }
}

loc_801D8578:
{
    ctx->lr = 0x801D857Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D848Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801D8580:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801D8588;
    }
}

loc_801D8584:
{
    r31 = 1;
}

loc_801D8588:
{
    r3 = r31;
}

loc_801D858C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x800007FB gpr_write=0x8000002B gpr_return=0x00000008 fpr_read=0x00003FFE fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D848C func_801D848C preserves=true fpr_mask=0x00000000
