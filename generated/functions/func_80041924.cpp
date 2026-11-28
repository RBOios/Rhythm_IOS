#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80041924(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80041924;

loc_80041924:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    f2.d = f1.d;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    f4.d = MemoryInline::FlatReadFloat32((r3 + 348));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 356));
    r0 = MemoryInline::FlatRead32((r3 + 72));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f4.d));
}

loc_80041958:
{
    MemoryInline::FlatWriteFloat32((r3 + 148), f0.d);
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(r4))) {
        goto loc_8004196C;
    }
}

loc_80041960:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23328));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_80041974;
}

loc_8004196C:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23432));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
}

loc_80041974:
{
}

loc_80041978:
{
    MemoryInline::FlatWrite32((r3 + 72), r4);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8004199C;
    }
}

loc_80041980:
{
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    r3 = (r3 + 308);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f4.d));
    f1.d = f4.d;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
    goto loc_800419AC;
}

loc_8004199C:
{
    f1.d = f4.d;
    r3 = (r3 + 308);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    // inline leaf 0x801EA568 (3 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 44), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f2.d);
    // end of inlined leaf 0x801EA568
}

loc_800419AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(2));
}

loc_800419B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800419D0;
    }
}

loc_800419B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(3));
}

loc_800419B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800419E8;
    }
}

loc_800419BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(4));
}

loc_800419C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80041A00;
    }
}

loc_800419C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(6));
}

loc_800419C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80041A00;
    }
}

loc_800419CC:
{
    goto loc_80041A14;
}

loc_800419D0:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23432));
    r3 = (r30 + 308);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23324));
    r4 = 1;
    ctx->lr = 0x800419E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80041A14;
}

loc_800419E8:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23432));
    r3 = (r30 + 308);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23320));
    r4 = 1;
    ctx->lr = 0x800419FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80041A14;
}

loc_80041A00:
{
    f1.d = MemoryInline::FlatReadFloat32((r2 + -23432));
    r3 = (r30 + 308);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -23320));
    r4 = 1;
    ctx->lr = 0x80041A14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80041A14:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFE gpr_write=0xC00011FB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0x03 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x80041924 func_80041924 preserves=true fpr_mask=0x00000000
