#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80112190(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80112190;

loc_80112190:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r5 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    ctx->lr = 0x801121B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80111C60u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801121B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121BC:
{
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = 16908288;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801121C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112260;
    }
}

loc_801121D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_801121D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8011222C;
    }
}

loc_801121DC:
{
    r3 = 0x80000000u;
    r0 = (r3 + 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801121E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112210;
    }
}

loc_801121F0:
{
    r0 = (r3 + 8);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801121F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801121FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_80112200:
{
    r0 = (r3 + 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112208:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011220C:
{
    goto loc_80112304;
}

loc_80112210:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-1));
}

loc_80112214:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112218:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_8011221C:
{
    r0 = (r3 + 32);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112224:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112228:
{
    goto loc_80112304;
}

loc_8011222C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(32));
}

loc_80112230:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112234:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112250;
    }
}

loc_80112238:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(16));
}

loc_8011223C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112240:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_80112244:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(8));
}

loc_80112248:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011224C:
{
    goto loc_80112304;
}

loc_80112250:
{
    r0 = 16842752;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112258:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011225C:
{
    goto loc_80112304;
}

loc_80112260:
{
    r3 = 67371008;
    r0 = (r3 + 1028);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_8011226C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112270:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801122C8;
    }
}

loc_80112274:
{
    r3 = 67239936;
    r0 = (r3 + 256);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112280:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112284:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801122A8;
    }
}

loc_80112288:
{
    r0 = 50397184;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112290:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112294:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_80112298:
{
    r0 = 33685504;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122A4:
{
    goto loc_80112304;
}

loc_801122A8:
{
    r0 = (r3 + 768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_801122B8:
{
    r0 = (r3 + 512);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122C4:
{
    goto loc_80112304;
}

loc_801122C8:
{
    r0 = 68354048;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801122F8;
    }
}

loc_801122D8:
{
    r0 = 68288512;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122E4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80112304;
    }
}

loc_801122E8:
{
    r0 = 67502080;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_801122F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_801122F4:
{
    goto loc_80112304;
}

loc_801122F8:
{
    r0 = 69337088;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r0));
}

loc_80112300:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_80112304:
{
    r3 = r30;
    r4 = r31;
    r5 = (r1 + 8);
    ctx->lr = 0x80112314u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80112010u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80112318:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80112334;
    }
}

loc_8011231C:
{
    r3 = -1510014976;
    MemoryInline::FlatWrite32((r13 + -25356), r30);
    r0 = (r3 + 90);
    MemoryInline::FlatWrite32((r13 + -25360), r31);
    MemoryInline::FlatWrite32((r13 + -25364), r0);
    MemoryInline::FlatWrite32((r13 + -25368), r0);
}

loc_80112334:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80112190 func_80112190 preserves=true fpr_mask=0x00000000
