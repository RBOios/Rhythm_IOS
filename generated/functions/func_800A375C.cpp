#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" MkwStateFreeResult2 func_80078F54_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5D28_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5D3C_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5D64_statefree(uint32_t);
extern "C" uint64_t func_800C5D78_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5D8C_statefree(uint32_t);
extern "C" MkwStateFreeResult2 func_800C5DA0_statefree(uint32_t);
extern "C" uint64_t func_800C5D8C_statefree_v0(uint32_t);
extern "C" uint64_t func_800C5DA0_statefree_v0(uint32_t);

extern "C" void func_800A375C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_10 = 0;
    uint32_t r4_addr_11 = 0;
    uint32_t r4_addr_12 = 0;
    uint32_t r4_addr_13 = 0;
    uint32_t r4_addr_14 = 0;
    uint32_t r4_addr_15 = 0;
    uint32_t r4_addr_16 = 0;
    uint32_t r4_addr_17 = 0;
    uint32_t r4_addr_18 = 0;
    uint32_t r4_addr_19 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_20 = 0;
    uint32_t r4_addr_21 = 0;
    uint32_t r4_addr_22 = 0;
    uint32_t r4_addr_23 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_addr_8 = 0;
    uint32_t r4_addr_9 = 0;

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

    goto loc_800A375C;

loc_800A375C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-1));
}

loc_800A3768:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r4;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A37DC;
    }
}

loc_800A3788:
{
    r6 = MemoryInline::FlatRead32((r3 + 628));
    r4 = -1;
    r5 = 0;
    r0 = MemoryInline::FlatRead8((r6 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r0));
    r6 = MemoryInline::FlatRead32((r3 + 632));
    r0 = MemoryInline::FlatRead8((r6 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r0));
    r6 = MemoryInline::FlatRead32((r3 + 592));
    r0 = MemoryInline::FlatRead8((r6 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r0));
    r6 = MemoryInline::FlatRead32((r3 + 596));
    r0 = MemoryInline::FlatRead8((r6 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r6 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r3 + 732));
    ctx->lr = 0x800A37D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800A50E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    goto loc_800A3B68;
}

loc_800A37DC:
{
    r0 = MemoryInline::FlatRead32((r13 + -27048));
}

loc_800A37E4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800A3858;
    }
}

loc_800A37E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_800A37EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A3858;
    }
}

loc_800A37F0:
{
    r4 = MemoryInline::FlatRead32((r3 + 628));
    r3 = 0x80260000u;
    r3 = (r3 + 12844);
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r3 = (r3 + 1316);
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
    r29 = MemoryInline::FlatRead32((r30 + 628));
    r28 = MemoryInline::FlatRead32((r13 + -27988));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80087608u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r5 = r3;
    r3 = r28;
    r4 = r29;
    r6 = 0;
    ctx->lr = 0x800A3830u;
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
    InvokeDirectCpu<0x80088EECu>(ctx);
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
    r3 = MemoryInline::FlatRead32((r30 + 592));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 596));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    goto loc_800A3940;
}

loc_800A3858:
{
    r3 = MemoryInline::FlatRead32((r3 + 628));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead32((r13 + -27048));
}

loc_800A3874:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800A3888;
    }
}

loc_800A3878:
{
    r3 = r31;
    // inline leaf 0x800C5D28 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + 24992);
    r4_addr_1 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_1);
    // end of inlined leaf 0x800C5D28
    // inline leaf 0x800C5D78 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24704);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D78
    goto loc_800A38D4;
}

loc_800A3888:
{
}

loc_800A388C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800A38A0;
    }
}

loc_800A3890:
{
    r3 = r31;
    // inline leaf 0x800C5D3C (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r4 = (r4 + 25008);
    r4_addr_2 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_2);
    // end of inlined leaf 0x800C5D3C
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    goto loc_800A38D4;
}

loc_800A38A0:
{
}

loc_800A38A4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800A38B8;
    }
}

loc_800A38A8:
{
    r3 = r31;
    // inline leaf 0x800C5D50 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r4 = (r4 + 25028);
    r4_addr_3 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_3);
    // end of inlined leaf 0x800C5D50
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    goto loc_800A38D4;
}

loc_800A38B8:
{
}

loc_800A38BC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_800A38D0;
    }
}

loc_800A38C0:
{
    r3 = r31;
    // inline leaf 0x800C5D64 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r4 = (r4 + 25048);
    r4_addr_4 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_4);
    // end of inlined leaf 0x800C5D64
    // inline leaf 0x800C5DA0 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24944);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5DA0
    goto loc_800A38D4;
}

loc_800A38D0:
{
    r3 = 0;
}

loc_800A38D4:
{
    r5 = MemoryInline::FlatRead32((r13 + -27988));
    r4 = 0x80260000u;
    r0 = MemoryInline::FlatRead8((r3 + 8));
    r4 = (r4 + 12844);
    MemoryInline::FlatWrite8((r5 + 132), static_cast<uint8_t>(r0));
    r3 = (r4 + 1332);
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A38F4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800A38FC;
    }
}

loc_800A38F8:
{
    r3 = (r4 + 1324);
}

loc_800A38FC:
{
    r29 = MemoryInline::FlatRead32((r30 + 628));
    r28 = MemoryInline::FlatRead32((r13 + -27988));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    InvokeDirectCpu<0x80087608u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    cr = ctx->cr;
    r5 = r3;
    r3 = r28;
    r4 = r29;
    r6 = 0;
    ctx->lr = 0x800A391Cu;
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
    InvokeDirectCpu<0x80088EECu>(ctx);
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
    r3 = MemoryInline::FlatRead32((r30 + 592));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r30 + 596));
    r0 = MemoryInline::FlatRead8((r3 + 187));
    r0 = (r0 & 254);
    MemoryInline::FlatWrite8((r3 + 187), static_cast<uint8_t>(r0));
}

loc_800A3940:
{
    r0 = MemoryInline::FlatRead32((r13 + -27048));
}

loc_800A3948:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800A3960;
    }
}

loc_800A394C:
{
    r3 = r31;
    // inline leaf 0x800C5D28 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r4 = (r4 + 24992);
    r4_addr_7 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_7);
    // end of inlined leaf 0x800C5D28
    // inline leaf 0x800C5D78 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24704);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D78
    r28 = r3;
    goto loc_800A39B8;
}

loc_800A3960:
{
}

loc_800A3964:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_800A397C;
    }
}

loc_800A3968:
{
    r3 = r31;
    // inline leaf 0x800C5D3C (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & -4);
    r4 = (r4 + 25008);
    r4_addr_8 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_8);
    // end of inlined leaf 0x800C5D3C
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    r28 = r3;
    goto loc_800A39B8;
}

loc_800A397C:
{
}

loc_800A3980:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_800A3998;
    }
}

loc_800A3984:
{
    r3 = r31;
    // inline leaf 0x800C5D50 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & -4);
    r4 = (r4 + 25028);
    r4_addr_9 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_9);
    // end of inlined leaf 0x800C5D50
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    r28 = r3;
    goto loc_800A39B8;
}

loc_800A3998:
{
}

loc_800A399C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(5))) {
        goto loc_800A39B0;
    }
}

loc_800A39A0:
{
    r3 = r31;
    // inline leaf 0x800C5D64 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    r4 = (r4 + 25048);
    r4_addr_10 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_10);
    // end of inlined leaf 0x800C5D64
    // inline leaf 0x800C5DA0 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24944);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5DA0
    goto loc_800A39B4;
}

loc_800A39B0:
{
    r3 = 0;
}

loc_800A39B4:
{
    r28 = r3;
}

loc_800A39B8:
{
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A39C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A3A14;
    }
}

loc_800A39C4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A39C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A3A28;
    }
}

loc_800A39CC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A39D0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A39E0;
    }
}

loc_800A39D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800A39D8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A3A3C;
    }
}

loc_800A39DC:
{
    goto loc_800A3A50;
}

loc_800A39E0:
{
    r3 = r31;
    // inline leaf 0x800C5D50 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_14 & -4);
    r4 = (r4 + 25028);
    r4_addr_14 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_14);
    // end of inlined leaf 0x800C5D50
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    r29 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800781A4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r29 + 8));
    r3 = (r3 & 255);
}

loc_800A3A08:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r0))) {
        goto loc_800A3A78;
    }
}

loc_800A3A0C:
{
    r5 = 1;
    goto loc_800A3A7C;
}

loc_800A3A14:
{
    r3 = r31;
    // inline leaf 0x800C5D28 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_16 & -4);
    r4 = (r4 + 24992);
    r4_addr_16 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_16);
    // end of inlined leaf 0x800C5D28
    // inline leaf 0x800C5D78 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24704);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D78
    r29 = r3;
    goto loc_800A3A54;
}

loc_800A3A28:
{
    r3 = r31;
    // inline leaf 0x800C5D3C (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_15 & -4);
    r4 = (r4 + 25008);
    r4_addr_15 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_15);
    // end of inlined leaf 0x800C5D3C
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    r29 = r3;
    goto loc_800A3A54;
}

loc_800A3A3C:
{
    r3 = r31;
    // inline leaf 0x800C5D64 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_13 & -4);
    r4 = (r4 + 25048);
    r4_addr_13 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_13);
    // end of inlined leaf 0x800C5D64
    // inline leaf 0x800C5DA0 (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24944);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5DA0
    r29 = r3;
    goto loc_800A3A54;
}

loc_800A3A50:
{
    r29 = 0;
}

loc_800A3A54:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800780E8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r29 + 8));
    r3 = (r3 & 255);
}

loc_800A3A6C:
{
    if ((static_cast<uint32_t>(r3) < static_cast<uint32_t>(r0))) {
        goto loc_800A3A78;
    }
}

loc_800A3A70:
{
    r5 = 1;
    goto loc_800A3A7C;
}

loc_800A3A78:
{
    r5 = 0;
}

loc_800A3A7C:
{
    r0 = MemoryInline::FlatRead8((r28 + 9));
    r3 = MemoryInline::FlatRead32((r30 + 732));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    ctx->lr = 0x800A3A8Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800A50E4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800A3A94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A3AE8;
    }
}

loc_800A3A98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_800A3A9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A3AFC;
    }
}

loc_800A3AA0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800A3AA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A3AB4;
    }
}

loc_800A3AA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_800A3AAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A3B10;
    }
}

loc_800A3AB0:
{
    goto loc_800A3B24;
}

loc_800A3AB4:
{
    r3 = r31;
    // inline leaf 0x800C5D50 (5 guest instruction(s))
    r4 = 0x802B0000u;
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_20 & -4);
    r4 = (r4 + 25028);
    r4_addr_20 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_20);
    // end of inlined leaf 0x800C5D50
    // inline leaf 0x800C5D8C (5 guest instruction(s))
    r0 = (r3 * 12);
    r3 = 0x802B0000u;
    r3 = (r3 + 24752);
    r3 = (r3 + r0);
    // end of inlined leaf 0x800C5D8C
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800781A4u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r31 + 8));
    r3 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800A3ADC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A3B4C;
    }
}

loc_800A3AE0:
{
    r0 = 1;
    goto loc_800A3B50;
}

loc_800A3AE8:
{
    r3 = r31;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D28u) && KnownTranslatedCpuCall<0x800C5D28u>::kAvailable && !KnownTranslatedCpuCall<0x800C5D28u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D28u>()) {
        const auto state_free_result_800C5D28_585A = func_800C5D28_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D28_585A[0]);
        r4 = static_cast<uint32_t>(state_free_result_800C5D28_585A[1]);
    } else {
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
        InvokeDirectCpu<0x800C5D28u>(ctx);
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
    }
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D78u) && KnownTranslatedCpuCall<0x800C5D78u>::kAvailable && !KnownTranslatedCpuCall<0x800C5D78u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D78u>()) {
        const auto state_free_result_800C5D78_5CE8 = func_800C5D78_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D78_5CE8);
    } else {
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
        InvokeDirectCpu<0x800C5D78u>(ctx);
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
    }
    r28 = r3;
    goto loc_800A3B28;
}

loc_800A3AFC:
{
    r3 = r31;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D3Cu) && KnownTranslatedCpuCall<0x800C5D3Cu>::kAvailable && !KnownTranslatedCpuCall<0x800C5D3Cu>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D3Cu>()) {
        const auto state_free_result_800C5D3C_6171 = func_800C5D3C_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D3C_6171[0]);
        r4 = static_cast<uint32_t>(state_free_result_800C5D3C_6171[1]);
    } else {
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
        InvokeDirectCpu<0x800C5D3Cu>(ctx);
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
    }
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D8Cu) && KnownTranslatedCpuCall<0x800C5D8Cu>::kAvailable && !KnownTranslatedCpuCall<0x800C5D8Cu>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D8Cu>()) {
        const auto state_free_result_800C5D8C_65FF = func_800C5D8C_statefree_v0(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D8C_65FF);
    } else {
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
        InvokeDirectCpu<0x800C5D8Cu>(ctx);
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
    }
    r28 = r3;
    goto loc_800A3B28;
}

loc_800A3B10:
{
    r3 = r31;
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5D64u) && KnownTranslatedCpuCall<0x800C5D64u>::kAvailable && !KnownTranslatedCpuCall<0x800C5D64u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5D64u>()) {
        const auto state_free_result_800C5D64_6A8B = func_800C5D64_statefree(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5D64_6A8B[0]);
        r4 = static_cast<uint32_t>(state_free_result_800C5D64_6A8B[1]);
    } else {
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
        InvokeDirectCpu<0x800C5D64u>(ctx);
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
    }
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x800C5DA0u) && KnownTranslatedCpuCall<0x800C5DA0u>::kAvailable && !KnownTranslatedCpuCall<0x800C5DA0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x800C5DA0u>()) {
        const auto state_free_result_800C5DA0_6F19 = func_800C5DA0_statefree_v0(r3);
        r3 = static_cast<uint32_t>(state_free_result_800C5DA0_6F19);
    } else {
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
        InvokeDirectCpu<0x800C5DA0u>(ctx);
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
    }
    r28 = r3;
    goto loc_800A3B28;
}

loc_800A3B24:
{
    r28 = 0;
}

loc_800A3B28:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x80078F54u) && KnownTranslatedCpuCall<0x80078F54u>::kAvailable && !KnownTranslatedCpuCall<0x80078F54u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x80078F54u>()) {
        const auto state_free_result_80078F54_73EA = func_80078F54_statefree(r3);
        r0 = static_cast<uint32_t>(state_free_result_80078F54_73EA[0]);
        r3 = static_cast<uint32_t>(state_free_result_80078F54_73EA[1]);
    } else {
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
        InvokeDirectCpu<0x80078F54u>(ctx);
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
    }
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    InvokeDirectCpu<0x800780E8u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r28 + 8));
    r3 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_800A3B40:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_800A3B4C;
    }
}

loc_800A3B44:
{
    r0 = 1;
    goto loc_800A3B50;
}

loc_800A3B4C:
{
    r0 = 0;
}

loc_800A3B50:
{
    r4 = MemoryInline::FlatRead32((r30 + 632));
    r3 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 187));
    r0 = (r0 & 254);
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(27));
    r0_mrot_1 = (r0_rot_23 & 1);
    r0_mdest_1 = (r0 & -2);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite8((r4 + 187), static_cast<uint8_t>(r0));
}

loc_800A3B68:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFF8 fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800A375C func_800A375C preserves=true fpr_mask=0x00000000
