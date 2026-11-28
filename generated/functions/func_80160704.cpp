#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80160704(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80160704;

loc_80160704:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r6 = MemoryInline::FlatRead32((r3 + 108));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80160720:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801608BC;
    }
}

loc_80160724:
{
    r0 = MemoryInline::FlatRead8((r6 + 114));
}

loc_8016072C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_801607DC;
    }
}

loc_80160730:
{
}

loc_80160734:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801607A8;
    }
}

loc_80160738:
{
    r0 = MemoryInline::FlatRead16((r3 + 154));
}

loc_80160740:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(r0))) {
        goto loc_80160750;
    }
}

loc_80160744:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 154), static_cast<uint16_t>(r0));
    goto loc_80160758;
}

loc_80160750:
{
    r0 = (r0 - r5);
    MemoryInline::FlatWrite16((r3 + 154), static_cast<uint16_t>(r0));
}

loc_80160758:
{
    r4 = MemoryInline::FlatRead16((r3 + 154));
    r0 = MemoryInline::FlatRead16((r3 + 158));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_80160764:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801608BC;
    }
}

loc_80160768:
{
    r0 = MemoryInline::FlatRead8((r3 + 61));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80160770:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801608BC;
    }
}

loc_80160774:
{
    r0 = MemoryInline::FlatRead16((r3 + 156));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_8016077C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801608BC;
    }
}

loc_80160780:
{
    r0 = (r0 - r4);
    r3 = MemoryInline::FlatRead32((r3 + 108));
    r4 = MemoryInline::FlatRead8((r31 + 13));
    r5 = (r0 & 255);
    ctx->lr = 0x80160794u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80163F04u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead16((r31 + 156));
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 60), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16((r31 + 154), static_cast<uint16_t>(r3));
    goto loc_801608BC;
}

loc_801607A8:
{
    r0 = MemoryInline::FlatRead32((r3 + 148));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801607B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801607C0;
    }
}

loc_801607B4:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 60), static_cast<uint8_t>(r0));
    goto loc_801608BC;
}

loc_801607C0:
{
    r4 = MemoryInline::FlatRead16((r3 + 56));
    r0 = MemoryInline::FlatRead16((r3 + 156));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(r0));
}

loc_801607CC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801608BC;
    }
}

loc_801607D0:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 60), static_cast<uint8_t>(r0));
    goto loc_801608BC;
}

loc_801607DC:
{
}

loc_801607E0:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80160830;
    }
}

loc_801607E4:
{
    r0 = MemoryInline::FlatRead8((r3 + 60));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801607EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801608BC;
    }
}

loc_801607F0:
{
    r0 = MemoryInline::FlatRead32((r3 + 64));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5000));
}

loc_801607F8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801608BC;
    }
}

loc_801607FC:
{
    r0 = MemoryInline::FlatRead16((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_80160804:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801608BC;
    }
}

loc_80160808:
{
    r0 = MemoryInline::FlatRead8((r3 + 61));
    r4 = 0;
    MemoryInline::FlatWrite8((r3 + 60), static_cast<uint8_t>(r4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80160818:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801608BC;
    }
}

loc_8016081C:
{
    r4 = MemoryInline::FlatRead8((r31 + 13));
    r3 = r6;
    r5 = 1;
    ctx->lr = 0x8016082Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80163374u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801608BC;
}

loc_80160830:
{
    r0 = MemoryInline::FlatRead32((r3 + 148));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80160838:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80160858;
    }
}

loc_8016083C:
{
    r0 = 1;
    r4 = MemoryInline::FlatRead8((r31 + 13));
    MemoryInline::FlatWrite8((r3 + 60), static_cast<uint8_t>(r0));
    r3 = r6;
    r5 = 0;
    ctx->lr = 0x80160854u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80163374u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801608BC;
}

loc_80160858:
{
    r0 = MemoryInline::FlatRead32((r3 + 64));
}

loc_80160860:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(8000))) {
        goto loc_80160870;
    }
}

loc_80160864:
{
    r0 = MemoryInline::FlatRead16((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_8016086C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801608BC;
    }
}

loc_80160870:
{
    r0 = MemoryInline::FlatRead8((r3 + 60));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80160878:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801608BC;
    }
}

loc_8016087C:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -23128);
    r0 = MemoryInline::FlatRead8((r3 + 1044));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8016088C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801608A4;
    }
}

loc_80160890:
{
    r3 = 589824;
    r4 = 0x80310000u;
    r3 = (r3 + 3);
    r4 = (r4 + -6328);
    ctx->lr = 0x801608A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801608A4:
{
    r0 = 1;
    r3 = MemoryInline::FlatRead32((r31 + 108));
    MemoryInline::FlatWrite8((r31 + 60), static_cast<uint8_t>(r0));
    r5 = 0;
    r4 = MemoryInline::FlatRead8((r31 + 13));
    ctx->lr = 0x801608BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80163374u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801608BC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80160704 func_80160704 preserves=true fpr_mask=0x00000000
