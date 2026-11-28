#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80029040(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80029040;

loc_80029040:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 30;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = (r3 + 508);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = 0;
}

loc_8002906C:
{
    r4 = MemoryInline::FlatRead32(r29);
    r0 = MemoryInline::FlatRead8((r4 + 167));
}

loc_80029078:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80029140;
    }
}

loc_8002907C:
{
    r0 = MemoryInline::FlatRead8((r29 + 41));
    r3 = 0;
}

loc_80029088:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800290A0;
    }
}

loc_8002908C:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 32));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80029098:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800290A0;
    }
}

loc_8002909C:
{
    r3 = 1;
}

loc_800290A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800290A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800290E8;
    }
}

loc_800290A8:
{
    r3 = MemoryInline::FlatRead8((r29 + 60));
}

loc_800290B0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800290C0;
    }
}

loc_800290B4:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r29 + 60), static_cast<uint8_t>(r0));
    goto loc_80029140;
}

loc_800290C0:
{
    r3 = MemoryInline::FlatRead8((r4 + 166));
}

loc_800290C8:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(4))) {
        goto loc_800290DC;
    }
}

loc_800290CC:
{
    MemoryInline::FlatWrite8((r4 + 169), static_cast<uint8_t>(r30));
    r3 = MemoryInline::FlatRead32(r29);
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r30));
    goto loc_80029140;
}

loc_800290DC:
{
    r0 = (r3 + 252);
    MemoryInline::FlatWrite8((r4 + 166), static_cast<uint8_t>(r0));
    goto loc_80029140;
}

loc_800290E8:
{
    r3 = (r29 + 4);
    r4 = 0;
    ctx->lr = 0x800290F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r29 + 44));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r29 + 56));
    r4 = MemoryInline::FlatRead32(r29);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r29 + 41));
}

loc_80029114:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8002912C;
    }
}

loc_80029118:
{
    f1.d = MemoryInline::FlatReadFloat32((r29 + 28));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 32));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80029124:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8002912C;
    }
}

loc_80029128:
{
    r3 = 1;
}

loc_8002912C:
{
}

loc_80029130:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80029140;
    }
}

loc_80029134:
{
    r3 = MemoryInline::FlatRead32(r29);
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r30));
    MemoryInline::FlatWrite8((r29 + 60), static_cast<uint8_t>(r31));
}

loc_80029140:
{
    r28 = (r28 + 1);
    r29 = (r29 + 64);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(32));
}

loc_8002914C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8002906C;
    }
}

loc_80029150:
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80029040 func_80029040 preserves=true fpr_mask=0x00000000
