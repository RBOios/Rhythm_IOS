#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800B7AEC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800B7AEC;

loc_800B7AEC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 96), 0, 509u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 508u, (r3 + 604));
    f31.d = f1.d;
}

loc_800B7B0C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800B7B84;
    }
}

loc_800B7B10:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 96));
}

loc_800B7B18:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800B7B48;
    }
}

loc_800B7B1C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 100));
}

loc_800B7B24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800B7B48;
    }
}

loc_800B7B28:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r3 + 156));
}

loc_800B7B30:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800B7B48;
    }
}

loc_800B7B34:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r3 + 160));
}

loc_800B7B3C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800B7B48;
    }
}

loc_800B7B40:
{
    r0 = 0;
    goto loc_800B7BC4;
}

loc_800B7B48:
{
}

loc_800B7B4C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_800B7B74;
    }
}

loc_800B7B50:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 100));
}

loc_800B7B58:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_800B7B74;
    }
}

loc_800B7B5C:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 60u, (r3 + 156));
}

loc_800B7B64:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(2))) {
        goto loc_800B7B74;
    }
}

loc_800B7B68:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 64u, (r3 + 160));
}

loc_800B7B70:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800B7B7C;
    }
}

loc_800B7B74:
{
    r0 = 2;
    goto loc_800B7BC4;
}

loc_800B7B7C:
{
    r0 = 1;
    goto loc_800B7BC4;
}

loc_800B7B84:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r3 + 96));
}

loc_800B7B8C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800B7BA4;
    }
}

loc_800B7B90:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 100));
}

loc_800B7B98:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800B7BA4;
    }
}

loc_800B7B9C:
{
    r0 = 0;
    goto loc_800B7BC4;
}

loc_800B7BA4:
{
}

loc_800B7BA8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(2))) {
        goto loc_800B7BB8;
    }
}

loc_800B7BAC:
{
    r0 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r3 + 100));
}

loc_800B7BB4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800B7BC0;
    }
}

loc_800B7BB8:
{
    r0 = 2;
    goto loc_800B7BC4;
}

loc_800B7BC0:
{
    r0 = 1;
}

loc_800B7BC4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800B7BC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800B7C04;
    }
}

loc_800B7BCC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r3 + 184));
    r4 = 12;
    ctx->lr = 0x800B7BD8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    f1.d = (-(f31.d));
    r4 = 0x802A0000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    r4 = (r4 + -13280);
    ctx->lr = 0x800B7BECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 597;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -7272));
    r5 = 0;
    ctx->lr = 0x800B7C00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_800B7C3C;
}

loc_800B7C04:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 88u, (r3 + 184));
    r0 = MemoryInline::FlatRead16((r3 + 14));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(15));
}

loc_800B7C10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800B7C1C;
    }
}

loc_800B7C14:
{
    r4 = 15;
    ctx->lr = 0x800B7C1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
}

loc_800B7C1C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -7080));
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f31.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E2584u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 598;
    r5 = 0;
    ctx->lr = 0x800B7C3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800B7C3C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFE fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800B7AEC func_800B7AEC preserves=false fpr_mask=0x80000000
