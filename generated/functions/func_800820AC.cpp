#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800820AC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800820AC;

loc_800820AC:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead8((r13 + -27252));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80082230;
    }
}

loc_800820CC:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077E10 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 169));
    // end of inlined leaf 0x80077E10
    r10 = MemoryInline::FlatRead32((r31 + 132));
    r8 = (r3 & 255);
    r6 = (r8 + -3);
    r7 = 3;
    r3 = MemoryInline::FlatRead8((r10 + 187));
    r4 = (r8 + -2);
    r5 = 2;
    r0 = (r8 + -1);
    r9 = (r3 & 254);
    r3 = 1;
    r9 = (r9 | 1);
    MemoryInline::FlatWrite8((r10 + 187), static_cast<uint8_t>(r9));
    r7 = (r8 | ~r7);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(31));
    r6 = (r6_rot_0 & 2147483647);
    r9 = MemoryInline::FlatRead32((r31 + 196));
    r6 = (r7 - r6);
    r5 = (r8 | ~r5);
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(31));
    r4 = (r4_rot_0 & 2147483647);
    r7 = MemoryInline::FlatRead8((r9 + 187));
    r4 = (r5 - r4);
    r3 = (r8 | ~r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_0 & 2147483647);
    r5 = (r7 & 254);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(1));
    r5_mrot_0 = (r5_rot_0 & 1);
    r5_mdest_0 = (r5 & -2);
    r5 = (r5_mdest_0 | r5_mrot_0);
    MemoryInline::FlatWrite8((r9 + 187), static_cast<uint8_t>(r5));
    r3 = (r3 - r0);
    r5 = MemoryInline::FlatRead32((r31 + 200));
    r0 = MemoryInline::FlatRead8((r5 + 187));
    r0 = (r0 & 254);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0_mrot_0 = (r0_rot_1 & 1);
    r0_mdest_0 = (r0 & -2);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r31 + 204));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r0_mrot_1 = (r0_rot_2 & 1);
    r0_mdest_1 = (r0 & -2);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r13 + -27252));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 * 80);
    r3 = (r31 + r0);
    r5 = MemoryInline::FlatRead32((r3 + 464));
    MemoryInline::FlatWrite32((r13 + -27256), r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80082184:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80082278;
    }
}

loc_80082188:
{
    r0 = MemoryInline::FlatRead8((r31 + 5429));
    r0 = (r0 * 80);
    r3 = (r31 + r0);
    r0 = MemoryInline::FlatRead32((r3 + 464));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_8008219C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800821E4;
    }
}

loc_800821A0:
{
    r3 = MemoryInline::FlatRead32((r31 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -16168));
    MemoryInline::FlatWriteFloat32((r3 + 44), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 48), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 52), f0.d);
    r4 = MemoryInline::FlatRead32((r31 + 132));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f0.d);
    r3 = MemoryInline::FlatRead32((r4 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f0.d);
    ctx->lr = 0x800821D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8019B940u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    r3 = MemoryInline::FlatRead32((r13 + -27256));
    r4 = MemoryInline::FlatRead32((r31 + 132));
    ctx->lr = 0x800821E0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8019B8F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    goto loc_80082278;
}

loc_800821E4:
{
    r4 = MemoryInline::FlatRead32((r31 + 132));
    r3 = r31;
    r6 = 0;
    r7 = 1;
    r8 = 2;
    ctx->lr = 0x800821FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x8007EE18u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27256));
    r4 = MemoryInline::FlatRead32((r31 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 68));
    MemoryInline::FlatWriteFloat32((r4 + 68), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 72));
    MemoryInline::FlatWriteFloat32((r4 + 72), f0.d);
    r4 = MemoryInline::FlatRead32((r31 + 132));
    r3 = MemoryInline::FlatRead32((r4 + 12));
    ctx->lr = 0x80082220u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8019B940u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    r3 = MemoryInline::FlatRead32((r31 + 120));
    r4 = MemoryInline::FlatRead32((r31 + 132));
    ctx->lr = 0x8008222Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8019B8F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    goto loc_80082278;
}

loc_80082230:
{
    r5 = MemoryInline::FlatRead32((r3 + 132));
    r0 = 0;
    r4 = MemoryInline::FlatRead8((r5 + 187));
    r4 = (r4 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r4));
    r5 = MemoryInline::FlatRead32((r3 + 196));
    r4 = MemoryInline::FlatRead8((r5 + 187));
    r4 = (r4 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r4));
    r5 = MemoryInline::FlatRead32((r3 + 200));
    r4 = MemoryInline::FlatRead8((r5 + 187));
    r4 = (r4 & 254);
    MemoryInline::FlatWrite8((r5 + 187), static_cast<uint8_t>(r4));
    r4 = MemoryInline::FlatRead32((r3 + 204));
    r3 = MemoryInline::FlatRead8((r4 + 187));
    r3 = (r3 & 254);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite32((r13 + -27256), r0);
}

loc_80082278:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC003FFF gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x80003FFF fpr_write=0x8000001F fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x800820AC func_800820AC preserves=true fpr_mask=0x00000000
