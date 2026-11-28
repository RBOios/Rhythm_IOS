#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801240E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801240E0;

loc_801240E0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r7 = 0x80370000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r7 = (r7 + -16192);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r0 = MemoryInline::FlatRead8((r7 + 344));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80124104:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80124400;
    }
}

loc_80124108:
{
    r4 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + -31576);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80124120u:
        goto loc_80124120;
        break;
    case 0x80124164u:
        goto loc_80124164;
        break;
    case 0x801241A4u:
        goto loc_801241A4;
        break;
    case 0x801241D4u:
        goto loc_801241D4;
        break;
    case 0x8012421Cu:
        goto loc_8012421C;
        break;
    case 0x80124250u:
        goto loc_80124250;
        break;
    case 0x80124284u:
        goto loc_80124284;
        break;
    case 0x801242C8u:
        goto loc_801242C8;
        break;
    case 0x80124304u:
        goto loc_80124304;
        break;
    case 0x8012430Cu:
        goto loc_8012430C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[12] = r12;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80124120:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80124124:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124178;
    }
}

loc_80124128:
{
    r0 = MemoryInline::FlatRead8((r7 + 336));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80124130:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124178;
    }
}

loc_80124134:
{
    r0 = 1;
    r3 = 0x802E0000u;
    r5 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r3 = (r3 + -3712);
    r4 = (r7 + 336);
    r5 = (r5 + 16608);
    r6 = (r7 + 148);
    ctx->lr = 0x80124158u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011FDA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8012415C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_80124160:
{
    goto loc_80124400;
}

loc_80124164:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80124168:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124178;
    }
}

loc_8012416C:
{
    r0 = MemoryInline::FlatRead8((r7 + 343));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(63));
}

loc_80124174:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80124250;
    }
}

loc_80124178:
{
    r0 = 2;
    r3 = 0x802E0000u;
    r4 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r3 = (r3 + -3712);
    r5 = (r7 + 148);
    r4 = (r4 + 16608);
    ctx->lr = 0x80124198u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011F070u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8012419C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_801241A0:
{
    goto loc_80124400;
}

loc_801241A4:
{
    r0 = 3;
    r3 = 0x802E0000u;
    r5 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r3 = (r3 + -3728);
    r4 = (r7 + 336);
    r5 = (r5 + 16608);
    r6 = (r7 + 148);
    ctx->lr = 0x801241C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80121DB0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801241CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_801241D0:
{
    goto loc_80124400;
}

loc_801241D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801241D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801241E8;
    }
}

loc_801241DC:
{
    r0 = MemoryInline::FlatRead8((r7 + 336));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801241E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012421C;
    }
}

loc_801241E8:
{
    r0 = 4;
    r3 = 0x802E0000u;
    r6 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r3 = (r3 + -3728);
    r7 = (r7 + 148);
    r6 = (r6 + 16608);
    r4 = 63;
    r5 = 0;
    ctx->lr = 0x80124210u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011F5B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80124214:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_80124218:
{
    goto loc_80124400;
}

loc_8012421C:
{
    r0 = 5;
    r3 = 0x802E0000u;
    r6 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r3 = (r3 + -3712);
    r7 = (r7 + 148);
    r6 = (r6 + 16608);
    r4 = 63;
    r5 = 0;
    ctx->lr = 0x80124244u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011EEA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80124248:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_8012424C:
{
    goto loc_80124400;
}

loc_80124250:
{
    r0 = 6;
    r3 = 0x802E0000u;
    r6 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r4 = (r7 + 8);
    r3 = (r3 + -3712);
    r6 = (r6 + 16608);
    r7 = (r7 + 148);
    r5 = 2;
    ctx->lr = 0x80124278u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80120440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8012427C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_80124280:
{
    goto loc_80124400;
}

loc_80124284:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80124288:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_8012428C:
{
    r3 = 1;
    r0 = 7;
    r4 = 0x80370000u;
    r6 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 345), static_cast<uint8_t>(r3));
    r3 = (r7 + 8);
    r5 = MemoryInline::FlatRead32((r7 + 396));
    r4 = (r4 + 608);
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r6 = (r6 + 16608);
    r7 = (r7 + 148);
    ctx->lr = 0x801242BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8011F290u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801242C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_801242C4:
{
    goto loc_80124400;
}

loc_801242C8:
{
    r0 = MemoryInline::FlatRead32((r7 + 396));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801242D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_801242D4:
{
    r3 = 0;
    r0 = 8;
    r4 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r7 + 345), static_cast<uint8_t>(r3));
    r3 = (r7 + 8);
    r5 = (r7 + 148);
    MemoryInline::FlatWriteRam8((r7 + 344), static_cast<uint8_t>(r0));
    r4 = (r4 + 16608);
    ctx->lr = 0x801242F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801205B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801242FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124368;
    }
}

loc_80124300:
{
    goto loc_80124400;
}

loc_80124304:
{
}

loc_80124308:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80124368;
    }
}

loc_8012430C:
{
    r30 = 0x80370000u;
    r30 = (r30 + -16192);
    r0 = MemoryInline::FlatRead32((r30 + 392));
}

loc_8012431C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80124328;
    }
}

loc_80124320:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -25075), static_cast<uint8_t>(r0));
}

loc_80124328:
{
    r12 = MemoryInline::FlatRead32((r30 + 388));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80124330:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012435C;
    }
}

loc_80124334:
{
    r31 = 0;
    MemoryInline::FlatWriteRam32((r30 + 388), r31);
    r3 = MemoryInline::FlatRead32((r30 + 392));
    ctr = r12;
    ctx->lr = 0x80124348u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32(r30);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r31));
}

loc_80124350:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012435C;
    }
}

loc_80124354:
{
    r3 = r30;
    ctx->lr = 0x8012435Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E3B00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8012435C:
{
    r0 = MemoryInline::FlatRead32((r30 + 392));
    MemoryInline::FlatWrite8((r13 + -25096), static_cast<uint8_t>(r0));
    goto loc_80124400;
}

loc_80124368:
{
    r5 = 0x80370000u;
    r3 = 2;
    r5 = (r5 + -16192);
    r0 = MemoryInline::FlatRead8((r5 + 345));
    MemoryInline::FlatWriteRam32((r5 + 392), r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80124380:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801243A8;
    }
}

loc_80124384:
{
    r0 = 9;
    r4 = 0x80120000u;
    MemoryInline::FlatWriteRam8((r5 + 344), static_cast<uint8_t>(r0));
    r3 = (r5 + 8);
    r4 = (r4 + 16608);
    r5 = (r5 + 148);
    ctx->lr = 0x801243A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801205B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801243A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80124400;
    }
}

loc_801243A8:
{
    r30 = 0x80370000u;
    r30 = (r30 + -16192);
    r0 = MemoryInline::FlatRead32((r30 + 392));
}

loc_801243B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801243C4;
    }
}

loc_801243BC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r13 + -25075), static_cast<uint8_t>(r0));
}

loc_801243C4:
{
    r12 = MemoryInline::FlatRead32((r30 + 388));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801243CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801243F8;
    }
}

loc_801243D0:
{
    r31 = 0;
    MemoryInline::FlatWriteRam32((r30 + 388), r31);
    r3 = MemoryInline::FlatRead32((r30 + 392));
    ctr = r12;
    ctx->lr = 0x801243E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32(r30);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r31));
}

loc_801243EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801243F8;
    }
}

loc_801243F0:
{
    r3 = r30;
    ctx->lr = 0x801243F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800E3B00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801243F8:
{
    r0 = MemoryInline::FlatRead32((r30 + 392));
    MemoryInline::FlatWrite8((r13 + -25096), static_cast<uint8_t>(r0));
}

loc_80124400:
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
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801240E0 func_801240E0 preserves=true fpr_mask=0x00000000
