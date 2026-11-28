#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80103C6C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;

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
    uint32_t r12 = ctx->gpr[12];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80103C6C;

loc_80103C6C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80103C78:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103C8C;
    }
}

loc_80103C84:
{
    r3 = 0;
    goto loc_80103EB4;
}

loc_80103C8C:
{
    r3_addr_1 = (r3 + r4);
    r4 = MemoryInline::FlatRead32(r3_addr_1);
    r11 = MemoryInline::FlatRead32(r4);
}

loc_80103C98:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80103E80;
    }
}

loc_80103C9C:
{
    r0 = MemoryInline::FlatRead32((r4 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80103CA4:
{
    r3 = (r3 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80103EB4;
    }
}

loc_80103CAC:
{
    r4 = MemoryInline::FlatRead32(r5);
    r9 = MemoryInline::FlatRead32(r11);
    r10 = r4;
    goto loc_80103CD4;
}

loc_80103CBC:
{
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r12)));
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80103CCC;
    }
}

loc_80103CC4:
{
    r5 = 0;
    goto loc_80103CF8;
}

loc_80103CCC:
{
    r9 = (r9 + 1);
    r10 = (r10 + 1);
}

loc_80103CD4:
{
    r12 = MemoryInline::FlatRead8(r9);
    r5 = MemoryInline::FlatRead8(r10);
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r12)));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
}

loc_80103CE8:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(r5))) {
        goto loc_80103CBC;
    }
}

loc_80103CEC:
{
    r8 = MemoryInline::FlatRead8(r10);
    r5 = MemoryInline::FlatRead8(r9);
    r5 = (r5 - r8);
}

loc_80103CF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80103CFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103D04;
    }
}

loc_80103D00:
{
    goto loc_80103EB4;
}

loc_80103D04:
{
    r5 = MemoryInline::FlatRead32((r11 + 4));
}

loc_80103D0C:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(0))) {
        goto loc_80103E80;
    }
}

loc_80103D10:
{
    goto loc_80103E74;
}

loc_80103D14:
{
    r12 = MemoryInline::FlatRead32((r5 + 4));
    r8 = (r12 & -2147483648);
}

loc_80103D1C:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80103E18;
    }
}

loc_80103D20:
{
    r8 = (r12 & 2147483647);
    r31 = MemoryInline::FlatRead32((r5 + 8));
    r8 = (r0 + r8);
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80103E04;
    }
}

loc_80103D30:
{
    r10 = MemoryInline::FlatRead32(r9);
    r11 = r4;
    goto loc_80103D54;
}

loc_80103D3C:
{
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r12)));
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80103D4C;
    }
}

loc_80103D44:
{
    r8 = 0;
    goto loc_80103D78;
}

loc_80103D4C:
{
    r10 = (r10 + 1);
    r11 = (r11 + 1);
}

loc_80103D54:
{
    r12 = MemoryInline::FlatRead8(r10);
    r8 = MemoryInline::FlatRead8(r11);
    r9 = (static_cast<int32_t>(static_cast<int8_t>(r12)));
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
}

loc_80103D68:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(r8))) {
        goto loc_80103D3C;
    }
}

loc_80103D6C:
{
    r9 = MemoryInline::FlatRead8(r11);
    r8 = MemoryInline::FlatRead8(r10);
    r8 = (r8 - r9);
}

loc_80103D78:
{
}

loc_80103D7C:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80103E04;
    }
}

loc_80103D80:
{
    r12 = (r5 + 12);
    ctr = r31;
}

loc_80103D8C:
{
    if ((static_cast<int32_t>(r31) <= static_cast<int32_t>(0))) {
        goto loc_80103E80;
    }
}

loc_80103D90:
{
    r11 = MemoryInline::FlatRead32((r12 + 4));
    r4 = (r0 + r11);
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80103DF8;
    }
}

loc_80103D9C:
{
    r4 = MemoryInline::FlatRead32(r12);
    r9 = MemoryInline::FlatRead32(r6);
    r8 = MemoryInline::FlatRead32(r4);
    goto loc_80103DC4;
}

loc_80103DAC:
{
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r10)));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80103DBC;
    }
}

loc_80103DB4:
{
    r4 = 0;
    goto loc_80103DE8;
}

loc_80103DBC:
{
    r8 = (r8 + 1);
    r9 = (r9 + 1);
}

loc_80103DC4:
{
    r10 = MemoryInline::FlatRead8(r8);
    r4 = MemoryInline::FlatRead8(r9);
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r10)));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_80103DD8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(r4))) {
        goto loc_80103DAC;
    }
}

loc_80103DDC:
{
    r5 = MemoryInline::FlatRead8(r9);
    r4 = MemoryInline::FlatRead8(r8);
    r4 = (r4 - r5);
}

loc_80103DE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80103DEC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103DF8;
    }
}

loc_80103DF0:
{
    r3 = (r3 + r11);
    goto loc_80103EB4;
}

loc_80103DF8:
{
    r12 = (r12 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80103D90;
    }
}

loc_80103E00:
{
    goto loc_80103E80;
}

loc_80103E04:
{
    r8 = (r31 + -1);
    r5 = (r5 + 12);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
    r8 = (r8_rot_2 & -8);
    r5 = (r5 + r8);
    goto loc_80103E70;
}

loc_80103E18:
{
    r10 = MemoryInline::FlatRead32(r9);
    r11 = r4;
    goto loc_80103E3C;
}

loc_80103E24:
{
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r31)));
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(0))) {
        goto loc_80103E34;
    }
}

loc_80103E2C:
{
    r8 = 0;
    goto loc_80103E60;
}

loc_80103E34:
{
    r10 = (r10 + 1);
    r11 = (r11 + 1);
}

loc_80103E3C:
{
    r31 = MemoryInline::FlatRead8(r10);
    r8 = MemoryInline::FlatRead8(r11);
    r9 = (static_cast<int32_t>(static_cast<int8_t>(r31)));
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r8)));
}

loc_80103E50:
{
    if ((static_cast<int32_t>(r9) == static_cast<int32_t>(r8))) {
        goto loc_80103E24;
    }
}

loc_80103E54:
{
    r9 = MemoryInline::FlatRead8(r11);
    r8 = MemoryInline::FlatRead8(r10);
    r8 = (r8 - r9);
}

loc_80103E60:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(0));
}

loc_80103E64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80103E70;
    }
}

loc_80103E68:
{
    r3 = (r3 + r12);
    goto loc_80103EB4;
}

loc_80103E70:
{
    r5 = (r5 + 8);
}

loc_80103E74:
{
    r9 = MemoryInline::FlatRead32(r5);
}

loc_80103E7C:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(0))) {
        goto loc_80103D14;
    }
}

loc_80103E80:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(0));
}

loc_80103E84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80103EB0;
    }
}

loc_80103E88:
{
    r4 = 0x80300000u;
    r3 = 0x802E0000u;
    r4 = (r4 + 21968);
    r5 = 0x80100000u;
    r3 = (r3 + -8904);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    r3 = (r3 + 39);
    r4 = (r1 + 8);
    r5 = (r5 + 16072);
    ctx->lr = 0x80103EB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80105A78u>(ctx);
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
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80103EB0:
{
    r3 = 0;
}

loc_80103EB4:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80103C6C func_80103C6C preserves=true fpr_mask=0x00000000
