#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80033DA4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80033DA4;

loc_80033DA4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r0 = (r4 + -512);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(15));
}

loc_80033DB8:
{
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r6;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800342FC;
    }
}

loc_80033DD0:
{
    r7 = 0x802E0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r7 = (r7 + 28696);
    r7_addr_0 = (r7 + r0);
    r7 = MemoryInline::FlatRead32(r7_addr_0);
    ctr = r7;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80033DE8u:
        goto loc_80033DE8;
        break;
    case 0x80033E78u:
        goto loc_80033E78;
        break;
    case 0x80033ECCu:
        goto loc_80033ECC;
        break;
    case 0x80033F24u:
        goto loc_80033F24;
        break;
    case 0x80033FB8u:
        goto loc_80033FB8;
        break;
    case 0x80033FF0u:
        goto loc_80033FF0;
        break;
    case 0x8003402Cu:
        goto loc_8003402C;
        break;
    case 0x80034068u:
        goto loc_80034068;
        break;
    case 0x800340E0u:
        goto loc_800340E0;
        break;
    case 0x800340FCu:
        goto loc_800340FC;
        break;
    case 0x80034150u:
        goto loc_80034150;
        break;
    case 0x8003416Cu:
        goto loc_8003416C;
        break;
    case 0x800341D8u:
        goto loc_800341D8;
        break;
    case 0x80034210u:
        goto loc_80034210;
        break;
    case 0x800342B4u:
        goto loc_800342B4;
        break;
    case 0x800342D8u:
        goto loc_800342D8;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80033DE8:
{
    r30 = MemoryInline::FlatRead32(r6);
    r4 = 136;
    r29 = MemoryInline::FlatRead32((r6 + 4));
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    ctx->lr = 0x80033DFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9014u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80033E00:
{
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80033E3C;
    }
}

loc_80033E08:
{
    ctx->lr = 0x80033E0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E7A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    r4 = 0x802F0000u;
    r3 = r31;
    r4 = (r4 + -11296);
    MemoryInline::FlatWrite32(r31, r4);
    r4 = 0;
    // inline leaf 0x8008EA08 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 121), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8008EA08
    r3 = 0x802E0000u;
    r3 = (r3 + 28608);
    MemoryInline::FlatWrite32(r31, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r31 + 124), r0);
}

loc_80033E3C:
{
    r3 = (r29 ^ -2147483648);
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r3 = r31;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -26704));
    r4 = r30;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    ctx->lr = 0x80033E64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80033BF8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r31;
    r5 = 1;
    ctx->lr = 0x80033E74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9028u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8003430C;
}

loc_80033E78:
{
}

loc_80033E7C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80033EB8;
    }
}

loc_80033E80:
{
    r29 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80033E88:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80033E94;
    }
}

loc_80033E8C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    ctx->lr = 0x80033E94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80035224u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80033E94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(1));
}

loc_80033E98:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80033EA4;
    }
}

loc_80033E9C:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    ctx->lr = 0x80033EA4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8003530Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80033EA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(2));
}

loc_80033EA8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_80033EAC:
{
    r3 = MemoryInline::FlatRead32((r30 + 252));
    ctx->lr = 0x80033EB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80035404u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80033EB8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80033EBC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_80033EC0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    ctx->lr = 0x80033EC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800354FCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80033ECC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80033ED0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80033EF8;
    }
}

loc_80033ED4:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    r4 = 27;
    r5 = MemoryInline::FlatRead32((r5 + 64));
    MemoryInline::FlatWrite8((r5 + 12), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    ctx->lr = 0x80033EF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80033EF8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80033EFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_80033F00:
{
    r5 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 2;
    r4 = 0;
    r5 = MemoryInline::FlatRead32((r5 + 64));
    MemoryInline::FlatWrite8((r5 + 12), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 64));
    ctx->lr = 0x80033F20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80033F24:
{
    r0 = MemoryInline::FlatRead32(r6);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80033F2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80033F74;
    }
}

loc_80033F30:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 0;
    r4 = MemoryInline::FlatRead32((r4 + 52));
    MemoryInline::FlatWrite8((r4 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 165), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32((r4 + 60));
    MemoryInline::FlatWrite8((r4 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 56));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_80033F74:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 255;
    r4 = MemoryInline::FlatRead32((r4 + 52));
    MemoryInline::FlatWrite8((r4 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 165), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32((r4 + 60));
    MemoryInline::FlatWrite8((r4 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r4 + 165), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 56));
    MemoryInline::FlatWrite8((r3 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 165), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_80033FB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80033FBC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80033FD4;
    }
}

loc_80033FC0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 25;
    r3 = MemoryInline::FlatRead32((r3 + 68));
    ctx->lr = 0x80033FD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80033FD4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80033FD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_80033FDC:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 26;
    r3 = MemoryInline::FlatRead32((r3 + 68));
    ctx->lr = 0x80033FECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80033FF0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80033FF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80034014;
    }
}

loc_80033FF8:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite8((r3 + 120), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_80034014:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80034018:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_8003401C:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r0 = MemoryInline::FlatRead32((r4 + 124));
    MemoryInline::FlatWrite32((r3 + 36), r0);
    goto loc_8003430C;
}

loc_8003402C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80034030:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003404C;
    }
}

loc_80034034:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    r4 = 3;
    // inline leaf 0x801D6B20 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 1020);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    // end of inlined leaf 0x801D6B20
    r4 = MemoryInline::FlatRead32(r29);
    ctx->lr = 0x80034048u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800776E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8003430C;
}

loc_8003404C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80034050:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_80034054:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    r4 = 3;
    // inline leaf 0x801D6B20 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 1020);
    r3_addr_2 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    // end of inlined leaf 0x801D6B20
    // inline leaf 0x8007774C (5 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 28));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x8007774C
    goto loc_8003430C;
}

loc_80034068:
{
    r6 = MemoryInline::FlatRead32(r6);
}

loc_80034070:
{
    if ((static_cast<int32_t>(r6) != static_cast<int32_t>(0))) {
        goto loc_800340A4;
    }
}

loc_80034074:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r5 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26712));
    r0 = 0;
    r4 = MemoryInline::FlatRead32((r4 + 72));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32((r4 + 72));
    MemoryInline::FlatWriteFloat32((r4 + 68), f0.d);
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32((r4 + 72));
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r0));
}

loc_800340A4:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 72));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800340B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003430C;
    }
}

loc_800340B8:
{
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800340C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_800340C4:
{
    f1.d = MemoryInline::FlatReadFloat32((r3 + 68));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26712));
    SetCRFloatResident(cr, 0, f0.d, f1.d);
}

loc_800340D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_800340D4:
{
    r4 = (r6 & 65535);
    ctx->lr = 0x800340DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_800340E0:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_4 & 1);
    MemoryInline::FlatWrite8((r3 + 152), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_800340FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80034100:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003411C;
    }
}

loc_80034104:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 23;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26712));
    r3 = MemoryInline::FlatRead32((r3 + 56));
    ctx->lr = 0x80034118u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_8003411C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80034120:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80034138;
    }
}

loc_80034124:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 23;
    r3 = MemoryInline::FlatRead32((r3 + 56));
    ctx->lr = 0x80034134u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80034138:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_8003413C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_80034140:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 154), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_80034150:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & 1);
    MemoryInline::FlatWrite8((r3 + 153), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_8003416C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80034170:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80034194;
    }
}

loc_80034174:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r3 = MemoryInline::FlatRead32((r3 + 76));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 1);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_80034194:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80034198:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_8003419C:
{
    r5 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800341A8:
{
    r3 = MemoryInline::FlatRead32((r3 + 76));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800341B8;
    }
}

loc_800341B0:
{
    r0 = 1;
    goto loc_800341CC;
}

loc_800341B8:
{
    r4 = (r5 + -1);
    r0 = (1 - r5);
    r0 = ~(r4 | r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r4 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r4 + 3);
}

loc_800341CC:
{
    r4 = (r0 & 65535);
    ctx->lr = 0x800341D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_800341D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800341DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800341F4;
    }
}

loc_800341E0:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 23;
    r3 = MemoryInline::FlatRead32((r3 + 80));
    ctx->lr = 0x800341F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_800341F4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800341F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_800341FC:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 24;
    r3 = MemoryInline::FlatRead32((r3 + 80));
    ctx->lr = 0x8003420Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80034210:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80034214:
{
    r6 = MemoryInline::FlatRead32(r6);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003423C;
    }
}

loc_8003421C:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = (r6 + 2);
    r3 = (r4 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r4 = (r0 & 65535);
    ctx->lr = 0x80034238u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_8003423C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_80034240:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80034264;
    }
}

loc_80034244:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r0 = (r6 + 9);
    r3 = (r4 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r4 = (r0 & 65535);
    ctx->lr = 0x80034260u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_80034264:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_80034268:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003428C;
    }
}

loc_8003426C:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r0 = (r6 + 16);
    r3 = (r4 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r4 = (r0 & 65535);
    ctx->lr = 0x80034288u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_8003428C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
}

loc_80034290:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_80034294:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r0 = (r6 + 16);
    r3 = (r4 + r3);
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r4 = (r0 & 65535);
    ctx->lr = 0x800342B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCFE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_800342B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800342B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_800342BC:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 112));
    r0 = (r4 + 28);
    r4 = (r0 & 65535);
    ctx->lr = 0x800342D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCFE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8003430C;
}

loc_800342D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800342DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8003430C;
    }
}

loc_800342E0:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & 1);
    MemoryInline::FlatWrite8((r3 + 18700), static_cast<uint8_t>(r0));
    goto loc_8003430C;
}

loc_800342FC:
{
    r3 = r30;
    r6 = r29;
    ctx->lr = 0x80034308u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8008D268u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80034310;
}

loc_8003430C:
{
    r3 = 0;
}

loc_80034310:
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
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80033DA4 func_80033DA4 preserves=true fpr_mask=0x00000000
