#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800E35E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r0_subfic_ra_2 = 0;
    uint32_t r0_subfic_ra_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800E35E0;

loc_800E35E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    ctx->lr = 0x800E3600u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = MemoryInline::FlatRead32((r29 + 716));
    r31 = r3;
    r0 = (r30 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E360C:
{
    MemoryInline::FlatWrite32((r29 + 716), r0);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800E3620;
    }
}

loc_800E3614:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 716), r0);
    goto loc_800E3854;
}

loc_800E3620:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800E3854;
    }
}

loc_800E3624:
{
    r0 = MemoryInline::FlatRead16((r29 + 712));
}

loc_800E362C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_800E363C;
    }
}

loc_800E3630:
{
}

loc_800E3634:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(4))) {
        goto loc_800E36D8;
    }
}

loc_800E3638:
{
    goto loc_800E3840;
}

loc_800E363C:
{
    r5 = MemoryInline::FlatRead32((r29 + 724));
    r4 = MemoryInline::FlatRead32((r29 + 756));
    goto loc_800E3668;
}

loc_800E3648:
{
    r3 = MemoryInline::FlatRead32(r4);
}

loc_800E3650:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E3664;
    }
}

loc_800E3654:
{
    r0 = MemoryInline::FlatRead32((r3 + 720));
}

loc_800E365C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r5))) {
        goto loc_800E3664;
    }
}

loc_800E3660:
{
    r5 = r0;
}

loc_800E3664:
{
    r4 = MemoryInline::FlatRead32((r4 + 16));
}

loc_800E3668:
{
}

loc_800E366C:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800E3648;
    }
}

loc_800E3670:
{
    r3 = 0x80350000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_1 & -8);
    r3 = (r3 + -28816);
    MemoryInline::FlatWrite32((r29 + 720), r5);
    r3 = (r3 + r0);
    MemoryInline::FlatWrite32((r29 + 732), r3);
    r4 = MemoryInline::FlatRead32((r3 + 4));
}

loc_800E3690:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800E369C;
    }
}

loc_800E3694:
{
    MemoryInline::FlatWrite32(r3, r29);
    goto loc_800E36A0;
}

loc_800E369C:
{
    MemoryInline::FlatWrite32((r4 + 736), r29);
}

loc_800E36A0:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 740), r4);
    r4 = MemoryInline::FlatRead32((r29 + 732));
    r3 = 1;
    MemoryInline::FlatWrite32((r29 + 736), r0);
    MemoryInline::FlatWrite32((r4 + 4), r29);
    r0 = MemoryInline::FlatRead32((r29 + 720));
    r4 = MemoryInline::FlatRead32((r13 + -26600));
    r0_subfic_ra_1 = r0;
    r0 = (31 - r0_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(31) >= static_cast<uint32_t>(r0_subfic_ra_1) ? 1u : 0u) << 29);
    r0 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r0 = (r4 | r0);
    MemoryInline::FlatWrite32((r13 + -26600), r0);
    MemoryInline::FlatWrite32((r13 + -26604), r3);
    goto loc_800E3840;
}

loc_800E36D8:
{
    r4 = MemoryInline::FlatRead32((r29 + 736));
    r5 = MemoryInline::FlatRead32((r29 + 740));
}

loc_800E36E4:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800E36F4;
    }
}

loc_800E36E8:
{
    r3 = MemoryInline::FlatRead32((r29 + 732));
    MemoryInline::FlatWrite32((r3 + 4), r5);
    goto loc_800E36F8;
}

loc_800E36F4:
{
    MemoryInline::FlatWrite32((r4 + 740), r5);
}

loc_800E36F8:
{
}

loc_800E36FC:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800E370C;
    }
}

loc_800E3700:
{
    r3 = MemoryInline::FlatRead32((r29 + 732));
    MemoryInline::FlatWrite32(r3, r4);
    goto loc_800E3710;
}

loc_800E370C:
{
    MemoryInline::FlatWrite32((r5 + 736), r4);
}

loc_800E3710:
{
    r0 = MemoryInline::FlatRead32((r29 + 724));
    r4 = MemoryInline::FlatRead32((r29 + 756));
    goto loc_800E3740;
}

loc_800E3720:
{
    r3 = MemoryInline::FlatRead32(r4);
}

loc_800E3728:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E373C;
    }
}

loc_800E372C:
{
    r3 = MemoryInline::FlatRead32((r3 + 720));
}

loc_800E3734:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_800E373C;
    }
}

loc_800E3738:
{
    r0 = r3;
}

loc_800E373C:
{
    r4 = MemoryInline::FlatRead32((r4 + 16));
}

loc_800E3740:
{
}

loc_800E3744:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_800E3720;
    }
}

loc_800E3748:
{
    MemoryInline::FlatWrite32((r29 + 720), r0);
    r4 = MemoryInline::FlatRead32((r29 + 732));
    r5 = MemoryInline::FlatRead32(r4);
    goto loc_800E375C;
}

loc_800E3758:
{
    r5 = MemoryInline::FlatRead32((r5 + 736));
}

loc_800E375C:
{
}

loc_800E3760:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800E3774;
    }
}

loc_800E3764:
{
    r3 = MemoryInline::FlatRead32((r5 + 720));
    r0 = MemoryInline::FlatRead32((r29 + 720));
}

loc_800E3770:
{
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(r0))) {
        goto loc_800E3758;
    }
}

loc_800E3774:
{
}

loc_800E3778:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800E37AC;
    }
}

loc_800E377C:
{
    r3 = MemoryInline::FlatRead32((r4 + 4));
}

loc_800E3784:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E3790;
    }
}

loc_800E3788:
{
    MemoryInline::FlatWrite32(r4, r29);
    goto loc_800E3794;
}

loc_800E3790:
{
    MemoryInline::FlatWrite32((r3 + 736), r29);
}

loc_800E3794:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 740), r3);
    r3 = MemoryInline::FlatRead32((r29 + 732));
    MemoryInline::FlatWrite32((r29 + 736), r0);
    MemoryInline::FlatWrite32((r3 + 4), r29);
    goto loc_800E37D4;
}

loc_800E37AC:
{
    MemoryInline::FlatWrite32((r29 + 736), r5);
    r3 = MemoryInline::FlatRead32((r5 + 740));
    MemoryInline::FlatWrite32((r5 + 740), r29);
}

loc_800E37BC:
{
    MemoryInline::FlatWrite32((r29 + 740), r3);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E37D0;
    }
}

loc_800E37C4:
{
    r3 = MemoryInline::FlatRead32((r29 + 732));
    MemoryInline::FlatWrite32(r3, r29);
    goto loc_800E37D4;
}

loc_800E37D0:
{
    MemoryInline::FlatWrite32((r3 + 736), r29);
}

loc_800E37D4:
{
    r3 = MemoryInline::FlatRead32((r29 + 752));
}

loc_800E37DC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_800E3840;
    }
}

loc_800E37E0:
{
    r3 = MemoryInline::FlatRead32((r3 + 8));
}

loc_800E37E4:
{
    r0 = MemoryInline::FlatRead32((r3 + 716));
}

loc_800E37EC:
{
    if ((static_cast<int32_t>(r0) > static_cast<int32_t>(0))) {
        goto loc_800E3840;
    }
}

loc_800E37F0:
{
    r4 = MemoryInline::FlatRead32((r3 + 724));
    r5 = MemoryInline::FlatRead32((r3 + 756));
    goto loc_800E3820;
}

loc_800E3800:
{
    r6 = MemoryInline::FlatRead32(r5);
}

loc_800E3808:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_800E381C;
    }
}

loc_800E380C:
{
    r0 = MemoryInline::FlatRead32((r6 + 720));
}

loc_800E3814:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r4))) {
        goto loc_800E381C;
    }
}

loc_800E3818:
{
    r4 = r0;
}

loc_800E381C:
{
    r5 = MemoryInline::FlatRead32((r5 + 16));
}

loc_800E3820:
{
}

loc_800E3824:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_800E3800;
    }
}

loc_800E3828:
{
    r0 = MemoryInline::FlatRead32((r3 + 720));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_800E3830:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E3840;
    }
}

loc_800E3834:
{
    ctx->lr = 0x800E3838u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E2AC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800E383C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_800E37E4;
    }
}

loc_800E3840:
{
    r0 = MemoryInline::FlatRead32((r13 + -26604));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800E3848:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800E3854;
    }
}

loc_800E384C:
{
    r3 = 0;
    ctx->lr = 0x800E3854u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800E2CC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800E3854:
{
    r3 = r31;
    ctx->lr = 0x800E385Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800E35E0 func_800E35E0 preserves=true fpr_mask=0x00000000
