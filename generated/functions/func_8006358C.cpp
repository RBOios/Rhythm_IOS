#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8006358C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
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
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8006358C;

loc_8006358C:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19632));
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 17600));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 17604));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 17600), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800635AC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800635B4;
    }
}

loc_800635B0:
{
    MemoryInline::FlatWriteFloat32((r3 + 17600), f0.d);
}

loc_800635B4:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -19412));
    r11 = (r3 + 17240);
    r4 = 0;
    r10 = 255;
    r8 = 4;
    r7 = 2;
}

loc_800635CC:
{
    f0.d = MemoryInline::FlatReadFloat32((r11 + 24));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800635D4:
{
    f1.d = MemoryInline::FlatReadFloat32((r11 + 12));
    f4.d = MemoryInline::FlatReadFloat32((r3 + 17600));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PPC_Fmadds(f4.d, f0.d, f1.d);
    MemoryInline::FlatWriteFloat32(r11, f0.d);
    f0.d = PpcFmulsInline(f2.d, f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r11 + 28));
    f3.d = MemoryInline::FlatReadFloat32((r11 + 16));
    f0.d = PPC_Fctiwz(f0.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    f3.d = PPC_Fmadds(f4.d, f1.d, f3.d);
    r0 = fctiwzword0;
    MemoryInline::FlatWriteFloat32((r11 + 4), f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r11 + 32));
    f1.d = MemoryInline::FlatReadFloat32((r11 + 20));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f0.d = PPC_Fmadds(f4.d, f0.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    MemoryInline::FlatWriteFloat32((r11 + 8), f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = PpcFmulsInline(f2.d, f0.d);
    f1.d = PPC_Fctiwz(f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f1.d);
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    r5 = fctiwzword1;
    r6 = fctiwzword2;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80063668;
    }
}

loc_8006364C:
{
}

loc_80063650:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(1))) {
        goto loc_80063734;
    }
}

loc_80063654:
{
}

loc_80063658:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_80063788;
    }
}

loc_8006365C:
{
}

loc_80063660:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(3))) {
        goto loc_8006390C;
    }
}

loc_80063664:
{
    goto loc_8006391C;
}

loc_80063668:
{
    r9 = MemoryInline::FlatRead32((r3 + 1816));
    r12 = r3;
    r31 = 0;
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    ctr = r8;
}

loc_80063684:
{
    r9 = MemoryInline::FlatRead8((r12 + 16304));
}

loc_8006368C:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800636AC;
    }
}

loc_80063690:
{
    r9 = MemoryInline::FlatRead8((r12 + 16358));
}

loc_80063698:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800636AC;
    }
}

loc_8006369C:
{
    r9 = MemoryInline::FlatRead32((r12 + 16332));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
}

loc_800636AC:
{
    r9 = MemoryInline::FlatRead8((r12 + 16360));
}

loc_800636B4:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800636D4;
    }
}

loc_800636B8:
{
    r9 = MemoryInline::FlatRead8((r12 + 16414));
}

loc_800636C0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800636D4;
    }
}

loc_800636C4:
{
    r9 = MemoryInline::FlatRead32((r12 + 16388));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
}

loc_800636D4:
{
    r9 = MemoryInline::FlatRead8((r12 + 16416));
}

loc_800636DC:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800636FC;
    }
}

loc_800636E0:
{
    r9 = MemoryInline::FlatRead8((r12 + 16470));
}

loc_800636E8:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_800636FC;
    }
}

loc_800636EC:
{
    r9 = MemoryInline::FlatRead32((r12 + 16444));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
}

loc_800636FC:
{
    r9 = MemoryInline::FlatRead8((r12 + 16472));
}

loc_80063704:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_80063724;
    }
}

loc_80063708:
{
    r9 = MemoryInline::FlatRead8((r12 + 16526));
}

loc_80063710:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_80063724;
    }
}

loc_80063714:
{
    r9 = MemoryInline::FlatRead32((r12 + 16500));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
}

loc_80063724:
{
    r12 = (r12 + 224);
    r31 = (r31 + 3);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80063684;
    }
}

loc_80063730:
{
    goto loc_8006391C;
}

loc_80063734:
{
    r12 = r3;
    r31 = 0;
    goto loc_80063778;
}

loc_80063740:
{
    r9 = MemoryInline::FlatRead8((r12 + 2394));
}

loc_80063748:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_80063760;
    }
}

loc_8006374C:
{
    r9 = MemoryInline::FlatRead32((r12 + 2368));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    goto loc_80063770;
}

loc_80063760:
{
    r9 = MemoryInline::FlatRead32((r12 + 2368));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r10));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r10));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r10));
}

loc_80063770:
{
    r12 = (r12 + 52);
    r31 = (r31 + 1);
}

loc_80063778:
{
    r9 = MemoryInline::FlatRead32((r3 + 15656));
}

loc_80063780:
{
    if ((static_cast<int32_t>(r31) < static_cast<int32_t>(r9))) {
        goto loc_80063740;
    }
}

loc_80063784:
{
    goto loc_8006391C;
}

loc_80063788:
{
    r9 = MemoryInline::FlatRead32((r3 + 76));
    r12 = (r3 + 1824);
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::FlatRead32((r3 + 80));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::FlatRead32((r3 + 84));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::FlatRead32((r3 + 940));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::FlatRead32((r3 + 944));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::FlatRead32((r3 + 948));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    ctr = r7;
}

loc_800637F0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r12 + 4), 0, 228u, true, false);
    r9 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r12 + 4));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 164u, (r12 + 168));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 168u, (r12 + 172));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 172u, (r12 + 176));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 176u, (r12 + 180));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 180u, (r12 + 184));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 184u, (r12 + 188));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 188u, (r12 + 192));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 192u, (r12 + 196));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 196u, (r12 + 200));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 200u, (r12 + 204));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 204u, (r12 + 208));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 208u, (r12 + 212));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 212u, (r12 + 216));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 216u, (r12 + 220));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 220u, (r12 + 224));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    r9 = MemoryInline::ReadResolved32(guest_range_0, 224u, (r12 + 228));
    r12 = (r12 + 236);
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800637F0;
    }
}

loc_80063908:
{
    goto loc_8006391C;
}

loc_8006390C:
{
    r9 = MemoryInline::FlatRead32((r3 + 1820));
    MemoryInline::FlatWrite8((r9 + 163), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r9 + 164), static_cast<uint8_t>(r5));
    MemoryInline::FlatWrite8((r9 + 165), static_cast<uint8_t>(r6));
}

loc_8006391C:
{
    r4 = (r4 + 1);
    r11 = (r11 + 36);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(10));
}

loc_80063928:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800635CC;
    }
}

loc_8006392C:
{
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80001FFF gpr_write=0x80001FF3 gpr_return=0x00000010 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8006358C func_8006358C preserves=true fpr_mask=0x00000000
