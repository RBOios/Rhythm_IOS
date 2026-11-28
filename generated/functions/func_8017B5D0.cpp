#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8017B5D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8017B5D0;

loc_8017B5D0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r7 = (r4 * 24);
    r6 = 0x80310000u;
    r5 = 0x803B0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0 = (r0_rot_0 & -16);
    r6 = (r6 + 4632);
    r5 = (r5 + 3200);
    r30 = r3;
    r31 = r4;
    r29 = (r6 + r0);
    r28 = (r5 + r7);
    r27 = 0;
}

loc_8017B610:
{
    r0 = MemoryInline::FlatRead8((r28 + 20));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(r0));
}

loc_8017B618:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8017B650;
    }
}

loc_8017B61C:
{
    r3 = MemoryInline::FlatRead32((r30 + 472));
    r5 = 1;
    r4 = MemoryInline::FlatRead32(r29);
    r3 = MemoryInline::FlatRead32((r3 + 16));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 60));
    ctr = r12;
    ctx->lr = 0x8017B63Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r3 + 207));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 207), static_cast<uint8_t>(r0));
    goto loc_8017B67C;
}

loc_8017B650:
{
    r3 = MemoryInline::FlatRead32((r30 + 472));
    r5 = 1;
    r4 = MemoryInline::FlatRead32(r29);
    r3 = MemoryInline::FlatRead32((r3 + 16));
    r12 = MemoryInline::FlatRead32(r3);
    r12 = MemoryInline::FlatRead32((r12 + 60));
    ctr = r12;
    ctx->lr = 0x8017B670u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r3 + 207));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r3 + 207), static_cast<uint8_t>(r0));
}

loc_8017B67C:
{
    r27 = (r27 + 1);
    r29 = (r29 + 4);
}

loc_8017B688:
{
    if ((static_cast<int32_t>(r27) < static_cast<int32_t>(4))) {
        goto loc_8017B610;
    }
}

loc_8017B68C:
{
    r0 = MemoryInline::FlatRead8((r28 + 20));
}

loc_8017B694:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(2))) {
        goto loc_8017B71C;
    }
}

loc_8017B698:
{
    r5 = 0x802E0000u;
    r0 = 37;
    r5 = (r5 + -1976);
    r3 = (r31 + 31);
    r4 = 0;
    ctr = r0;
}

loc_8017B6B0:
{
    r0 = MemoryInline::FlatRead32(r5);
}

loc_8017B6B8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8017B6CC;
    }
}

loc_8017B6BC:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017B6C4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(21))) {
        goto loc_8017B6CC;
    }
}

loc_8017B6C8:
{
    goto loc_8017B6FC;
}

loc_8017B6CC:
{
    r0 = MemoryInline::FlatRead32((r5 + 8));
    r4 = (r4 + 1);
}

loc_8017B6D8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8017B6EC;
    }
}

loc_8017B6DC:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017B6E4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(21))) {
        goto loc_8017B6EC;
    }
}

loc_8017B6E8:
{
    goto loc_8017B6FC;
}

loc_8017B6EC:
{
    r5 = (r5 + 16);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017B6B0;
    }
}

loc_8017B6F8:
{
    r4 = -1;
}

loc_8017B6FC:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl1_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl1_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_inl1_0x80174434;
    }
}

loc_inl1_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl1_0x80174438;
}

loc_inl1_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl1_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl1_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
    goto loc_8017B7A0;
}

loc_8017B71C:
{
    r5 = 0x802E0000u;
    r0 = 37;
    r5 = (r5 + -1976);
    r3 = (r31 + 31);
    r4 = 0;
    ctr = r0;
    // nop
}

loc_8017B738:
{
    r0 = MemoryInline::FlatRead32(r5);
}

loc_8017B740:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8017B754;
    }
}

loc_8017B744:
{
    r0 = MemoryInline::FlatRead32((r5 + 4));
}

loc_8017B74C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(17))) {
        goto loc_8017B754;
    }
}

loc_8017B750:
{
    goto loc_8017B784;
}

loc_8017B754:
{
    r0 = MemoryInline::FlatRead32((r5 + 8));
    r4 = (r4 + 1);
}

loc_8017B760:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(r0))) {
        goto loc_8017B774;
    }
}

loc_8017B764:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_8017B76C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(17))) {
        goto loc_8017B774;
    }
}

loc_8017B770:
{
    goto loc_8017B784;
}

loc_8017B774:
{
    r5 = (r5 + 16);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8017B738;
    }
}

loc_8017B780:
{
    r4 = -1;
}

loc_8017B784:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r30 + r0);
    r29 = MemoryInline::FlatRead32((r3 + 656));
    r3 = r29;
    // inline leaf 0x80174420 (8 guest instruction(s))
}

loc_inl2_0x80174420:
{
    r0 = MemoryInline::FlatRead32((r3 + 24));
}

loc_inl2_0x80174428:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_inl2_0x80174434;
    }
}

loc_inl2_0x8017442C:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 4));
    goto loc_inl2_0x80174438;
}

loc_inl2_0x80174434:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 8));
}

loc_inl2_0x80174438:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
}

loc_inl2_cont_80174420:
{
    // end of inlined leaf 0x80174420
    r0 = 1;
    MemoryInline::FlatWrite32((r29 + 20), r0);
}

loc_8017B7A0:
{
    r0 = MemoryInline::FlatRead32((r30 + 124));
}

loc_8017B7A8:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(100))) {
        goto loc_8017B7B4;
    }
}

loc_8017B7AC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r30 + 124), r0);
}

loc_8017B7B4:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r3 = (r30 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 588));
    // inline leaf 0x80176800 (8 guest instruction(s))
}

loc_inl3_0x80176800:
{
    r4 = MemoryInline::FlatRead32(r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_inl3_0x80176808:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_inl3_return;
    }
}

loc_inl3_0x8017680C:
{
    r3 = 0x803B0000u;
    r0 = 0;
    r3 = (r3 + 2720);
    r3_addr_0 = (r3 + r4);
    MemoryInline::FlatWrite8(r3_addr_0, static_cast<uint8_t>(r0));
    goto loc_inl3_cont_80176800;
}

loc_inl3_return:
{
}

loc_inl3_cont_80176800:
{
    // end of inlined leaf 0x80176800
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8017B5D0 func_8017B5D0 preserves=true fpr_mask=0x00000000
