#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8006CF48(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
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
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8006CF48;

loc_8006CF48:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead32((r13 + -27408));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8006CF64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8006D0F0;
    }
}

loc_8006CF68:
{
    r4 = MemoryInline::FlatRead32((r3 + 80));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8006CF74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006D0D4;
    }
}

loc_8006CF78:
{
    r4 = MemoryInline::FlatRead32((r3 + 60));
    r3 = MemoryInline::FlatRead32((r3 + 84));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    ctx->lr = 0x8006CF8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 64));
    r3 = MemoryInline::FlatRead32((r31 + 88));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    ctx->lr = 0x8006CFA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead32((r31 + 68));
    r3 = MemoryInline::FlatRead32((r31 + 92));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 68));
    r4 = MemoryInline::FlatRead16((r4 + 14));
    ctx->lr = 0x8006CFB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DD11Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 60), 0, 36u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 60));
    r6 = 0;
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r31 + 84));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r31 + 64));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r31 + 88));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r31 + 68));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r31 + 92));
    r0 = MemoryInline::FlatRead8((r4 + 167));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 60));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r31 + 84));
    r4 = MemoryInline::FlatRead32((r5 + 176));
    r5 = MemoryInline::FlatRead16((r5 + 192));
    ctx->lr = 0x8006CFFCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead32((r31 + 64));
    r6 = 0;
    r3 = MemoryInline::FlatRead32((r31 + 88));
    r4 = MemoryInline::FlatRead32((r5 + 176));
    r5 = MemoryInline::FlatRead16((r5 + 192));
    ctx->lr = 0x8006D014u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r5 = MemoryInline::FlatRead32((r31 + 68));
    r6 = 0;
    r3 = MemoryInline::FlatRead32((r31 + 92));
    r4 = MemoryInline::FlatRead32((r5 + 176));
    r5 = MemoryInline::FlatRead16((r5 + 192));
    ctx->lr = 0x8006D02Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 60), 0, 36u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 60));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -18528));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -18524));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 4u, (r31 + 64));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 8u, (r31 + 68));
    r4 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r31 + 92));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 24u, (r31 + 84));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 28u, (r31 + 88));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 32u, (r31 + 92));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 136));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 136), f0.d);
    goto loc_8006D0F0;
}

loc_8006D0D4:
{
    r4 = MemoryInline::FlatRead32((r3 + 84));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r3 + 88));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 92));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_8006D0F0:
{
    r3 = r31;
    ctx->lr = 0x8006D0F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    InvokeDirectCpu<0x80008830u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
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
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8006CF48 func_8006CF48 preserves=true fpr_mask=0x00000000
