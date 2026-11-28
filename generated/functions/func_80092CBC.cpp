#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80092CBC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80092CBC;

loc_80092CBC:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    // inline leaf 0x801D98FC (8 guest instruction(s))
    r4 = 0x80310000u;
    r0 = 0;
    r4 = (r4 + 24856);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 12), r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801D98FC
    r6 = (r31 + 128);
    r3 = (r31 + 296);
    r5 = 0x802F0000u;
    r4 = 0x802F0000u;
    r5 = (r5 + -9768);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
}

loc_80092CEC:
{
    r4 = (r4 + -11184);
    MemoryInline::FlatWrite32(r31, r5);
    MemoryInline::FlatWrite32((r31 + 72), r4);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80092D20;
    }
}

loc_80092CFC:
{
    r3 = (r3 + 55);
    r0 = 56;
    r3 = (r3 - r6);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctr = r3;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80092D20;
    }
}

loc_80092D14:
{
    MemoryInline::FlatWrite32(r6, r4);
    r6 = (r6 + 56);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80092D14;
    }
}

loc_80092D20:
{
    r5 = (r31 + 352);
    r3 = (r31 + 520);
    r4 = 0x802F0000u;
    r4 = (r4 + -11184);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r3));
}

loc_80092D34:
{
    MemoryInline::FlatWrite32((r31 + 296), r4);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80092D60;
    }
}

loc_80092D3C:
{
    r3 = (r3 + 55);
    r0 = 56;
    r3 = (r3 - r5);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctr = r3;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80092D60;
    }
}

loc_80092D54:
{
    MemoryInline::FlatWrite32(r5, r4);
    r5 = (r5 + 56);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80092D54;
    }
}

loc_80092D60:
{
    r6 = (r31 + 576);
    r3 = (r31 + 1472);
    r4 = 0x802F0000u;
    r4 = (r4 + -11184);
}

loc_80092D74:
{
    MemoryInline::FlatWrite32((r31 + 520), r4);
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r3))) {
        goto loc_80092E2C;
    }
}

loc_80092D7C:
{
    r0 = (r31 + 576);
    r5 = (r31 + 1024);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_80092D88:
{
    r3 = 0;
    r0 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80092D98;
    }
}

loc_80092D94:
{
    r3 = 1;
}

loc_80092D98:
{
}

loc_80092D9C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80092DA4;
    }
}

loc_80092DA0:
{
    r0 = 1;
}

loc_80092DA4:
{
}

loc_80092DA8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80092DF8;
    }
}

loc_80092DAC:
{
    r3 = (r5 + 447);
    r4 = 0x802F0000u;
    r3 = (r3 - r6);
    r0 = 448;
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r4 = (r4 + -11184);
    ctr = r3;
}

loc_80092DCC:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r5))) {
        goto loc_80092DF8;
    }
}

loc_80092DD0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r6, 0, 396u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r6, r4);
    MemoryInline::WriteResolved32(guest_range_0, 56u, (r6 + 56), r4);
    MemoryInline::WriteResolved32(guest_range_0, 112u, (r6 + 112), r4);
    MemoryInline::WriteResolved32(guest_range_0, 168u, (r6 + 168), r4);
    MemoryInline::WriteResolved32(guest_range_0, 224u, (r6 + 224), r4);
    MemoryInline::WriteResolved32(guest_range_0, 280u, (r6 + 280), r4);
    MemoryInline::WriteResolved32(guest_range_0, 336u, (r6 + 336), r4);
    MemoryInline::WriteResolved32(guest_range_0, 392u, (r6 + 392), r4);
    r6 = (r6 + 448);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80092DD0;
    }
}

loc_80092DF8:
{
    r4 = (r31 + 1472);
    r5 = 0x802F0000u;
    r3 = (r4 + 55);
    r0 = 56;
    r3 = (r3 - r6);
    r5 = (r5 + -11184);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctr = r3;
}

loc_80092E1C:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r4))) {
        goto loc_80092E2C;
    }
}

loc_80092E20:
{
    MemoryInline::FlatWrite32(r6, r5);
    r6 = (r6 + 56);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80092E20;
    }
}

loc_80092E2C:
{
    r6 = (r31 + 1528);
    r3 = (r31 + 2200);
    r4 = 0x802F0000u;
    r4 = (r4 + -11184);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
}

loc_80092E40:
{
    MemoryInline::FlatWrite32((r31 + 1472), r4);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80092EF8;
    }
}

loc_80092E48:
{
    r0 = (r31 + 1528);
    r5 = (r31 + 1752);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_80092E54:
{
    r3 = 0;
    r0 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80092E64;
    }
}

loc_80092E60:
{
    r3 = 1;
}

loc_80092E64:
{
}

loc_80092E68:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80092E70;
    }
}

loc_80092E6C:
{
    r0 = 1;
}

loc_80092E70:
{
}

loc_80092E74:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80092EC4;
    }
}

loc_80092E78:
{
    r3 = (r5 + 447);
    r4 = 0x802F0000u;
    r3 = (r3 - r6);
    r0 = 448;
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r4 = (r4 + -11184);
    ctr = r3;
}

loc_80092E98:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r5))) {
        goto loc_80092EC4;
    }
}

loc_80092E9C:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 396u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r6, r4);
    MemoryInline::WriteResolved32(guest_range_1, 56u, (r6 + 56), r4);
    MemoryInline::WriteResolved32(guest_range_1, 112u, (r6 + 112), r4);
    MemoryInline::WriteResolved32(guest_range_1, 168u, (r6 + 168), r4);
    MemoryInline::WriteResolved32(guest_range_1, 224u, (r6 + 224), r4);
    MemoryInline::WriteResolved32(guest_range_1, 280u, (r6 + 280), r4);
    MemoryInline::WriteResolved32(guest_range_1, 336u, (r6 + 336), r4);
    MemoryInline::WriteResolved32(guest_range_1, 392u, (r6 + 392), r4);
    r6 = (r6 + 448);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80092E9C;
    }
}

loc_80092EC4:
{
    r4 = (r31 + 2200);
    r5 = 0x802F0000u;
    r3 = (r4 + 55);
    r0 = 56;
    r3 = (r3 - r6);
    r5 = (r5 + -11184);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    ctr = r3;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r4));
}

loc_80092EE8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80092EF8;
    }
}

loc_80092EEC:
{
    MemoryInline::FlatWrite32(r6, r5);
    r6 = (r6 + 56);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80092EEC;
    }
}

loc_80092EF8:
{
    r3 = MemoryInline::FlatRead32((r31 + 2472));
    r5 = 0;
    r0 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -15064));
    r3 = (r3 & 8388607);
    r6 = 0x802F0000u;
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
    r3_mrot_0 = (r3_rot_0 & 7340032);
    r3_mdest_0 = (r3 & -7340033);
    r3 = (r3_mdest_0 | r3_mrot_0);
    r0 = 217;
    r6 = (r6 + -11184);
    MemoryInline::FlatWrite32((r31 + 2200), r6);
    r4 = (r3 | 524288);
    r3 = r31;
    r4 = (r4 & -516097);
    MemoryInline::FlatWrite32((r31 + 2256), r6);
    MemoryInline::FlatWrite32((r31 + 2312), r6);
    MemoryInline::FlatWrite32((r31 + 2368), r6);
    MemoryInline::FlatWrite32((r31 + 2448), r5);
    MemoryInline::FlatWrite16((r31 + 2456), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite16((r31 + 2458), static_cast<uint16_t>(r5));
    MemoryInline::FlatWriteFloat32((r31 + 2460), f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 2464), f0.d);
    MemoryInline::FlatWrite16((r31 + 2468), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite32((r31 + 2452), r5);
    MemoryInline::FlatWrite32((r31 + 2472), r4);
    MemoryInline::FlatWrite16((r31 + 2470), static_cast<uint16_t>(r5));
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r4 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r31 + 40), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000207F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80092CBC func_80092CBC preserves=true fpr_mask=0x00000000
