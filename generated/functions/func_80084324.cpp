#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80084324(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80084324;

loc_80084324:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r4 = (r1 + 16);
    r5 = (r1 + 12);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = r3;
    ctx->lr = 0x8008434Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80084158u>(ctx);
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

loc_80084350:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8008444C;
    }
}

loc_80084354:
{
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r5 = (r1 + 8);
    r30 = MemoryInline::FlatRead32((r1 + 16));
    r4 = r31;
    r3 = r30;
    ctx->lr = 0x8008436Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80122030u>(ctx);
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

loc_80084370:
{
    MemoryInline::FlatWrite32((r29 + 88), r30);
    MemoryInline::FlatWrite32((r29 + 92), r31);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800843C0;
    }
}

loc_8008437C:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r3 & 5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80084384:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084398;
    }
}

loc_80084388:
{
    r0 = 2;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r3 = 2;
    goto loc_8008444C;
}

loc_80084398:
{
    r0 = (r3 & 10);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008439C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800843B0;
    }
}

loc_800843A0:
{
    r0 = 3;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r3 = 3;
    goto loc_8008444C;
}

loc_800843B0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r3 = 0;
    goto loc_8008444C;
}

loc_800843C0:
{
    r0 = MemoryInline::FlatRead32((r29 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_800843C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084440;
    }
}

loc_800843CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_800843D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084440;
    }
}

loc_800843D4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084404;
    }
}

loc_800843D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_800843DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084434;
    }
}

loc_800843E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800843F0;
    }
}

loc_800843E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_800843E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084440;
    }
}

loc_800843EC:
{
    goto loc_8008443C;
}

loc_800843F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_800843F4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084434;
    }
}

loc_800843F8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_800843FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084440;
    }
}

loc_80084400:
{
    goto loc_8008443C;
}

loc_80084404:
{
}

loc_80084408:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80084424;
    }
}

loc_8008440C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80084410:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008443C;
    }
}

loc_80084414:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084440;
    }
}

loc_80084418:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_8008441C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084440;
    }
}

loc_80084420:
{
    goto loc_80084434;
}

loc_80084424:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80084428:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008443C;
    }
}

loc_8008442C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80084430:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084440;
    }
}

loc_80084434:
{
    MemoryInline::FlatWrite32((r29 + 80), r3);
    goto loc_80084440;
}

loc_8008443C:
{
    MemoryInline::FlatWrite32((r29 + 80), r3);
}

loc_80084440:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r29 + 76), r0);
    r3 = 7;
}

loc_8008444C:
{
    MemoryInline::FlatWrite32((r29 + 76), r3);
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80084324 func_80084324 preserves=true fpr_mask=0x00000000
