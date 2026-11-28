#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800F1860(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r4_ca_0 = 0;
    uint32_t r4_mdest_0 = 0;
    uint32_t r4_mdest_1 = 0;
    uint32_t r4_mdest_2 = 0;
    uint32_t r4_mrot_0 = 0;
    uint32_t r4_mrot_1 = 0;
    uint32_t r4_mrot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r6_ca_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r7_mdest_0 = 0;
    uint32_t r7_mrot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r7_rot_5 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800F1860;

loc_800F1860:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r31 = 0x80300000u;
    r30 = r3;
    r31 = (r31 + 3440);
    ctx->lr = 0x800F1884u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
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
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x80350000u;
    r5 = MemoryInline::FlatRead32(r30);
    r4 = (r4 + -5040);
    r29 = r3;
    r0 = MemoryInline::FlatRead32((r4 + 36));
    r3 = (r5 & 3);
}

loc_800F18A0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_800F18B0;
    }
}

loc_800F18A4:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26160), r0);
    MemoryInline::FlatWriteRam32((r4 + 36), r3);
}

loc_800F18B0:
{
    r0 = MemoryInline::FlatRead32(r30);
    r3 = 0x80000000u;
    r27 = MemoryInline::FlatRead32((r3 + 204));
    r28_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r28 = (r28_rot_0 & 1073741823);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(4));
}

loc_800F18C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F1930;
    }
}

loc_800F18C8:
{
    r0 = MemoryInline::FlatRead32((r13 + -26108));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800F18D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F1930;
    }
}

loc_800F18D4:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r13 + -26108), r0);
    r3 = (r31 + 956);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F18E8u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 1000);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F18F4u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 1044);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F1900u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 1088);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F190Cu;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 1132);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F1918u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 1176);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F1924u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 956);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F1930u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F1930:
{
}

loc_800F1934:
{
    if ((static_cast<uint32_t>(r27) == static_cast<uint32_t>(1))) {
        goto loc_800F1950;
    }
}

loc_800F1938:
{
}

loc_800F193C:
{
    if ((static_cast<uint32_t>(r27) == static_cast<uint32_t>(5))) {
        goto loc_800F1950;
    }
}

loc_800F1940:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(1));
}

loc_800F1944:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F1970;
    }
}

loc_800F1948:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(5));
}

loc_800F194C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F1970;
    }
}

loc_800F1950:
{
}

loc_800F1954:
{
    if ((static_cast<uint32_t>(r27) == static_cast<uint32_t>(1))) {
        goto loc_800F1960;
    }
}

loc_800F1958:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(5));
}

loc_800F195C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F198C;
    }
}

loc_800F1960:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(1));
}

loc_800F1964:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F198C;
    }
}

loc_800F1968:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(5));
}

loc_800F196C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F198C;
    }
}

loc_800F1970:
{
    r6 = r27;
    r7 = r28;
    r5 = (r31 + 1220);
    r3 = (r13 + -29528);
    r4 = 2651;
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800F198Cu;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC3C0u>(ctx);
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
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800F198C:
{
}

loc_800F1990:
{
    if ((static_cast<int32_t>(r28) == static_cast<int32_t>(0))) {
        goto loc_800F199C;
    }
}

loc_800F1994:
{
}

loc_800F1998:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(2))) {
        goto loc_800F19AC;
    }
}

loc_800F199C:
{
    r3 = 0x80350000u;
    r3 = (r3 + -5040);
    MemoryInline::FlatWriteRam32((r3 + 40), r27);
    goto loc_800F19B8;
}

loc_800F19AC:
{
    r3 = 0x80350000u;
    r3 = (r3 + -5040);
    MemoryInline::FlatWriteRam32((r3 + 40), r28);
}

loc_800F19B8:
{
    r4 = 0x80350000u;
    r0 = MemoryInline::FlatRead16((r30 + 10));
    r3 = (r4 + -5040);
    MemoryInline::FlatWriteRam16((r4 + -5040), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r3 + 36));
}

loc_800F19D0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_800F19E0;
    }
}

loc_800F19D4:
{
    r0 = MemoryInline::FlatRead16((r30 + 12));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r8 = (r8_rot_0 & 65534);
    goto loc_800F19E4;
}

loc_800F19E0:
{
    r8 = MemoryInline::FlatRead16((r30 + 12));
}

loc_800F19E4:
{
    r7 = 0x80350000u;
    r6 = MemoryInline::FlatRead16((r30 + 14));
    r7 = (r7 + -5040);
    r4 = MemoryInline::FlatRead16((r30 + 4));
    r9 = MemoryInline::FlatRead32((r7 + 36));
    r0 = 0;
    r5 = MemoryInline::FlatRead16((r30 + 8));
    r3 = MemoryInline::FlatRead32((r30 + 20));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
}

loc_800F1A08:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r7 + 2), 0, 34u, false, true);
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 0u, ((static_cast<uint32_t>(static_cast<uint16_t>(r8)) << 16) | static_cast<uint16_t>(r6)))) {
        MemoryInline::WriteResolved16(guest_range_0, 0u, (r7 + 2), r8);
        MemoryInline::WriteResolved16(guest_range_0, 2u, (r7 + 4), r6);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 16u, ((static_cast<uint32_t>(static_cast<uint16_t>(r4)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 16u, (r7 + 18), r4);
        MemoryInline::WriteResolved16(guest_range_0, 18u, (r7 + 20), r5);
    }
    MemoryInline::WriteResolved32(guest_range_0, 30u, (r7 + 32), r3);
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 24u, ((static_cast<uint32_t>(static_cast<uint16_t>(r4)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_0, 24u, (r7 + 26), r4);
        MemoryInline::WriteResolved16(guest_range_0, 26u, (r7 + 28), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_0, 20u, ((static_cast<uint32_t>(static_cast<uint16_t>(r0)) << 16) | static_cast<uint16_t>(r0)))) {
        MemoryInline::WriteResolved16(guest_range_0, 20u, (r7 + 22), r0);
        MemoryInline::WriteResolved16(guest_range_0, 22u, (r7 + 24), r0);
    }
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F1A34;
    }
}

loc_800F1A30:
{
    goto loc_800F1A4C;
}

loc_800F1A34:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r9), static_cast<uint32_t>(3));
}

loc_800F1A38:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F1A40;
    }
}

loc_800F1A3C:
{
    goto loc_800F1A4C;
}

loc_800F1A40:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_800F1A44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F1A4C;
    }
}

loc_800F1A48:
{
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r5 = (r5_rot_1 & 65534);
}

loc_800F1A4C:
{
    r30 = 0x80350000u;
    r31 = (r30 + -5040);
    r4 = MemoryInline::FlatRead32((r31 + 36));
    r0 = MemoryInline::FlatRead32((r31 + 40));
    r3 = (r4 + -3);
    MemoryInline::FlatWriteRam16((r31 + 6), static_cast<uint16_t>(r5));
    r3 = PPC_CntlzwInline(static_cast<uint32_t>(r3));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(27));
    r3 = (r3_rot_0 & 134217727);
    MemoryInline::FlatWriteRam32((r31 + 68), r3);
    r3 = (r0 + r4);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F0A60u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead16((r30 + -5040));
    r30 = r3;
    r5 = MemoryInline::FlatRead16((r31 + 4));
    r0 = MemoryInline::FlatRead16((r13 + -26164));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    MemoryInline::FlatWriteRam32((r31 + 84), r3);
    r8 = (720 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(720) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r4 = (r4 + r0);
}

loc_800F1AA0:
{
    r6 = MemoryInline::FlatRead16((r3 + 2));
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(r8))) {
        goto loc_800F1AAC;
    }
}

loc_800F1AA8:
{
    goto loc_800F1AB4;
}

loc_800F1AAC:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r4);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r4) >> 31);
    r8 = (r4 & ~r0);
}

loc_800F1AB4:
{
    r5 = 0x80350000u;
    r10 = MemoryInline::FlatRead16((r13 + -26162));
    r10 = (r10 << 16);
    r10 = (static_cast<int32_t>(r10) >> 16);
    r5 = (r5 + -5040);
    r7 = MemoryInline::FlatRead16((r5 + 2));
    r4 = MemoryInline::FlatRead32((r5 + 32));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    r12 = (r7 & 1);
    r7 = (r0 + r10);
    MemoryInline::FlatWriteRam16((r5 + 8), static_cast<uint16_t>(r8));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r9 = r12;
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r4 = (r4_rot_0 & 134217727);
}

loc_800F1AE8:
{
    r11 = (r4 + 1);
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(r12))) {
        goto loc_800F1AF4;
    }
}

loc_800F1AF0:
{
    r9 = r7;
}

loc_800F1AF4:
{
    r4 = 0x80350000u;
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r4 = (r4 + -5040);
    r7 = MemoryInline::FlatRead16((r4 + 2));
    r5_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r5 = (r5_rot_3 & -2);
    r0 = MemoryInline::FlatRead16((r4 + 6));
    r28 = (r5 - r12);
    r7 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    MemoryInline::FlatWriteRam16((r4 + 10), static_cast<uint16_t>(r9));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r6 = MemoryInline::FlatRead16((r4 + 28));
    r5 = (r7 + r5);
    r7 = (r7 + r10);
    r5 = (r10 + r5);
    r8 = MemoryInline::FlatRead16((r4 + 24));
    r28 = (r5 - r28);
    r31 = (r7 - r12);
    r5 = (0 - r28);
    r7 = (r5 & ~r28);
    r10 = (static_cast<int32_t>(r7) >> 31);
    r5 = (static_cast<int32_t>(r31) >> 31);
    r9 = (static_cast<int32_t>(r31) >> 31);
    r12 = (r28 & r10);
    r10 = (r31 & r5);
    r7 = (static_cast<int32_t>(r7) >> 31);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r31);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r5 = (static_cast<int32_t>(r31) >> 31);
    r9 = (r31 & r9);
    r5 = (r31 & r5);
    r31 = (r28 & r7);
    r5 = PPC_Divw(static_cast<int32_t>(r5), static_cast<int32_t>(r11));
    r0 = (r0 + r10);
    r0 = (r0 - r12);
    MemoryInline::FlatWriteRam16((r4 + 12), static_cast<uint16_t>(r0));
    r0 = (r6 + r5);
    r7 = PPC_Divw(static_cast<int32_t>(r9), static_cast<int32_t>(r11));
    r5 = PPC_Divw(static_cast<int32_t>(r31), static_cast<int32_t>(r11));
    r6 = (r8 - r7);
    MemoryInline::FlatWriteRam16((r4 + 14), static_cast<uint16_t>(r6));
    r0 = (r0 - r5);
    MemoryInline::FlatWriteRam16((r4 + 16), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead16((r3 + 24));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r4 = (r4_rot_1 & 1);
    r0 = (r5 & 1);
    r0 = (r0 ^ r4);
    r7_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(31));
    r7 = (r7_rot_0 & 65535);
    r0 = (r0 - r4);
    r0 = (r0 & 65535);
}

loc_800F1BB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_800F1BBC;
    }
}

loc_800F1BB4:
{
    r6 = MemoryInline::FlatRead16((r3 + 26));
    goto loc_800F1BC0;
}

loc_800F1BBC:
{
    r6 = 0;
}

loc_800F1BC0:
{
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r3 = 0x80350000u;
    r3 = (r3 + -5040);
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    r5 = (r0 | 64);
    r9 = MemoryInline::FlatRead32((r3 + 36));
    r4 = (r7 + 1);
    MemoryInline::FlatWrite32((r13 + -26152), r5);
    r7 = 0x80350000u;
    r0 = (r9 + -2);
    r5 = (r4 & 65535);
    r8 = (r6 + 1);
    r7 = (r7 + -5160);
    r6 = (r5 | 4096);
    r4 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = MemoryInline::FlatRead32((r13 + -26148));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_800F1C08:
{
    r0 = (r4 | 128);
    MemoryInline::FlatWrite32((r13 + -26148), r5);
    r4 = MemoryInline::FlatRead16((r7 + 2));
    MemoryInline::FlatWriteRam16((r7 + 50), static_cast<uint16_t>(r8));
    r5 = MemoryInline::FlatRead16((r7 + 108));
    MemoryInline::FlatWriteRam16((r7 + 48), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800F1C50;
    }
}

loc_800F1C28:
{
    r0 = MemoryInline::FlatRead32((r3 + 40));
    r3 = (r4 & -5);
    r4 = (r3 | 4);
}

loc_800F1C38:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(8))) {
        goto loc_800F1C44;
    }
}

loc_800F1C3C:
{
    r10 = (r5 & -2);
    goto loc_800F1C5C;
}

loc_800F1C44:
{
    r0 = (r5 & -2);
    r10 = (r0 | 1);
    goto loc_800F1C5C;
}

loc_800F1C50:
{
    r4 = (r4 & -5);
    r10 = (r5 & -2);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r4_mrot_1 = (r4_rot_2 & 4);
    r4_mdest_1 = (r4 & -5);
    r4 = (r4_mdest_1 | r4_mrot_1);
}

loc_800F1C5C:
{
    r3 = 0x80350000u;
    r4 = (r4 & -9);
    r3 = (r3 + -5040);
    r5 = MemoryInline::FlatRead32((r3 + 40));
    r8 = MemoryInline::FlatRead32((r3 + 68));
    r0 = (r5 + -1);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
    r3 = (r3_rot_1 & -8);
    r3 = (r4 | r3);
}

loc_800F1C80:
{
    r6 = (r3 & -769);
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(2))) {
        goto loc_800F1C90;
    }
}

loc_800F1C88:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0 = (r0_rot_1 & -256);
    r6 = (r6 | r0);
}

loc_800F1C90:
{
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r3 = 0x80350000u;
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    r3 = (r3 + -5040);
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    r0 = (r0 | 1073741824);
    r4 = 0x80350000u;
    r7 = MemoryInline::FlatRead16((r3 + 26));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    r4 = (r4 + -5160);
    r5 = MemoryInline::FlatRead16((r3 + 4));
}

loc_800F1CC0:
{
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWriteRam16((r4 + 2), static_cast<uint16_t>(r6));
    r0 = (r0 | 512);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    MemoryInline::FlatWriteRam16((r4 + 108), static_cast<uint16_t>(r10));
    MemoryInline::FlatWrite32((r13 + -26152), r3);
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_800F1CE4;
    }
}

loc_800F1CE0:
{
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(1));
    r7 = (r7_rot_1 & 131070);
}

loc_800F1CE4:
{
    r7 = (r7 & 65535);
}

loc_800F1CEC:
{
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r5))) {
        goto loc_800F1D40;
    }
}

loc_800F1CF0:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0 = (r0_rot_3 & 16776960);
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r4 = (r5 + r0);
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    r6 = (r4 + -1);
    r6 = PPC_Divwu(static_cast<uint32_t>(r6), static_cast<uint32_t>(r5));
    r0 = (r0 | 67108864);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    r4 = 0x80350000u;
    MemoryInline::FlatWrite32((r13 + -26152), r3);
    r4 = (r4 + -5160);
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r6 = (r6 | 4096);
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWriteRam16((r4 + 74), static_cast<uint16_t>(r6));
    r0 = (r0 | 128);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    MemoryInline::FlatWriteRam16((r4 + 112), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite32((r13 + -26152), r3);
    goto loc_800F1D64;
}

loc_800F1D40:
{
    r3 = MemoryInline::FlatRead32((r13 + -26152));
    r4 = 0x80350000u;
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    r4 = (r4 + -5160);
    r6 = 256;
    MemoryInline::FlatWriteRam16((r4 + 74), static_cast<uint16_t>(r6));
    r0 = (r0 | 67108864);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    MemoryInline::FlatWrite32((r13 + -26152), r3);
}

loc_800F1D64:
{
    r31 = 0x80350000u;
    r3 = r30;
    r31 = (r31 + -5040);
    r4 = MemoryInline::FlatRead16((r31 + 8));
    // inline leaf 0x800F15E0 (56 guest instruction(s))
}

loc_inl1_0x800F15E0:
{
    r7 = MemoryInline::FlatRead32((r13 + -26152));
    r9 = 0x80350000u;
    r6 = 0x80350000u;
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 26), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved16(guest_range_1, 0u, (r3 + 26));
    r9 = (r9 + -5160);
    r8 = MemoryInline::FlatRead32((r13 + -26148));
    r6 = (r6 + -5040);
    MemoryInline::FlatWriteRam16((r9 + 6), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r6 + 40));
    r6 = (r7 | 268435456);
    MemoryInline::FlatWrite32((r13 + -26148), r8);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_inl1_0x800F1610:
{
    MemoryInline::FlatWrite32((r13 + -26152), r6);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r3 + 30));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r3 + 29));
    r0 = (r0 | 536870912);
    r6 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r6);
    r7_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(8));
    r7_mrot_0 = (r7_rot_3 & 65280);
    r7_mdest_0 = (r7 & -65281);
    r7 = (r7_mdest_0 | r7_mrot_0);
    MemoryInline::FlatWriteRam16((r9 + 4), static_cast<uint16_t>(r7));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_inl1_0x800F164C;
    }
}

loc_inl1_0x800F163C:
{
    r4 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r3 + 31));
    r8 = MemoryInline::ReadResolved16(guest_range_1, 6u, (r3 + 32));
    r7 = (r4 + 172);
    goto loc_inl1_0x800F166C;
}

loc_inl1_0x800F164C:
{
    r0 = MemoryInline::ReadResolved16(guest_range_1, 6u, (r3 + 32));
    r6 = (720 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(720) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r7 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r3 + 31));
    r5 = (r4 + r0);
    r4 = (r4 + r7);
    r0 = (r5 + 40);
    r7 = (r4 + -40);
    r8 = (r0 - r6);
}

loc_inl1_0x800F166C:
{
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r5 = 0x80350000u;
    r6 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r3 + 28));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(7));
    r4 = (r4_rot_4 & 65408);
    r3 = MemoryInline::FlatRead32((r13 + -26148));
    r0 = (r0 | 67108864);
    MemoryInline::FlatWrite32((r13 + -26148), r3);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(23));
    r3 = (r3_rot_2 & 8388607);
    r6 = (r6 | r4);
    r5 = (r5 + -5160);
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r0 = (r0_rot_5 & -2);
    r4 = (r3 | r0);
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r3 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWriteRam16((r5 + 10), static_cast<uint16_t>(r6));
    r0 = (r0 | 134217728);
    MemoryInline::FlatWrite32((r13 + -26148), r3);
    MemoryInline::FlatWriteRam16((r5 + 8), static_cast<uint16_t>(r4));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
}

loc_inl1_cont_800F15E0:
{
    // end of inlined leaf 0x800F15E0
    guest_range_2 = MemoryInline::ResolveRangeHost((r30 + 12), 0, 12u, true, false);
    r4 = MemoryInline::ReadResolved16(guest_range_2, 4u, (r30 + 16));
    r3 = 0x80350000u;
    r0 = MemoryInline::FlatRead32((r13 + -26152));
    r3 = (r3 + -5160);
    r5_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(5));
    r5 = (r5_rot_4 & -32);
    r6 = MemoryInline::ReadResolved8(guest_range_2, 0u, (r30 + 12));
    r4 = MemoryInline::FlatRead32((r13 + -26148));
    r0 = (r0 | 1048576);
    MemoryInline::FlatWrite32((r13 + -26148), r4);
    r5 = (r6 | r5);
    r6 = MemoryInline::FlatRead32((r31 + 32));
    r4 = MemoryInline::FlatRead16((r31 + 18));
    MemoryInline::FlatWrite32((r13 + -26152), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_800F1DB0:
{
    r0 = (r4 + 15);
    r9 = MemoryInline::FlatRead16((r31 + 22));
    MemoryInline::FlatWriteRam16((r3 + 22), static_cast<uint16_t>(r5));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 4);
    r5 = MemoryInline::FlatRead32((r13 + -26152));
    r4_ca_0 = (xer >> 29) & 1u;
    r4 = (r0 + r4_ca_0);
    r6 = MemoryInline::ReadResolved16(guest_range_2, 8u, (r30 + 20));
    r7 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r30 + 14));
    r5 = (r5 | 2097152);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(5));
    r6 = (r6_rot_0 & -32);
    r0 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    r6 = (r7 | r6);
    r0 = MemoryInline::FlatRead16((r31 + 26));
    MemoryInline::FlatWrite32((r13 + -26152), r5);
    MemoryInline::FlatWriteRam16((r3 + 20), static_cast<uint16_t>(r6));
    r5 = MemoryInline::FlatRead32((r13 + -26152));
    r6 = MemoryInline::ReadResolved16(guest_range_2, 6u, (r30 + 18));
    r8 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r30 + 13));
    r5 = (r5 | 262144);
    r7_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(5));
    r7 = (r7_rot_4 & -32);
    r6 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r6);
    r6 = (r8 | r7);
    MemoryInline::FlatWrite32((r13 + -26152), r5);
    MemoryInline::FlatWriteRam16((r3 + 26), static_cast<uint16_t>(r6));
    r5 = MemoryInline::FlatRead32((r13 + -26152));
    r6 = MemoryInline::ReadResolved16(guest_range_2, 10u, (r30 + 22));
    r8 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r30 + 15));
    r5 = (r5 | 524288);
    r7_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(5));
    r7 = (r7_rot_5 & -32);
    r6 = MemoryInline::FlatRead32((r13 + -26148));
    MemoryInline::FlatWrite32((r13 + -26148), r6);
    r6 = (r8 | r7);
    MemoryInline::FlatWriteRam16((r3 + 24), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite32((r13 + -26152), r5);
    MemoryInline::FlatWriteRam8((r31 + 44), static_cast<uint8_t>(r4));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800F1E50;
    }
}

loc_800F1E48:
{
    r10 = (r4 & 255);
    goto loc_800F1E54;
}

loc_800F1E50:
{
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r10 = (r10_rot_1 & 254);
}

loc_800F1E54:
{
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(28));
    r3 = (r3_rot_3 & -268435456);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r6 = (r6_rot_1 & 1);
    r3 = (r3 - r6);
    r4 = MemoryInline::FlatRead32((r13 + -26128));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r3 = (r3_rot_4 & -1);
    r5 = MemoryInline::FlatRead32((r13 + -26152));
    r9 = (r3 + r6);
    r6 = MemoryInline::FlatRead32((r13 + -26148));
    r7 = (r9 & 255);
    r3 = 0x80350000u;
    r8 = (r0 + r7);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_800F1E84:
{
    r0 = (r8 + 15);
    r3 = (r3 + -5040);
    r7 = 0x80350000u;
    MemoryInline::FlatWriteRam8((r3 + 45), static_cast<uint8_t>(r10));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r0) >> 4);
    r0 = (r6 | 134217728);
    MemoryInline::FlatWrite32((r13 + -26148), r0);
    r6_ca_0 = (xer >> 29) & 1u;
    r6 = (r8 + r6_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r8)) + static_cast<uint64_t>(static_cast<uint32_t>(0)) + (static_cast<uint64_t>(static_cast<uint32_t>(r6_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r0 = r10;
    r7 = (r7 + -5160);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_6 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWriteRam8((r3 + 60), static_cast<uint8_t>(r9));
    MemoryInline::FlatWriteRam8((r3 + 46), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteRam16((r7 + 72), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite32((r13 + -26152), r5);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800F1ED8;
    }
}

loc_800F1EC4:
{
    r4 = (r3 + 52);
    r5 = (r3 + 56);
    r6 = (r3 + 76);
    r7 = (r3 + 80);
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
    ctx->gpr[12] = r12;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F1330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_800F1ED8:
{
    r4 = 0x80350000u;
    r4 = (r4 + -5040);
    r0 = MemoryInline::FlatRead32((r4 + 64));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r3 = MemoryInline::FlatRead16((r4 + 10));
    r4 = MemoryInline::FlatRead16((r4 + 12));
    r5 = MemoryInline::FlatRead8(r30);
    r6 = MemoryInline::FlatRead16((r30 + 2));
    r7 = MemoryInline::FlatRead16((r30 + 4));
    r8 = MemoryInline::FlatRead16((r30 + 6));
    r9 = MemoryInline::FlatRead16((r30 + 8));
    r10 = MemoryInline::FlatRead16((r30 + 10));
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
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800F16C0u>(ctx);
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
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = r29;
    ctx->lr = 0x800F1F14u;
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
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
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
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r11 = (r1 + 48);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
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
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800F1860 func_800F1860 preserves=true fpr_mask=0x00000000
