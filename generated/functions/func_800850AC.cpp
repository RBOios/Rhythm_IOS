#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800850AC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800850AC;

loc_800850AC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r4 = MemoryInline::FlatRead32((r13 + -31264));
    ctx->lr = 0x800850CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80085B7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800850D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800850E4;
    }
}

loc_800850D4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
    goto loc_800852E0;
}

loc_800850E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800850E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800851DC;
    }
}

loc_800850EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800850F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800851D4;
    }
}

loc_800850F4:
{
    r4 = 0x80250000u;
    r31 = 0x80340000u;
    r4 = (r4 + 21176);
    r6 = MemoryInline::FlatRead32((r13 + -31264));
    r3 = (r31 + 25600);
    r5 = (r30 + 8);
    r4 = (r4 + 10);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80085118u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80109F54u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 25600);
    ctx->lr = 0x80085120u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011EF20u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80085124:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800851B8;
    }
}

loc_80085128:
{
    r0 = MemoryInline::FlatRead32((r30 + 76));
}

loc_80085130:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(7))) {
        goto loc_800851A8;
    }
}

loc_80085134:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085138:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800851A8;
    }
}

loc_8008513C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008516C;
    }
}

loc_80085140:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085144:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008519C;
    }
}

loc_80085148:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085158;
    }
}

loc_8008514C:
{
}

loc_80085150:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-128))) {
        goto loc_800851A8;
    }
}

loc_80085154:
{
    goto loc_800851A4;
}

loc_80085158:
{
}

loc_8008515C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-11))) {
        goto loc_8008519C;
    }
}

loc_80085160:
{
}

loc_80085164:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-16))) {
        goto loc_800851A8;
    }
}

loc_80085168:
{
    goto loc_800851A4;
}

loc_8008516C:
{
}

loc_80085170:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_8008518C;
    }
}

loc_80085174:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085178:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800851A4;
    }
}

loc_8008517C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800851A8;
    }
}

loc_80085180:
{
}

loc_80085184:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-8))) {
        goto loc_800851A8;
    }
}

loc_80085188:
{
    goto loc_8008519C;
}

loc_8008518C:
{
}

loc_80085190:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(1))) {
        goto loc_800851A4;
    }
}

loc_80085194:
{
}

loc_80085198:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-1))) {
        goto loc_800851A8;
    }
}

loc_8008519C:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
    goto loc_800851A8;
}

loc_800851A4:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
}

loc_800851A8:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 7;
    goto loc_800851C4;
}

loc_800851B8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
}

loc_800851C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800851C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800851DC;
    }
}

loc_800851CC:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_800852E0;
}

loc_800851D4:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_800852E0;
}

loc_800851DC:
{
    r3 = r30;
    ctx->lr = 0x800851E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800852F8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800851E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800851F4;
    }
}

loc_800851EC:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_800852E0;
}

loc_800851F4:
{
    r4 = 0x80250000u;
    r31 = 0x80340000u;
    r4 = (r4 + 21176);
    r5 = MemoryInline::FlatRead32((r13 + -31264));
    r3 = (r31 + 25568);
    r4 = (r4 + 16);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80085214u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80109F54u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 25568);
    r4 = (r30 + 8);
    ctx->lr = 0x80085220u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011F7E0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80085224:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800852B8;
    }
}

loc_80085228:
{
    r0 = MemoryInline::FlatRead32((r30 + 76));
}

loc_80085230:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(7))) {
        goto loc_800852A8;
    }
}

loc_80085234:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085238:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800852A8;
    }
}

loc_8008523C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008526C;
    }
}

loc_80085240:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085244:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008529C;
    }
}

loc_80085248:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085258;
    }
}

loc_8008524C:
{
}

loc_80085250:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-128))) {
        goto loc_800852A8;
    }
}

loc_80085254:
{
    goto loc_800852A4;
}

loc_80085258:
{
}

loc_8008525C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-11))) {
        goto loc_8008529C;
    }
}

loc_80085260:
{
}

loc_80085264:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-16))) {
        goto loc_800852A8;
    }
}

loc_80085268:
{
    goto loc_800852A4;
}

loc_8008526C:
{
}

loc_80085270:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_8008528C;
    }
}

loc_80085274:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085278:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800852A4;
    }
}

loc_8008527C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800852A8;
    }
}

loc_80085280:
{
}

loc_80085284:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-8))) {
        goto loc_800852A8;
    }
}

loc_80085288:
{
    goto loc_8008529C;
}

loc_8008528C:
{
}

loc_80085290:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(1))) {
        goto loc_800852A4;
    }
}

loc_80085294:
{
}

loc_80085298:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-1))) {
        goto loc_800852A8;
    }
}

loc_8008529C:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
    goto loc_800852A8;
}

loc_800852A4:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
}

loc_800852A8:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 7;
    goto loc_800852C4;
}

loc_800852B8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
}

loc_800852C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800852C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800852D4;
    }
}

loc_800852CC:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_800852E0;
}

loc_800852D4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
}

loc_800852E0:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800850AC func_800850AC preserves=true fpr_mask=0x00000000
