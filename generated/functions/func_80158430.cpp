#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80158430(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint32_t r5_addr_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80158430;

loc_80158430:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r5 = 0x803B0000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 4;
    r5 = (r5 + -26184);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r4;
    r4 = 0;
    ctr = r0;
}

loc_80158460:
{
    r0 = (r4 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_2 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_2);
}

loc_80158474:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015849C;
    }
}

loc_80158478:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_80158480:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015849C;
    }
}

loc_80158484:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_8015848C:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_80158490:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_80158498:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_8015849C:
{
    r4 = (r4 + 1);
    r0 = (r4 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_3 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_3);
}

loc_801584B4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801584DC;
    }
}

loc_801584B8:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_801584C0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801584DC;
    }
}

loc_801584C4:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_801584CC:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_801584D0:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_801584D8:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_801584DC:
{
    r4 = (r4 + 1);
    r0 = (r4 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_4 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_4);
}

loc_801584F4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015851C;
    }
}

loc_801584F8:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_80158500:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015851C;
    }
}

loc_80158504:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_8015850C:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_80158510:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_80158518:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_8015851C:
{
    r4 = (r4 + 1);
    r0 = (r4 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_5 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_5);
}

loc_80158534:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015855C;
    }
}

loc_80158538:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_80158540:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8015855C;
    }
}

loc_80158544:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_8015854C:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_80158550:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_80158558:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158564;
    }
}

loc_8015855C:
{
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80158460;
    }
}

loc_80158564:
{
    r0 = (r4 & 255);
}

loc_8015856C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(16))) {
        goto loc_80158584;
    }
}

loc_80158570:
{
    r0 = (r0 * 52);
    r4 = 0x803B0000u;
    r4 = (r4 + -26184);
    r31 = (r4 + r0);
    r31 = (r31 + 16);
}

loc_80158584:
{
}

loc_80158588:
{
    if ((static_cast<int32_t>(r31) != static_cast<int32_t>(0))) {
        goto loc_801585BC;
    }
}

loc_8015858C:
{
    r4 = 0x803B0000u;
    r4 = (r4 + -26184);
    r0 = MemoryInline::FlatRead8((r4 + 1025));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_8015859C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80158610;
    }
}

loc_801585A0:
{
    r4 = 0x80310000u;
    r6 = 1966080;
    r5 = r3;
    r3 = (r6 + 1);
    r4 = (r4 + -13248);
    ctx->lr = 0x801585B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80158610;
}

loc_801585BC:
{
    r4 = 0x803B0000u;
    r4 = (r4 + -26184);
    r0 = MemoryInline::FlatRead8((r4 + 1025));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_801585CC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801585EC;
    }
}

loc_801585D0:
{
    r4 = 0x80310000u;
    r7 = 1966080;
    r5 = r3;
    r6 = r30;
    r3 = (r7 + 3);
    r4 = (r4 + -13192);
    ctx->lr = 0x801585ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140460u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801585EC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801585F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80158604;
    }
}

loc_801585F4:
{
    r0 = MemoryInline::FlatRead8((r31 + 1));
    r0 = (r0 | 32);
    MemoryInline::FlatWrite8((r31 + 1), static_cast<uint8_t>(r0));
    goto loc_80158610;
}

loc_80158604:
{
    r0 = MemoryInline::FlatRead8((r31 + 1));
    r0 = (r0 & -33);
    MemoryInline::FlatWrite8((r31 + 1), static_cast<uint8_t>(r0));
}

loc_80158610:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFE7FF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80158430 func_80158430 preserves=true fpr_mask=0x00000000
