#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80116EB8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80116EB8;

loc_80116EB8:
{
    MemoryInline::FlatWriteRam32((r1 + -352), r1);
    r1 = (r1 + -352);
    r0 = ctx->lr;
    r4 = 0;
    MemoryInline::FlatWriteRam32((r1 + 356), r0);
    MemoryInline::FlatWriteRam32((r1 + 348), r31);
    MemoryInline::FlatWriteRam32((r1 + 344), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 340), r29);
    MemoryInline::FlatWriteRam32((r1 + 336), r28);
    // inline leaf 0x80115C60 (12 guest instruction(s))
}

loc_inl0_0x80115C60:
{
}

loc_inl0_0x80115C64:
{
    r5 = 0;
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(2176))) {
        goto loc_inl0_0x80115C74;
    }
}

loc_inl0_0x80115C6C:
{
    r5 = 769;
    goto loc_inl0_0x80115C88;
}

loc_inl0_0x80115C74:
{
    r0 = MemoryInline::FlatRead32((r3 + 4));
    MemoryInline::FlatWrite32((r3 + 8), r4);
}

loc_inl0_0x80115C80:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(r0))) {
        goto loc_inl0_0x80115C88;
    }
}

loc_inl0_0x80115C84:
{
    MemoryInline::FlatWrite32((r3 + 4), r4);
}

loc_inl0_0x80115C88:
{
    r3 = r5;
}

loc_inl0_cont_80115C60:
{
    // end of inlined leaf 0x80115C60
    r31 = MemoryInline::FlatRead8((r30 + 20));
    r29 = MemoryInline::FlatRead32((r30 + 28));
}

loc_80116EEC:
{
    r28 = MemoryInline::FlatRead32((r30 + 32));
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(0))) {
        goto loc_80116F10;
    }
}

loc_80116EF4:
{
}

loc_80116EF8:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(16))) {
        goto loc_80116F10;
    }
}

loc_80116EFC:
{
}

loc_80116F00:
{
    if ((static_cast<int32_t>(r31) == static_cast<int32_t>(1))) {
        goto loc_80116F6C;
    }
}

loc_80116F04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(17));
}

loc_80116F08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80116F6C;
    }
}

loc_80116F0C:
{
    goto loc_80116FD0;
}

loc_80116F10:
{
    r30 = MemoryInline::FlatRead8((r30 + 24));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(1));
}

loc_80116F18:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80117020;
    }
}

loc_80116F1C:
{
    r3 = (r1 + 264);
    r4 = 0;
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114364u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25272));
    r0 = 128;
    r4 = 64;
    r5 = 17;
    r6 = (r3 + 1);
    MemoryInline::FlatWriteRam8((r1 + 268), static_cast<uint8_t>(r0));
    r0 = (r6 + 1);
    r3 = (r1 + 264);
    MemoryInline::FlatWriteRam32((r1 + 264), r4);
    r4 = 64;
    MemoryInline::FlatWriteRam8((r1 + 272), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam32((r1 + 276), r6);
    MemoryInline::FlatWrite32((r13 + -25272), r0);
    ctx->lr = 0x80116F64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114B9Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_8011711C;
}

loc_80116F6C:
{
    // inline leaf 0x80118590 (4 guest instruction(s))
    r3 = 0x80360000u;
    r3 = (r3 + 31920);
    r3 = MemoryInline::FlatRead32((r3 + 128));
    // end of inlined leaf 0x80118590
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r29));
}

loc_80116F74:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80116F80;
    }
}

loc_80116F78:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r28));
}

loc_80116F7C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80117020;
    }
}

loc_80116F80:
{
    r3 = (r1 + 200);
    r4 = 0;
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114364u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25272));
    r0 = 128;
    r4 = 64;
    r5 = 17;
    r6 = (r3 + 1);
    MemoryInline::FlatWriteRam8((r1 + 204), static_cast<uint8_t>(r0));
    r0 = (r6 + 1);
    r3 = (r1 + 200);
    MemoryInline::FlatWriteRam32((r1 + 200), r4);
    r4 = 64;
    MemoryInline::FlatWriteRam8((r1 + 208), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam32((r1 + 212), r6);
    MemoryInline::FlatWrite32((r13 + -25272), r0);
    ctx->lr = 0x80116FC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114B9Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_8011711C;
}

loc_80116FD0:
{
    r3 = (r1 + 136);
    r4 = 0;
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114364u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25272));
    r0 = 128;
    r4 = 64;
    r5 = 18;
    r6 = (r3 + 1);
    MemoryInline::FlatWriteRam8((r1 + 140), static_cast<uint8_t>(r0));
    r0 = (r6 + 1);
    r3 = (r1 + 136);
    MemoryInline::FlatWriteRam32((r1 + 136), r4);
    r4 = 64;
    MemoryInline::FlatWriteRam8((r1 + 144), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam32((r1 + 148), r6);
    MemoryInline::FlatWrite32((r13 + -25272), r0);
    ctx->lr = 0x80117018u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114B9Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_8011711C;
}

loc_80117020:
{
    // inline leaf 0x80118794 (4 guest instruction(s))
    r3 = 0x80360000u;
    r3 = (r3 + 31752);
    r3 = MemoryInline::FlatRead32((r3 + 152));
    // end of inlined leaf 0x80118794
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80117028:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8011707C;
    }
}

loc_8011702C:
{
    r3 = (r1 + 72);
    r4 = 0;
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114364u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25272));
    r0 = 128;
    r4 = 64;
    r5 = 22;
    r6 = (r3 + 1);
    MemoryInline::FlatWriteRam8((r1 + 76), static_cast<uint8_t>(r0));
    r0 = (r6 + 1);
    r3 = (r1 + 72);
    MemoryInline::FlatWriteRam32((r1 + 72), r4);
    r4 = 64;
    MemoryInline::FlatWriteRam8((r1 + 80), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam32((r1 + 84), r6);
    MemoryInline::FlatWrite32((r13 + -25272), r0);
    ctx->lr = 0x80117074u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114B9Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_8011711C;
}

loc_8011707C:
{
    r3 = (r1 + 8);
    r4 = 0;
    r5 = 64;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114364u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r13 + -25272));
    r0 = 128;
    r4 = 64;
    r5 = 0;
    r6 = (r3 + 1);
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r0 = (r6 + 1);
    r3 = (r1 + 8);
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    r4 = 64;
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam32((r1 + 20), r6);
    MemoryInline::FlatWrite32((r13 + -25272), r0);
    ctx->lr = 0x801170C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80114B9Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801170C8:
{
    r3 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801170EC;
    }
}

loc_801170D0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(16));
}

loc_801170D4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801170EC;
    }
}

loc_801170D8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(1));
}

loc_801170DC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117104;
    }
}

loc_801170E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(17));
}

loc_801170E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80117104;
    }
}

loc_801170E8:
{
    goto loc_8011711C;
}

loc_801170EC:
{
    r0 = (r31 + -16);
    r3 = r30;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r4 = (r4_rot_1 & 134217727);
    ctx->lr = 0x80117100u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x80118494u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    goto loc_8011711C;
}

loc_80117104:
{
    r0 = (r31 + -17);
    r3 = r29;
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r4 = r28;
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r5 = (r5_rot_1 & 134217727);
    ctx->lr = 0x8011711Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x8011851Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
}

loc_8011711C:
{
    r0 = MemoryInline::FlatRead32((r1 + 356));
    r31 = MemoryInline::FlatRead32((r1 + 348));
    r30 = MemoryInline::FlatRead32((r1 + 344));
    r29 = MemoryInline::FlatRead32((r1 + 340));
    r28 = MemoryInline::FlatRead32((r1 + 336));
    ctx->lr = r0;
    r1 = (r1 + 352);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80116EB8 func_80116EB8 preserves=true fpr_mask=0x00000000
