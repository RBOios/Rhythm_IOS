#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8003CF50(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8003CF50;

loc_8003CF50:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r0 = MemoryInline::FlatRead32((r13 + -27544));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8003CF60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8003D058;
    }
}

loc_8003CF64:
{
    r12 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -23816), 0, 80u, true, false);
    f9.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 64u, (r2 + -23752));
    f8.d = MemoryInline::ReadResolvedFloat64(guest_range_0, 32u, (r2 + -23784));
    r6 = r12;
    f11.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 68u, (r2 + -23748));
    r4 = 0;
    f7.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 20u, (r2 + -23796));
    r8 = 1127219200;
    f5.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 72u, (r2 + -23744));
    r5 = 1;
    f4.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -23816));
    r0 = 11;
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + -23776));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 76u, (r2 + -23740));
}

loc_8003CF9C:
{
    f6.d = PpcFmulsInline(f7.d, f9.d);
    r10 = (r3 + r4);
    r7 = (r12 ^ -2147483648);
    r11 = 0;
    ctr = r0;
}

loc_8003CFB0:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r7);
    r9 = (r11 + -1250);
    r9 = (r9 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat32((r3 + 2264));
    MemoryInline::FlatWriteRam32((r1 + 32), r8);
    r31 = MemoryInline::FlatRead32((r10 + 96));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteRam32((r1 + 28), r9);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    MemoryInline::FlatWriteRam32((r1 + 24), r8);
    f12.d = PPC_Fmadds(f6.d, f1.d, f5.d);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f10.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f8.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f12.d - f2.d));
    SetCRFloatResident(cr, 0, f1.d, f4.d);
}

loc_8003CFEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8003CFF8;
    }
}

loc_8003CFF0:
{
    MemoryInline::FlatWrite8((r31 + 167), static_cast<uint8_t>(r6));
    goto loc_8003D038;
}

loc_8003CFF8:
{
    MemoryInline::FlatWrite8((r31 + 167), static_cast<uint8_t>(r5));
    f12.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2264));
    f1.d = (-(f1.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    f12.d = static_cast<double>(PpcForceSingleValueInline(f12.d / f1.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f12.d);
    f2.d = PpcFmulsInline(f10.d, f12.d);
    f1.d = PpcFmulsInline(f11.d, f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f12.d);
    MemoryInline::FlatWriteFloat32((r31 + 132), f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 136), f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 140), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 144), f12.d);
}

loc_8003D038:
{
    r10 = (r10 + 4);
    r11 = (r11 + 250);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8003CFB0;
    }
}

loc_8003D044:
{
    r12 = (r12 + 1);
    f9.d = PpcFmulsInline(f9.d, f0.d);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(48));
}

loc_8003D050:
{
    r4 = (r4 + 44);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8003CF9C;
    }
}

loc_8003D058:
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
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x80003FFF gpr_write=0x80001FF3 gpr_return=0x00000010 fpr_read=0x00001FFF fpr_write=0x00001FFF fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8003CF50 func_8003CF50 preserves=true fpr_mask=0x00000000
