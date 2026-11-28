#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80031D80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80031D80;

loc_80031D80:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
}

loc_80031D8C:
{
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    MemoryInline::FlatWriteRam32((r1 + 60), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 56), r30);
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80031DD0;
    }
}

loc_80031DA0:
{
    f3.d = MemoryInline::FlatReadFloat32((r3 + 328));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 324));
    SetCRFloatResident(cr, 0, f3.d, f2.d);
}

loc_80031DAC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80031E08;
    }
}

loc_80031DB0:
{
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26952));
    f0.d = PPC_Fmadds(f0.d, f1.d, f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 328), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80031DC4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80031E08;
    }
}

loc_80031DC8:
{
    MemoryInline::FlatWriteFloat32((r3 + 328), f2.d);
    goto loc_80031E08;
}

loc_80031DD0:
{
    f3.d = MemoryInline::FlatReadFloat32((r3 + 328));
    f0.d = MemoryInline::FlatReadFloat64((r2 + -26912));
    SetCRFloatResident(cr, 0, f3.d, f0.d);
}

loc_80031DDC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80031E08;
    }
}

loc_80031DE0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -26904));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26900));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 324));
    f2.d = PpcFmulsInline(f3.d, f2.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 328), f2.d);
    SetCRFloatResident(cr, 0, f2.d, f0.d);
}

loc_80031DFC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80031E08;
    }
}

loc_80031E00:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -27092));
    MemoryInline::FlatWriteFloat32((r3 + 328), f0.d);
}

loc_80031E08:
{
    f2.d = MemoryInline::FlatReadFloat32((r3 + 332));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 336));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26896));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    r30 = MemoryInline::FlatRead32(r3);
    MemoryInline::FlatWriteFloat32((r3 + 332), f1.d);
    f1.d = PpcFmulsInline(f0.d, f1.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A7960u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 328));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 140));
    f1.d = PpcFmulsInline(f0.d, f1.d);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -26904));
    f4.d = MemoryInline::FlatReadFloat32((r31 + 332));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26896));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    r30 = MemoryInline::FlatRead32(r31);
    f1.d = PpcFmulsInline(f0.d, f4.d);
    f0.d = PpcFmulsInline(f3.d, f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 136), f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801A78F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 328));
    r0 = MemoryInline::FlatRead8((r31 + 320));
    f2.d = PpcFmulsInline(f0.d, f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26892));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 144));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80031E70:
{
    f1.d = PpcFmulsInline(f1.d, f2.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 140), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80031E98;
    }
}

loc_80031E80:
{
    r3 = (r31 + 144);
    r4 = 0;
    ctx->lr = 0x80031E8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r31 + 232);
    r4 = 0;
    ctx->lr = 0x80031E98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80031E98:
{
    r0 = MemoryInline::FlatRead8((r31 + 321));
}

loc_80031EA0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80031ECC;
    }
}

loc_80031EA4:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 348));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26888));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 344));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26884));
    MemoryInline::FlatWriteFloat32((r31 + 348), f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = PPC_Fmadds(f0.d, f1.d, f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 344), f0.d);
    goto loc_80031EE4;
}

loc_80031ECC:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 348));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 344));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26952));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = PPC_Fmadds(f0.d, f1.d, f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 344), f0.d);
}

loc_80031EE4:
{
    r0 = 8;
    r5 = r31;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -26872));
    r6 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26876));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -26880));
    ctr = r0;
}

loc_80031F00:
{
    r3 = MemoryInline::FlatRead32((r5 + 8));
    r0 = MemoryInline::FlatRead8((r3 + 167));
}

loc_80031F0C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80031F60;
    }
}

loc_80031F10:
{
    r0 = MemoryInline::FlatRead16((r3 + 14));
}

loc_80031F18:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(19))) {
        goto loc_80031F48;
    }
}

loc_80031F1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r5 + 8));
    r3 = MemoryInline::FlatRead8((r4 + 166));
    r0 = (r3 + 252);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    goto loc_80031F60;
}

loc_80031F48:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80031F60:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80031F6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80031FC0;
    }
}

loc_80031F70:
{
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
}

loc_80031F78:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80031FA8;
    }
}

loc_80031F7C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r4 = MemoryInline::FlatRead32((r5 + 12));
    r3 = MemoryInline::FlatRead8((r4 + 166));
    r0 = (r3 + 252);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    goto loc_80031FC0;
}

loc_80031FA8:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
}

loc_80031FC0:
{
    r5 = (r5 + 8);
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80031F00;
    }
}

loc_80031FCC:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 348u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 120u, (r31 + 120));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 124u);
        if (resolved_pair.valid) {
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
            f2.d = PpcBitCastToFloatInline(resolved_pair.first);
        } else {
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 128u, (r31 + 128));
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 124u, (r31 + 124));
        }
    }
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 132u);
        if (resolved_pair.valid) {
            f1.d = PpcBitCastToFloatInline(resolved_pair.first);
            f0.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 132u, (r31 + 132));
            f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 136u, (r31 + 136));
        }
    }
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f3.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 140u, (r31 + 140));
    r0 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r0);
    r0 = MemoryInline::FlatRead32((r1 + 20));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 28));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 344u, (r31 + 344));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 204u, (r31 + 204));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f4.d);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f1.d);
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteRam32((r1 + 40), r3);
    MemoryInline::FlatWriteRam32((r1 + 44), r0);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 40));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 44));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRam32((r1 + 32), r3);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f2.d);
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 292u, (r31 + 292));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 340u, (r31 + 340));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r31);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    r31 = MemoryInline::FlatRead32((r1 + 60));
    r30 = MemoryInline::FlatRead32((r1 + 56));
    r0 = MemoryInline::FlatRead32((r1 + 68));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f1.d);
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80031D80 func_80031D80 preserves=true fpr_mask=0x00000000
