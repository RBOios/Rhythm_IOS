#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80061B8C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r30_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80061B8C;

loc_80061B8C:
{
    MemoryInline::FlatWriteRam32((r1 + -96), r1);
    r1 = (r1 + -96);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 100), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 80), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRam32((r1 + 76), r31);
    MemoryInline::FlatWriteRam32((r1 + 72), r30);
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r30 = (r30_rot_0 & 1);
}

loc_80061BAC:
{
    MemoryInline::FlatWriteRam32((r1 + 68), r29);
    r29 = r3;
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_80061BC0;
    }
}

loc_80061BB8:
{
    r31 = MemoryInline::FlatRead32((r3 + 4));
    goto loc_80061BCC;
}

loc_80061BC0:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r3 + r0);
    r31 = MemoryInline::FlatRead32((r4 + 168));
}

loc_80061BCC:
{
}

loc_80061BD0:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_80061BE0;
    }
}

loc_80061BD4:
{
    r0 = MemoryInline::FlatRead8((r3 + 164));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80061BDC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061D58;
    }
}

loc_80061BE0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 56), 0, 108u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 68u, (r3 + 124));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 56u, (r3 + 112));
    f0.d = MemoryInline::FlatReadFloat32(r4);
    f6.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 0u, (r3 + 56));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19652));
    f5.d = PPC_Fmadds(f6.d, f2.d, f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f5.d);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 72u, (r3 + 128));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 60u, (r3 + 116));
    f2.d = MemoryInline::FlatReadFloat32(r4);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f4.d = PPC_Fmadds(f6.d, f2.d, f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f4.d);
    r4 = MemoryInline::ReadResolved32(guest_range_0, 76u, (r3 + 132));
    f3.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 64u, (r3 + 120));
    f2.d = MemoryInline::FlatReadFloat32(r4);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f2.d = PPC_Fmadds(f6.d, f2.d, f3.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f2.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 12u, (r3 + 68));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f2.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f5.d);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_0, 104u, (r3 + 160));
    f3.d = MemoryInline::FlatReadFloat32((r1 + 48));
    MemoryInline::FlatWriteFloat32((r3 + 104), f3.d);
    SetCRFloatResident(cr, 0, f0.d, f2.d);
}

loc_80061C50:
{
    f0.d = MemoryInline::FlatReadFloat32((r1 + 52));
    MemoryInline::FlatWriteFloat32((r3 + 108), f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061C78;
    }
}

loc_80061C5C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80061C60:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061C70;
    }
}

loc_80061C64:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 148));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
}

loc_80061C70:
{
    f31.d = MemoryInline::FlatReadFloat32((r3 + 148));
    goto loc_80061CC8;
}

loc_80061C78:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 156));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 152));
    r0 = MemoryInline::FlatRead8((r3 + 164));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80061C8C:
{
    f31.d = PPC_Fmadds(f6.d, f0.d, f2.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061CBC;
    }
}

loc_80061C94:
{
    r4 = 0x80250000u;
    r0 = MemoryInline::FlatRead8((r3 + 96));
    r4 = (r4 + 1824);
    f0.d = MemoryInline::FlatReadFloat32((r4 + 156));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80061CA8:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    f31.d = PpcFmulsInline(f31.d, f0.d);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061CBC;
    }
}

loc_80061CB4:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19472));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
}

loc_80061CBC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80061CC0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061CC8;
    }
}

loc_80061CC4:
{
    MemoryInline::FlatWriteFloat32((r3 + 148), f31.d);
}

loc_80061CC8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19508));
    r4 = (r1 + 44);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19516));
    r5 = (r1 + 24);
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    r3 = MemoryInline::FlatRead32(r3);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x80062100u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r1 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80061CF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061D30;
    }
}

loc_80061CF4:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 28));
    r3 = r31;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 24));
    MemoryInline::FlatWriteFloat32((r31 + 132), f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 136), f1.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 32));
    MemoryInline::FlatWriteFloat32((r31 + 140), f2.d);
    MemoryInline::FlatWriteFloat32((r31 + 144), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    r4 = MemoryInline::FlatRead32((r1 + 36));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f1.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f2.d);
    ctx->lr = 0x80061D2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteFloat32((r31 + 148), f31.d);
}

loc_80061D30:
{
    r0 = MemoryInline::FlatRead8((r1 + 40));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80061D38:
{
    MemoryInline::FlatWrite8((r31 + 167), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80061D58;
    }
}

loc_80061D40:
{
    f1.d = MemoryInline::FlatReadFloat32((r1 + 48));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19468));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80061D4C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80061D58;
    }
}

loc_80061D50:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 97), static_cast<uint8_t>(r0));
}

loc_80061D58:
{
    r0 = MemoryInline::FlatRead32((r1 + 100));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 80));
    r31 = MemoryInline::FlatRead32((r1 + 76));
    r30 = MemoryInline::FlatRead32((r1 + 72));
    r29 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 96);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xE00011FB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x8000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80061B8C func_80061B8C preserves=false fpr_mask=0x80000000
