#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80147C80(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80147C80;

loc_80147C80:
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
    r4 = 0x803A0000u;
    r27 = r3;
    r4 = (r4 + 27896);
    r30 = 0;
    r29 = (r4 + 52);
}

loc_80147CA8:
{
    r0 = MemoryInline::FlatRead8((r29 + 281));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80147CB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80147CD0;
    }
}

loc_80147CB4:
{
    r4 = r27;
    r3 = (r29 + 8);
    r5 = 6;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80147CC8:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80147CD0;
    }
}

loc_80147CCC:
{
    goto loc_80147CE4;
}

loc_80147CD0:
{
    r30 = (r30 + 1);
    r29 = (r29 + 284);
}

loc_80147CDC:
{
    if ((static_cast<uint32_t>(r30) < static_cast<uint32_t>(4))) {
        goto loc_80147CA8;
    }
}

loc_80147CE0:
{
    r29 = 0;
}

loc_80147CE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80147CE8:
{
    r28 = 0;
    r31 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80147CFC;
    }
}

loc_80147CF4:
{
    r28 = MemoryInline::FlatRead16((r29 + 2));
    goto loc_80147D20;
}

loc_80147CFC:
{
    r30 = 0x803A0000u;
    r4 = r27;
    r30 = (r30 + 27896);
    r5 = 6;
    r3 = (r30 + 1584);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80107870u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80147D18:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80147D20;
    }
}

loc_80147D1C:
{
    r28 = MemoryInline::FlatRead16((r30 + 1620));
}

loc_80147D20:
{
}

loc_80147D24:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(0))) {
        goto loc_80147DE4;
    }
}

loc_80147D28:
{
    r0 = (r28 & 8192);
}

loc_80147D2C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147D38;
    }
}

loc_80147D30:
{
    r31 = 1021;
    goto loc_80147DE4;
}

loc_80147D38:
{
    r0 = (r28 & 4096);
}

loc_80147D3C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147D48;
    }
}

loc_80147D40:
{
    r31 = 679;
    goto loc_80147DE4;
}

loc_80147D48:
{
    r0 = (r28 & 512);
}

loc_80147D4C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147D58;
    }
}

loc_80147D50:
{
    r31 = 552;
    goto loc_80147DE4;
}

loc_80147D58:
{
    r0 = (r28 & 32768);
}

loc_80147D5C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147D68;
    }
}

loc_80147D60:
{
    r31 = 339;
    goto loc_80147DE4;
}

loc_80147D68:
{
    r0 = (r28 & 256);
}

loc_80147D6C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147D78;
    }
}

loc_80147D70:
{
    r31 = 367;
    goto loc_80147DE4;
}

loc_80147D78:
{
    r0 = (r28 & 16384);
}

loc_80147D7C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147D88;
    }
}

loc_80147D80:
{
    r31 = 224;
    goto loc_80147DE4;
}

loc_80147D88:
{
    r0 = (r28 & 2048);
}

loc_80147D8C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147D98;
    }
}

loc_80147D90:
{
    r31 = 183;
    goto loc_80147DE4;
}

loc_80147D98:
{
    r0 = (r28 & 1024);
}

loc_80147D9C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147DA8;
    }
}

loc_80147DA0:
{
    r31 = 121;
    goto loc_80147DE4;
}

loc_80147DA8:
{
    r0 = (r28 & 4);
}

loc_80147DAC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147DB8;
    }
}

loc_80147DB0:
{
    r31 = 83;
    goto loc_80147DE4;
}

loc_80147DB8:
{
    r0 = (r28 & 2);
}

loc_80147DBC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80147DC8;
    }
}

loc_80147DC0:
{
    r31 = 54;
    goto loc_80147DE4;
}

loc_80147DC8:
{
    r0 = (r28 & 16);
}

loc_80147DCC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147DD8;
    }
}

loc_80147DD0:
{
    r31 = 27;
    goto loc_80147DE4;
}

loc_80147DD8:
{
    r0 = (r28 & 8);
}

loc_80147DDC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80147DE4;
    }
}

loc_80147DE0:
{
    r31 = 17;
}

loc_80147DE4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(1021));
}

loc_80147DE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80147E04;
    }
}

loc_80147DEC:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 26576);
    r0 = MemoryInline::FlatRead16((r3 + 124));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1017));
}

loc_80147DFC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80147E04;
    }
}

loc_80147E00:
{
    r31 = 1017;
}

loc_80147E04:
{
    r11 = (r1 + 32);
    r3 = r31;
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
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF80000FB gpr_write=0xF80008FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80147C80 func_80147C80 preserves=true fpr_mask=0x00000000
