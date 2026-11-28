#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8001C628(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8001C628;

loc_8001C628:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r0 = MemoryInline::FlatRead8((r3 + 108));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001C64C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001C65C;
    }
}

loc_8001C650:
{
    r0 = MemoryInline::FlatRead8((r3 + 126));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001C658:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C668;
    }
}

loc_8001C65C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 108), static_cast<uint8_t>(r0));
    goto loc_8001C7D4;
}

loc_8001C668:
{
}

loc_8001C66C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_8001C68C;
    }
}

loc_8001C670:
{
}

loc_8001C674:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(6))) {
        goto loc_8001C68C;
    }
}

loc_8001C678:
{
}

loc_8001C67C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_8001C69C;
    }
}

loc_8001C680:
{
}

loc_8001C684:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(4))) {
        goto loc_8001C69C;
    }
}

loc_8001C688:
{
    goto loc_8001C6A8;
}

loc_8001C68C:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30980));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    goto loc_8001C6A8;
}

loc_8001C69C:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -30968));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
}

loc_8001C6A8:
{
    r4 = MemoryInline::FlatRead32((r3 + 4));
    r0 = MemoryInline::FlatRead16((r4 + 14));
}

loc_8001C6B4:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(39))) {
        goto loc_8001C6EC;
    }
}

loc_8001C6B8:
{
}

loc_8001C6BC:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(15))) {
        goto loc_8001C6E0;
    }
}

loc_8001C6C0:
{
}

loc_8001C6C4:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(11))) {
        goto loc_8001C6D4;
    }
}

loc_8001C6C8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8001C6CC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001C718;
    }
}

loc_8001C6D0:
{
    goto loc_8001C7D4;
}

loc_8001C6D4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
}

loc_8001C6D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001C718;
    }
}

loc_8001C6DC:
{
    goto loc_8001C7D4;
}

loc_8001C6E0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
}

loc_8001C6E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C718;
    }
}

loc_8001C6E8:
{
    goto loc_8001C7D4;
}

loc_8001C6EC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(43));
}

loc_8001C6F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C718;
    }
}

loc_8001C6F4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001C704;
    }
}

loc_8001C6F8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(41));
}

loc_8001C6FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001C7D4;
    }
}

loc_8001C700:
{
    goto loc_8001C718;
}

loc_8001C704:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(54));
}

loc_8001C708:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001C7D4;
    }
}

loc_8001C70C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(52));
}

loc_8001C710:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8001C718;
    }
}

loc_8001C714:
{
    goto loc_8001C7D4;
}

loc_8001C718:
{
    r3 = MemoryInline::FlatRead32((r3 + 120));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(4));
}

loc_8001C720:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C74C;
    }
}

loc_8001C724:
{
}

loc_8001C728:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(32))) {
        goto loc_8001C760;
    }
}

loc_8001C72C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(39));
}

loc_8001C730:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C74C;
    }
}

loc_8001C734:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(40));
}

loc_8001C738:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C74C;
    }
}

loc_8001C73C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
}

loc_8001C740:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C74C;
    }
}

loc_8001C744:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(43));
}

loc_8001C748:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001C760;
    }
}

loc_8001C74C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 1199;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31032));
    r5 = 0;
    ctx->lr = 0x8001C760u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8001C760:
{
}

loc_8001C764:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_8001C784;
    }
}

loc_8001C768:
{
}

loc_8001C76C:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(6))) {
        goto loc_8001C784;
    }
}

loc_8001C770:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_8001C774:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C7B4;
    }
}

loc_8001C778:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(4));
}

loc_8001C77C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C7B4;
    }
}

loc_8001C780:
{
    goto loc_8001C7CC;
}

loc_8001C784:
{
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
}

loc_8001C790:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C7CC;
    }
}

loc_8001C794:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(43));
}

loc_8001C798:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001C7CC;
    }
}

loc_8001C79C:
{
    r4 = 49;
    ctx->lr = 0x8001C7A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 8));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_8001C7CC;
}

loc_8001C7B4:
{
    r3 = MemoryInline::FlatRead32((r30 + 4));
    r4 = 5;
    ctx->lr = 0x8001C7C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r30 + 8));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_8001C7CC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r30 + 125), static_cast<uint8_t>(r0));
}

loc_8001C7D4:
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8001C628 func_8001C628 preserves=true fpr_mask=0x00000000
