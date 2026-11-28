#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8013E1B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r30_addr_2 = 0;
    uint32_t r30_addr_3 = 0;
    uint32_t r30_addr_4 = 0;
    uint32_t r30_addr_5 = 0;
    uint32_t r30_addr_6 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r5_rot_6 = 0;
    uint32_t r5_rot_7 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8013E1B0;

loc_8013E1B0:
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
    r7 = 0x80380000u;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(65523));
}

loc_8013E1CC:
{
    r7 = (r7 + -23480);
    r27 = r3;
    r28 = r4;
    r29 = r5;
    r30 = (r7 + 84);
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8013E1EC;
    }
}

loc_8013E1E4:
{
    r3 = 255;
    goto loc_8013E4E0;
}

loc_8013E1EC:
{
    r0 = 3;
    r31 = 0;
    ctr = r0;
}

loc_8013E1F8:
{
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r5 = (r5_rot_2 & 1020);
    r5 = (r5 + 196608);
    r0 = (r5 + -30180);
    r30_addr_2 = (r30 + r0);
    r0 = MemoryInline::FlatRead32(r30_addr_2);
}

loc_8013E20C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8013E250;
    }
}

loc_8013E210:
{
    r31 = (r31 + 1);
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r5 = (r5_rot_3 & 1020);
    r5 = (r5 + 196608);
    r0 = (r5 + -30180);
    r30_addr_3 = (r30 + r0);
    r0 = MemoryInline::FlatRead32(r30_addr_3);
}

loc_8013E228:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8013E250;
    }
}

loc_8013E22C:
{
    r31 = (r31 + 1);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r5 = (r5_rot_4 & 1020);
    r5 = (r5 + 196608);
    r0 = (r5 + -30180);
    r30_addr_4 = (r30 + r0);
    r0 = MemoryInline::FlatRead32(r30_addr_4);
}

loc_8013E244:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8013E250;
    }
}

loc_8013E248:
{
    r31 = (r31 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8013E1F8;
    }
}

loc_8013E250:
{
    r0 = (r31 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_8013E258:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013E264;
    }
}

loc_8013E25C:
{
    r3 = 255;
    goto loc_8013E4E0;
}

loc_8013E264:
{
    r0 = (r3 + 3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8013E26C:
{
    r3 = (r0 & -4);
    r0 = (r3 + 12);
    r3 = (r0 * r4);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013E284;
    }
}

loc_8013E27C:
{
    ctx->lr = 0x8013E280u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8013EED0u>(ctx);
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
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r6 = r3;
}

loc_8013E284:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_8013E288:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013E4DC;
    }
}

loc_8013E28C:
{
    r4 = r27;
    r5 = r28;
    r3 = (r31 & 255);
    ctx->lr = 0x8013E29Cu;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x8013D1D0u>(ctx);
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
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = 0x80380000u;
    r5_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(4));
    r5 = (r5_rot_6 & 4080);
    r3 = (r3 + -23480);
    r4 = 0;
    r3 = (r3 + 84);
    r6 = (r5 + 196608);
    r5 = (r3 + 196608);
    r5 = MemoryInline::FlatRead8((r5 + -30073));
    r0 = (r6 + -30316);
    r3_addr_1 = (r3 + r0);
    r7 = MemoryInline::FlatRead16(r3_addr_1);
    ctr = r5;
}

loc_8013E2CC:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_8013E2FC;
    }
}

loc_8013E2D0:
{
    r6 = (r4 + 196608);
    r0 = (r6 + -30082);
    r3_addr_3 = (r3 + r0);
    r0 = MemoryInline::FlatRead8(r3_addr_3);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r6 = (r6_rot_2 & -16);
    r6 = (r6 + 196608);
    r0 = (r6 + -30316);
    r3_addr_4 = (r3 + r0);
    r0 = MemoryInline::FlatRead16(r3_addr_4);
}

loc_8013E2F0:
{
    if ((static_cast<uint32_t>(r7) <= static_cast<uint32_t>(r0))) {
        goto loc_8013E2FC;
    }
}

loc_8013E2F4:
{
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8013E2D0;
    }
}

loc_8013E2FC:
{
}

loc_8013E300:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(r4))) {
        goto loc_8013E464;
    }
}

loc_8013E304:
{
    r0 = (r5 - r4);
    r8 = (r4 + 8);
}

loc_8013E310:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(8))) {
        goto loc_8013E43C;
    }
}

loc_8013E314:
{
    r6 = (r3 + 196608);
    r9 = 0;
    r0 = MemoryInline::FlatRead8((r6 + -30073));
    r10 = 0;
    r11 = 0;
    r7 = 0;
}

loc_8013E330:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r4))) {
        goto loc_8013E348;
    }
}

loc_8013E334:
{
    r6 = 0x80000000u;
    r0 = (r6 + 1);
}

loc_8013E340:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(r0))) {
        goto loc_8013E348;
    }
}

loc_8013E344:
{
    r7 = 1;
}

loc_8013E348:
{
}

loc_8013E34C:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_8013E36C;
    }
}

loc_8013E350:
{
    r7 = (r3 + 196608);
    r6 = 0x80000000u;
    r7 = MemoryInline::FlatRead8((r7 + -30073));
    r0 = (r6 + 1);
}

loc_8013E364:
{
    if ((static_cast<int32_t>(r7) < static_cast<int32_t>(r0))) {
        goto loc_8013E36C;
    }
}

loc_8013E368:
{
    r11 = 1;
}

loc_8013E36C:
{
}

loc_8013E370:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_8013E384;
    }
}

loc_8013E374:
{
    r0 = (r4 + -2147483648);
}

loc_8013E37C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_8013E384;
    }
}

loc_8013E380:
{
    r10 = 1;
}

loc_8013E384:
{
}

loc_8013E388:
{
    if ((static_cast<int32_t>(r10) == static_cast<int32_t>(0))) {
        goto loc_8013E3CC;
    }
}

loc_8013E38C:
{
    r6 = (r3 + 196608);
    r0 = (0 - r4);
    r10 = MemoryInline::FlatRead8((r6 + -30073));
    r0 = (r0 & -2147483648);
    r6 = 1;
    r7 = (r10 & -2147483648);
}

loc_8013E3A8:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(r0))) {
        goto loc_8013E3C0;
    }
}

loc_8013E3AC:
{
    r0 = (r10 - r4);
    r0 = (r0 & -2147483648);
}

loc_8013E3B8:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(r0))) {
        goto loc_8013E3C0;
    }
}

loc_8013E3BC:
{
    r6 = 0;
}

loc_8013E3C0:
{
}

loc_8013E3C4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8013E3CC;
    }
}

loc_8013E3C8:
{
    r9 = 1;
}

loc_8013E3CC:
{
}

loc_8013E3D0:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(0))) {
        goto loc_8013E43C;
    }
}

loc_8013E3D4:
{
    r0 = (r5 + 7);
    r0 = (r0 - r8);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_8013E3E8:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(r8))) {
        goto loc_8013E43C;
    }
}

loc_8013E3EC:
{
    r6 = (r3 + r5);
    r5 = (r5 + -8);
    r6 = (r6 + 196608);
    r0 = MemoryInline::FlatRead8((r6 + -30083));
    MemoryInline::FlatWrite8((r6 + -30082), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + -30084));
    MemoryInline::FlatWrite8((r6 + -30083), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + -30085));
    MemoryInline::FlatWrite8((r6 + -30084), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + -30086));
    MemoryInline::FlatWrite8((r6 + -30085), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + -30087));
    MemoryInline::FlatWrite8((r6 + -30086), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + -30088));
    MemoryInline::FlatWrite8((r6 + -30087), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + -30089));
    MemoryInline::FlatWrite8((r6 + -30088), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r6 + -30090));
    MemoryInline::FlatWrite8((r6 + -30089), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8013E3EC;
    }
}

loc_8013E43C:
{
    r0 = (r5 - r4);
    ctr = r0;
}

loc_8013E448:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(r4))) {
        goto loc_8013E464;
    }
}

loc_8013E44C:
{
    r6 = (r3 + r5);
    r5 = (r5 + -1);
    r6 = (r6 + 196608);
    r0 = MemoryInline::FlatRead8((r6 + -30083));
    MemoryInline::FlatWrite8((r6 + -30082), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8013E44C;
    }
}

loc_8013E464:
{
    r0 = (r3 + 196608);
    r5 = (r31 & 255);
    r4 = (r0 + r4);
    r3 = 0x80380000u;
    r3 = (r3 + -23480);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(9));
}

loc_8013E47C:
{
    MemoryInline::FlatWrite8((r4 + -30082), static_cast<uint8_t>(r31));
    r3 = (r3 + 84);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013E4C4;
    }
}

loc_8013E488:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r29), static_cast<uint32_t>(1));
}

loc_8013E48C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013E4AC;
    }
}

loc_8013E490:
{
    r4 = (r3 + 196608);
    r0 = 1;
    r3 = MemoryInline::FlatRead16((r4 + -30084));
    r0 = PPC_Slw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
    r0 = (r3 | r0);
    MemoryInline::FlatWriteRam16((r4 + -30084), static_cast<uint16_t>(r0));
    goto loc_8013E4C4;
}

loc_8013E4AC:
{
    r4 = (r3 + 196608);
    r0 = 1;
    r3 = MemoryInline::FlatRead16((r4 + -30084));
    r0 = PPC_Slw(static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
    r0 = (r3 & ~r0);
    MemoryInline::FlatWriteRam16((r4 + -30084), static_cast<uint16_t>(r0));
}

loc_8013E4C4:
{
    r5 = (r30 + 196608);
    r3 = r31;
    r4 = MemoryInline::FlatRead8((r5 + -30073));
    r0 = (r4 + 1);
    MemoryInline::FlatWriteRam8((r5 + -30073), static_cast<uint8_t>(r0));
    goto loc_8013E4E0;
}

loc_8013E4DC:
{
    r3 = 255;
}

loc_8013E4E0:
{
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
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFC1FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x01 xer_read=1 xer_write=0 fence=1
// RECOMP_REGISTRATION base 0x8013E1B0 func_8013E1B0 preserves=true fpr_mask=0x00000000
