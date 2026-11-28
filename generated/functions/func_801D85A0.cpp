#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D85A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r29_rot_1 = 0;
    uint32_t r29_rot_10 = 0;
    uint32_t r29_rot_11 = 0;
    uint32_t r29_rot_2 = 0;
    uint32_t r29_rot_3 = 0;
    uint32_t r29_rot_4 = 0;
    uint32_t r29_rot_5 = 0;
    uint32_t r29_rot_6 = 0;
    uint32_t r29_rot_7 = 0;
    uint32_t r29_rot_8 = 0;
    uint32_t r29_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;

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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801D85A0;

loc_801D85A0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1440));
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_801D8720;
}

loc_801D85D0:
{
    r4 = MemoryInline::FlatRead32((r30 + 12));
}

loc_801D85D8:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D86FC;
    }
}

loc_801D85DC:
{
    r0 = MemoryInline::FlatRead8((r31 + 80));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_2 & 1);
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D85F4:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8600;
    }
}

loc_801D85F8:
{
    r29 = 0;
    goto loc_801D86CC;
}

loc_801D8600:
{
    r3 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801D8608:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D8618;
    }
}

loc_801D860C:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r29_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r29 = (r29_rot_2 & 1);
    goto loc_801D86CC;
}

loc_801D8618:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r29_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r29 = (r29_rot_3 & 1);
}

loc_801D8620:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(0))) {
        goto loc_801D86CC;
    }
}

loc_801D8624:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8630;
    }
}

loc_801D8628:
{
    r29 = 0;
    goto loc_801D86CC;
}

loc_801D8630:
{
    r4 = MemoryInline::FlatRead32((r3 + 12));
}

loc_801D8638:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801D8648;
    }
}

loc_801D863C:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r29_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r29 = (r29_rot_4 & 1);
    goto loc_801D86CC;
}

loc_801D8648:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r29_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r29 = (r29_rot_5 & 1);
}

loc_801D8650:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(0))) {
        goto loc_801D86CC;
    }
}

loc_801D8654:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8660;
    }
}

loc_801D8658:
{
    r29 = 0;
    goto loc_801D86CC;
}

loc_801D8660:
{
    r5 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801D8668:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801D8678;
    }
}

loc_801D866C:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r29_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r29 = (r29_rot_6 & 1);
    goto loc_801D86CC;
}

loc_801D8678:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r29_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r29 = (r29_rot_7 & 1);
}

loc_801D8680:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(0))) {
        goto loc_801D86CC;
    }
}

loc_801D8684:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8690;
    }
}

loc_801D8688:
{
    r29 = 0;
    goto loc_801D86CC;
}

loc_801D8690:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_801D8698:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D86A8;
    }
}

loc_801D869C:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r29_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r29 = (r29_rot_8 & 1);
    goto loc_801D86CC;
}

loc_801D86A8:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r29 = 0;
    r0 = (r0 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D86B4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D86C8;
    }
}

loc_801D86B8:
{
    r4 = r31;
    ctx->lr = 0x801D86C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801D848Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_801D86C4:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801D86CC;
    }
}

loc_801D86C8:
{
    r29 = 1;
}

loc_801D86CC:
{
}

loc_801D86D0:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801D86FC;
    }
}

loc_801D86D4:
{
    f4.d = MemoryInline::FlatReadFloat32((r30 + 44));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 48));
    f2.d = PPC_Fmadds(f4.d, f3.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_801D871C;
}

loc_801D86FC:
{
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r30 + 44));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r30 + 48));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_801D871C:
{
    r30 = MemoryInline::FlatRead32((r30 + 12));
}

loc_801D8720:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801D8724:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D85D0;
    }
}

loc_801D8728:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 32);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00007FF gpr_write=0xE000003B gpr_return=0x00000018 fpr_read=0x00003FFE fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D85A0 func_801D85A0 preserves=true fpr_mask=0x00000000
