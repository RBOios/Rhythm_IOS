#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800845D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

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

    goto loc_800845D0;

loc_800845D0:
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
    r30 = 0x80320000u;
    r3 = (r30 + 29280);
    MemoryInline::FlatWriteRam32((r1 + 164), r29);
    r5 = MemoryInline::FlatRead32((r13 + -31260));
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8008460Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r30 + 29280);
    r4 = 48;
    r5 = 0;
    ctx->lr = 0x8008461Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80084620:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800846B4;
    }
}

loc_80084624:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_8008462C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800846A4;
    }
}

loc_80084630:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_80084634:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800846A4;
    }
}

loc_80084638:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084668;
    }
}

loc_8008463C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_80084640:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084698;
    }
}

loc_80084644:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084654;
    }
}

loc_80084648:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_8008464C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800846A4;
    }
}

loc_80084650:
{
    goto loc_800846A0;
}

loc_80084654:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80084658:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084698;
    }
}

loc_8008465C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80084660:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800846A4;
    }
}

loc_80084664:
{
    goto loc_800846A0;
}

loc_80084668:
{
}

loc_8008466C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80084688;
    }
}

loc_80084670:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_80084674:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800846A0;
    }
}

loc_80084678:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800846A4;
    }
}

loc_8008467C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80084680:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800846A4;
    }
}

loc_80084684:
{
    goto loc_80084698;
}

loc_80084688:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_8008468C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800846A0;
    }
}

loc_80084690:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80084694:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800846A4;
    }
}

loc_80084698:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_800846A4;
}

loc_800846A0:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_800846A4:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084944;
}

loc_800846B4:
{
    r3 = (r30 + 29280);
    r4 = (r1 + 8);
    r5 = 2;
    ctx->lr = 0x800846C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800846C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008475C;
    }
}

loc_800846CC:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_800846D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008474C;
    }
}

loc_800846D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_800846DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008474C;
    }
}

loc_800846E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084710;
    }
}

loc_800846E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_800846E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084740;
    }
}

loc_800846EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800846FC;
    }
}

loc_800846F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_800846F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008474C;
    }
}

loc_800846F8:
{
    goto loc_80084748;
}

loc_800846FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_80084700:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084740;
    }
}

loc_80084704:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_80084708:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008474C;
    }
}

loc_8008470C:
{
    goto loc_80084748;
}

loc_80084710:
{
}

loc_80084714:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_80084730;
    }
}

loc_80084718:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_8008471C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084748;
    }
}

loc_80084720:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008474C;
    }
}

loc_80084724:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80084728:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008474C;
    }
}

loc_8008472C:
{
    goto loc_80084740;
}

loc_80084730:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80084734:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084748;
    }
}

loc_80084738:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_8008473C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008474C;
    }
}

loc_80084740:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_8008474C;
}

loc_80084748:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_8008474C:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084944;
}

loc_8008475C:
{
    r30 = 0;
    r29 = 0;
}

loc_80084764:
{
    r0 = MemoryInline::FlatRead32((r13 + -27980));
    r5 = 640;
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r4 = (r0 + r29);
    r3 = (r3 + r29);
    r4 = (r4 + 2596);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r30 = (r30 + 1);
    r29 = (r29 + 640);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(4));
}

loc_8008478C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80084764;
    }
}

loc_80084790:
{
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r5 = 32;
    r4 = MemoryInline::FlatRead32((r13 + -27980));
    r3 = (r3 + 2560);
    r4 = (r4 + 5156);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r4 = 2560;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x800E63D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 4));
    r5 = 2592;
    MemoryInline::FlatWrite32((r4 + 2560), r3);
    r3 = (r1 + 8);
    r4 = MemoryInline::FlatRead32((r31 + 4));
    ctx->lr = 0x800847CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2592));
}

loc_800847D0:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084898;
    }
}

loc_800847D8:
{
    r3 = (r1 + 8);
    ctx->lr = 0x800847E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_800847E4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800847F8;
    }
}

loc_800847E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-15));
}

loc_800847EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800847F8;
    }
}

loc_800847F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-5));
}

loc_800847F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80084808;
    }
}

loc_800847F8:
{
    r0 = 4;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 4;
    goto loc_80084944;
}

loc_80084808:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80084810:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084888;
    }
}

loc_80084814:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-10));
}

loc_80084818:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084888;
    }
}

loc_8008481C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008484C;
    }
}

loc_80084820:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-64));
}

loc_80084824:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008487C;
    }
}

loc_80084828:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084838;
    }
}

loc_8008482C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-128));
}

loc_80084830:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084888;
    }
}

loc_80084834:
{
    goto loc_80084884;
}

loc_80084838:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-11));
}

loc_8008483C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008487C;
    }
}

loc_80084840:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-16));
}

loc_80084844:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084888;
    }
}

loc_80084848:
{
    goto loc_80084884;
}

loc_8008484C:
{
}

loc_80084850:
{
    if ((static_cast<int32_t>(r30) >= static_cast<int32_t>(-4))) {
        goto loc_8008486C;
    }
}

loc_80084854:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-7));
}

loc_80084858:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084884;
    }
}

loc_8008485C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084888;
    }
}

loc_80084860:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-8));
}

loc_80084864:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084888;
    }
}

loc_80084868:
{
    goto loc_8008487C;
}

loc_8008486C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(1));
}

loc_80084870:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084884;
    }
}

loc_80084874:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(-1));
}

loc_80084878:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084888;
    }
}

loc_8008487C:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
    goto loc_80084888;
}

loc_80084884:
{
    MemoryInline::FlatWrite32((r31 + 80), r30);
}

loc_80084888:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084944;
}

loc_80084898:
{
    r3 = (r1 + 8);
    ctx->lr = 0x800848A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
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
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800848A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084938;
    }
}

loc_800848A8:
{
    r0 = MemoryInline::FlatRead32((r31 + 76));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_800848B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084928;
    }
}

loc_800848B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-10));
}

loc_800848B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084928;
    }
}

loc_800848BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800848EC;
    }
}

loc_800848C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-64));
}

loc_800848C4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008491C;
    }
}

loc_800848C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800848D8;
    }
}

loc_800848CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-128));
}

loc_800848D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084928;
    }
}

loc_800848D4:
{
    goto loc_80084924;
}

loc_800848D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-11));
}

loc_800848DC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8008491C;
    }
}

loc_800848E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-16));
}

loc_800848E4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084928;
    }
}

loc_800848E8:
{
    goto loc_80084924;
}

loc_800848EC:
{
}

loc_800848F0:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-4))) {
        goto loc_8008490C;
    }
}

loc_800848F4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-7));
}

loc_800848F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80084924;
    }
}

loc_800848FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084928;
    }
}

loc_80084900:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-8));
}

loc_80084904:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084928;
    }
}

loc_80084908:
{
    goto loc_8008491C;
}

loc_8008490C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(1));
}

loc_80084910:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084924;
    }
}

loc_80084914:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(-1));
}

loc_80084918:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80084928;
    }
}

loc_8008491C:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
    goto loc_80084928;
}

loc_80084924:
{
    MemoryInline::FlatWrite32((r31 + 80), r3);
}

loc_80084928:
{
    r0 = 7;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 7;
    goto loc_80084944;
}

loc_80084938:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 76), r0);
    r3 = 0;
}

loc_80084944:
{
    r0 = MemoryInline::FlatRead32((r1 + 180));
    r31 = MemoryInline::FlatRead32((r1 + 172));
    r30 = MemoryInline::FlatRead32((r1 + 168));
    r29 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 176);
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
// RECOMP_REGISTRATION base 0x800845D0 func_800845D0 preserves=true fpr_mask=0x00000000
