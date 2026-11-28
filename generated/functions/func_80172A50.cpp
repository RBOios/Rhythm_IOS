#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80172A50(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80172A50;

loc_80172A50:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = (r3 * 3504);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172A70:
{
    r31 = (r0 + r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172BD8;
    }
}

loc_80172A78:
{
    r0 = MemoryInline::FlatRead8((r31 + 196));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80172A80:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80172A90;
    }
}

loc_80172A84:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 88));
    MemoryInline::FlatWriteFloat64((r31 + 272), f0.d);
    goto loc_80172BD8;
}

loc_80172A90:
{
    r4 = (r31 + 320);
    r5 = (r31 + 348);
    ctx->lr = 0x80172A9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8012EC00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    f4.d = MemoryInline::FlatReadFloat32((r2 + 72));
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 324), 0, 52u, true, false);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r31 + 324));
    SetCRFloatResident(cr, 0, f4.d, f1.d);
}

loc_80172AA8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AAC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r31 + 332));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AB8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r31 + 340));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AC4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r31 + 352));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172ACC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172AD0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r31 + 360));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172AE8;
    }
}

loc_80172ADC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r31 + 368));
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_80172AE4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80172AF4;
    }
}

loc_80172AE8:
{
    f0.d = MemoryInline::FlatReadFloat64((r2 + 88));
    MemoryInline::FlatWriteFloat64((r31 + 272), f0.d);
    goto loc_80172BD8;
}

loc_80172AF4:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 20u, (r31 + 344));
    r3 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r3);
    r0 = 1;
    r4 = (r4 ^ -2147483648);
    f3.d = MemoryInline::FlatReadFloat64((r2 + 112));
    MemoryInline::FlatWriteRam32((r1 + 12), r4);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 192));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    f0.d = (f0.d - f3.d);
    f5.d = (f2.d * f0.d);
    f0.d = (f5.d / f1.d);
    MemoryInline::FlatWriteFloat64((r31 + 272), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 8u, (r31 + 332));
    f0.d = (f5.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 280), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 16u, (r31 + 340));
    f0.d = (f5.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 288), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 48u, (r31 + 372));
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 28u, (r31 + 352));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r3);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = (f1.d - f3.d);
    f1.d = (f2.d * f1.d);
    f0.d = (f1.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 296), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 36u, (r31 + 360));
    f0.d = (f1.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 304), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 44u, (r31 + 368));
    f0.d = (f1.d / f0.d);
    MemoryInline::FlatWriteFloat64((r31 + 312), f0.d);
    MemoryInline::FlatWrite8((r31 + 202), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80172B8C:
{
    r3 = (r3 + r30);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172BD8;
    }
}

loc_80172B94:
{
    MemoryInline::FlatWrite8((r3 + 192), static_cast<uint8_t>(r0));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 124));
    MemoryInline::FlatWriteFloat32((r3 + 204), f0.d);
    r0 = MemoryInline::FlatRead32((r13 + -24704));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80172BA8:
{
    r3 = (r0 + r30);
    r4 = (r3 + 8);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80172BD8;
    }
}

loc_80172BB4:
{
    r3 = MemoryInline::FlatRead32((r4 + 380));
    r0 = 0x80000000u;
    r3 = (r3 + 255);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & 1020);
    r3 = (r4 + r3);
    MemoryInline::FlatWrite32((r3 + 2432), r0);
    MemoryInline::FlatWrite32((r3 + 1408), r0);
    MemoryInline::FlatWrite32((r3 + 384), r0);
    MemoryInline::FlatWriteFloat32((r4 + 236), f4.d);
}

loc_80172BD8:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE000203F gpr_write=0xE000007B gpr_return=0x00000018 fpr_read=0x0000003F fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80172A50 func_80172A50 preserves=true fpr_mask=0x00000000
