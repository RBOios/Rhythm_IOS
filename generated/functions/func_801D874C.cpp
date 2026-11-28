#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801D874C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r28_rot_1 = 0;
    uint32_t r28_rot_10 = 0;
    uint32_t r28_rot_11 = 0;
    uint32_t r28_rot_2 = 0;
    uint32_t r28_rot_3 = 0;
    uint32_t r28_rot_4 = 0;
    uint32_t r28_rot_5 = 0;
    uint32_t r28_rot_6 = 0;
    uint32_t r28_rot_7 = 0;
    uint32_t r28_rot_8 = 0;
    uint32_t r28_rot_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r28 = ctx->gpr[28];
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

    goto loc_801D874C;

loc_801D874C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1440));
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r1 + 44), r31);
    r31 = r5;
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r1 + 40), r30);
    r30 = r3;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r29);
    r29 = r4;
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r1 + 32), r28);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 8u, (r1 + 8), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r1 + 12), f0.d);
    }
    goto loc_801D88D4;
}

loc_801D8784:
{
    r4 = MemoryInline::FlatRead32((r29 + 12));
}

loc_801D878C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801D88B0;
    }
}

loc_801D8790:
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

loc_801D87A8:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D87B4;
    }
}

loc_801D87AC:
{
    r28 = 0;
    goto loc_801D8880;
}

loc_801D87B4:
{
    r3 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801D87BC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D87CC;
    }
}

loc_801D87C0:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r28_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_2 & 1);
    goto loc_801D8880;
}

loc_801D87CC:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r28_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_3 & 1);
}

loc_801D87D4:
{
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(0))) {
        goto loc_801D8880;
    }
}

loc_801D87D8:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D87E4;
    }
}

loc_801D87DC:
{
    r28 = 0;
    goto loc_801D8880;
}

loc_801D87E4:
{
    r4 = MemoryInline::FlatRead32((r3 + 12));
}

loc_801D87EC:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_801D87FC;
    }
}

loc_801D87F0:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r28_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_4 & 1);
    goto loc_801D8880;
}

loc_801D87FC:
{
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r28_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_5 & 1);
}

loc_801D8804:
{
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(0))) {
        goto loc_801D8880;
    }
}

loc_801D8808:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8814;
    }
}

loc_801D880C:
{
    r28 = 0;
    goto loc_801D8880;
}

loc_801D8814:
{
    r5 = MemoryInline::FlatRead32((r4 + 12));
}

loc_801D881C:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_801D882C;
    }
}

loc_801D8820:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r28_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_6 & 1);
    goto loc_801D8880;
}

loc_801D882C:
{
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r28_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_7 & 1);
}

loc_801D8834:
{
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(0))) {
        goto loc_801D8880;
    }
}

loc_801D8838:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_801D8844;
    }
}

loc_801D883C:
{
    r28 = 0;
    goto loc_801D8880;
}

loc_801D8844:
{
    r3 = MemoryInline::FlatRead32((r5 + 12));
}

loc_801D884C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801D885C;
    }
}

loc_801D8850:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r28_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_8 & 1);
    goto loc_801D8880;
}

loc_801D885C:
{
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r28 = 0;
    r0 = (r0 & 4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801D8868:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D887C;
    }
}

loc_801D886C:
{
    r4 = r31;
    ctx->lr = 0x801D8874u;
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

loc_801D8878:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801D8880;
    }
}

loc_801D887C:
{
    r28 = 1;
}

loc_801D8880:
{
}

loc_801D8884:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(0))) {
        goto loc_801D88B0;
    }
}

loc_801D8888:
{
    f4.d = MemoryInline::FlatReadFloat32((r29 + 44));
    f3.d = MemoryInline::FlatReadFloat32((r31 + 68));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 48));
    f2.d = PPC_Fmadds(f4.d, f3.d, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    goto loc_801D88D0;
}

loc_801D88B0:
{
    f3.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f2.d = MemoryInline::FlatReadFloat32((r29 + 44));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 12));
    f0.d = MemoryInline::FlatReadFloat32((r29 + 48));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d + f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f2.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_801D88D0:
{
    r29 = MemoryInline::FlatRead32((r29 + 12));
}

loc_801D88D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801D88D8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801D8784;
    }
}

loc_801D88DC:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead32((r1 + 12));
    MemoryInline::FlatWriteRam32((r1 + 24), r3);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1440));
    MemoryInline::FlatWriteRam32((r1 + 28), r0);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 24));
    f2.d = MemoryInline::FlatReadFloat32((r1 + 28));
    MemoryInline::FlatWriteFloat32(r30, f1.d);
    MemoryInline::FlatWriteFloat32((r30 + 4), f2.d);
    MemoryInline::FlatWriteFloat32((r30 + 8), f0.d);
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r28 = MemoryInline::FlatRead32((r1 + 32));
    r0 = MemoryInline::FlatRead32((r1 + 52));
    MemoryInline::FlatWriteRam32((r1 + 16), r3);
    ctx->lr = r0;
    r1 = (r1 + 48);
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
    ctx->fpr[4] = f4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF00007FF gpr_write=0xF000003B gpr_return=0x00000018 fpr_read=0x00003FFE fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x03 cr_write=0x03 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801D874C func_801D874C preserves=true fpr_mask=0x00000000
