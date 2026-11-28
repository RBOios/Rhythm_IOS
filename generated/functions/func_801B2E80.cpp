#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801B2E80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_ca_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_21 = 0;
    uint32_t r0_rot_22 = 0;
    uint32_t r0_rot_23 = 0;
    uint32_t r0_rot_24 = 0;
    uint32_t r0_rot_25 = 0;
    uint32_t r0_rot_26 = 0;
    uint32_t r0_rot_27 = 0;
    uint32_t r0_rot_28 = 0;
    uint32_t r0_rot_29 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_30 = 0;
    uint32_t r0_rot_31 = 0;
    uint32_t r0_rot_32 = 0;
    uint32_t r0_rot_33 = 0;
    uint32_t r0_rot_34 = 0;
    uint32_t r0_rot_35 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r0_subfc_min_0 = 0;
    uint32_t r0_subfc_min_1 = 0;
    uint32_t r0_subfc_min_2 = 0;
    uint32_t r0_subfc_sub_0 = 0;
    uint32_t r0_subfc_sub_1 = 0;
    uint32_t r0_subfc_sub_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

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
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801B2E80;

loc_801B2E80:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -64), 0, 72u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 68u, (r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 44u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 52u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
}

loc_801B2E98:
{
    r0 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r28 = r4;
    r27 = MemoryInline::FlatRead32((r4 + 196));
    r25 = r6;
    MemoryInline::FlatWriteRam32((r1 + 16), r0);
    r29 = r7;
    r31 = (r4 + 28);
    if ((static_cast<uint32_t>(r5) > static_cast<uint32_t>(255))) {
        goto loc_801B34E4;
    }
}

loc_801B2EBC:
{
    r0 = (r5 + -129);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(124));
}

loc_801B2EC4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B2EC8:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + 21568);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x801B2F08u:
        goto loc_801B2F08;
        break;
    case 0x801B37CCu:
        goto loc_801B37CC;
        break;
    case 0x801B3378u:
        goto loc_801B3378;
        break;
    case 0x801B33B8u:
        goto loc_801B33B8;
        break;
    case 0x801B33C8u:
        goto loc_801B33C8;
        break;
    case 0x801B2F00u:
        goto loc_801B2F00;
        break;
    case 0x801B318Cu:
        goto loc_801B318C;
        break;
    case 0x801B3200u:
        goto loc_801B3200;
        break;
    case 0x801B2F84u:
        goto loc_801B2F84;
        break;
    case 0x801B3280u:
        goto loc_801B3280;
        break;
    case 0x801B3288u:
        goto loc_801B3288;
        break;
    case 0x801B2FFCu:
        goto loc_801B2FFC;
        break;
    case 0x801B2F30u:
        goto loc_801B2F30;
        break;
    case 0x801B2F8Cu:
        goto loc_801B2F8C;
        break;
    case 0x801B2F94u:
        goto loc_801B2F94;
        break;
    case 0x801B2F9Cu:
        goto loc_801B2F9C;
        break;
    case 0x801B2FF4u:
        goto loc_801B2FF4;
        break;
    case 0x801B30BCu:
        goto loc_801B30BC;
        break;
    case 0x801B30C4u:
        goto loc_801B30C4;
        break;
    case 0x801B31D8u:
        goto loc_801B31D8;
        break;
    case 0x801B322Cu:
        goto loc_801B322C;
        break;
    case 0x801B30E0u:
        goto loc_801B30E0;
        break;
    case 0x801B3104u:
        goto loc_801B3104;
        break;
    case 0x801B3128u:
        goto loc_801B3128;
        break;
    case 0x801B3130u:
        goto loc_801B3130;
        break;
    case 0x801B3244u:
        goto loc_801B3244;
        break;
    case 0x801B30D8u:
        goto loc_801B30D8;
        break;
    case 0x801B316Cu:
        goto loc_801B316C;
        break;
    case 0x801B3174u:
        goto loc_801B3174;
        break;
    case 0x801B317Cu:
        goto loc_801B317C;
        break;
    case 0x801B3184u:
        goto loc_801B3184;
        break;
    case 0x801B3458u:
        goto loc_801B3458;
        break;
    case 0x801B2F7Cu:
        goto loc_801B2F7C;
        break;
    case 0x801B32CCu:
        goto loc_801B32CC;
        break;
    case 0x801B3064u:
        goto loc_801B3064;
        break;
    case 0x801B3258u:
        goto loc_801B3258;
        break;
    case 0x801B32ACu:
        goto loc_801B32AC;
        break;
    case 0x801B32B4u:
        goto loc_801B32B4;
        break;
    case 0x801B32C4u:
        goto loc_801B32C4;
        break;
    case 0x801B3058u:
        goto loc_801B3058;
        break;
    case 0x801B2F20u:
        goto loc_801B2F20;
        break;
    case 0x801B32BCu:
        goto loc_801B32BC;
        break;
    case 0x801B31B4u:
        goto loc_801B31B4;
        break;
    case 0x801B3138u:
        goto loc_801B3138;
        break;
    case 0x801B2EE0u:
        goto loc_801B2EE0;
        break;
    case 0x801B3148u:
        goto loc_801B3148;
        break;
    case 0x801B3198u:
        goto loc_801B3198;
        break;
    case 0x801B3490u:
        goto loc_801B3490;
        break;
    case 0x801B3408u:
        goto loc_801B3408;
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
        ctx->gpr[11] = r11;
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
        ctx->cr = cr;
        ctx->ctr = ctr;
        ctx->xer = xer;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_801B2EE0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(1023));
}

loc_801B2EE4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801B2EF0;
    }
}

loc_801B2EE8:
{
    r0 = 1023;
    goto loc_801B2EF8;
}

loc_801B2EF0:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r6);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r6) >> 31);
    r0 = (r6 & ~r0);
}

loc_801B2EF8:
{
    MemoryInline::FlatWrite16((r27 + 236), static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B2F00:
{
    MemoryInline::FlatWrite8((r27 + 234), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B2F08:
{
    r0 = 65536;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(r0));
}

loc_801B2F10:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B37CC;
    }
}

loc_801B2F14:
{
    r0 = (r6 & 65535);
    MemoryInline::FlatWrite32((r31 + 56), r0);
    goto loc_801B37CC;
}

loc_801B2F20:
{
    r3 = r28;
    r4 = r25;
    ctx->lr = 0x801B2F2Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B79A0u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B37CC;
}

loc_801B2F30:
{
    r4 = MemoryInline::FlatRead16((r31 + 86));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r3 = MemoryInline::FlatRead16((r31 + 88));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r4));
}

loc_801B2F3C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B2F48;
    }
}

loc_801B2F40:
{
    r3 = MemoryInline::FlatRead8((r31 + 85));
    goto loc_801B2F64;
}

loc_801B2F48:
{
    r5 = MemoryInline::FlatRead8((r31 + 84));
    r0 = MemoryInline::FlatRead8((r31 + 85));
    r0 = (r0 - r5);
    r0 = (r3 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r4));
    r0 = (r5 + r0);
    r3 = (r0 & 255);
}

loc_801B2F64:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 84), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r31 + 85), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite16((r31 + 86), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r31 + 88), static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B2F7C:
{
    MemoryInline::FlatWrite8((r31 + 108), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B2F84:
{
    MemoryInline::FlatWrite8((r31 + 109), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B2F8C:
{
    MemoryInline::FlatWrite8((r27 + 232), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B2F94:
{
    MemoryInline::FlatWrite8((r31 + 112), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B2F9C:
{
    r5 = MemoryInline::FlatRead16((r31 + 104));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = MemoryInline::FlatRead16((r31 + 106));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r5));
}

loc_801B2FA8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B2FB8;
    }
}

loc_801B2FAC:
{
    r0 = MemoryInline::FlatRead8((r31 + 103));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    goto loc_801B2FDC;
}

loc_801B2FB8:
{
    r8 = MemoryInline::FlatRead8((r31 + 102));
    r0 = MemoryInline::FlatRead8((r31 + 103));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 - r3);
    r0 = (r4 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r5));
    r0 = (r8 + r0);
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801B2FDC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 102), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r31 + 103), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite16((r31 + 104), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r31 + 106), static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B2FF4:
{
    MemoryInline::FlatWrite8((r31 + 110), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B2FFC:
{
    r5 = MemoryInline::FlatRead16((r31 + 92));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = MemoryInline::FlatRead16((r31 + 94));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r5));
}

loc_801B3008:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B3018;
    }
}

loc_801B300C:
{
    r0 = MemoryInline::FlatRead8((r31 + 91));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    goto loc_801B303C;
}

loc_801B3018:
{
    r8 = MemoryInline::FlatRead8((r31 + 90));
    r0 = MemoryInline::FlatRead8((r31 + 91));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 - r3);
    r0 = (r4 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r5));
    r0 = (r8 + r0);
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801B303C:
{
    r3 = (r6 + -64);
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 90), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r31 + 91), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite16((r31 + 92), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r31 + 94), static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B3058:
{
    r0 = (r6 + -64);
    MemoryInline::FlatWrite8((r31 + 111), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3064:
{
    r5 = MemoryInline::FlatRead16((r31 + 98));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r4 = MemoryInline::FlatRead16((r31 + 100));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r5));
}

loc_801B3070:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B3080;
    }
}

loc_801B3074:
{
    r0 = MemoryInline::FlatRead8((r31 + 97));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    goto loc_801B30A4;
}

loc_801B3080:
{
    r8 = MemoryInline::FlatRead8((r31 + 96));
    r0 = MemoryInline::FlatRead8((r31 + 97));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r0 = (r0 - r3);
    r0 = (r4 * r0);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r5));
    r0 = (r8 + r0);
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801B30A4:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 96), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r31 + 97), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite16((r31 + 98), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite16((r31 + 100), static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B30BC:
{
    MemoryInline::FlatWrite8((r31 + 113), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B30C4:
{
    r0 = (0 - r6);
    r0 = (r0 | r6);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_2 & 1);
    MemoryInline::FlatWrite8((r31 + 9), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B30D8:
{
    MemoryInline::FlatWrite8((r31 + 115), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B30E0:
{
    r0 = (r6 & 255);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 944));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 928));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 60), f0.d);
    goto loc_801B37CC;
}

loc_801B3104:
{
    r0 = (r6 & 255);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 944));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 932));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::FlatWriteFloat32((r31 + 64), f0.d);
    goto loc_801B37CC;
}

loc_801B3128:
{
    MemoryInline::FlatWrite8((r31 + 76), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B3130:
{
    MemoryInline::FlatWrite8((r31 + 72), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B3138:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r0 = (r0 + r6);
    MemoryInline::FlatWrite32((r31 + 68), r0);
    goto loc_801B37CC;
}

loc_801B3148:
{
    r0 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 952));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 936));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 80), f0.d);
    goto loc_801B37CC;
}

loc_801B316C:
{
    MemoryInline::FlatWrite8((r31 + 116), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B3174:
{
    MemoryInline::FlatWrite8((r31 + 117), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B317C:
{
    MemoryInline::FlatWrite8((r31 + 118), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B3184:
{
    MemoryInline::FlatWrite8((r31 + 119), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B318C:
{
    r0 = (r6 & 255);
    MemoryInline::FlatWrite16((r31 + 120), static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B3198:
{
    r0 = 255;
    MemoryInline::FlatWrite8((r31 + 116), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 117), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 118), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 119), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16((r31 + 120), static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B31B4:
{
    r4 = (r6 & 255);
    r3 = 64;
    r0 = (r4 + -64);
    r3 = (r4 | ~r3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
    r0 = (r0_rot_4 & 2147483647);
    r0 = (r3 - r0);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & 1);
    MemoryInline::FlatWrite8((r31 + 48), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B31D8:
{
    r0 = (0 - r6);
    r3 = r28;
    r0 = (r0 | r6);
    r4 = -1;
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_6 & 1);
    MemoryInline::FlatWrite8((r31 + 10), static_cast<uint8_t>(r0));
    ctx->lr = 0x801B31F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B7190u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r28;
    ctx->lr = 0x801B31FCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B7840u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B37CC;
}

loc_801B3200:
{
    r0 = (0 - r6);
    r0 = (r0 | r6);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_7 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B320C:
{
    MemoryInline::FlatWrite8((r31 + 11), static_cast<uint8_t>(r0));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B3214:
{
    r3 = r28;
    r4 = -1;
    ctx->lr = 0x801B3220u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B7190u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r28;
    ctx->lr = 0x801B3228u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B7840u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B37CC;
}

loc_801B322C:
{
    r3 = MemoryInline::FlatRead8((r31 + 112));
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 47), static_cast<uint8_t>(r0));
    r0 = (r6 + r3);
    MemoryInline::FlatWrite8((r31 + 114), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3244:
{
    r0 = (0 - r6);
    r0 = (r0 | r6);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & 1);
    MemoryInline::FlatWrite8((r31 + 47), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3258:
{
    r0 = (r6 + -64);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 952));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat32((r2 + 936));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 128), f0.d);
    goto loc_801B37CC;
}

loc_801B3280:
{
    MemoryInline::FlatWrite8((r31 + 126), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B3288:
{
    r0 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f2.d = MemoryInline::FlatReadFloat64((r2 + 952));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r2 + 940));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    MemoryInline::FlatWriteFloat32((r31 + 132), f0.d);
    goto loc_801B37CC;
}

loc_801B32AC:
{
    MemoryInline::FlatWrite8((r31 + 123), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B32B4:
{
    MemoryInline::FlatWrite8((r31 + 124), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B32BC:
{
    MemoryInline::FlatWrite8((r31 + 125), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B32C4:
{
    MemoryInline::FlatWrite8((r31 + 122), static_cast<uint8_t>(r6));
    goto loc_801B37CC;
}

loc_801B32CC:
{
    r0 = MemoryInline::FlatRead8((r13 + -24520));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B32D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B32D8:
{
}

loc_801B32DC:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(32))) {
        goto loc_801B32F4;
    }
}

loc_801B32E0:
{
    r3 = r27;
    r4 = r25;
    // inline leaf 0x801B5A90 (15 guest instruction(s))
}

loc_inl1_0x801B5A90:
{
}

loc_inl1_0x801B5A94:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(16))) {
        goto loc_inl1_0x801B5AA8;
    }
}

loc_inl1_0x801B5A98:
{
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_9 & -2);
    r3 = (r3 + r0);
    r3 = (r3 + 320);
    goto loc_inl1_cont_801B5A90;
}

loc_inl1_0x801B5AA8:
{
}

loc_inl1_0x801B5AAC:
{
    r3 = 0;
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(32))) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x801B5AB4:
{
    r0 = (r4 + -16);
    r3 = 0x803B0000u;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_10 & -2);
    r3 = (r3 + 30376);
    r3 = (r3 + r0);
    goto loc_inl1_cont_801B5A90;
}

loc_inl1_return:
{
}

loc_inl1_cont_801B5A90:
{
    // end of inlined leaf 0x801B5A90
    r4 = r3;
    goto loc_801B3314;
}

loc_801B32F4:
{
}

loc_801B32F8:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(48))) {
        goto loc_801B330C;
    }
}

loc_801B32FC:
{
    r3 = r28;
    r4 = (r6 + -32);
    // inline leaf 0x801B7B10 (8 guest instruction(s))
}

loc_inl2_0x801B7B10:
{
}

loc_inl2_0x801B7B14:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(16))) {
        goto loc_inl2_0x801B7B28;
    }
}

loc_inl2_0x801B7B18:
{
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_12 & -2);
    r3 = (r3 + r0);
    r3 = (r3 + 164);
    goto loc_inl2_cont_801B7B10;
}

loc_inl2_0x801B7B28:
{
    r3 = 0;
}

loc_inl2_cont_801B7B10:
{
    // end of inlined leaf 0x801B7B10
    goto loc_801B3310;
}

loc_801B330C:
{
    r3 = 0;
}

loc_801B3310:
{
    r4 = r3;
}

loc_801B3314:
{
}

loc_801B3318:
{
    if ((static_cast<int32_t>(r25) < static_cast<int32_t>(32))) {
        goto loc_801B3324;
    }
}

loc_801B331C:
{
    r7 = (r25 + -32);
    goto loc_801B3334;
}

loc_801B3324:
{
}

loc_801B3328:
{
    r7 = r25;
    if ((static_cast<int32_t>(r25) < static_cast<int32_t>(16))) {
        goto loc_801B3334;
    }
}

loc_801B3330:
{
    r7 = (r25 + -16);
}

loc_801B3334:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(32));
}

loc_801B3338:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B3344;
    }
}

loc_801B333C:
{
    r6 = (r13 + -28432);
    goto loc_801B3354;
}

loc_801B3344:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(16));
}

loc_801B3348:
{
    r6 = (r13 + -28424);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B3354;
    }
}

loc_801B3350:
{
    r6 = (r13 + -28428);
}

loc_801B3354:
{
    r3 = 0x80310000u;
    r9 = MemoryInline::FlatRead16(r4);
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r5 = MemoryInline::FlatRead8((r28 + 4));
    r4 = r27;
    r8 = r25;
    r3 = (r3 + 21528);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x801B3374u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801B37CC;
}

loc_801B3378:
{
    r3 = r27;
    r4 = r25;
    // inline leaf 0x801B5940 (8 guest instruction(s))
}

loc_inl3_0x801B5940:
{
}

loc_inl3_0x801B5944:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(15))) {
        goto loc_inl3_0x801B5950;
    }
}

loc_inl3_0x801B5948:
{
    r3 = 0;
    goto loc_inl3_cont_801B5940;
}

loc_inl3_0x801B5950:
{
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_16 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 256));
}

loc_inl3_cont_801B5940:
{
    // end of inlined leaf 0x801B5940
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B3388:
{
    r27 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B3390:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r28));
}

loc_801B3394:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B3398:
{
    ctx->lr = 0x801B339Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B6E60u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32(r31);
    r3 = r27;
    r5 = r29;
    // inline leaf 0x801B6E30 (4 guest instruction(s))
    r0 = (r4 + r5);
    MemoryInline::FlatWrite32((r3 + 28), r4);
    MemoryInline::FlatWrite32((r3 + 32), r0);
    // end of inlined leaf 0x801B6E30
    r3 = r27;
    // inline leaf 0x801B6E40 (7 guest instruction(s))
    r4 = 0;
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 74), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r3 + 64), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite32((r3 + 68), r4);
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801B6E40
    goto loc_801B37CC;
}

loc_801B33B8:
{
    r0 = MemoryInline::FlatRead32(r31);
    r0 = (r0 + r6);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_801B37CC;
}

loc_801B33C8:
{
    r0 = MemoryInline::FlatRead8((r31 + 36));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801B33D0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B37CC;
    }
}

loc_801B33D4:
{
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_18 & 2040);
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r4 = (r31 + r0);
    MemoryInline::FlatWrite32((r4 + 16), r3);
    r0 = 0;
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r31 + 36));
    r0 = MemoryInline::FlatRead32(r31);
    r3 = (r3 + 1);
    MemoryInline::FlatWrite8((r31 + 36), static_cast<uint8_t>(r3));
    r0 = (r0 + r6);
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_801B37CC;
}

loc_801B3408:
{
    r4 = 0;
    goto loc_801B3438;
}

loc_801B3410:
{
    r3 = MemoryInline::FlatRead8((r31 + 36));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 36), static_cast<uint8_t>(r0));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_20 & 2040);
    r3 = (r31 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 12));
}

loc_801B342C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801B3438;
    }
}

loc_801B3430:
{
    r4 = (r3 + 12);
    goto loc_801B3444;
}

loc_801B3438:
{
    r0 = MemoryInline::FlatRead8((r31 + 36));
}

loc_801B3440:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801B3410;
    }
}

loc_801B3444:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801B3448:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B344C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_801B37CC;
}

loc_801B3458:
{
    r0 = MemoryInline::FlatRead8((r31 + 36));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801B3460:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B37CC;
    }
}

loc_801B3464:
{
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_22 & 2040);
    r3 = MemoryInline::FlatRead32((r31 + 4));
    r4 = (r31 + r0);
    MemoryInline::FlatWrite32((r4 + 16), r3);
    r0 = 1;
    MemoryInline::FlatWrite8((r4 + 13), static_cast<uint8_t>(r6));
    MemoryInline::FlatWrite8((r4 + 12), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r31 + 36));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r31 + 36), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3490:
{
    r3 = MemoryInline::FlatRead8((r31 + 36));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B3498:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B349C:
{
    r4 = (r3 + -1);
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0 = (r0_rot_23 & -8);
    r3 = (r31 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B34B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B34B4:
{
    r5 = MemoryInline::FlatRead8((r3 + 13));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801B34BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B34D4;
    }
}

loc_801B34C0:
{
    r5 = (r5 + -1);
    r0 = (r5 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801B34C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801B34D4;
    }
}

loc_801B34CC:
{
    MemoryInline::FlatWrite8((r31 + 36), static_cast<uint8_t>(r4));
    goto loc_801B37CC;
}

loc_801B34D4:
{
    MemoryInline::FlatWrite8((r3 + 13), static_cast<uint8_t>(r5));
    r0 = MemoryInline::FlatRead32((r3 + 16));
    MemoryInline::FlatWrite32((r31 + 4), r0);
    goto loc_801B37CC;
}

loc_801B34E4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(65535));
}

loc_801B34E8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B34EC:
{
    r0 = (r5 & 240);
    r26 = (r5 & 255);
}

loc_801B34F8:
{
    r30 = 0;
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(128))) {
        goto loc_801B3508;
    }
}

loc_801B3500:
{
}

loc_801B3504:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(144))) {
        goto loc_801B3548;
    }
}

loc_801B3508:
{
}

loc_801B350C:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(32))) {
        goto loc_801B3520;
    }
}

loc_801B3510:
{
    r3 = r27;
    r4 = r25;
    // inline leaf 0x801B5A90 (15 guest instruction(s))
}

loc_inl6_0x801B5A90:
{
}

loc_inl6_0x801B5A94:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(16))) {
        goto loc_inl6_0x801B5AA8;
    }
}

loc_inl6_0x801B5A98:
{
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_24 & -2);
    r3 = (r3 + r0);
    r3 = (r3 + 320);
    goto loc_inl6_cont_801B5A90;
}

loc_inl6_0x801B5AA8:
{
}

loc_inl6_0x801B5AAC:
{
    r3 = 0;
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(32))) {
        goto loc_inl6_return;
    }
}

loc_inl6_0x801B5AB4:
{
    r0 = (r4 + -16);
    r3 = 0x803B0000u;
    r0_rot_25 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_25 & -2);
    r3 = (r3 + 30376);
    r3 = (r3 + r0);
    goto loc_inl6_cont_801B5A90;
}

loc_inl6_return:
{
}

loc_inl6_cont_801B5A90:
{
    // end of inlined leaf 0x801B5A90
    goto loc_801B353C;
}

loc_801B3520:
{
}

loc_801B3524:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(48))) {
        goto loc_801B3538;
    }
}

loc_801B3528:
{
    r3 = r28;
    r4 = (r6 + -32);
    // inline leaf 0x801B7B10 (8 guest instruction(s))
}

loc_inl7_0x801B7B10:
{
}

loc_inl7_0x801B7B14:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(16))) {
        goto loc_inl7_0x801B7B28;
    }
}

loc_inl7_0x801B7B18:
{
    r0_rot_27 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0 = (r0_rot_27 & -2);
    r3 = (r3 + r0);
    r3 = (r3 + 164);
    goto loc_inl7_cont_801B7B10;
}

loc_inl7_0x801B7B28:
{
    r3 = 0;
}

loc_inl7_cont_801B7B10:
{
    // end of inlined leaf 0x801B7B10
    goto loc_801B353C;
}

loc_801B3538:
{
    r3 = 0;
}

loc_801B353C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801B3540:
{
    r30 = r3;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B3548:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(138));
}

loc_801B354C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B36E0;
    }
}

loc_801B3550:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B35A8;
    }
}

loc_801B3554:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(132));
}

loc_801B3558:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B362C;
    }
}

loc_801B355C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B3584;
    }
}

loc_801B3560:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(129));
}

loc_801B3564:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B35FC;
    }
}

loc_801B3568:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B3578;
    }
}

loc_801B356C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(128));
}

loc_801B3570:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B35F4;
    }
}

loc_801B3574:
{
    goto loc_801B37CC;
}

loc_801B3578:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(131));
}

loc_801B357C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B361C;
    }
}

loc_801B3580:
{
    goto loc_801B360C;
}

loc_801B3584:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(135));
}

loc_801B3588:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B36B0;
    }
}

loc_801B358C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B359C;
    }
}

loc_801B3590:
{
}

loc_801B3594:
{
    if ((static_cast<int32_t>(r26) >= static_cast<int32_t>(134))) {
        goto loc_801B3670;
    }
}

loc_801B3598:
{
    goto loc_801B3644;
}

loc_801B359C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(137));
}

loc_801B35A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B36D0;
    }
}

loc_801B35A4:
{
    goto loc_801B36C0;
}

loc_801B35A8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(147));
}

loc_801B35AC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B3764;
    }
}

loc_801B35B0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B35D8;
    }
}

loc_801B35B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(144));
}

loc_801B35B8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B3710;
    }
}

loc_801B35BC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B35CC;
    }
}

loc_801B35C0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(140));
}

loc_801B35C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B37CC;
    }
}

loc_801B35C8:
{
    goto loc_801B36F0;
}

loc_801B35CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(146));
}

loc_801B35D0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B3744;
    }
}

loc_801B35D4:
{
    goto loc_801B3728;
}

loc_801B35D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(224));
}

loc_801B35DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37BC;
    }
}

loc_801B35E0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B37CC;
    }
}

loc_801B35E4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(149));
}

loc_801B35E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37A0;
    }
}

loc_801B35EC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801B37CC;
    }
}

loc_801B35F0:
{
    goto loc_801B3780;
}

loc_801B35F4:
{
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r29));
    goto loc_801B37CC;
}

loc_801B35FC:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 + r29);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B360C:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r29);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B361C:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 * r29);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B362C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B3630:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B3634:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = PPC_Divw(static_cast<int32_t>(r0), static_cast<int32_t>(r29));
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B3644:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B3648:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801B365C;
    }
}

loc_801B364C:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = PPC_Slw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r29));
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B365C:
{
    r3 = MemoryInline::FlatRead16(r30);
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (0 - r29);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(r0) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = PPC_Sraw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B3670:
{
}

loc_801B3674:
{
    r26 = 0;
    if ((static_cast<int32_t>(r29) >= static_cast<int32_t>(0))) {
        goto loc_801B3688;
    }
}

loc_801B367C:
{
    r0 = (0 - r29);
    r26 = 1;
    r29 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_801B3688:
{
    // inline leaf 0x801C5BF0 (9 guest instruction(s))
    r3 = 1638400;
    r4 = MemoryInline::FlatRead32((r13 + -28408));
    r0 = (r3 + 26125);
    r3 = (r4 * r0);
    r3 = (r3 + 1013907456);
    r0 = (r3 + -3233);
    MemoryInline::FlatWrite32((r13 + -28408), r0);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
    r3 = (r3_rot_1 & 65535);
    // end of inlined leaf 0x801C5BF0
    r3 = (r3 & 65535);
    r0 = (r29 + 1);
    r3 = (r3 * r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(0));
}

loc_801B369C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(16) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 16);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B36A8;
    }
}

loc_801B36A4:
{
    r3 = (0 - r3);
}

loc_801B36A8:
{
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r3));
    goto loc_801B37CC;
}

loc_801B36B0:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 & r29);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B36C0:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 | r29);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B36D0:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 ^ r29);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B36E0:
{
    r0 = (r29 & 65535);
    r0 = ~(r0 | r0);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B36F0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_801B36F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801B37CC;
    }
}

loc_801B36F8:
{
    r3 = MemoryInline::FlatRead16(r30);
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = PPC_Divw(static_cast<int32_t>(r3), static_cast<int32_t>(r29));
    r0 = (r0 * r29);
    r0 = (r3 - r0);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    goto loc_801B37CC;
}

loc_801B3710:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r29 - r0);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_32 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_32 & 134217727);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3728:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(1));
    r3 = (r3_rot_2 & 1);
    r4 = (static_cast<int32_t>(r0) >> 31);
    r0_subfc_min_1 = r0;
    r0 = (r0_subfc_min_1 - r29);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r0_subfc_min_1) >= static_cast<uint32_t>(r29) ? 1u : 0u) << 29);
    r0_ca_1 = (xer >> 29) & 1u;
    r0 = (r4 + r3);
    r0 = (r0 + r0_ca_1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_1)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3744:
{
    r4 = MemoryInline::FlatRead16(r30);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = (r4 ^ r29);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r4);
    r0 = (r3 - r0);
    r0_rot_31 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_31 & 1);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3764:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = (static_cast<int32_t>(r29) >> 31);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_3 & 1);
    r0_subfc_sub_1 = r0;
    r0 = (r29 - r0_subfc_sub_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r29) >= static_cast<uint32_t>(r0_subfc_sub_1) ? 1u : 0u) << 29);
    r0_ca_2 = (xer >> 29) & 1u;
    r0 = (r4 + r3);
    r0 = (r0 + r0_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r4)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B3780:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r29 ^ r0);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r0) >> 1);
    r0 = (r0 & r29);
    r0 = (r3 - r0);
    r0_rot_33 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_33 & 1);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B37A0:
{
    r0 = MemoryInline::FlatRead16(r30);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r3 = (r29 - r0);
    r0 = (r0 - r29);
    r0 = (r3 | r0);
    r0_rot_34 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_34 & 1);
    MemoryInline::FlatWrite8((r31 + 8), static_cast<uint8_t>(r0));
    goto loc_801B37CC;
}

loc_801B37BC:
{
    r3 = r27;
    r5 = r28;
    r4 = (r25 & 65535);
    ctx->lr = 0x801B37CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801B5620u>(ctx);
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
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801B37CC:
{
    r11 = (r1 + 64);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 68));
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
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801B2E80 func_801B2E80 preserves=true fpr_mask=0x00000000
