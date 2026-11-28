#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8001F6FC(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8001F6FC;

loc_8001F6FC:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    ctx->lr = 0x8001F718u;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x80009ABCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001F720:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001F7E0;
    }
}

loc_8001F724:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 12;
    r3 = MemoryInline::FlatRead32((r3 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    ctx->lr = 0x8001F738u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 124), 0, 4u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    r30 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r30));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r4 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 72));
    f2.d = MemoryInline::FlatReadFloat64((r2 + -30080));
    r0 = MemoryInline::FlatRead32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 20));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 20), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 72));
    // inline leaf 0x800221BC (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 16), r4);
    // end of inlined leaf 0x800221BC
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    MemoryInline::FlatWrite8((r3 + 106), static_cast<uint8_t>(r30));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    MemoryInline::FlatWrite8((r3 + 107), static_cast<uint8_t>(r30));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    // inline leaf 0x80022250 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    MemoryInline::FlatWriteFloat32((r3 + 172), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 176), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 180), f0.d);
    // end of inlined leaf 0x80022250
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r31 + 124));
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 84));
    ctx->lr = 0x8001F7C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80022168u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 480;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -30088));
    r5 = 0;
    ctx->lr = 0x8001F7DCu;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8001F8A0;
}

loc_8001F7E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8001F7E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8001F8A0;
    }
}

loc_8001F7E8:
{
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 12;
    r3 = MemoryInline::FlatRead32((r3 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    ctx->lr = 0x8001F7FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 124), 0, 4u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    r30 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r30));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 72));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r4 = 18;
    r3 = MemoryInline::FlatRead32((r3 + 72));
    f2.d = MemoryInline::FlatReadFloat64((r2 + -30080));
    r0 = MemoryInline::FlatRead32((r3 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 20));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 20), f0.d);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    r3 = MemoryInline::FlatRead32((r3 + 72));
    // inline leaf 0x800221BC (2 guest instruction(s))
    MemoryInline::FlatWrite32((r3 + 16), r4);
    // end of inlined leaf 0x800221BC
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    MemoryInline::FlatWrite8((r3 + 106), static_cast<uint8_t>(r30));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    MemoryInline::FlatWrite8((r3 + 107), static_cast<uint8_t>(r30));
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    // inline leaf 0x80022250 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + -29976));
    MemoryInline::FlatWriteFloat32((r3 + 172), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 176), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 180), f0.d);
    // end of inlined leaf 0x80022250
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r31 + 124));
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 84));
    ctx->lr = 0x8001F88Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    InvokeDirectCpu<0x80022168u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 480;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -30088));
    r5 = 0;
    ctx->lr = 0x8001F8A0u;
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
    ctx->cr = cr;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8001F8A0:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r3 = 1;
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r0 = MemoryInline::FlatRead32((r1 + 36));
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8001F6FC func_8001F6FC preserves=true fpr_mask=0x00000000
