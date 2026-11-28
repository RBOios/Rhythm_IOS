#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80157F24(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint32_t r5_addr_6 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80157F24;

loc_80157F24:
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
    r5 = 0x803B0000u;
    r0 = 4;
    r27 = r3;
    r28 = r4;
    r5 = (r5 + -26184);
    r30 = 0;
    r29 = 0;
    r31 = 0;
    ctr = r0;
}

loc_80157F5C:
{
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_2 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_2);
}

loc_80157F70:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157F98;
    }
}

loc_80157F74:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_80157F7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157F98;
    }
}

loc_80157F80:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_80157F88:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_80157F8C:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_80157F94:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_80157F98:
{
    r31 = (r31 + 1);
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_3 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_3);
}

loc_80157FB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157FD8;
    }
}

loc_80157FB4:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_80157FBC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80157FD8;
    }
}

loc_80157FC0:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_80157FC8:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_80157FCC:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_80157FD4:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_80157FD8:
{
    r31 = (r31 + 1);
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_4 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_4);
}

loc_80157FF0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80158018;
    }
}

loc_80157FF4:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_80157FFC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80158018;
    }
}

loc_80158000:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_80158008:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_8015800C:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_80158014:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_80158018:
{
    r31 = (r31 + 1);
    r0 = (r31 & 255);
    r0 = (r0 * 52);
    r6 = (r5 + r0);
    r5_addr_5 = (r5 + r0);
    r0 = MemoryInline::FlatRead8(r5_addr_5);
}

loc_80158030:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80158058;
    }
}

loc_80158034:
{
    r0 = MemoryInline::FlatRead8((r6 + 16));
}

loc_8015803C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80158058;
    }
}

loc_80158040:
{
    r0 = MemoryInline::FlatRead16((r6 + 20));
}

loc_80158048:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_8015804C:
{
    r0 = MemoryInline::FlatRead16((r6 + 22));
}

loc_80158054:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_80158060;
    }
}

loc_80158058:
{
    r31 = (r31 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80157F5C;
    }
}

loc_80158060:
{
    r0 = (r31 & 255);
}

loc_80158068:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(16))) {
        goto loc_80158080;
    }
}

loc_8015806C:
{
    r0 = (r0 * 52);
    r3 = 0x803B0000u;
    r3 = (r3 + -26184);
    r30 = (r3 + r0);
    r30 = (r30 + 16);
}

loc_80158080:
{
}

loc_80158084:
{
    if ((static_cast<int32_t>(r30) != static_cast<int32_t>(0))) {
        goto loc_801580B8;
    }
}

loc_80158088:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -26184);
    r0 = MemoryInline::FlatRead8((r3 + 1025));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80158098:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801581D0;
    }
}

loc_8015809C:
{
    r3 = 1966080;
    r4 = 0x80310000u;
    r5 = r27;
    r3 = (r3 + 1);
    r4 = (r4 + -13416);
    ctx->lr = 0x801580B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801581D0;
}

loc_801580B8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_801580BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801580C8;
    }
}

loc_801580C0:
{
    r3 = r27;
    ctx->lr = 0x801580C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801595A0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801580C8:
{
    r3 = 0x803B0000u;
    r3 = (r3 + -26184);
    r0 = MemoryInline::FlatRead8((r3 + 1025));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_801580D8:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801580F4;
    }
}

loc_801580DC:
{
    r3 = 1966080;
    r4 = 0x80310000u;
    r5 = r27;
    r3 = (r3 + 3);
    r4 = (r4 + -13372);
    ctx->lr = 0x801580F4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801580F4:
{
    r0 = 5;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead16((r30 + 4));
}

loc_80158104:
{
    if ((static_cast<uint32_t>(r27) != static_cast<uint32_t>(r0))) {
        goto loc_80158114;
    }
}

loc_80158108:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r30 + 4), static_cast<uint16_t>(r0));
    goto loc_8015811C;
}

loc_80158114:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r30 + 6), static_cast<uint16_t>(r0));
}

loc_8015811C:
{
    r0 = MemoryInline::FlatRead16((r30 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80158124:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801581D0;
    }
}

loc_80158128:
{
    r0 = MemoryInline::FlatRead16((r30 + 6));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80158130:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801581D0;
    }
}

loc_80158134:
{
    r0 = (r31 & 255);
    r3 = 0x803B0000u;
    r0 = (r0 * 52);
    r4 = 0;
    r3 = (r3 + -26184);
}

loc_8015814C:
{
    r3 = (r3 + r0);
    MemoryInline::FlatWrite8((r3 + 10), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r4));
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(0))) {
        goto loc_80158164;
    }
}

loc_8015815C:
{
    // inline leaf 0x801478E8 (4 guest instruction(s))
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r3 = MemoryInline::FlatRead8((r3 + 10175));
    // end of inlined leaf 0x801478E8
    r29 = r3;
}

loc_80158164:
{
    r0 = (r29 & 65535);
    r5 = MemoryInline::FlatRead16((r30 + 10));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_80158170:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801581AC;
    }
}

loc_80158174:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_80158178:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801581AC;
    }
}

loc_8015817C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(14));
}

loc_80158180:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801581AC;
    }
}

loc_80158184:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(24));
}

loc_80158188:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801581AC;
    }
}

loc_8015818C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(38));
}

loc_80158190:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801581AC;
    }
}

loc_80158194:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(41));
}

loc_80158198:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801581AC;
    }
}

loc_8015819C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(37));
}

loc_801581A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801581AC;
    }
}

loc_801581A4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(23));
}

loc_801581A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801581B0;
    }
}

loc_801581AC:
{
    r5 = 15;
}

loc_801581B0:
{
    r4 = 0x803B0000u;
    r3 = (r31 & 255);
    r4 = (r4 + -26184);
    r6 = 0;
    r12 = MemoryInline::FlatRead32((r4 + 832));
    r4 = 1;
    ctr = r12;
    ctx->lr = 0x801581D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801581D0:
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
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80157F24 func_80157F24 preserves=true fpr_mask=0x00000000
