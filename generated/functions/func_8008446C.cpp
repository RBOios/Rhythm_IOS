#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008446C(CpuContext* MKW_RESTRICT ctx)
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

    goto loc_8008446C;

loc_8008446C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r4 = MemoryInline::FlatRead32((r13 + -31260));
    ctx->lr = 0x8008448Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80085B7Cu>(ctx);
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

loc_80084490:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800844A4;
    }
}

loc_80084494:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
    goto loc_800845B8;
}

loc_800844A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_800844A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800844B4;
    }
}

loc_800844AC:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_800845B8;
}

loc_800844B4:
{
    r3 = r30;
    ctx->lr = 0x800844BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800845D0u>(ctx);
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

loc_800844C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800844CC;
    }
}

loc_800844C4:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_800845B8;
}

loc_800844CC:
{
    r4 = 0x80250000u;
    r31 = 0x80340000u;
    r4 = (r4 + 21176);
    r5 = MemoryInline::FlatRead32((r13 + -31260));
    r3 = (r31 + 25568);
    r4 = (r4 + 16);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800844ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80109F54u>(ctx);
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
    r3 = (r31 + 25568);
    r4 = (r30 + 8);
    ctx->lr = 0x800844F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011F7E0u>(ctx);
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
}

loc_800844FC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80084590;
    }
}

loc_80084500:
{
    r0 = MemoryInline::FlatRead32((r30 + 76));
}

loc_80084508:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(7))) {
        goto loc_80084580;
    }
}

loc_8008450C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80084510:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084580;
    }
}

loc_80084514:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084544;
    }
}

loc_80084518:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_8008451C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084574;
    }
}

loc_80084520:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084530;
    }
}

loc_80084524:
{
}

loc_80084528:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(-128))) {
        goto loc_80084580;
    }
}

loc_8008452C:
{
    goto loc_8008457C;
}

loc_80084530:
{
}

loc_80084534:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-11))) {
        goto loc_80084574;
    }
}

loc_80084538:
{
}

loc_8008453C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-16))) {
        goto loc_80084580;
    }
}

loc_80084540:
{
    goto loc_8008457C;
}

loc_80084544:
{
}

loc_80084548:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80084564;
    }
}

loc_8008454C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80084550:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008457C;
    }
}

loc_80084554:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084580;
    }
}

loc_80084558:
{
}

loc_8008455C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-8))) {
        goto loc_80084580;
    }
}

loc_80084560:
{
    goto loc_80084574;
}

loc_80084564:
{
}

loc_80084568:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(1))) {
        goto loc_8008457C;
    }
}

loc_8008456C:
{
}

loc_80084570:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-1))) {
        goto loc_80084580;
    }
}

loc_80084574:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
    goto loc_80084580;
}

loc_8008457C:
{
    MemoryInline::FlatWrite32((r30 + 80), r3);
}

loc_80084580:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 7;
    goto loc_8008459C;
}

loc_80084590:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
}

loc_8008459C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800845A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800845AC;
    }
}

loc_800845A4:
{
    MemoryInline::FlatWrite32((r30 + 76), r3);
    goto loc_800845B8;
}

loc_800845AC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 76), r0);
    r3 = 0;
}

loc_800845B8:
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
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8008446C func_8008446C preserves=true fpr_mask=0x00000000
