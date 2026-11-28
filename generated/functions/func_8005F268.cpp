#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8005F268(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8005F268;

loc_8005F268:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_2, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_2, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_2, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_2, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r0 = (r4 + -512);
    r28 = r3;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
}

loc_8005F288:
{
    r27 = r5;
    r26 = r6;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8005F754;
    }
}

loc_8005F294:
{
    r7 = 0x802F0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r7 = (r7 + -18896);
    r7_addr_0 = (r7 + r0);
    r7 = MemoryInline::FlatRead32(r7_addr_0);
    ctr = r7;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8005F2ACu:
        goto loc_8005F2AC;
        break;
    case 0x8005F428u:
        goto loc_8005F428;
        break;
    case 0x8005F454u:
        goto loc_8005F454;
        break;
    case 0x8005F494u:
        goto loc_8005F494;
        break;
    case 0x8005F534u:
        goto loc_8005F534;
        break;
    case 0x8005F57Cu:
        goto loc_8005F57C;
        break;
    case 0x8005F634u:
        goto loc_8005F634;
        break;
    case 0x8005F644u:
        goto loc_8005F644;
        break;
    case 0x8005F650u:
        goto loc_8005F650;
        break;
    case 0x8005F668u:
        goto loc_8005F668;
        break;
    case 0x8005F680u:
        goto loc_8005F680;
        break;
    case 0x8005F6A4u:
        goto loc_8005F6A4;
        break;
    case 0x8005F6BCu:
        goto loc_8005F6BC;
        break;
    case 0x8005F6E0u:
        goto loc_8005F6E0;
        break;
    case 0x8005F6FCu:
        goto loc_8005F6FC;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[11] = r11;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->fpr[0] = f0;
        ctx->fpr[1] = f1;
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8005F2AC:
{
    r30 = 0x802F0000u;
    r29 = 0x802F0000u;
    r30 = (r30 + -11296);
    r27 = 0;
    r29 = (r29 + -18984);
    goto loc_8005F324;
}

loc_8005F2C4:
{
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = 140;
    ctx->lr = 0x8005F2D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8005F2D4:
{
    r31 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005F300;
    }
}

loc_8005F2DC:
{
    ctx->lr = 0x8005F2E0u;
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
    MemoryInline::FlatWrite32(r31, r30);
    r3 = r31;
    r4 = 0;
    // inline leaf 0x8008EA08 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 121), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x8008EA08
    MemoryInline::FlatWrite32(r31, r29);
    r3 = MemoryInline::FlatRead32((r13 + -27936));
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r31 + 124), r0);
}

loc_8005F300:
{
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r27));
    r3 = r31;
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r4 = (r4_rot_2 & 134217727);
    ctx->lr = 0x8005F310u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005F080u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -27952));
    r4 = r31;
    r5 = 1;
    ctx->lr = 0x8005F320u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = (r27 + 1);
}

loc_8005F324:
{
    r5 = MemoryInline::FlatRead32((r28 + 252));
    r0 = MemoryInline::FlatRead32((r5 + 1832));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(r0));
}

loc_8005F330:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005F2C4;
    }
}

loc_8005F334:
{
    r0 = MemoryInline::FlatRead32(r26);
}

loc_8005F33C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(6))) {
        goto loc_8005F3D4;
    }
}

loc_8005F340:
{
    r6 = (r0 * 44);
    r4 = 0x80240000u;
    r0 = 0;
    r4 = (r4 + -24);
    r4_addr_1 = (r4 + r6);
    r3 = MemoryInline::FlatRead32(r4_addr_1);
    r4 = (r4 + r6);
    guest_range_0 = MemoryInline::ResolveRangeHost((r5 + 100), 0, 44u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r5 + 100), r3);
    guest_range_1 = MemoryInline::ResolveRangeHost((r4 + 4), 0, 40u, true, false);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r4 + 4));
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r5 + 104), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r4 + 8));
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r5 + 108), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r4 + 12));
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r5 + 112), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r4 + 16));
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r5 + 116), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r4 + 20));
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r5 + 120), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r4 + 24));
    MemoryInline::WriteResolved32(guest_range_0, 24u, (r5 + 124), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r4 + 28));
    MemoryInline::WriteResolved32(guest_range_0, 28u, (r5 + 128), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r4 + 32));
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r5 + 132), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r4 + 36));
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r5 + 136), r3);
    r3 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r4 + 40));
    MemoryInline::WriteResolved32(guest_range_0, 40u, (r5 + 140), r3);
    r3 = MemoryInline::FlatRead32((r28 + 252));
    MemoryInline::FlatWrite32((r3 + 96), r0);
    r3 = MemoryInline::FlatRead32((r28 + 252));
    MemoryInline::FlatWrite32((r3 + 176), r0);
    r3 = MemoryInline::FlatRead32((r28 + 252));
    MemoryInline::FlatWrite32((r3 + 276), r0);
    r3 = MemoryInline::FlatRead32((r28 + 252));
    MemoryInline::FlatWrite32((r3 + 376), r0);
    r3 = MemoryInline::FlatRead32((r28 + 252));
    MemoryInline::FlatWrite32((r3 + 476), r0);
}

loc_8005F3D4:
{
    r4 = MemoryInline::FlatRead32((r28 + 252));
    r3 = MemoryInline::FlatRead32((r4 + 96));
}

loc_8005F3E0:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_8005F3F0;
    }
}

loc_8005F3E4:
{
    r0 = MemoryInline::FlatRead8((r4 + 104));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005F3EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F404;
    }
}

loc_8005F3F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8005F3F4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8005F414;
    }
}

loc_8005F3F8:
{
    r0 = MemoryInline::FlatRead8((r4 + 124));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8005F400:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8005F414;
    }
}

loc_8005F404:
{
    r0 = MemoryInline::FlatRead8((r4 + 92));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 134217727);
    MemoryInline::FlatWrite8((r4 + 92), static_cast<uint8_t>(r0));
}

loc_8005F414:
{
    r4 = MemoryInline::FlatRead32((r28 + 252));
    r3 = MemoryInline::FlatRead32((r4 + 96));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32((r4 + 96), r0);
    goto loc_8005F768;
}

loc_8005F428:
{
    r27 = 0;
    r29 = 0;
}

loc_8005F430:
{
    r0 = MemoryInline::FlatRead32((r28 + 252));
    r3 = (r0 + r29);
    r3 = (r3 + 144);
    ctx->lr = 0x8005F440u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005E6A4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r27 = (r27 + 1);
    r29 = (r29 + 100);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(4));
}

loc_8005F44C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005F430;
    }
}

loc_8005F450:
{
    goto loc_8005F768;
}

loc_8005F454:
{
    r27 = 0;
    r29 = 0;
}

loc_8005F45C:
{
    r0 = MemoryInline::FlatRead32((r28 + 252));
    r3 = (r0 + r29);
    r3 = (r3 + 144);
    ctx->lr = 0x8005F46Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005E6E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r27 = (r27 + 1);
    r29 = (r29 + 100);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(4));
}

loc_8005F478:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005F45C;
    }
}

loc_8005F47C:
{
    r3 = MemoryInline::FlatRead32((r28 + 252));
    r0 = MemoryInline::FlatRead8((r3 + 92));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 134217727);
    MemoryInline::FlatWrite8((r3 + 92), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F494:
{
    r29 = 0;
    r30 = 0;
    r31 = 3;
}

loc_8005F4A0:
{
    r4 = MemoryInline::FlatRead32((r13 + -27440));
    r3 = (r4 + -3);
    r0 = (3 - r4);
    r0 = ~(r3 | r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 31);
    r0 = (r31 & ~r0);
}

loc_8005F4BC:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(r0))) {
        goto loc_8005F520;
    }
}

loc_8005F4C0:
{
}

loc_8005F4C4:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(3))) {
        goto loc_8005F4D8;
    }
}

loc_8005F4C8:
{
    r3 = MemoryInline::FlatRead32((r28 + 252));
    r0 = MemoryInline::FlatRead8((r3 + 1828));
}

loc_8005F4D4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8005F520;
    }
}

loc_8005F4D8:
{
    r0 = (r4 + -3);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(r0));
}

loc_8005F4E8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F508;
    }
}

loc_8005F4EC:
{
    r0 = MemoryInline::FlatRead32((r28 + 252));
    r4 = 2;
    r5 = 0;
    r3 = (r0 + r30);
    r3 = (r3 + 144);
    ctx->lr = 0x8005F504u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005E74Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8005F520;
}

loc_8005F508:
{
    r0 = MemoryInline::FlatRead32((r28 + 252));
    r4 = 0;
    r5 = 0;
    r3 = (r0 + r30);
    r3 = (r3 + 144);
    ctx->lr = 0x8005F520u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005E74Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8005F520:
{
    r29 = (r29 + 1);
    r30 = (r30 + 100);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(4));
}

loc_8005F52C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005F4A0;
    }
}

loc_8005F530:
{
    goto loc_8005F768;
}

loc_8005F534:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8005F538:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F558;
    }
}

loc_8005F53C:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & 1);
    MemoryInline::FlatWrite8((r3 + 1824), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F558:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_8005F55C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F768;
    }
}

loc_8005F560:
{
    r4 = MemoryInline::FlatRead32((r6 + 4));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & 1);
    MemoryInline::FlatWrite8((r3 + 1825), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F57C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8005F580:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F5BC;
    }
}

loc_8005F584:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 80));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r3 = MemoryInline::FlatRead32((r28 + 252));
    r3 = MemoryInline::FlatRead32((r3 + 84));
    // inline leaf 0x801DCDE8 (5 guest instruction(s))
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1604));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    // end of inlined leaf 0x801DCDE8
    r3 = MemoryInline::FlatRead32((r13 + -27808));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -27804));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r13 + -27800));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F5BC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_8005F5C0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F600;
    }
}

loc_8005F5C4:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    r27 = 0;
    r29 = 0;
    MemoryInline::FlatWrite8((r3 + 1826), static_cast<uint8_t>(r0));
}

loc_8005F5D8:
{
    r0 = MemoryInline::FlatRead32((r28 + 252));
    r4 = 1;
    r3 = (r0 + r29);
    r3 = (r3 + 144);
    ctx->lr = 0x8005F5ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005EC18u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = (r27 + 1);
    r29 = (r29 + 100);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(4));
}

loc_8005F5F8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005F5D8;
    }
}

loc_8005F5FC:
{
    goto loc_8005F768;
}

loc_8005F600:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_8005F604:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F768;
    }
}

loc_8005F608:
{
    r27 = 0;
    r29 = 0;
}

loc_8005F610:
{
    r0 = MemoryInline::FlatRead32((r28 + 252));
    r3 = (r0 + r29);
    r3 = (r3 + 144);
    ctx->lr = 0x8005F620u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005EB00u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r27 = (r27 + 1);
    r29 = (r29 + 100);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(4));
}

loc_8005F62C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8005F610;
    }
}

loc_8005F630:
{
    goto loc_8005F768;
}

loc_8005F634:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    // inline leaf 0x8005EC94 (7 guest instruction(s))
}

loc_inl4_0x8005EC94:
{
    r4 = MemoryInline::FlatRead32((r3 + 52));
    r0 = MemoryInline::FlatRead32((r3 + 56));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r4));
}

loc_inl4_0x8005ECA0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_inl4_0x8005ECA8;
    }
}

loc_inl4_0x8005ECA4:
{
    r4 = r0;
}

loc_inl4_0x8005ECA8:
{
    r3 = r4;
}

loc_inl4_cont_8005EC94:
{
    // end of inlined leaf 0x8005EC94
    MemoryInline::FlatWrite32((r28 + 36), r3);
    goto loc_8005F768;
}

loc_8005F644:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    MemoryInline::FlatWrite32((r3 + 56), r5);
    goto loc_8005F768;
}

loc_8005F650:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_8005F654:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8005F65C;
    }
}

loc_8005F658:
{
    r27 = 2;
}

loc_8005F65C:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    MemoryInline::FlatWrite32((r3 + 52), r27);
    goto loc_8005F768;
}

loc_8005F668:
{
    r0 = (0 - r5);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (r0 | r5);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_9 & 1);
    MemoryInline::FlatWrite8((r3 + 68), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F680:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = r27;
    r3 = (r3 + 144);
    ctx->lr = 0x8005F690u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005EC08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(3));
}

loc_8005F694:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F768;
    }
}

loc_8005F698:
{
    r3 = MemoryInline::FlatRead32((r28 + 252));
    ctx->lr = 0x8005F6A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x8005E168u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8005F768;
}

loc_8005F6A4:
{
    r0 = (r5 + -1);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_10 & 134217727);
    MemoryInline::FlatWrite8((r3 + 69), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F6BC:
{
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = MemoryInline::FlatReadFloat64((r2 + -20960));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 72), f0.d);
    goto loc_8005F768;
}

loc_8005F6E0:
{
    r4 = MemoryInline::FlatRead32(r6);
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = (0 - r4);
    r0 = (r0 | r4);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_11 & 1);
    MemoryInline::FlatWrite8((r3 + 1827), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F6FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8005F700:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F738;
    }
}

loc_8005F704:
{
    r4 = MemoryInline::FlatRead32((r3 + 252));
    r5 = 1;
    r0 = MemoryInline::FlatRead32(r6);
    r4 = MemoryInline::FlatRead32((r4 + 88));
    r0 = (r0 * 100);
    MemoryInline::FlatWrite8((r4 + 167), static_cast<uint8_t>(r5));
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 88));
    r4 = MemoryInline::FlatRead32((r4 + 148));
    f0.d = MemoryInline::FlatReadFloat32((r4 + 132));
    MemoryInline::FlatWriteFloat32((r3 + 132), f0.d);
    goto loc_8005F768;
}

loc_8005F738:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
}

loc_8005F73C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8005F768;
    }
}

loc_8005F740:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 0;
    r3 = MemoryInline::FlatRead32((r3 + 88));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
    goto loc_8005F768;
}

loc_8005F754:
{
    r3 = r28;
    r5 = r27;
    r6 = r26;
    ctx->lr = 0x8005F764u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8005F76C;
}

loc_8005F768:
{
    r3 = 0;
}

loc_8005F76C:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8005F268 func_8005F268 preserves=true fpr_mask=0x00000000
