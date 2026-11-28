#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A61B4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800A61B4;

loc_800A61B4:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r0 = MemoryInline::FlatRead8((r31 + 156));
}

loc_800A61E8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800A6238;
    }
}

loc_800A61EC:
{
    r3 = MemoryInline::FlatRead32((r31 + 56));
    f1.d = MemoryInline::FlatReadFloat32((r31 + 160));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f2.d = MemoryInline::FlatReadFloat32((r31 + 164));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -12632));
    MemoryInline::FlatWriteFloat32((r3 + 132), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f1.d);
    r3 = MemoryInline::FlatRead32((r31 + 56));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 136));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800A6220:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_800A6238;
    }
}

loc_800A6224:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 156), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r31 + 64));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_800A6238:
{
    r0 = MemoryInline::FlatRead8((r31 + 221));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A6240:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6258;
    }
}

loc_800A6244:
{
    r3 = (r31 + 184);
    r4 = 0;
    ctx->lr = 0x800A6250u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r31;
    ctx->lr = 0x800A6258u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800A6A64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_800A6258:
{
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r29 = 0;
    // inline leaf 0x801E2568 (2 guest instruction(s))
    f1.d = MemoryInline::FlatReadFloat32((r3 + 100));
    // end of inlined leaf 0x801E2568
    f2.d = MemoryInline::FlatReadFloat32((r31 + 388));
    guest_range_0 = MemoryInline::ResolveRangeHost((r2 + -12660), 0, 48u, true, false);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r2 + -12660));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    MemoryInline::FlatWriteFloat32((r31 + 388), f1.d);
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_800A6278:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800A6298;
    }
}

loc_800A627C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r2 + -12644));
    r29 = 1;
    r0 = MemoryInline::FlatRead8((r31 + 392));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    r0 = (r0 ^ 1);
    MemoryInline::FlatWrite8((r31 + 392), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r31 + 388), f0.d);
}

loc_800A6298:
{
    r0 = MemoryInline::FlatRead32((r31 + 380));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A62A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A62B0;
    }
}

loc_800A62A4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A62A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A645C;
    }
}

loc_800A62AC:
{
    goto loc_800A647C;
}

loc_800A62B0:
{
    r0 = 2;
    r4 = r31;
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + -12620));
    r5 = 0;
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_0, 32u);
        if (resolved_pair.valid) {
            f3.d = PpcBitCastToFloatInline(resolved_pair.first);
            f2.d = PpcBitCastToFloatInline(resolved_pair.second);
        } else {
            f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + -12628));
            f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r2 + -12624));
        }
    }
    ctr = r0;
}

loc_800A62CC:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 244));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 244), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_800A62DC:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A62F0;
    }
}

loc_800A62E4:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 244));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 244), f0.d);
}

loc_800A62F0:
{
    r3 = MemoryInline::FlatRead32((r4 + 236));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 244));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 256));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 256), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_800A630C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A6320;
    }
}

loc_800A6314:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 256));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 256), f0.d);
}

loc_800A6320:
{
    r3 = MemoryInline::FlatRead32((r4 + 248));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 256));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 268));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 268), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_800A633C:
{
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(7), static_cast<uint32_t>(2), static_cast<uint32_t>(1), static_cast<uint32_t>(2));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A6350;
    }
}

loc_800A6344:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 268));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 268), f0.d);
}

loc_800A6350:
{
    r3 = MemoryInline::FlatRead32((r4 + 260));
    r5 = (r5 + 2);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 268));
    r4 = (r4 + 36);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800A62CC;
    }
}

loc_800A6368:
{
    r0 = 2;
    r4 = (r31 + 72);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 40u, (r2 + -12620));
    r5 = 6;
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 32u, (r2 + -12628));
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r2 + -12616));
    ctr = r0;
}

loc_800A6384:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 244));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 244), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_800A6394:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800A63A4;
    }
}

loc_800A6398:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 244));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 244), f0.d);
}

loc_800A63A4:
{
    r3 = MemoryInline::FlatRead32((r4 + 236));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 244));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 256));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 256), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_800A63C0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800A63D0;
    }
}

loc_800A63C4:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 256));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 256), f0.d);
}

loc_800A63D0:
{
    r3 = MemoryInline::FlatRead32((r4 + 248));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 256));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 268));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::FlatWriteFloat32((r4 + 268), f0.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_800A63EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800A63FC;
    }
}

loc_800A63F0:
{
    f0.d = MemoryInline::FlatReadFloat32((r4 + 268));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 268), f0.d);
}

loc_800A63FC:
{
    r3 = MemoryInline::FlatRead32((r4 + 260));
    r5 = (r5 + 2);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 268));
    r4 = (r4 + 36);
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800A6384;
    }
}

loc_800A6414:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_800A6418:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A647C;
    }
}

loc_800A641C:
{
    r29 = r31;
    r28 = 0;
    r30 = (r2 + -12696);
}

loc_800A6428:
{
    r3 = MemoryInline::FlatRead8((r29 + 240));
    r0 = MemoryInline::FlatRead8((r31 + 392));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & -4);
    r3 = MemoryInline::FlatRead32((r29 + 236));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_2 & -2);
    r0 = (r30 + r5);
    r4_addr_2 = (r4 + r0);
    r4 = MemoryInline::FlatRead16(r4_addr_2);
    ctx->lr = 0x800A6448u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    ctr = ctx->ctr;
    r28 = (r28 + 1);
    r29 = (r29 + 12);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(12));
}

loc_800A6454:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A6428;
    }
}

loc_800A6458:
{
    goto loc_800A647C;
}

loc_800A645C:
{
    r3 = MemoryInline::FlatRead8((r31 + 393));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 393), static_cast<uint8_t>(r0));
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A646C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A647C;
    }
}

loc_800A6470:
{
    r4 = MemoryInline::FlatRead32((r31 + 384));
    r3 = r31;
    ctx->lr = 0x800A647Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800A6CA8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_800A647C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFE001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x800A61B4 func_800A61B4 preserves=true fpr_mask=0x00000000
