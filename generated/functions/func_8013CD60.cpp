#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013CD60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_10 = 0;
    uint32_t r5_addr_11 = 0;
    uint32_t r5_addr_12 = 0;
    uint32_t r5_addr_13 = 0;
    uint32_t r5_addr_14 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint32_t r5_addr_6 = 0;
    uint32_t r5_addr_7 = 0;
    uint32_t r5_addr_8 = 0;
    uint32_t r5_addr_9 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8013CD60;

loc_8013CD60:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CD6C:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80380000u;
    r31 = (r31 + -32096);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CDB0;
    }
}

loc_8013CD8C:
{
}

loc_8013CD90:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(2))) {
        goto loc_8013CDC0;
    }
}

loc_8013CD94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_8013CD98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CFE0;
    }
}

loc_8013CD9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(11));
}

loc_8013CDA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D0A4;
    }
}

loc_8013CDA4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(15));
}

loc_8013CDA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D0DC;
    }
}

loc_8013CDAC:
{
    goto loc_8013D154;
}

loc_8013CDB0:
{
    r0 = MemoryInline::FlatRead32((r31 + 1856));
    r0 = (r0 | 1);
    MemoryInline::FlatWriteRam32((r31 + 1856), r0);
    goto loc_8013D154;
}

loc_8013CDC0:
{
    r0 = MemoryInline::FlatRead8((r4 + 6));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013CDC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013CF08;
    }
}

loc_8013CDCC:
{
    // inline leaf 0x8013CBA0 (3 guest instruction(s))
    r3 = 0x80380000u;
    r3 = (r3 + -29960);
    // end of inlined leaf 0x8013CBA0
    r29 = r3;
    r4 = r30;
    r5 = 6;
    r3 = (r3 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CDE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CDF8;
    }
}

loc_8013CDEC:
{
    r3 = r30;
    ctx->lr = 0x8013CDF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = r3;
}

loc_8013CDF8:
{
    r0 = MemoryInline::FlatRead8((r29 + 89));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(12));
}

loc_8013CE00:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CE10;
    }
}

loc_8013CE04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8013CE08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CE1C;
    }
}

loc_8013CE0C:
{
    goto loc_8013CE24;
}

loc_8013CE10:
{
    r0 = 18;
    MemoryInline::FlatWriteRam8((r31 + 12), static_cast<uint8_t>(r0));
    goto loc_8013CE24;
}

loc_8013CE1C:
{
    r0 = 23;
    MemoryInline::FlatWriteRam8((r31 + 12), static_cast<uint8_t>(r0));
}

loc_8013CE24:
{
    r0 = 8;
    MemoryInline::FlatWrite8((r29 + 89), static_cast<uint8_t>(r0));
    r3 = r30;
    r0 = MemoryInline::FlatRead8((r30 + 7));
    MemoryInline::FlatWrite8((r29 + 86), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r31 + 1764));
    r0 = (r4 + 1);
    MemoryInline::FlatWriteRam8((r31 + 1764), static_cast<uint8_t>(r0));
    ctx->lr = 0x8013CE48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013CE4C:
{
    r29 = r3;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8013CE5C;
    }
}

loc_8013CE54:
{
    // inline leaf 0x8013CBA0 (3 guest instruction(s))
    r3 = 0x80380000u;
    r3 = (r3 + -29960);
    // end of inlined leaf 0x8013CBA0
    r29 = r3;
}

loc_8013CE5C:
{
    r3 = MemoryInline::FlatRead8((r30 + 7));
    r4 = (r29 + 64);
    // inline leaf 0x8013CCE0 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & 1020);
    r5 = (r5 + -28576);
    r5_addr_11 = (r5 + r0);
    MemoryInline::FlatWrite32(r5_addr_11, r4);
    // end of inlined leaf 0x8013CCE0
    r3 = MemoryInline::FlatRead8((r30 + 7));
    r4 = 0;
    // inline leaf 0x8013CD20 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_13 & 510);
    r5 = (r5 + -23544);
    r5_addr_12 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_12, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD20
    r3 = MemoryInline::FlatRead8((r30 + 7));
    r4 = 0;
    // inline leaf 0x8013CD40 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_14 & 510);
    r5 = (r5 + -23512);
    r5_addr_13 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_13, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD40
    r0 = MemoryInline::FlatRead8((r29 + 91));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8013CE88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CE94;
    }
}

loc_8013CE8C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8013CE90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013CEA0;
    }
}

loc_8013CE94:
{
    r3 = r29;
    ctx->lr = 0x8013CE9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B680u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8013CEDC;
}

loc_8013CEA0:
{
    // inline leaf 0x80137650 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24896));
    // end of inlined leaf 0x80137650
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CEA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CED4;
    }
}

loc_8013CEAC:
{
    // inline leaf 0x80137650 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24896));
    // end of inlined leaf 0x80137650
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CEB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CEDC;
    }
}

loc_8013CEB8:
{
    r4 = 0x80310000u;
    r3 = r29;
    r4 = (r4 + -24872);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CED0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013CEDC;
    }
}

loc_8013CED4:
{
    r3 = r29;
    ctx->lr = 0x8013CEDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013BA30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013CEDC:
{
    r3 = (r29 + 64);
    r4 = 8;
    ctx->lr = 0x8013CEE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8013A820u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r12 = MemoryInline::FlatRead32((r31 + 1776));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8013CEF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D154;
    }
}

loc_8013CEF4:
{
    r3 = r29;
    r4 = 1;
    ctr = r12;
    ctx->lr = 0x8013CF04u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8013D154;
}

loc_8013CF08:
{
    r0 = MemoryInline::FlatRead8((r31 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013CF10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CF7C;
    }
}

loc_8013CF14:
{
    // inline leaf 0x8013CBA0 (3 guest instruction(s))
    r3 = 0x80380000u;
    r3 = (r3 + -29960);
    // end of inlined leaf 0x8013CBA0
    r29 = r3;
    r3 = r30;
    r4 = (r29 + 64);
    r5 = 6;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CF30:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013D154;
    }
}

loc_8013CF34:
{
    r0 = MemoryInline::FlatRead8((r29 + 89));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8013CF3C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013D154;
    }
}

loc_8013CF40:
{
    r3 = r30;
    ctx->lr = 0x8013CF48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CF4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CF70;
    }
}

loc_8013CF50:
{
    r0 = MemoryInline::FlatRead8((r30 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
}

loc_8013CF58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013CF70;
    }
}

loc_8013CF5C:
{
    r3 = r30;
    ctx->lr = 0x8013CF64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8013B490u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead8((r31 + 1765));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam8((r31 + 1765), static_cast<uint8_t>(r0));
}

loc_8013CF70:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r31 + 12), static_cast<uint8_t>(r0));
    goto loc_8013D154;
}

loc_8013CF7C:
{
    r3 = r30;
    ctx->lr = 0x8013CF84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CF88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D154;
    }
}

loc_8013CF8C:
{
    r0 = MemoryInline::FlatRead8((r30 + 6));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
}

loc_8013CF94:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013D154;
    }
}

loc_8013CF98:
{
    r3 = r30;
    ctx->lr = 0x8013CFA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013CFA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CFC8;
    }
}

loc_8013CFA8:
{
    r0 = MemoryInline::FlatRead8((r3 + 91));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8013CFB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013CFBC;
    }
}

loc_8013CFB4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8013CFB8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013CFC4;
    }
}

loc_8013CFBC:
{
    ctx->lr = 0x8013CFC0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B7A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8013CFC8;
}

loc_8013CFC4:
{
    ctx->lr = 0x8013CFC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013BB50u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013CFC8:
{
    r3 = r30;
    ctx->lr = 0x8013CFD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8013B490u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead8((r31 + 1765));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam8((r31 + 1765), static_cast<uint8_t>(r0));
    goto loc_8013D154;
}

loc_8013CFE0:
{
    r3 = MemoryInline::FlatRead8((r31 + 1764));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam8((r31 + 1764), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r4 + 1));
    // inline leaf 0x8013CD00 (5 guest instruction(s))
    r4 = 0x80380000u;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & 1020);
    r4 = (r4 + -28576);
    r4_addr_1 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_1);
    // end of inlined leaf 0x8013CD00
    ctx->lr = 0x8013CFF8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013CFFC:
{
    r29 = r3;
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8013D060;
    }
}

loc_8013D004:
{
    r0 = MemoryInline::FlatRead8((r3 + 91));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_8013D00C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D018;
    }
}

loc_8013D010:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8013D014:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013D024;
    }
}

loc_8013D018:
{
    r3 = r29;
    ctx->lr = 0x8013D020u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B8C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8013D060;
}

loc_8013D024:
{
    // inline leaf 0x80137650 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24896));
    // end of inlined leaf 0x80137650
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013D02C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D058;
    }
}

loc_8013D030:
{
    // inline leaf 0x80137650 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24896));
    // end of inlined leaf 0x80137650
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013D038:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D060;
    }
}

loc_8013D03C:
{
    r4 = 0x80310000u;
    r3 = r29;
    r4 = (r4 + -24872);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013D054:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013D060;
    }
}

loc_8013D058:
{
    r3 = r29;
    ctx->lr = 0x8013D060u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013BC70u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013D060:
{
    r3 = MemoryInline::FlatRead8((r30 + 1));
    r4 = 0;
    // inline leaf 0x8013CCE0 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & 1020);
    r5 = (r5 + -28576);
    r5_addr_8 = (r5 + r0);
    MemoryInline::FlatWrite32(r5_addr_8, r4);
    // end of inlined leaf 0x8013CCE0
    r3 = MemoryInline::FlatRead8((r30 + 1));
    r4 = 0;
    // inline leaf 0x8013CD20 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_10 & 510);
    r5 = (r5 + -23544);
    r5_addr_9 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_9, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD20
    r3 = MemoryInline::FlatRead8((r30 + 1));
    r4 = 0;
    // inline leaf 0x8013CD40 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_11 & 510);
    r5 = (r5 + -23512);
    r5_addr_10 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_10, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD40
    r12 = MemoryInline::FlatRead32((r31 + 1776));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8013D08C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013D154;
    }
}

loc_8013D090:
{
    r3 = r29;
    r4 = 0;
    ctr = r12;
    ctx->lr = 0x8013D0A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8013D154;
}

loc_8013D0A4:
{
    r3 = r30;
    ctx->lr = 0x8013D0ACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8013B5A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r30 + 7));
    r4 = (r3 + 64);
    MemoryInline::FlatWrite8((r3 + 86), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r30 + 7));
    // inline leaf 0x8013CCE0 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & 1020);
    r5 = (r5 + -28576);
    r5_addr_5 = (r5 + r0);
    MemoryInline::FlatWrite32(r5_addr_5, r4);
    // end of inlined leaf 0x8013CCE0
    r3 = MemoryInline::FlatRead8((r30 + 7));
    r4 = 0;
    // inline leaf 0x8013CD20 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 510);
    r5 = (r5 + -23544);
    r5_addr_6 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_6, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD20
    r3 = MemoryInline::FlatRead8((r30 + 7));
    r4 = 0;
    // inline leaf 0x8013CD40 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & 510);
    r5 = (r5 + -23512);
    r5_addr_7 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_7, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD40
    goto loc_8013D154;
}

loc_8013D0DC:
{
    r0 = MemoryInline::FlatRead16(r4);
    MemoryInline::FlatWriteRam16((r31 + 1860), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead8((r31 + 1765));
    r0 = MemoryInline::FlatRead16((r4 + 2));
    MemoryInline::FlatWriteRam16((r31 + 1862), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead16((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_8013D0F8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013D114;
    }
}

loc_8013D0FC:
{
    r3 = 0x80310000u;
    r3 = (r3 + -24852);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8013D10Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead16((r30 + 4));
    MemoryInline::FlatWriteRam8((r31 + 1765), static_cast<uint8_t>(r0));
}

loc_8013D114:
{
    r29 = r30;
    r31 = 0;
    goto loc_8013D148;
}

loc_8013D120:
{
    r3 = MemoryInline::FlatRead8((r29 + 6));
}

loc_8013D128:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(16))) {
        goto loc_8013D140;
    }
}

loc_8013D12C:
{
    r4 = MemoryInline::FlatRead16((r29 + 8));
    // inline leaf 0x8013CD20 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 510);
    r5 = (r5 + -23544);
    r5_addr_2 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_2, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD20
    r3 = MemoryInline::FlatRead8((r29 + 6));
    r4 = MemoryInline::FlatRead16((r29 + 10));
    // inline leaf 0x8013CD40 (5 guest instruction(s))
    r5 = 0x80380000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 510);
    r5 = (r5 + -23512);
    r5_addr_3 = (r5 + r0);
    MemoryInline::FlatWrite16(r5_addr_3, static_cast<uint16_t>(r4));
    // end of inlined leaf 0x8013CD40
}

loc_8013D140:
{
    r29 = (r29 + 6);
    r31 = (r31 + 1);
}

loc_8013D148:
{
    r0 = MemoryInline::FlatRead16((r30 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(r0));
}

loc_8013D150:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8013D120;
    }
}

loc_8013D154:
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
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8013CD60 func_8013CD60 preserves=true fpr_mask=0x00000000
