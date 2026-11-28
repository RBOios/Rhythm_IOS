#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B0250(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801B0250;

loc_801B0250:
{
    MemoryInline::FlatWriteRam32((r1 + -384), r1);
    r1 = (r1 + -384);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 388), r0);
    MemoryInline::FlatWriteRam32((r1 + 380), r31);
    MemoryInline::FlatWriteRam32((r1 + 376), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 372), r29);
    r29 = r3;
    r3 = r30;
    ctx->lr = 0x801B0278u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E72F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B027C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B0288;
    }
}

loc_801B0280:
{
    r3 = 0;
    goto loc_801B0380;
}

loc_801B0288:
{
    r4 = (r29 + 332);
    // inline leaf 0x800E7600 (26 guest instruction(s))
}

loc_inl0_0x800E7600:
{
}

loc_inl0_0x800E7604:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(0))) {
        goto loc_inl0_0x800E7628;
    }
}

loc_inl0_0x800E7608:
{
    r0 = MemoryInline::FlatRead32((r13 + -26456));
}

loc_inl0_0x800E7610:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(r0))) {
        goto loc_inl0_0x800E7628;
    }
}

loc_inl0_0x800E7614:
{
    r7 = (r3 * 12);
    r3 = MemoryInline::FlatRead32((r13 + -26448));
    r3_addr_1 = (r3 + r7);
    r0 = MemoryInline::FlatRead32(r3_addr_1);
    r0 = (r0 & -16777216);
}

loc_inl0_0x800E7624:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_inl0_0x800E7630;
    }
}

loc_inl0_0x800E7628:
{
    r3 = 0;
    goto loc_inl0_cont_800E7600;
}

loc_inl0_0x800E7630:
{
    r3 = (r3 + r7);
    r5 = MemoryInline::FlatRead32((r13 + -26376));
    r6 = MemoryInline::FlatRead32((r3 + 4));
    r0 = 0;
    r3 = 1;
    r5 = PPC_Srw(static_cast<uint32_t>(r6), static_cast<uint32_t>(r5));
    MemoryInline::FlatWrite32((r4 + 48), r5);
    r5 = MemoryInline::FlatRead32((r13 + -26448));
    r5 = (r5 + r7);
    r5 = MemoryInline::FlatRead32((r5 + 8));
    MemoryInline::FlatWrite32((r4 + 52), r5);
    MemoryInline::FlatWrite32((r4 + 56), r0);
    MemoryInline::FlatWrite32((r4 + 12), r0);
}

loc_inl0_cont_800E7600:
{
    // end of inlined leaf 0x800E7600
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B0294:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B02A0;
    }
}

loc_801B0298:
{
    r0 = 0;
    goto loc_801B02F4;
}

loc_801B02A0:
{
    r0 = (r1 + 39);
    r3 = 1;
    r31 = (r0 & -32);
    MemoryInline::FlatWrite8((r29 + 392), static_cast<uint8_t>(r3));
    r4 = r31;
    r3 = (r29 + 332);
    r5 = 64;
    r6 = 0;
    r7 = 2;
    ctx->lr = 0x801B02C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E79D0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(64));
}

loc_801B02CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B02D8;
    }
}

loc_801B02D0:
{
    r0 = 0;
    goto loc_801B02F4;
}

loc_801B02D8:
{
    r4 = r31;
    r3 = (r29 + 264);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B8630u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r29;
    r4 = (r29 + 264);
    // inline leaf 0x801B7FE0 (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 4), r4);
    // end of inlined leaf 0x801B7FE0
    r0 = 1;
}

loc_801B02F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B02F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B0304;
    }
}

loc_801B02FC:
{
    r3 = 0;
    goto loc_801B0380;
}

loc_801B0304:
{
    r3 = r30;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801034D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r31 = (r3 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r3)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801B0310:
{
    r0 = (r31 + 1);
    r3 = (r30 + r31);
    ctr = r0;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B037C;
    }
}

loc_801B0320:
{
    r0 = MemoryInline::FlatRead8(r3);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801B032C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(47))) {
        goto loc_801B0338;
    }
}

loc_801B0330:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(92));
}

loc_801B0334:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B0370;
    }
}

loc_801B0338:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(256));
}

loc_801B033C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B0348;
    }
}

loc_801B0340:
{
    r3 = 0;
    goto loc_801B0380;
}

loc_801B0348:
{
    r4 = r30;
    r5 = r31;
    r3 = (r1 + 112);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8010A218u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = (r1 + 112);
    r0 = 0;
    r4_addr_1 = (r4 + r31);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
    r3 = r29;
    ctx->lr = 0x801B036Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B8580u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801B037C;
}

loc_801B0370:
{
    r31 = (r31 + -1);
    r3 = (r3 + -1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801B0320;
    }
}

loc_801B037C:
{
    r3 = 1;
}

loc_801B0380:
{
    r0 = MemoryInline::FlatRead32((r1 + 388));
    r31 = MemoryInline::FlatRead32((r1 + 380));
    r30 = MemoryInline::FlatRead32((r1 + 376));
    r29 = MemoryInline::FlatRead32((r1 + 372));
    ctx->lr = r0;
    r1 = (r1 + 384);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801B0250 func_801B0250 preserves=true fpr_mask=0x00000000
