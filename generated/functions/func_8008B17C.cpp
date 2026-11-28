#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008B17C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8008B17C;

loc_8008B17C:
{
    r0 = MemoryInline::FlatRead8((r13 + -27692));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008B184:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008B190;
    }
}

loc_8008B188:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008B190:
{
    r0 = 32;
    r5 = MemoryInline::FlatRead32((r13 + -27972));
    r4 = 0;
    ctr = r0;
}

loc_8008B1A0:
{
    r6 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8008B1A8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B1B0;
    }
}

loc_8008B1AC:
{
    goto loc_8008B2EC;
}

loc_8008B1B0:
{
    r0 = (r6 + 65536);
}

loc_8008B1B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B1C4;
    }
}

loc_8008B1BC:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B1C4:
{
    r6 = MemoryInline::FlatRead32((r5 + 8));
    r4 = (r4 + 1);
}

loc_8008B1D0:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B1D8;
    }
}

loc_8008B1D4:
{
    goto loc_8008B2EC;
}

loc_8008B1D8:
{
    r0 = (r6 + 65536);
}

loc_8008B1E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B1EC;
    }
}

loc_8008B1E4:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B1EC:
{
    r6 = MemoryInline::FlatRead32((r5 + 12));
    r4 = (r4 + 1);
}

loc_8008B1F8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B200;
    }
}

loc_8008B1FC:
{
    goto loc_8008B2EC;
}

loc_8008B200:
{
    r0 = (r6 + 65536);
}

loc_8008B208:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B214;
    }
}

loc_8008B20C:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B214:
{
    r6 = MemoryInline::FlatRead32((r5 + 16));
    r4 = (r4 + 1);
}

loc_8008B220:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B228;
    }
}

loc_8008B224:
{
    goto loc_8008B2EC;
}

loc_8008B228:
{
    r0 = (r6 + 65536);
}

loc_8008B230:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B23C;
    }
}

loc_8008B234:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B23C:
{
    r6 = MemoryInline::FlatRead32((r5 + 20));
    r4 = (r4 + 1);
}

loc_8008B248:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B250;
    }
}

loc_8008B24C:
{
    goto loc_8008B2EC;
}

loc_8008B250:
{
    r0 = (r6 + 65536);
}

loc_8008B258:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B264;
    }
}

loc_8008B25C:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B264:
{
    r6 = MemoryInline::FlatRead32((r5 + 24));
    r4 = (r4 + 1);
}

loc_8008B270:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B278;
    }
}

loc_8008B274:
{
    goto loc_8008B2EC;
}

loc_8008B278:
{
    r0 = (r6 + 65536);
}

loc_8008B280:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B28C;
    }
}

loc_8008B284:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B28C:
{
    r6 = MemoryInline::FlatRead32((r5 + 28));
    r4 = (r4 + 1);
}

loc_8008B298:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B2A0;
    }
}

loc_8008B29C:
{
    goto loc_8008B2EC;
}

loc_8008B2A0:
{
    r0 = (r6 + 65536);
}

loc_8008B2A8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B2B4;
    }
}

loc_8008B2AC:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B2B4:
{
    r6 = MemoryInline::FlatRead32((r5 + 32));
    r4 = (r4 + 1);
}

loc_8008B2C0:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B2C8;
    }
}

loc_8008B2C4:
{
    goto loc_8008B2EC;
}

loc_8008B2C8:
{
    r0 = (r6 + 65536);
}

loc_8008B2D0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B2DC;
    }
}

loc_8008B2D4:
{
    r4 = -1;
    goto loc_8008B2EC;
}

loc_8008B2DC:
{
    r5 = (r5 + 32);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008B1A0;
    }
}

loc_8008B2E8:
{
    r4 = -1;
}

loc_8008B2EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8008B2F0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008B2FC;
    }
}

loc_8008B2F4:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008B2FC:
{
    r0 = 32;
    r5 = r3;
    r4 = 0;
    ctr = r0;
}

loc_8008B30C:
{
    r6 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8008B314:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B31C;
    }
}

loc_8008B318:
{
    goto loc_8008B458;
}

loc_8008B31C:
{
    r0 = (r6 + 65536);
}

loc_8008B324:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B330;
    }
}

loc_8008B328:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B330:
{
    r6 = MemoryInline::FlatRead32((r5 + 8));
    r4 = (r4 + 1);
}

loc_8008B33C:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B344;
    }
}

loc_8008B340:
{
    goto loc_8008B458;
}

loc_8008B344:
{
    r0 = (r6 + 65536);
}

loc_8008B34C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B358;
    }
}

loc_8008B350:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B358:
{
    r6 = MemoryInline::FlatRead32((r5 + 12));
    r4 = (r4 + 1);
}

loc_8008B364:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B36C;
    }
}

loc_8008B368:
{
    goto loc_8008B458;
}

loc_8008B36C:
{
    r0 = (r6 + 65536);
}

loc_8008B374:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B380;
    }
}

loc_8008B378:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B380:
{
    r6 = MemoryInline::FlatRead32((r5 + 16));
    r4 = (r4 + 1);
}

loc_8008B38C:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B394;
    }
}

loc_8008B390:
{
    goto loc_8008B458;
}

loc_8008B394:
{
    r0 = (r6 + 65536);
}

loc_8008B39C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B3A8;
    }
}

loc_8008B3A0:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B3A8:
{
    r6 = MemoryInline::FlatRead32((r5 + 20));
    r4 = (r4 + 1);
}

loc_8008B3B4:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B3BC;
    }
}

loc_8008B3B8:
{
    goto loc_8008B458;
}

loc_8008B3BC:
{
    r0 = (r6 + 65536);
}

loc_8008B3C4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B3D0;
    }
}

loc_8008B3C8:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B3D0:
{
    r6 = MemoryInline::FlatRead32((r5 + 24));
    r4 = (r4 + 1);
}

loc_8008B3DC:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B3E4;
    }
}

loc_8008B3E0:
{
    goto loc_8008B458;
}

loc_8008B3E4:
{
    r0 = (r6 + 65536);
}

loc_8008B3EC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B3F8;
    }
}

loc_8008B3F0:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B3F8:
{
    r6 = MemoryInline::FlatRead32((r5 + 28));
    r4 = (r4 + 1);
}

loc_8008B404:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B40C;
    }
}

loc_8008B408:
{
    goto loc_8008B458;
}

loc_8008B40C:
{
    r0 = (r6 + 65536);
}

loc_8008B414:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B420;
    }
}

loc_8008B418:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B420:
{
    r6 = MemoryInline::FlatRead32((r5 + 32));
    r4 = (r4 + 1);
}

loc_8008B42C:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(53))) {
        goto loc_8008B434;
    }
}

loc_8008B430:
{
    goto loc_8008B458;
}

loc_8008B434:
{
    r0 = (r6 + 65536);
}

loc_8008B43C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B448;
    }
}

loc_8008B440:
{
    r4 = -1;
    goto loc_8008B458;
}

loc_8008B448:
{
    r5 = (r5 + 32);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008B30C;
    }
}

loc_8008B454:
{
    r4 = -1;
}

loc_8008B458:
{
    r0 = 32;
    r6 = r3;
    r5 = 0;
    ctr = r0;
}

loc_8008B468:
{
    r7 = MemoryInline::FlatRead32((r6 + 4));
}

loc_8008B470:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B478;
    }
}

loc_8008B474:
{
    goto loc_8008B5B4;
}

loc_8008B478:
{
    r0 = (r7 + 65536);
}

loc_8008B480:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B48C;
    }
}

loc_8008B484:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B48C:
{
    r7 = MemoryInline::FlatRead32((r6 + 8));
    r5 = (r5 + 1);
}

loc_8008B498:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B4A0;
    }
}

loc_8008B49C:
{
    goto loc_8008B5B4;
}

loc_8008B4A0:
{
    r0 = (r7 + 65536);
}

loc_8008B4A8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B4B4;
    }
}

loc_8008B4AC:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B4B4:
{
    r7 = MemoryInline::FlatRead32((r6 + 12));
    r5 = (r5 + 1);
}

loc_8008B4C0:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B4C8;
    }
}

loc_8008B4C4:
{
    goto loc_8008B5B4;
}

loc_8008B4C8:
{
    r0 = (r7 + 65536);
}

loc_8008B4D0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B4DC;
    }
}

loc_8008B4D4:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B4DC:
{
    r7 = MemoryInline::FlatRead32((r6 + 16));
    r5 = (r5 + 1);
}

loc_8008B4E8:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B4F0;
    }
}

loc_8008B4EC:
{
    goto loc_8008B5B4;
}

loc_8008B4F0:
{
    r0 = (r7 + 65536);
}

loc_8008B4F8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B504;
    }
}

loc_8008B4FC:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B504:
{
    r7 = MemoryInline::FlatRead32((r6 + 20));
    r5 = (r5 + 1);
}

loc_8008B510:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B518;
    }
}

loc_8008B514:
{
    goto loc_8008B5B4;
}

loc_8008B518:
{
    r0 = (r7 + 65536);
}

loc_8008B520:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B52C;
    }
}

loc_8008B524:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B52C:
{
    r7 = MemoryInline::FlatRead32((r6 + 24));
    r5 = (r5 + 1);
}

loc_8008B538:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B540;
    }
}

loc_8008B53C:
{
    goto loc_8008B5B4;
}

loc_8008B540:
{
    r0 = (r7 + 65536);
}

loc_8008B548:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B554;
    }
}

loc_8008B54C:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B554:
{
    r7 = MemoryInline::FlatRead32((r6 + 28));
    r5 = (r5 + 1);
}

loc_8008B560:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B568;
    }
}

loc_8008B564:
{
    goto loc_8008B5B4;
}

loc_8008B568:
{
    r0 = (r7 + 65536);
}

loc_8008B570:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B57C;
    }
}

loc_8008B574:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B57C:
{
    r7 = MemoryInline::FlatRead32((r6 + 32));
    r5 = (r5 + 1);
}

loc_8008B588:
{
    if ((static_cast<uint32_t>(r7) != static_cast<uint32_t>(54))) {
        goto loc_8008B590;
    }
}

loc_8008B58C:
{
    goto loc_8008B5B4;
}

loc_8008B590:
{
    r0 = (r7 + 65536);
}

loc_8008B598:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B5A4;
    }
}

loc_8008B59C:
{
    r5 = -1;
    goto loc_8008B5B4;
}

loc_8008B5A4:
{
    r6 = (r6 + 32);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008B468;
    }
}

loc_8008B5B0:
{
    r5 = -1;
}

loc_8008B5B4:
{
}

loc_8008B5B8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(-1))) {
        goto loc_8008B5CC;
    }
}

loc_8008B5BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_8008B5C0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008B5CC;
    }
}

loc_8008B5C4:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008B5CC:
{
    r0 = 32;
    r5 = 0;
    ctr = r0;
}

loc_8008B5D8:
{
    r6 = MemoryInline::FlatRead32((r3 + 4));
}

loc_8008B5E0:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B5E8;
    }
}

loc_8008B5E4:
{
    goto loc_8008B724;
}

loc_8008B5E8:
{
    r0 = (r6 + 65536);
}

loc_8008B5F0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B5FC;
    }
}

loc_8008B5F4:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B5FC:
{
    r6 = MemoryInline::FlatRead32((r3 + 8));
    r5 = (r5 + 1);
}

loc_8008B608:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B610;
    }
}

loc_8008B60C:
{
    goto loc_8008B724;
}

loc_8008B610:
{
    r0 = (r6 + 65536);
}

loc_8008B618:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B624;
    }
}

loc_8008B61C:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B624:
{
    r6 = MemoryInline::FlatRead32((r3 + 12));
    r5 = (r5 + 1);
}

loc_8008B630:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B638;
    }
}

loc_8008B634:
{
    goto loc_8008B724;
}

loc_8008B638:
{
    r0 = (r6 + 65536);
}

loc_8008B640:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B64C;
    }
}

loc_8008B644:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B64C:
{
    r6 = MemoryInline::FlatRead32((r3 + 16));
    r5 = (r5 + 1);
}

loc_8008B658:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B660;
    }
}

loc_8008B65C:
{
    goto loc_8008B724;
}

loc_8008B660:
{
    r0 = (r6 + 65536);
}

loc_8008B668:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B674;
    }
}

loc_8008B66C:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B674:
{
    r6 = MemoryInline::FlatRead32((r3 + 20));
    r5 = (r5 + 1);
}

loc_8008B680:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B688;
    }
}

loc_8008B684:
{
    goto loc_8008B724;
}

loc_8008B688:
{
    r0 = (r6 + 65536);
}

loc_8008B690:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B69C;
    }
}

loc_8008B694:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B69C:
{
    r6 = MemoryInline::FlatRead32((r3 + 24));
    r5 = (r5 + 1);
}

loc_8008B6A8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B6B0;
    }
}

loc_8008B6AC:
{
    goto loc_8008B724;
}

loc_8008B6B0:
{
    r0 = (r6 + 65536);
}

loc_8008B6B8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B6C4;
    }
}

loc_8008B6BC:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B6C4:
{
    r6 = MemoryInline::FlatRead32((r3 + 28));
    r5 = (r5 + 1);
}

loc_8008B6D0:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B6D8;
    }
}

loc_8008B6D4:
{
    goto loc_8008B724;
}

loc_8008B6D8:
{
    r0 = (r6 + 65536);
}

loc_8008B6E0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B6EC;
    }
}

loc_8008B6E4:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B6EC:
{
    r6 = MemoryInline::FlatRead32((r3 + 32));
    r5 = (r5 + 1);
}

loc_8008B6F8:
{
    if ((static_cast<uint32_t>(r6) != static_cast<uint32_t>(64))) {
        goto loc_8008B700;
    }
}

loc_8008B6FC:
{
    goto loc_8008B724;
}

loc_8008B700:
{
    r0 = (r6 + 65536);
}

loc_8008B708:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008B714;
    }
}

loc_8008B70C:
{
    r5 = -1;
    goto loc_8008B724;
}

loc_8008B714:
{
    r3 = (r3 + 32);
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008B5D8;
    }
}

loc_8008B720:
{
    r5 = -1;
}

loc_8008B724:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(-1));
}

loc_8008B728:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008B73C;
    }
}

loc_8008B72C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(r4));
}

loc_8008B730:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008B73C;
    }
}

loc_8008B734:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008B73C:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000020F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008B17C func_8008B17C preserves=true fpr_mask=0x00000000
