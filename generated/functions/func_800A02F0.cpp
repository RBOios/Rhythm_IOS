#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A02F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800A02F0;

loc_800A02F0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = r3;
    r4 = MemoryInline::FlatRead32((r13 + -27948));
    r0 = MemoryInline::FlatRead32((r4 + 28));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A0318:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A0508;
    }
}

loc_800A031C:
{
    r0 = 1;
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 13u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 0u, (r1 + 8), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 3404));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r1 + 9), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r1 + 10), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r1 + 11), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r1 + 12), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r1 + 13), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r1 + 14), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r1 + 15), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r1 + 16), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r1 + 17), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 10u, (r1 + 18), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 11u, (r1 + 19), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 12u, (r1 + 20), static_cast<uint8_t>(r0));
    // inline leaf 0x8008FE98 (7 guest instruction(s))
}

loc_inl0_0x8008FE98:
{
    r4 = MemoryInline::FlatRead32(r3);
    r0 = MemoryInline::FlatRead32((r3 + 4));
}

loc_inl0_0x8008FEA4:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(r4))) {
        goto loc_inl0_0x8008FEAC;
    }
}

loc_inl0_0x8008FEA8:
{
    r4 = r0;
}

loc_inl0_0x8008FEAC:
{
    r3 = r4;
}

loc_inl0_cont_8008FE98:
{
    // end of inlined leaf 0x8008FE98
    r0 = MemoryInline::FlatRead32((r29 + 3400));
}

loc_800A0364:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800A037C;
    }
}

loc_800A0368:
{
}

loc_800A036C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_800A03F4;
    }
}

loc_800A0370:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A0374:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A0460;
    }
}

loc_800A0378:
{
    goto loc_800A04DC;
}

loc_800A037C:
{
}

loc_800A0380:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(0))) {
        goto loc_800A038C;
    }
}

loc_800A0384:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
}

loc_800A038C:
{
}

loc_800A0390:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(1))) {
        goto loc_800A03A0;
    }
}

loc_800A0394:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
}

loc_800A03A0:
{
}

loc_800A03A4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(2))) {
        goto loc_800A03B4;
    }
}

loc_800A03A8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r0));
}

loc_800A03B4:
{
}

loc_800A03B8:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(3))) {
        goto loc_800A03C4;
    }
}

loc_800A03BC:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
}

loc_800A03C4:
{
}

loc_800A03C8:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(4))) {
        goto loc_800A03D4;
    }
}

loc_800A03CC:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r0));
}

loc_800A03D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800A03D8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A04DC;
    }
}

loc_800A03DC:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 18), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 17), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 15), static_cast<uint8_t>(r0));
    goto loc_800A04DC;
}

loc_800A03F4:
{
}

loc_800A03F8:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(0))) {
        goto loc_800A0404;
    }
}

loc_800A03FC:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
}

loc_800A0404:
{
}

loc_800A0408:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(1))) {
        goto loc_800A0414;
    }
}

loc_800A040C:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
}

loc_800A0414:
{
}

loc_800A0418:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(2))) {
        goto loc_800A0424;
    }
}

loc_800A041C:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
}

loc_800A0424:
{
}

loc_800A0428:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(3))) {
        goto loc_800A0438;
    }
}

loc_800A042C:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r0));
}

loc_800A0438:
{
}

loc_800A043C:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(4))) {
        goto loc_800A0448;
    }
}

loc_800A0440:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
}

loc_800A0448:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800A044C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A04DC;
    }
}

loc_800A0450:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 15), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r0));
    goto loc_800A04DC;
}

loc_800A0460:
{
}

loc_800A0464:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(0))) {
        goto loc_800A0470;
    }
}

loc_800A0468:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r0));
}

loc_800A0470:
{
}

loc_800A0474:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(1))) {
        goto loc_800A0480;
    }
}

loc_800A0478:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
}

loc_800A0480:
{
}

loc_800A0484:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(2))) {
        goto loc_800A0490;
    }
}

loc_800A0488:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r0));
}

loc_800A0490:
{
}

loc_800A0494:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(3))) {
        goto loc_800A04A0;
    }
}

loc_800A0498:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r0));
}

loc_800A04A0:
{
}

loc_800A04A4:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(4))) {
        goto loc_800A04B4;
    }
}

loc_800A04A8:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
}

loc_800A04B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_800A04B8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A04DC;
    }
}

loc_800A04BC:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 20), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 19), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 18), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 17), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 15), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r0));
}

loc_800A04DC:
{
    r30 = (r1 + 8);
    r29 = 0;
    r31 = 1;
}

loc_800A04E8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = PPC_Slw(static_cast<uint32_t>(r31), static_cast<uint32_t>(r29));
    r5 = MemoryInline::FlatRead8(r30);
    ctx->lr = 0x800A04F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E322Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = (r29 + 1);
    r30 = (r30 + 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(13));
}

loc_800A0504:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A04E8;
    }
}

loc_800A0508:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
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
// RECOMP_REGISTRATION base 0x800A02F0 func_800A02F0 preserves=true fpr_mask=0x00000000
