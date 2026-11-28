#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801507C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801507C0;

loc_801507C0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r4 = 0x803A0000u;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r4 = (r4 + 27896);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0x80310000u;
    r31 = (r31 + -18128);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r0 = MemoryInline::FlatRead8((r4 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_801507F4:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80150814;
    }
}

loc_801507F8:
{
    r3 = 851968;
    r5 = MemoryInline::FlatRead8((r30 + 129));
    r6 = MemoryInline::FlatRead8((r30 + 118));
    r3 = (r3 + 3);
    r7 = MemoryInline::FlatRead8((r30 + 127));
    r4 = (r31 + 2220);
    ctx->lr = 0x80150814u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140480u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80150814:
{
    r0 = MemoryInline::FlatRead8((r30 + 127));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015081C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80150828;
    }
}

loc_80150820:
{
    r3 = 1;
    goto loc_80150B84;
}

loc_80150828:
{
    r0 = MemoryInline::FlatRead16((r30 + 24));
    SetCRResident(cr, xer, 1, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_80150830:
{
    if (((cr & 0x02000000u) == 0)) {
        goto loc_80150890;
    }
}

loc_80150834:
{
    r3 = (r30 + 28);
    ctx->lr = 0x8015083Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8015CFE8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80150840:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8015086C;
    }
}

loc_80150844:
{
    r3 = 0x803B0000u;
    r0 = MemoryInline::FlatRead8((r3 + -25152));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80150850:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80150864;
    }
}

loc_80150854:
{
    r3 = 524288;
    r4 = (r31 + 2284);
    r3 = (r3 + 1);
    ctx->lr = 0x80150864u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80150864:
{
    r3 = 3;
    goto loc_80150B84;
}

loc_8015086C:
{
    ctx->lr = 0x80150870u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8015EB4Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80150874:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80150880;
    }
}

loc_80150878:
{
    r3 = 3;
    goto loc_80150B84;
}

loc_80150880:
{
    r0 = 1;
    r3 = 1;
    MemoryInline::FlatWrite8((r30 + 128), static_cast<uint8_t>(r0));
    goto loc_80150B84;
}

loc_80150890:
{
    r0 = MemoryInline::FlatRead8((r30 + 118));
    r0 = (r0 & 8);
}

loc_80150898:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150920;
    }
}

loc_8015089C:
{
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80150920;
    }
}

loc_801508A0:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_801508B0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801508C4;
    }
}

loc_801508B4:
{
    r3 = 851968;
    r4 = (r31 + 2320);
    r3 = (r3 + 3);
    ctx->lr = 0x801508C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801508C4:
{
    r29 = MemoryInline::FlatRead8((r30 + 127));
    r0 = 3;
    r3 = (r30 + 28);
    r4 = 0;
    MemoryInline::FlatWrite8((r30 + 127), static_cast<uint8_t>(r0));
    r5 = 2;
    r6 = 30;
    r7 = 0;
    ctx->lr = 0x801508E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8014BFFCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
}

loc_801508F0:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(1))) {
        goto loc_80150900;
    }
}

loc_801508F4:
{
    MemoryInline::FlatWrite8((r30 + 127), static_cast<uint8_t>(r29));
    r0 = 0;
    goto loc_80150904;
}

loc_80150900:
{
    r0 = 1;
}

loc_80150904:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80150908:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80150914;
    }
}

loc_8015090C:
{
    r3 = 1;
    goto loc_80150B84;
}

loc_80150914:
{
    r0 = MemoryInline::FlatRead8((r30 + 118));
    r0 = (r0 | 8);
    MemoryInline::FlatWrite8((r30 + 118), static_cast<uint8_t>(r0));
}

loc_80150920:
{
    r4 = MemoryInline::FlatRead8((r30 + 118));
    r0 = (r4 & 2);
}

loc_80150928:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801509B0;
    }
}

loc_8015092C:
{
    r3 = MemoryInline::FlatRead8((r30 + 128));
}

loc_80150934:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80150944;
    }
}

loc_80150938:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    r0 = (r0 & 16);
}

loc_80150940:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150958;
    }
}

loc_80150944:
{
}

loc_80150948:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801509B0;
    }
}

loc_8015094C:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    r0 = (r0 & 2);
}

loc_80150954:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801509B0;
    }
}

loc_80150958:
{
    r0 = MemoryInline::FlatRead16((r30 + 24));
}

loc_80150960:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(65535))) {
        goto loc_801509B0;
    }
}

loc_80150964:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80150974:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80150988;
    }
}

loc_80150978:
{
    r3 = 851968;
    r4 = (r31 + 2356);
    r3 = (r3 + 3);
    ctx->lr = 0x80150988u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80150988:
{
    r0 = 1;
    r3 = MemoryInline::FlatRead16((r30 + 24));
    MemoryInline::FlatWrite8((r30 + 127), static_cast<uint8_t>(r0));
    ctx->lr = 0x80150998u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80153D08u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8015099C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801509A8;
    }
}

loc_801509A0:
{
    r3 = 3;
    goto loc_80150B84;
}

loc_801509A8:
{
    r3 = 1;
    goto loc_80150B84;
}

loc_801509B0:
{
    r0 = (r4 & 4);
}

loc_801509B4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150A54;
    }
}

loc_801509B8:
{
    r3 = MemoryInline::FlatRead8((r30 + 128));
}

loc_801509C0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801509D0;
    }
}

loc_801509C4:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    r0 = (r0 & 32);
}

loc_801509CC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801509E4;
    }
}

loc_801509D0:
{
}

loc_801509D4:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80150A54;
    }
}

loc_801509D8:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    r0 = (r0 & 4);
}

loc_801509E0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80150A54;
    }
}

loc_801509E4:
{
    r0 = MemoryInline::FlatRead16((r30 + 24));
}

loc_801509EC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(65535))) {
        goto loc_80150A54;
    }
}

loc_801509F0:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80150A00:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80150A14;
    }
}

loc_80150A04:
{
    r3 = 851968;
    r4 = (r31 + 2396);
    r3 = (r3 + 3);
    ctx->lr = 0x80150A14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80150A14:
{
    r3 = MemoryInline::FlatRead16((r30 + 24));
    r4 = 1;
    ctx->lr = 0x80150A20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80153D84u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 255);
}

loc_80150A24:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150A30;
    }
}

loc_80150A28:
{
    r3 = 0;
    goto loc_80150A3C;
}

loc_80150A30:
{
    r0 = 2;
    r3 = 1;
    MemoryInline::FlatWrite8((r30 + 127), static_cast<uint8_t>(r0));
}

loc_80150A3C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80150A40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80150A4C;
    }
}

loc_80150A44:
{
    r3 = 3;
    goto loc_80150B84;
}

loc_80150A4C:
{
    r3 = 1;
    goto loc_80150B84;
}

loc_80150A54:
{
    r0 = (r4 & 1);
}

loc_80150A58:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150B24;
    }
}

loc_80150A5C:
{
    r3 = MemoryInline::FlatRead8((r30 + 128));
}

loc_80150A64:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80150A74;
    }
}

loc_80150A68:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    r0 = (r0 & 8);
}

loc_80150A70:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150A88;
    }
}

loc_80150A74:
{
}

loc_80150A78:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80150B24;
    }
}

loc_80150A7C:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    r0 = (r0 & 1);
}

loc_80150A84:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80150B24;
    }
}

loc_80150A88:
{
    r3 = MemoryInline::FlatRead32((r30 + 16));
    r0 = (r3 + 65536);
}

loc_80150A94:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(65535))) {
        goto loc_80150AA0;
    }
}

loc_80150A98:
{
    r0 = 0;
    goto loc_80150ABC;
}

loc_80150AA0:
{
    r3 = MemoryInline::FlatRead32((r30 + 20));
    r0 = (r3 + 65536);
}

loc_80150AAC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(65535))) {
        goto loc_80150AB8;
    }
}

loc_80150AB0:
{
    r0 = 0;
    goto loc_80150ABC;
}

loc_80150AB8:
{
    r0 = 1;
}

loc_80150ABC:
{
}

loc_80150AC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150B24;
    }
}

loc_80150AC4:
{
    r3 = MemoryInline::FlatRead32(r30);
    r3 = MemoryInline::FlatRead8((r3 + 15));
}

loc_80150AD0:
{
    if ((static_cast<uint32_t>(r3) >= static_cast<uint32_t>(46))) {
        goto loc_80150B24;
    }
}

loc_80150AD4:
{
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 28);
    r4 = (r3 & 31);
    r3 = (r30 + r0);
    r5 = 1;
    r0 = MemoryInline::FlatRead32((r3 + 16));
    r3 = PPC_Slw(static_cast<uint32_t>(r5), static_cast<uint32_t>(r4));
    r0 = (r3 & r0);
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80150B24;
    }
}

loc_80150AF4:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80150B04:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80150B18;
    }
}

loc_80150B08:
{
    r3 = 851968;
    r4 = (r31 + 2432);
    r3 = (r3 + 3);
    ctx->lr = 0x80150B18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80150B18:
{
    r3 = r30;
    ctx->lr = 0x80150B20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80150BA0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80150B84;
}

loc_80150B24:
{
    r0 = MemoryInline::FlatRead8((r30 + 129));
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = (r0 & 192);
    MemoryInline::FlatWrite8((r30 + 129), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80150B40:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80150B5C;
    }
}

loc_80150B44:
{
    r3 = 851968;
    r5 = MemoryInline::FlatRead32((r30 + 20));
    r6 = MemoryInline::FlatRead32((r30 + 16));
    r3 = (r3 + 3);
    r4 = (r31 + 2472);
    ctx->lr = 0x80150B5Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140460u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80150B5C:
{
    r3 = 0x803A0000u;
    r3 = (r3 + 27896);
    r0 = MemoryInline::FlatRead8((r3 + 10176));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80150B6C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80150B80;
    }
}

loc_80150B70:
{
    r3 = 851968;
    r4 = (r31 + 2512);
    r3 = (r3 + 3);
    ctx->lr = 0x80150B80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80140420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80150B80:
{
    r3 = 0;
}

loc_80150B84:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801507C0 func_801507C0 preserves=true fpr_mask=0x00000000
