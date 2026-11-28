#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80177350(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80177350;

loc_80177350:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r31 = 0;
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r31);
    r30 = 0x803B0000u;
}

loc_80177370:
{
    r3 = MemoryInline::FlatRead32((r30 + 3144));
    r4 = (r1 + 8);
    r5 = 1;
    r3 = (r3 + 65536);
    r3 = (r3 + 18048);
    ctx->lr = 0x80177388u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E0610u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 8));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80177390:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8017756C;
    }
}

loc_80177394:
{
    ctx->lr = 0x80177398u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80197470u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctx->lr = 0x8017739Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80195D10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80194FC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r30 + 3144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801773A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177370;
    }
}

loc_801773AC:
{
    r3 = (r3 + 65536);
    r27 = MemoryInline::FlatRead32((r3 + 17204));
    goto loc_80177480;
}

loc_801773B8:
{
    r0 = MemoryInline::FlatRead8((r27 + 11804));
    r28 = MemoryInline::FlatRead32((r27 + 11808));
}

loc_801773C4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8017747C;
    }
}

loc_801773C8:
{
    r3 = r27;
    // inline leaf 0x80197B80 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x80197B80
}

loc_801773D4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8017747C;
    }
}

loc_801773D8:
{
    r0 = MemoryInline::FlatRead32((r27 + 1048));
}

loc_801773E0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8017747C;
    }
}

loc_801773E4:
{
    r0 = MemoryInline::FlatRead32((r27 + 11816));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801773EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177400;
    }
}

loc_801773F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(23));
}

loc_801773F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80177400;
    }
}

loc_801773F8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(25));
}

loc_801773FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80177410;
    }
}

loc_80177400:
{
    r3 = MemoryInline::FlatRead32((r30 + 3144));
    r29 = (r3 + 65536);
    r29 = (r29 + 17212);
    goto loc_8017741C;
}

loc_80177410:
{
    r3 = MemoryInline::FlatRead32((r30 + 3144));
    r29 = (r3 + 65536);
    r29 = (r29 + 17204);
}

loc_8017741C:
{
    r3 = r27;
    r4 = 0;
    ctx->lr = 0x80177428u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80197A30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = r27;
    ctx->lr = 0x80177430u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80197990u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWrite8((r27 + 11804), static_cast<uint8_t>(r31));
    r3 = MemoryInline::FlatRead32((r27 + 11812));
}

loc_8017743C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8017744C;
    }
}

loc_80177440:
{
    r0 = MemoryInline::FlatRead32((r27 + 11808));
    MemoryInline::FlatWrite32(r29, r0);
    goto loc_80177454;
}

loc_8017744C:
{
    r0 = MemoryInline::FlatRead32((r27 + 11808));
    MemoryInline::FlatWrite32((r3 + 11808), r0);
}

loc_80177454:
{
    r3 = MemoryInline::FlatRead32((r27 + 11808));
}

loc_8017745C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8017746C;
    }
}

loc_80177460:
{
    r0 = MemoryInline::FlatRead32((r27 + 11812));
    MemoryInline::FlatWrite32((r29 + 4), r0);
    goto loc_80177474;
}

loc_8017746C:
{
    r0 = MemoryInline::FlatRead32((r27 + 11812));
    MemoryInline::FlatWrite32((r3 + 11812), r0);
}

loc_80177474:
{
    MemoryInline::FlatWrite32((r27 + 11808), r31);
    MemoryInline::FlatWrite32((r27 + 11812), r31);
}

loc_8017747C:
{
    r27 = r28;
}

loc_80177480:
{
}

loc_80177484:
{
    if ((static_cast<int32_t>(r27) != static_cast<int32_t>(0))) {
        goto loc_801773B8;
    }
}

loc_80177488:
{
    r3 = MemoryInline::FlatRead32((r30 + 3144));
    r3 = (r3 + 65536);
    r29 = MemoryInline::FlatRead32((r3 + 17212));
    goto loc_80177560;
}

loc_80177498:
{
    r0 = MemoryInline::FlatRead8((r29 + 11804));
    r28 = MemoryInline::FlatRead32((r29 + 11808));
}

loc_801774A4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8017755C;
    }
}

loc_801774A8:
{
    r3 = r29;
    // inline leaf 0x80197B80 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x80197B80
}

loc_801774B4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8017755C;
    }
}

loc_801774B8:
{
    r0 = MemoryInline::FlatRead32((r29 + 1048));
}

loc_801774C0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8017755C;
    }
}

loc_801774C4:
{
    r0 = MemoryInline::FlatRead32((r29 + 11816));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_801774CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801774E0;
    }
}

loc_801774D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(23));
}

loc_801774D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801774E0;
    }
}

loc_801774D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(25));
}

loc_801774DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801774F0;
    }
}

loc_801774E0:
{
    r3 = MemoryInline::FlatRead32((r30 + 3144));
    r27 = (r3 + 65536);
    r27 = (r27 + 17212);
    goto loc_801774FC;
}

loc_801774F0:
{
    r3 = MemoryInline::FlatRead32((r30 + 3144));
    r27 = (r3 + 65536);
    r27 = (r27 + 17204);
}

loc_801774FC:
{
    r3 = r29;
    r4 = 0;
    ctx->lr = 0x80177508u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80197A30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = r29;
    ctx->lr = 0x80177510u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80197990u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    MemoryInline::FlatWrite8((r29 + 11804), static_cast<uint8_t>(r31));
    r3 = MemoryInline::FlatRead32((r29 + 11812));
}

loc_8017751C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8017752C;
    }
}

loc_80177520:
{
    r0 = MemoryInline::FlatRead32((r29 + 11808));
    MemoryInline::FlatWrite32(r27, r0);
    goto loc_80177534;
}

loc_8017752C:
{
    r0 = MemoryInline::FlatRead32((r29 + 11808));
    MemoryInline::FlatWrite32((r3 + 11808), r0);
}

loc_80177534:
{
    r3 = MemoryInline::FlatRead32((r29 + 11808));
}

loc_8017753C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8017754C;
    }
}

loc_80177540:
{
    r0 = MemoryInline::FlatRead32((r29 + 11812));
    MemoryInline::FlatWrite32((r27 + 4), r0);
    goto loc_80177554;
}

loc_8017754C:
{
    r0 = MemoryInline::FlatRead32((r29 + 11812));
    MemoryInline::FlatWrite32((r3 + 11812), r0);
}

loc_80177554:
{
    MemoryInline::FlatWrite32((r29 + 11808), r31);
    MemoryInline::FlatWrite32((r29 + 11812), r31);
}

loc_8017755C:
{
    r29 = r28;
}

loc_80177560:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80177564:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80177498;
    }
}

loc_80177568:
{
    goto loc_80177370;
}

loc_8017756C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_80177570:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80177370;
    }
}

loc_80177574:
{
    r11 = (r1 + 48);
    r3 = 0;
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80177350 func_80177350 preserves=true fpr_mask=0x00000000
