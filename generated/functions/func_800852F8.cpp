#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800852F8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t cr6_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800852F8;

loc_800852F8:
{
    MemoryInline::FlatWriteRam32((r1 + -176), r1);
    r1 = (r1 + -176);
    r0 = ctx->lr;
    r4 = 0x80250000u;
    MemoryInline::FlatWriteRam32((r1 + 180), r0);
    r4 = (r4 + 21176);
    r4 = (r4 + 16);
    MemoryInline::FlatWriteRam32((r1 + 172), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 168), r30);
    MemoryInline::FlatWriteRam32((r1 + 164), r29);
    MemoryInline::FlatWriteRam32((r1 + 160), r28);
    r28 = 0x80330000u;
    r3 = (r28 + 25376);
    r5 = MemoryInline::FlatRead32((r13 + -31264));
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80085338u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r28 + 25376);
    r4 = 48;
    r5 = 0;
    ctx->lr = 0x80085348u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011EDA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8008534C:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80085400;
    }
}

loc_80085350:
{
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r4 + -7);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_0 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80085360:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800853F0;
    }
}

loc_80085364:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085368:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800853F0;
    }
}

loc_8008536C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853A8;
    }
}

loc_80085370:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80085374:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800853F0;
    }
}

loc_80085378:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085394;
    }
}

loc_8008537C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085380:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800853DC;
    }
}

loc_80085384:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853EC;
    }
}

loc_80085388:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_8008538C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800853F0;
    }
}

loc_80085390:
{
    goto loc_800853EC;
}

loc_80085394:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80085398:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853DC;
    }
}

loc_8008539C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-14));
}

loc_800853A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853F0;
    }
}

loc_800853A4:
{
    goto loc_800853F0;
}

loc_800853A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-5));
}

loc_800853AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800853F0;
    }
}

loc_800853B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853CC;
    }
}

loc_800853B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_800853B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800853EC;
    }
}

loc_800853BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853F0;
    }
}

loc_800853C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_800853C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853F0;
    }
}

loc_800853C8:
{
    goto loc_800853DC;
}

loc_800853CC:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_800853F0;
    }
}

loc_800853D0:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_800853EC;
    }
}

loc_800853D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_800853D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800853F0;
    }
}

loc_800853DC:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_800853F0;
}

loc_800853EC:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_800853F0:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80085848;
}

loc_80085400:
{
    r3 = (r28 + 25376);
    r4 = (r1 + 8);
    r5 = 2;
    ctx->lr = 0x80085410u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801202A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80085414:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_800854C8;
    }
}

loc_80085418:
{
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r4 + -7);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80085428:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800854B8;
    }
}

loc_8008542C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085430:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800854B8;
    }
}

loc_80085434:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085470;
    }
}

loc_80085438:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_8008543C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800854B8;
    }
}

loc_80085440:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008545C;
    }
}

loc_80085444:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085448:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800854A4;
    }
}

loc_8008544C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800854B4;
    }
}

loc_80085450:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_80085454:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800854B8;
    }
}

loc_80085458:
{
    goto loc_800854B4;
}

loc_8008545C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80085460:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800854A4;
    }
}

loc_80085464:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-14));
}

loc_80085468:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800854B8;
    }
}

loc_8008546C:
{
    goto loc_800854B8;
}

loc_80085470:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-5));
}

loc_80085474:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800854B8;
    }
}

loc_80085478:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085494;
    }
}

loc_8008547C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80085480:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800854B4;
    }
}

loc_80085484:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800854B8;
    }
}

loc_80085488:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_8008548C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800854B8;
    }
}

loc_80085490:
{
    goto loc_800854A4;
}

loc_80085494:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_800854B8;
    }
}

loc_80085498:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_800854B4;
    }
}

loc_8008549C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_800854A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800854B8;
    }
}

loc_800854A4:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_800854B8;
}

loc_800854B4:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_800854B8:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80085848;
}

loc_800854C8:
{
    r3 = 0x80330000u;
    r4 = 0;
    r3 = (r3 + 25408);
    r5 = 33;
    ctx->lr = 0x800854DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0x80330000u;
    r4 = 0;
    r3 = (r3 + 25476);
    r5 = 33;
    ctx->lr = 0x800854F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80004714u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x800854F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(9));
}

loc_800854FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085508;
    }
}

loc_80085500:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085508;
    }
}

loc_80085504:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80085508:
{
    r29 = 0x80330000u;
    r28 = 0x802F0000u;
    r3 = (r29 + 25408);
    r4 = 32;
    r5 = (r28 + -14104);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80085524u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CB68u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = (r28 + -14104);
    r28 = 0x80330000u;
    r3 = (r28 + 25476);
    r4 = 32;
    r5 = (r5 + 20);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80085540u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8010CB68u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0x80320000u;
    r5 = (r29 + 25408);
    r3 = (r3 + 29312);
    r6 = (r28 + 25476);
    r4 = 16;
    ctx->lr = 0x80085558u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80121E90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x8008555Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(9));
}

loc_80085564:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085570;
    }
}

loc_80085568:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085570;
    }
}

loc_8008556C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80085570:
{
    r4 = 0x80250000u;
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r4 = (r4 + 21176);
    r5 = 1;
    r4 = (r4 + 24);
    r6 = 32;
    ctx->lr = 0x8008558Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3B1Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x80085598u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3D64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x800855A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801ED5B8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = 0;
    // inline leaf 0x80173BA0 (8 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    r0 = (r0 * r5);
    r0 = (r4 - r0);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_2 & -8);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80173BA0
    r4 = MemoryInline::FlatRead32(r3);
    r5 = 0x80320000u;
    r5 = (r5 + 29312);
    r4 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r5 + 160);
    r5 = 24576;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r3 = r29;
    ctx->lr = 0x800855D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D332Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x800855D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80124570u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(9));
}

loc_800855DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800855E8;
    }
}

loc_800855E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800855E8;
    }
}

loc_800855E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_800855E8:
{
    r4 = 0x80250000u;
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    r4 = (r4 + 21176);
    r5 = 1;
    r4 = (r4 + 48);
    r6 = 32;
    ctx->lr = 0x80085604u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3B1Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27916));
    ctx->lr = 0x80085610u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D3D64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    ctx->lr = 0x80085618u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801ED5B8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = 0;
    // inline leaf 0x80173BA0 (8 guest instruction(s))
    r5 = MemoryInline::FlatRead32((r3 + 4));
    r3 = MemoryInline::FlatRead32((r3 + 8));
    r0 = PPC_Divwu(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    r0 = (r0 * r5);
    r0 = (r4 - r0);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -8);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80173BA0
    r3 = MemoryInline::FlatRead32(r3);
    r28 = 0x80320000u;
    r28 = (r28 + 29312);
    r5 = 4608;
    r4 = MemoryInline::FlatRead32((r3 + 8));
    r3 = (r28 + 24736);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead16((r28 + 8));
    r3 = r29;
    r0 = (r0 & 65532);
    MemoryInline::FlatWriteRam16((r28 + 8), static_cast<uint16_t>(r0));
    ctx->lr = 0x80085654u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D332Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 16;
    r29 = 65536;
    MemoryInline::FlatWriteRam32((r28 + 4), r0);
    r4 = r28;
    r3 = (r1 + 8);
    r5 = (r29 + -22368);
    ctx->lr = 0x80085670u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011F220u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(43168));
}

loc_80085674:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085758;
    }
}

loc_8008567C:
{
    r3 = (r1 + 8);
    ctx->lr = 0x80085684u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80120540u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 6, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80085688:
{
    if (((cr & 0x00000040u) != 0)) {
        goto loc_8008569C;
    }
}

loc_8008568C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-15));
}

loc_80085690:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008569C;
    }
}

loc_80085694:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r30), static_cast<int32_t>(-5));
}

loc_80085698:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_800856AC;
    }
}

loc_8008569C:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 4;
    goto loc_80085848;
}

loc_800856AC:
{
    r3 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r3 + -7);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800856BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085748;
    }
}

loc_800856C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-10));
}

loc_800856C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085748;
    }
}

loc_800856C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085704;
    }
}

loc_800856CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-16));
}

loc_800856D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085748;
    }
}

loc_800856D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800856F0;
    }
}

loc_800856D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-64));
}

loc_800856DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085734;
    }
}

loc_800856E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085744;
    }
}

loc_800856E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-128));
}

loc_800856E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085748;
    }
}

loc_800856EC:
{
    goto loc_80085744;
}

loc_800856F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-11));
}

loc_800856F4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085734;
    }
}

loc_800856F8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-14));
}

loc_800856FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085748;
    }
}

loc_80085700:
{
    goto loc_80085748;
}

loc_80085704:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80085748;
    }
}

loc_80085708:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_80085724;
    }
}

loc_8008570C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-7));
}

loc_80085710:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085744;
    }
}

loc_80085714:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085748;
    }
}

loc_80085718:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-8));
}

loc_8008571C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085748;
    }
}

loc_80085720:
{
    goto loc_80085734;
}

loc_80085724:
{
    if (((cr & 0x00000020u) != 0)) {
        goto loc_80085748;
    }
}

loc_80085728:
{
    if (((cr & 0x00000080u) == 0)) {
        goto loc_80085744;
    }
}

loc_8008572C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-1));
}

loc_80085730:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085748;
    }
}

loc_80085734:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
    goto loc_80085748;
}

loc_80085744:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
}

loc_80085748:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80085848;
}

loc_80085758:
{
    r3 = (r1 + 8);
    ctx->lr = 0x80085760u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80120540u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80085764:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80085818;
    }
}

loc_80085768:
{
    r4 = MemoryInline::FlatRead32((r31 + 76));
    r0 = (r4 + -7);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80085778:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80085808;
    }
}

loc_8008577C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80085780:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085808;
    }
}

loc_80085784:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800857C0;
    }
}

loc_80085788:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_8008578C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085808;
    }
}

loc_80085790:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800857AC;
    }
}

loc_80085794:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80085798:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800857F4;
    }
}

loc_8008579C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085804;
    }
}

loc_800857A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_800857A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085808;
    }
}

loc_800857A8:
{
    goto loc_80085804;
}

loc_800857AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_800857B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800857F4;
    }
}

loc_800857B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-14));
}

loc_800857B8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085808;
    }
}

loc_800857BC:
{
    goto loc_80085808;
}

loc_800857C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-5));
}

loc_800857C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085808;
    }
}

loc_800857C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800857E4;
    }
}

loc_800857CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_800857D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80085804;
    }
}

loc_800857D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085808;
    }
}

loc_800857D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_800857DC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085808;
    }
}

loc_800857E0:
{
    goto loc_800857F4;
}

loc_800857E4:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80085808;
    }
}

loc_800857E8:
{
    if (((cr & 0x08000000u) == 0)) {
        goto loc_80085804;
    }
}

loc_800857EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_800857F0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80085808;
    }
}

loc_800857F4:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_80085808;
}

loc_80085804:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_80085808:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80085848;
}

loc_80085818:
{
    r3 = r28;
    r4 = (r29 + -22368);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E63D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r0 = 0;
    MemoryInline::FlatWrite32((r4 + 2564), r3);
    r4 = MemoryInline::FlatRead32((r13 + -27980));
    MemoryInline::FlatWrite32((r4 + 2568), r3);
    r4 = MemoryInline::FlatRead32((r13 + -27980));
    MemoryInline::FlatWrite32((r4 + 5160), r3);
    r3 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
}

loc_80085848:
{
    r0 = MemoryInline::FlatRead32((r1 + 180));
    r31 = MemoryInline::FlatRead32((r1 + 172));
    r30 = MemoryInline::FlatRead32((r1 + 168));
    r29 = MemoryInline::FlatRead32((r1 + 164));
    r28 = MemoryInline::FlatRead32((r1 + 160));
    ctx->lr = r0;
    r1 = (r1 + 176);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800852F8 func_800852F8 preserves=true fpr_mask=0x00000000
