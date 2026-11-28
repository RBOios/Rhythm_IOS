#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005FB58(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_800618E8_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r24_rot_2 = 0;
    uint32_t r24_rot_3 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r4_ca_0 = 0;
    uint32_t r4_ca_1 = 0;
    uint32_t r4_ca_2 = 0;
    uint32_t r4_ca_3 = 0;
    uint32_t r4_ca_4 = 0;
    uint32_t r4_not_0 = 0;
    uint32_t r4_not_1 = 0;
    uint32_t r4_not_2 = 0;
    uint32_t r4_not_3 = 0;
    uint32_t r4_not_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_subfe_rb_0 = 0;
    uint32_t r4_subfe_rb_1 = 0;
    uint32_t r4_subfe_rb_2 = 0;
    uint32_t r4_subfe_rb_3 = 0;
    uint32_t r4_subfe_rb_4 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;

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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8005FB58;

loc_8005FB58:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x80104030 (9 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104030
    r0 = (r4 + -512);
    r7 = 1127219200;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
}

loc_8005FB78:
{
    MemoryInline::FlatWriteRam32((r1 + 8), r7);
    r29 = r3;
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 16), r7);
    r24 = r6;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800604DC;
    }
}

loc_8005FB90:
{
    r7 = 0x802F0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r7 = (r7 + -18360);
    r7_addr_0 = (r7 + r0);
    r7 = MemoryInline::FlatRead32(r7_addr_0);
    ctr = r7;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8005FBA8u:
        goto loc_8005FBA8;
        break;
    case 0x8005FCB0u:
        goto loc_8005FCB0;
        break;
    case 0x8005FDE4u:
        goto loc_8005FDE4;
        break;
    case 0x8005FE64u:
        goto loc_8005FE64;
        break;
    case 0x8005FF38u:
        goto loc_8005FF38;
        break;
    case 0x8005FFACu:
        goto loc_8005FFAC;
        break;
    case 0x8005FFB8u:
        goto loc_8005FFB8;
        break;
    case 0x80060100u:
        goto loc_80060100;
        break;
    case 0x80060138u:
        goto loc_80060138;
        break;
    case 0x80060164u:
        goto loc_80060164;
        break;
    case 0x800601BCu:
        goto loc_800601BC;
        break;
    case 0x800601F8u:
        goto loc_800601F8;
        break;
    case 0x80060214u:
        goto loc_80060214;
        break;
    case 0x80060274u:
        goto loc_80060274;
        break;
    case 0x800602B4u:
        goto loc_800602B4;
        break;
    case 0x80060334u:
        goto loc_80060334;
        break;
    case 0x800603C4u:
        goto loc_800603C4;
        break;
    case 0x800603DCu:
        goto loc_800603DC;
        break;
    case 0x80060404u:
        goto loc_80060404;
        break;
    case 0x80060474u:
        goto loc_80060474;
        break;
    case 0x8006048Cu:
        goto loc_8006048C;
        break;
    case 0x8006049Cu:
        goto loc_8006049C;
        break;
    case 0x800604A8u:
        goto loc_800604A8;
        break;
    case 0x800604C0u:
        goto loc_800604C0;
        break;
    default:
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
        ctx->gpr[11] = r11;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->fpr[2] = f2;
        ctx->fpr[3] = f3;
        ctx->fpr[4] = f4;
        ctx->fpr[5] = f5;
        ctx->fpr[6] = f6;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8005FBA8:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = 132;
    ctx->lr = 0x8005FBB4u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9014u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8005FBB8:
{
    r27 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005FBF4;
    }
}

loc_8005FBC0:
{
    ctx->lr = 0x8005FBC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E7A10u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    r4 = 0x802F0000u;
    r3 = r27;
    r4 = (r4 + -11296);
    MemoryInline::FlatWrite32(r27, r4);
    r4 = 0;
    // inline leaf 0x8008EA08 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 121), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8008EA08
    r3 = 0x802F0000u;
    r3 = (r3 + -18448);
    MemoryInline::FlatWrite32(r27, r3);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r27 + 128), r0);
}

loc_8005FBF4:
{
    r3 = r27;
    r4 = 4;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    guest_range_5 = MemoryInline::ResolveRangeHost((r3 + 12), 0, 116u, false, true);
    MemoryInline::WriteResolved32(guest_range_5, 0u, (r3 + 12), r4);
    MemoryInline::WriteResolved8(guest_range_5, 32u, (r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r4 = MemoryInline::FlatRead32((r3 + 1776));
    // inline leaf 0x80063A10 (5 guest instruction(s))
    r0 = (r4 * 52);
    r3 = 0x80250000u;
    r3 = (r3 + 1824);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80063A10
    r4 = MemoryInline::FlatRead32((r29 + 252));
    r5 = r3;
    f2.d = MemoryInline::FlatReadFloat32((r3 + 36));
    r3 = r27;
    f1.d = MemoryInline::FlatReadFloat32((r4 + 1784));
    f3.d = MemoryInline::FlatReadFloat32((r5 + 40));
    f4.d = MemoryInline::FlatReadFloat32((r5 + 44));
    f5.d = MemoryInline::FlatReadFloat32((r5 + 48));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 76u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f1.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f2.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 76u, (r3 + 88), f1.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 80u, (r3 + 92), f2.d);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_5, 84u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f3.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f4.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_5, 84u, (r3 + 96), f3.d);
        MemoryInline::WriteResolvedFloat32(guest_range_5, 88u, (r3 + 100), f4.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_5, 92u, (r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r4 = r27;
    r5 = 1;
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1784));
    MemoryInline::WriteResolvedFloat32(guest_range_5, 112u, (r27 + 124), f0.d);
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    ctx->lr = 0x8005FC4Cu;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E9028u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r29 + 252));
    r3 = MemoryInline::FlatRead32((r4 + 84));
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005FC5C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005FCA0;
    }
}

loc_8005FC60:
{
    r0 = MemoryInline::FlatRead32((r4 + 1812));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005FC68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005FC80;
    }
}

loc_8005FC6C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8005FC70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005FC88;
    }
}

loc_8005FC74:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8005FC78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005FC90;
    }
}

loc_8005FC7C:
{
    goto loc_8005FC98;
}

loc_8005FC80:
{
    r4 = 4;
    goto loc_8005FC9C;
}

loc_8005FC88:
{
    r4 = 5;
    goto loc_8005FC9C;
}

loc_8005FC90:
{
    r4 = 6;
    goto loc_8005FC9C;
}

loc_8005FC98:
{
    r4 = 6;
}

loc_8005FC9C:
{
    ctx->lr = 0x8005FCA0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_8005FCA0:
{
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 1812), r0);
    goto loc_800604F0;
}

loc_8005FCB0:
{
    r4 = MemoryInline::FlatRead32((r6 + 4));
    r31 = MemoryInline::FlatRead32(r6);
    r0 = (0 - r4);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (r0 | r4);
    r4 = r31;
    r24_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r24 = (r24_rot_1 & 1);
    // inline leaf 0x80063A10 (5 guest instruction(s))
    r0 = (r4 * 52);
    r3 = 0x80250000u;
    r3 = (r3 + 1824);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80063A10
}

loc_8005FCD4:
{
    r27 = r3;
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_8005FCE8;
    }
}

loc_8005FCDC:
{
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r26 = (r3 + 52);
    goto loc_8005FCF0;
}

loc_8005FCE8:
{
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r26 = (r3 + 916);
}

loc_8005FCF0:
{
}

loc_8005FCF4:
{
    if ((static_cast<int32_t>(r24) != static_cast<int32_t>(0))) {
        goto loc_8005FD88;
    }
}

loc_8005FCF8:
{
}

loc_8005FCFC:
{
    if ((static_cast<uint32_t>(r30) != static_cast<uint32_t>(1))) {
        goto loc_8005FD88;
    }
}

loc_8005FD00:
{
    r25 = MemoryInline::FlatRead32((r26 + 860));
    r4 = r25;
    // inline leaf 0x80063A10 (5 guest instruction(s))
    r0 = (r4 * 52);
    r3 = 0x80250000u;
    r3 = (r3 + 1824);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80063A10
    r4 = MemoryInline::FlatRead32((r29 + 252));
    r28 = r3;
    r0 = MemoryInline::FlatRead8((r4 + 1788));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005FD1C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005FD88;
    }
}

loc_8005FD20:
{
    r0 = (r25 - r31);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r25) >= static_cast<uint32_t>(r31) ? 1u : 0u) << 29);
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(1));
    r0 = (r0_rot_1 & 1);
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4_subfe_rb_1 = r4;
    r4_not_1 = ~(r0);
    r4_ca_1 = (xer >> 29) & 1u;
    r4 = (r4_not_1 + r4_subfe_rb_1);
    r4 = (r4 + r4_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4_not_1)) + static_cast<uint64_t>(static_cast<uint32_t>(r4_subfe_rb_1)) + (static_cast<uint64_t>(static_cast<uint32_t>(r4_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19744));
    r0 = (r4 + 735);
    r5 = 0;
    r4 = (r0 & 65535);
    ctx->lr = 0x8005FD48u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r4 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r28 + 12));
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1800));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    ctx->lr = 0x8005FD68u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E64C4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r4 = 60;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 12));
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1800));
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    f1.d = PpcFmulsInline(f1.d, f0.d);
    ctx->lr = 0x8005FD88u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E64C4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8005FD88:
{
    r3 = r26;
    r4 = r31;
    r5 = r24;
    // inline leaf 0x800618D4 (10 guest instruction(s))
}

loc_inl7_0x800618D4:
{
    r0 = (r4 * 52);
    r6 = 0x80250000u;
}

loc_inl7_0x800618E0:
{
    MemoryInline::FlatWrite32((r3 + 860), r4);
    r6 = (r6 + 1824);
    addr_lfsx_800618E8_loc_0 = (r6 + r0);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_800618E8_loc_0);
    MemoryInline::FlatWriteFloat32((r3 + 816), f0.d);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_inl7_return;
    }
}

loc_inl7_0x800618F4:
{
    MemoryInline::FlatWriteFloat32((r3 + 12), f0.d);
    goto loc_inl7_cont_800618D4;
}

loc_inl7_return:
{
}

loc_inl7_cont_800618D4:
{
    // end of inlined leaf 0x800618D4
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(1));
}

loc_8005FD9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800604F0;
    }
}

loc_8005FDA0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27928));
    r4 = 2;
    // inline leaf 0x801D6B20 (4 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r3 + 84));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 1020);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    // end of inlined leaf 0x801D6B20
    r5 = MemoryInline::FlatRead32((r27 + 4));
    r4 = 0;
    r0 = MemoryInline::FlatRead32((r27 + 8));
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    r0 = (r0 ^ -2147483648);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -19680));
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80039F30u>(ctx);
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    goto loc_800604F0;
}

loc_8005FDE4:
{
    r25 = MemoryInline::FlatRead32((r3 + 252));
    r0 = MemoryInline::FlatRead8((r25 + 2300));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005FDF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800604F0;
    }
}

loc_8005FDF4:
{
    r0 = MemoryInline::FlatRead32((r25 + 2296));
    r4 = 14;
    r3 = MemoryInline::FlatRead32((r25 + 948));
    r0 = (r0 * 236);
    r5 = (r25 + r0);
    r26 = (r5 + 1824);
    ctx->lr = 0x8005FE10u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 948));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    f1.d = MemoryInline::FlatReadFloat32((r25 + 1760));
    r3 = r26;
    f2.d = MemoryInline::FlatReadFloat32((r25 + 1764));
    r4 = (r25 + 1744);
    f3.d = MemoryInline::FlatReadFloat32((r25 + 928));
    r5 = (r25 + 1748);
    f4.d = MemoryInline::FlatReadFloat32((r2 + -19740));
    r6 = (r25 + 928);
    f5.d = MemoryInline::FlatReadFloat32((r2 + -19736));
    ctx->lr = 0x8005FE44u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80061D7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19732));
    r0 = 0;
    MemoryInline::FlatWriteFloat32((r26 + 152), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19728));
    MemoryInline::FlatWriteFloat32((r26 + 156), f0.d);
    r3 = MemoryInline::FlatRead32((r29 + 252));
    MemoryInline::FlatWrite8((r3 + 2300), static_cast<uint8_t>(r0));
    goto loc_800604F0;
}

loc_8005FE64:
{
    r27 = MemoryInline::FlatRead32((r3 + 252));
    r0 = MemoryInline::FlatRead32((r27 + 2296));
    r3 = r27;
    r4 = MemoryInline::FlatRead32((r27 + 1776));
    r0 = (r0 * 236);
    r5 = (r27 + r0);
    r26 = (r5 + 1824);
    // inline leaf 0x80063A10 (5 guest instruction(s))
    r0 = (r4 * 52);
    r3 = 0x80250000u;
    r3 = (r3 + 1824);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80063A10
    r5 = MemoryInline::FlatRead32((r29 + 252));
    r30 = r3;
    r4 = 13;
    r3 = MemoryInline::FlatRead32((r5 + 948));
    ctx->lr = 0x8005FE98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 948));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r5 = MemoryInline::FlatRead32((r29 + 252));
    r3 = r26;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19724));
    r4 = (r27 + 880);
    f2.d = MemoryInline::FlatReadFloat32((r5 + 1784));
    r5 = (r27 + 884);
    f0.d = MemoryInline::FlatReadFloat32((r30 + 44));
    r6 = (r27 + 64);
    f3.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19720));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f3.d / f1.d));
    ctx->lr = 0x8005FED8u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80061F7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19716));
    r0 = 1;
    MemoryInline::FlatWriteFloat32((r26 + 152), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19712));
    MemoryInline::FlatWriteFloat32((r26 + 156), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19708));
    MemoryInline::FlatWrite8((r26 + 164), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r29 + 252));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1784));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8005FF00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8005FF0C;
    }
}

loc_8005FF04:
{
    r4 = MemoryInline::FlatRead16((r30 + 18));
    goto loc_8005FF10;
}

loc_8005FF0C:
{
    r4 = MemoryInline::FlatRead16((r30 + 22));
}

loc_8005FF10:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19744));
    ctx->lr = 0x8005FF20u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = 0;
    r4 = MemoryInline::FlatRead16((r30 + 24));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19744));
    ctx->lr = 0x8005FF34u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800604F0;
}

loc_8005FF38:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = MemoryInline::FlatRead32((r3 + 2296));
    r4 = MemoryInline::FlatRead32((r3 + 1776));
    r0 = (r0 * 236);
    r5 = (r3 + r0);
    r26 = (r5 + 1824);
    // inline leaf 0x80063A10 (5 guest instruction(s))
    r0 = (r4 * 52);
    r3 = 0x80250000u;
    r3 = (r3 + 1824);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80063A10
    r3 = r26;
    // inline leaf 0x8006206C (37 guest instruction(s))
    guest_range_3 = MemoryInline::ResolveRangeHost((r3 + 4), 0, 228u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r3 + 4));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 164u, (r3 + 168));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 168u, (r3 + 172));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 172u, (r3 + 176));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 176u, (r3 + 180));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 180u, (r3 + 184));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 184u, (r3 + 188));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 188u, (r3 + 192));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 192u, (r3 + 196));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 196u, (r3 + 200));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 200u, (r3 + 204));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 204u, (r3 + 208));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 208u, (r3 + 212));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 212u, (r3 + 216));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 216u, (r3 + 220));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 220u, (r3 + 224));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_3, 224u, (r3 + 228));
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r3 + 97), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x8006206C
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r4 = 17;
    r3 = MemoryInline::FlatRead32((r3 + 948));
    ctx->lr = 0x8005FF6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 757;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19744));
    r5 = 0;
    ctx->lr = 0x8005FF80u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 1776));
    r0 = (r3 + -4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_8005FF90:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800604F0;
    }
}

loc_8005FF94:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r4 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19704));
    r5 = 0;
    ctx->lr = 0x8005FFA8u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E64C4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800604F0;
}

loc_8005FFAC:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x800612E4 (10 guest instruction(s))
}

loc_inl14_0x800612E4:
{
    r4 = MemoryInline::FlatRead32((r3 + 2296));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite32((r3 + 2296), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_inl14_0x800612F4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_inl14_0x80061300;
    }
}

loc_inl14_0x800612F8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 2296), r0);
}

loc_inl14_0x80061300:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2300), static_cast<uint8_t>(r0));
}

loc_inl14_cont_800612E4:
{
    // end of inlined leaf 0x800612E4
    goto loc_800604F0;
}

loc_8005FFB8:
{
}

loc_8005FFBC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_8005FFDC;
    }
}

loc_8005FFC0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_8005FFC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800600B8;
    }
}

loc_8005FFC8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_8005FFCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800600C8;
    }
}

loc_8005FFD0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
}

loc_8005FFD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800600E4;
    }
}

loc_8005FFD8:
{
    goto loc_800604F0;
}

loc_8005FFDC:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 252), 0, 4u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 16300), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    r0 = MemoryInline::FlatRead8((r4 + 16300));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005FFF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800604F0;
    }
}

loc_8005FFF8:
{
    r11 = 20;
    MemoryInline::FlatWrite32((r4 + 15664), r11);
    r10 = 40;
    r9 = 60;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    r8 = 80;
    r7 = 100;
    r6 = 120;
    MemoryInline::FlatWrite32((r4 + 15704), r10);
    r5 = 140;
    r0 = 160;
    r11 = 180;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    r10 = 200;
    MemoryInline::FlatWrite32((r4 + 15744), r9);
    r9 = 220;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 15784), r8);
    r8 = 240;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 15824), r7);
    r7 = 260;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 15864), r6);
    r6 = 280;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 15904), r5);
    r5 = 300;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 15944), r0);
    r0 = 320;
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 15984), r11);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 16024), r10);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 16064), r9);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 16104), r8);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 16144), r7);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 16184), r6);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 16224), r5);
    r4 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r3 + 252));
    MemoryInline::FlatWrite32((r4 + 16264), r0);
    goto loc_800604F0;
}

loc_800600B8:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 16300), static_cast<uint8_t>(r0));
    goto loc_800604F0;
}

loc_800600C8:
{
    r5 = MemoryInline::FlatRead32(r6);
    r4 = 1;
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r6 = MemoryInline::FlatRead32((r6 + 4));
    r7 = MemoryInline::FlatRead32((r24 + 8));
    ctx->lr = 0x800600E0u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8006303Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800604F0;
}

loc_800600E4:
{
    r5 = MemoryInline::FlatRead32(r6);
    r4 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r6 = MemoryInline::FlatRead32((r6 + 4));
    r7 = MemoryInline::FlatRead32((r24 + 8));
    ctx->lr = 0x800600FCu;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8006303Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800604F0;
}

loc_80060100:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    r4 = MemoryInline::FlatRead32((r3 + 252));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -19672));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f3.d = MemoryInline::FlatReadFloat32((r4 + 17204));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19700));
    MemoryInline::FlatWriteFloat32((r4 + 17200), f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19696));
    f1.d = PpcFmulsInline(f1.d, f2.d);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 17204), f0.d);
    goto loc_800604F0;
}

loc_80060138:
{
    r0 = MemoryInline::FlatRead32(r6);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -19680));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19696));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 17208), f0.d);
    goto loc_800604F0;
}

loc_80060164:
{
    r0 = MemoryInline::FlatRead32(r6);
    r4 = r30;
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    r5 = 0;
    r7 = MemoryInline::FlatRead32((r6 + 4));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r0 = MemoryInline::FlatRead32((r6 + 8));
    MemoryInline::FlatWriteRam32((r1 + 20), r7);
    f5.d = MemoryInline::FlatReadFloat64((r2 + -19672));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f5.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -19692));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f4.d / f3.d));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f5.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f3.d));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f3.d));
    // inline leaf 0x80063938 (30 guest instruction(s))
}

loc_inl15_0x80063938:
{
    r0 = (r4 * 36);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_inl15_0x80063940:
{
    r3 = (r3 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl15_0x80063988;
    }
}

loc_inl15_0x80063948:
{
    guest_range_6 = MemoryInline::ResolveRangeHost((r3 + 17240), 0, 36u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_6, 0u, (r3 + 17240), f1.d);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    f6.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    MemoryInline::WriteResolvedFloat32(guest_range_6, 4u, (r3 + 17244), f2.d);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f4.d));
    MemoryInline::WriteResolvedFloat32(guest_range_6, 8u, (r3 + 17248), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f5.d));
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 24u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f6.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f5.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_6, 24u, (r3 + 17264), f6.d);
        MemoryInline::WriteResolvedFloat32(guest_range_6, 28u, (r3 + 17268), f5.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_6, 32u, (r3 + 17272), f4.d);
    if (!MemoryInline::WriteResolvedPair32(guest_range_6, 12u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f1.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_6, 12u, (r3 + 17252), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_6, 16u, (r3 + 17256), f1.d);
    }
    MemoryInline::WriteResolvedFloat32(guest_range_6, 20u, (r3 + 17260), f0.d);
    goto loc_inl15_cont_80063938;
}

loc_inl15_0x80063988:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 17240));
    MemoryInline::FlatWriteFloat32((r3 + 17252), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 17244));
    MemoryInline::FlatWriteFloat32((r3 + 17256), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 17248));
    MemoryInline::FlatWriteFloat32((r3 + 17260), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 17264), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 17268), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 17272), f3.d);
}

loc_inl15_cont_80063938:
{
    // end of inlined leaf 0x80063938
    goto loc_800604F0;
}

loc_800601BC:
{
}

loc_800601C0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_800601E8;
    }
}

loc_800601C4:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -19672));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19688));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f1.d));
    // inline leaf 0x800639B0 (10 guest instruction(s))
}

loc_inl16_0x800639B0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -19652));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_inl16_0x800639B8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl16_0x800639C8;
    }
}

loc_inl16_0x800639BC:
{
    MemoryInline::FlatWriteFloat32((r3 + 17600), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 17604), f1.d);
    goto loc_inl16_cont_800639B0;
}

loc_inl16_0x800639C8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19632));
    MemoryInline::FlatWriteFloat32((r3 + 17600), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 17604), f2.d);
}

loc_inl16_cont_800639B0:
{
    // end of inlined leaf 0x800639B0
    goto loc_800604F0;
}

loc_800601E8:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19744));
    // inline leaf 0x800639B0 (10 guest instruction(s))
}

loc_inl17_0x800639B0:
{
    f2.d = MemoryInline::FlatReadFloat32((r2 + -19652));
    SetCRFloatResident(cr, 0, f1.d, f2.d);
}

loc_inl17_0x800639B8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_inl17_0x800639C8;
    }
}

loc_inl17_0x800639BC:
{
    MemoryInline::FlatWriteFloat32((r3 + 17600), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 17604), f1.d);
    goto loc_inl17_cont_800639B0;
}

loc_inl17_0x800639C8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19632));
    MemoryInline::FlatWriteFloat32((r3 + 17600), f0.d);
    MemoryInline::FlatWriteFloat32((r3 + 17604), f2.d);
}

loc_inl17_cont_800639B0:
{
    // end of inlined leaf 0x800639B0
    goto loc_800604F0;
}

loc_800601F8:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -19672));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 1784), f0.d);
    goto loc_800604F0;
}

loc_80060214:
{
}

loc_80060218:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80060228;
    }
}

loc_8006021C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r26 = (r3 + 52);
    goto loc_80060230;
}

loc_80060228:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r26 = (r3 + 916);
}

loc_80060230:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80060234:
{
    r3 = MemoryInline::FlatRead32((r26 + 32));
    r4 = 11;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80060244;
    }
}

loc_80060240:
{
    r4 = 3;
}

loc_80060244:
{
    ctx->lr = 0x80060248u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r26 + 32));
    r0 = 0;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -19672));
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32(r24);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r3 = MemoryInline::FlatRead32((r26 + 32));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_800604F0;
}

loc_80060274:
{
}

loc_80060278:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80060288;
    }
}

loc_8006027C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r26 = (r3 + 52);
    goto loc_80060290;
}

loc_80060288:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r26 = (r3 + 916);
}

loc_80060290:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80060294:
{
    r3 = MemoryInline::FlatRead32((r26 + 32));
    r4 = 15;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800602A4;
    }
}

loc_800602A0:
{
    r4 = 9;
}

loc_800602A4:
{
    ctx->lr = 0x800602A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r26 + 32));
    ctx->lr = 0x800602B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCE08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_800604F0;
}

loc_800602B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800602B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800602D0;
    }
}

loc_800602BC:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 15;
    r3 = MemoryInline::FlatRead32((r3 + 84));
    ctx->lr = 0x800602CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_800604F0;
}

loc_800602D0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_800602D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800602EC;
    }
}

loc_800602D8:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = 15;
    r3 = MemoryInline::FlatRead32((r3 + 948));
    ctx->lr = 0x800602E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_800604F0;
}

loc_800602EC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_800602F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800604F0;
    }
}

loc_800602F4:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 948));
    r4 = MemoryInline::FlatRead16((r3 + 14));
    r0 = MemoryInline::FlatRead8((r3 + 169));
}

loc_80060308:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(13))) {
        goto loc_80060314;
    }
}

loc_8006030C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80060310:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80060328;
    }
}

loc_80060314:
{
    r4 = (r4 + 65536);
    r0 = (r4 + -15);
    r0 = (r0 & 65535);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80060324:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800604F0;
    }
}

loc_80060328:
{
    r4 = 16;
    ctx->lr = 0x80060330u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_800604F0;
}

loc_80060334:
{
    r0 = (r5 + -1);
    guest_range_2 = MemoryInline::ResolveRangeHost((r3 + 252), 0, 4u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    MemoryInline::FlatWrite8((r4 + 16356), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16412), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16468), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16524), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16580), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16636), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16692), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16748), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16804), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16860), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16916), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 16972), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 17028), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 17084), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 17140), static_cast<uint8_t>(r0));
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r3 + 252));
    MemoryInline::FlatWrite8((r4 + 17196), static_cast<uint8_t>(r0));
    goto loc_800604F0;
}

loc_800603C4:
{
    r0 = (r5 + -1);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r4 = (r4_rot_3 & 134217727);
    // inline leaf 0x800639D8 (12 guest instruction(s))
}

loc_inl18_0x800639D8:
{
    r0 = MemoryInline::FlatRead8((r3 + 1788));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r4));
}

loc_inl18_0x800639E0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl18_return;
    }
}

loc_inl18_0x800639E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_inl18_0x800639E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_inl18_0x800639F8;
    }
}

loc_inl18_0x800639EC:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19632));
    MemoryInline::FlatWriteFloat32((r3 + 1800), f0.d);
    goto loc_inl18_0x80063A00;
}

loc_inl18_0x800639F8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19652));
    MemoryInline::FlatWriteFloat32((r3 + 1800), f0.d);
}

loc_inl18_0x80063A00:
{
    MemoryInline::FlatWrite8((r3 + 1788), static_cast<uint8_t>(r4));
    goto loc_inl18_cont_800639D8;
}

loc_inl18_return:
{
}

loc_inl18_cont_800639D8:
{
    // end of inlined leaf 0x800639D8
    goto loc_800604F0;
}

loc_800603DC:
{
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f2.d = MemoryInline::FlatReadFloat64((r2 + -19672));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -19684));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32(r6);
    f1.d = PpcFmulsInline(f1.d, f0.d);
    // inline leaf 0x80063A08 (2 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 1800), f1.d);
    // end of inlined leaf 0x80063A08
    goto loc_800604F0;
}

loc_80060404:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = MemoryInline::FlatRead32((r3 + 1776));
    // inline leaf 0x80063A10 (5 guest instruction(s))
    r0 = (r4 * 52);
    r3 = 0x80250000u;
    r3 = (r3 + 1824);
    r3 = (r3 + r0);
    // end of inlined leaf 0x80063A10
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80060414:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006043C;
    }
}

loc_80060418:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(1));
}

loc_8006041C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80060444;
    }
}

loc_80060420:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(2));
}

loc_80060424:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006044C;
    }
}

loc_80060428:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(3));
}

loc_8006042C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80060454;
    }
}

loc_80060430:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(4));
}

loc_80060434:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8006045C;
    }
}

loc_80060438:
{
    goto loc_80060460;
}

loc_8006043C:
{
    r4 = MemoryInline::FlatRead16((r3 + 26));
    goto loc_80060460;
}

loc_80060444:
{
    r4 = MemoryInline::FlatRead16((r3 + 28));
    goto loc_80060460;
}

loc_8006044C:
{
    r4 = MemoryInline::FlatRead16((r3 + 30));
    goto loc_80060460;
}

loc_80060454:
{
    r4 = MemoryInline::FlatRead16((r3 + 32));
    goto loc_80060460;
}

loc_8006045C:
{
    r4 = MemoryInline::FlatRead16((r3 + 34));
}

loc_80060460:
{
    r3 = MemoryInline::FlatRead32((r13 + -27932));
    r5 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -19744));
    ctx->lr = 0x80060470u;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E4E30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800604F0;
}

loc_80060474:
{
    r0 = (r5 + -1);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 134217727);
    MemoryInline::FlatWrite8((r3 + 1804), static_cast<uint8_t>(r0));
    goto loc_800604F0;
}

loc_8006048C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 1805), static_cast<uint8_t>(r0));
    goto loc_800604F0;
}

loc_8006049C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    MemoryInline::FlatWrite32((r3 + 1808), r5);
    goto loc_800604F0;
}

loc_800604A8:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = MemoryInline::FlatRead32((r3 + 1812));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_800604B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_800604F0;
    }
}

loc_800604B8:
{
    MemoryInline::FlatWrite32((r3 + 1812), r5);
    goto loc_800604F0;
}

loc_800604C0:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 1);
    MemoryInline::FlatWrite8((r3 + 17608), static_cast<uint8_t>(r0));
    goto loc_800604F0;
}

loc_800604DC:
{
    r3 = r29;
    r5 = r30;
    r6 = r24;
    ctx->lr = 0x800604ECu;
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8008D268u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_800604F4;
}

loc_800604F0:
{
    r3 = 0;
}

loc_800604F4:
{
    r11 = (r1 + 64);
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_4 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_4, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_4, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_4, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_4, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_4, 28u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010407C
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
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
    ctx->gpr[11] = r11;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8005FB58 func_8005FB58 preserves=true fpr_mask=0x00000000
