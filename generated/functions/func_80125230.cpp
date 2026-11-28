#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80125230(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r10_addr_1 = 0;
    uint32_t r10_addr_2 = 0;
    uint32_t r10_addr_3 = 0;
    uint32_t r10_addr_4 = 0;
    uint32_t r11_addr_0 = 0;
    uint32_t r11_addr_1 = 0;
    uint32_t r11_addr_10 = 0;
    uint32_t r11_addr_2 = 0;
    uint32_t r11_addr_3 = 0;
    uint32_t r11_addr_4 = 0;
    uint32_t r11_addr_5 = 0;
    uint32_t r11_addr_6 = 0;
    uint32_t r11_addr_7 = 0;
    uint32_t r11_addr_8 = 0;
    uint32_t r11_addr_9 = 0;
    uint32_t r12_addr_0 = 0;
    uint32_t r12_addr_1 = 0;
    uint32_t r12_addr_2 = 0;
    uint32_t r12_addr_3 = 0;
    uint32_t r12_addr_4 = 0;
    uint32_t r12_addr_5 = 0;
    uint32_t r12_addr_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80125230;

loc_80125230:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r6 = 0x80300000u;
    r6 = (r6 + 23184);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r9 = MemoryInline::FlatRead32((r3 + 24));
    r10 = MemoryInline::FlatRead32((r3 + 4));
    // nop
}

loc_80125258:
{
    r0 = MemoryInline::FlatRead8(r4);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012526C;
    }
}

loc_80125264:
{
    r3 = r9;
    goto loc_80125494;
}

loc_8012526C:
{
}

loc_80125270:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(47))) {
        goto loc_80125280;
    }
}

loc_80125274:
{
    r9 = 0;
    r4 = (r4 + 1);
    goto loc_80125258;
}

loc_80125280:
{
}

loc_80125284:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(46))) {
        goto loc_801252F4;
    }
}

loc_80125288:
{
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_80125294:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(46))) {
        goto loc_801252D4;
    }
}

loc_80125298:
{
    r0 = MemoryInline::FlatRead8((r4 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801252A4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(47))) {
        goto loc_801252BC;
    }
}

loc_801252A8:
{
    r0 = (r9 * 12);
    r4 = (r4 + 3);
    r5 = (r10 + r0);
    r9 = MemoryInline::FlatRead32((r5 + 4));
    goto loc_80125258;
}

loc_801252BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801252C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801252F4;
    }
}

loc_801252C4:
{
    r0 = (r9 * 12);
    r3 = (r10 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_80125494;
}

loc_801252D4:
{
}

loc_801252D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(47))) {
        goto loc_801252E4;
    }
}

loc_801252DC:
{
    r4 = (r4 + 2);
    goto loc_80125258;
}

loc_801252E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801252E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801252F4;
    }
}

loc_801252EC:
{
    r3 = r9;
    goto loc_80125494;
}

loc_801252F4:
{
    r8 = r4;
    goto loc_80125304;
}

loc_80125300:
{
    r8 = (r8 + 1);
}

loc_80125304:
{
    r0 = MemoryInline::FlatRead8(r8);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8012531C;
    }
}

loc_80125310:
{
}

loc_80125314:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(47))) {
        goto loc_80125324;
    }
}

loc_80125318:
{
    goto loc_80125300;
}

loc_8012531C:
{
    r0 = 0;
    goto loc_80125328;
}

loc_80125324:
{
    r0 = 1;
}

loc_80125328:
{
    r7 = (r9 * 12);
    r5 = MemoryInline::FlatRead32((r6 + 56));
    r8 = (r8 - r4);
    r9 = (r9 + 1);
    r7 = (r10 + r7);
    r7 = MemoryInline::FlatRead32((r7 + 8));
    goto loc_80125468;
}

loc_80125348:
{
    r11 = (r9 * 12);
    r29 = (r10 + r11);
}

loc_80125350:
{
    r30 = MemoryInline::FlatRead32(r29);
    r11 = (r30 & -16777216);
}

loc_80125358:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_80125364;
    }
}

loc_8012535C:
{
}

loc_80125360:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_80125448;
    }
}

loc_80125364:
{
    r12 = MemoryInline::FlatRead32((r3 + 16));
    r11 = (r30 & 16777215);
    r28 = (r12 + r11);
    r12_addr_4 = (r12 + r11);
    r11 = MemoryInline::FlatRead8(r12_addr_4);
}

loc_80125378:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(46))) {
        goto loc_80125394;
    }
}

loc_8012537C:
{
    r11 = MemoryInline::FlatRead8((r28 + 1));
    r11 = (static_cast<int32_t>(static_cast<int8_t>(r11)));
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_80125394;
    }
}

loc_80125388:
{
    r29 = (r29 + 12);
    r9 = (r9 + 1);
    goto loc_80125350;
}

loc_80125394:
{
    r12 = r4;
    goto loc_80125410;
}

loc_801253A0:
{
    r11 = MemoryInline::FlatRead8(r28);
    r31 = 1;
    r28 = (r28 + 1);
    r30 = (static_cast<int32_t>(static_cast<int8_t>(r11)));
}

loc_801253B4:
{
    if ((static_cast<uint32_t>(r30) > static_cast<uint32_t>(255))) {
        goto loc_801253BC;
    }
}

loc_801253B8:
{
    r31 = 0;
}

loc_801253BC:
{
}

loc_801253C0:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_801253C8;
    }
}

loc_801253C4:
{
    goto loc_801253D0;
}

loc_801253C8:
{
    r11 = MemoryInline::FlatRead32((r5 + 16));
    r11_addr_4 = (r11 + r30);
    r30 = MemoryInline::FlatRead8(r11_addr_4);
}

loc_801253D0:
{
    r11 = MemoryInline::FlatRead8(r12);
    r29 = 1;
    r12 = (r12 + 1);
    r31 = (static_cast<int32_t>(static_cast<int8_t>(r11)));
}

loc_801253E4:
{
    if ((static_cast<uint32_t>(r31) > static_cast<uint32_t>(255))) {
        goto loc_801253EC;
    }
}

loc_801253E8:
{
    r29 = 0;
}

loc_801253EC:
{
}

loc_801253F0:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801253F8;
    }
}

loc_801253F4:
{
    goto loc_80125400;
}

loc_801253F8:
{
    r11 = MemoryInline::FlatRead32((r5 + 16));
    r11_addr_6 = (r11 + r31);
    r31 = MemoryInline::FlatRead8(r11_addr_6);
}

loc_80125400:
{
}

loc_80125404:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(r30))) {
        goto loc_80125410;
    }
}

loc_80125408:
{
    r11 = 0;
    goto loc_80125440;
}

loc_80125410:
{
    r11 = MemoryInline::FlatRead8(r28);
    r11 = (static_cast<int32_t>(static_cast<int8_t>(r11)));
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_801253A0;
    }
}

loc_8012541C:
{
    r11 = MemoryInline::FlatRead8(r12);
    r11 = (static_cast<int32_t>(static_cast<int8_t>(r11)));
}

loc_80125428:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(47))) {
        goto loc_80125434;
    }
}

loc_8012542C:
{
}

loc_80125430:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(0))) {
        goto loc_8012543C;
    }
}

loc_80125434:
{
    r11 = 1;
    goto loc_80125440;
}

loc_8012543C:
{
    r11 = 0;
}

loc_80125440:
{
}

loc_80125444:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(1))) {
        goto loc_80125478;
    }
}

loc_80125448:
{
    r11 = (r9 * 12);
    r12 = (r10 + r11);
    r10_addr_3 = (r10 + r11);
    r11 = MemoryInline::FlatRead32(r10_addr_3);
    r11 = (r11 & -16777216);
}

loc_80125458:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80125464;
    }
}

loc_8012545C:
{
    r9 = MemoryInline::FlatRead32((r12 + 8));
    goto loc_80125468;
}

loc_80125464:
{
    r9 = (r9 + 1);
}

loc_80125468:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r9), static_cast<uint32_t>(r7));
}

loc_8012546C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80125348;
    }
}

loc_80125470:
{
    r3 = -1;
    goto loc_80125494;
}

loc_80125478:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8012547C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125488;
    }
}

loc_80125480:
{
    r3 = r9;
    goto loc_80125494;
}

loc_80125488:
{
    r4 = (r8 + r4);
    r4 = (r4 + 1);
    goto loc_80125258;
}

loc_80125494:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0001FFB gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80125230 func_80125230 preserves=true fpr_mask=0x00000000
