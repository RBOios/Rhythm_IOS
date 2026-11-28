#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8014314C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;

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
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8014314C;

loc_8014314C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
}

loc_80143158:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801432C0;
    }
}

loc_8014316C:
{
    r3 = MemoryInline::FlatRead32((r13 + -28788));
    r7 = 1;
    r9 = MemoryInline::FlatRead8((r3 + 1));
    goto loc_801432B0;
}

loc_8014317C:
{
    r8 = (r7 & 255);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 1020);
    r0 = (r0 - r8);
    r8 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r8 + 1));
}

loc_80143194:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(r0))) {
        goto loc_801431A0;
    }
}

loc_80143198:
{
}

loc_8014319C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(255))) {
        goto loc_801432AC;
    }
}

loc_801431A0:
{
    r0 = MemoryInline::FlatRead8(r8);
}

loc_801431A8:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801432AC;
    }
}

loc_801431AC:
{
    r0 = MemoryInline::FlatRead8((r8 + 2));
}

loc_801431B4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_801432AC;
    }
}

loc_801431B8:
{
    r8 = 0x803A0000u;
    r11 = MemoryInline::FlatRead8((r3 + 1));
    r10 = MemoryInline::FlatRead8((r8 + 27288));
    r9 = (r8 + 27288);
    r31 = 0;
    r29 = 1;
    goto loc_80143230;
}

loc_801431D4:
{
    r8 = (r29 & 255);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & 1020);
    r0 = (r0 - r8);
    r12 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r12 + 2));
}

loc_801431EC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_8014322C;
    }
}

loc_801431F0:
{
    r30 = 0;
    goto loc_80143220;
}

loc_801431F8:
{
    r8 = (r30 & 255);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & 2040);
    r8 = (r0 + r8);
    r0 = MemoryInline::FlatRead8(r12);
    r8 = (r9 + r8);
    r8 = MemoryInline::FlatRead8((r8 + 7));
}

loc_80143214:
{
    if ((static_cast<uint32_t>(r8) != static_cast<uint32_t>(r0))) {
        goto loc_8014321C;
    }
}

loc_80143218:
{
    r31 = 1;
}

loc_8014321C:
{
    r30 = (r30 + 1);
}

loc_80143220:
{
    r0 = (r30 & 255);
}

loc_80143228:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(r10))) {
        goto loc_801431F8;
    }
}

loc_8014322C:
{
    r29 = (r29 + 1);
}

loc_80143230:
{
    r0 = (r29 & 255);
}

loc_80143238:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(r11))) {
        goto loc_801431D4;
    }
}

loc_8014323C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80143240:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80143368;
    }
}

loc_80143244:
{
    r3 = (r7 & 255);
    r30 = 0x803A0000u;
    r3 = (r3 + -1);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
    r0 = (r0_rot_8 & -8);
    r30 = (r30 + 26856);
    r29 = (r0 + r3);
    r31 = (r30 + r29);
    guest_range_0 = MemoryInline::ResolveRangeHost(r31, 0, 9u, false, true);
    MemoryInline::WriteResolved8(guest_range_0, 7u, (r31 + 7), static_cast<uint8_t>(r5));
    r3 = r31;
    MemoryInline::WriteResolved8(guest_range_0, 6u, (r31 + 6), static_cast<uint8_t>(r4));
    r4 = r6;
    // inline leaf 0x80140AB4 (13 guest instruction(s))
    r9 = MemoryInline::FlatRead8(r4);
    r8 = MemoryInline::FlatRead8((r4 + 1));
    r7 = MemoryInline::FlatRead8((r4 + 2));
    r6 = MemoryInline::FlatRead8((r4 + 3));
    r5 = MemoryInline::FlatRead8((r4 + 4));
    r0 = MemoryInline::FlatRead8((r4 + 5));
    MemoryInline::WriteResolved8(guest_range_0, 0u, r3, static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_0, 1u, (r3 + 1), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_0, 2u, (r3 + 2), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_0, 3u, (r3 + 3), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r3 + 4), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_0, 5u, (r3 + 5), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x80140AB4
    r0 = MemoryInline::FlatRead8((r13 + -24816));
    r3 = 1;
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r31 + 8), static_cast<uint8_t>(r3));
    r7 = r31;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80143288:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80143368;
    }
}

loc_8014328C:
{
    r4 = 0x80310000u;
    r5 = MemoryInline::FlatRead8((r31 + 7));
    r6 = MemoryInline::FlatRead8((r31 + 6));
    r4 = (r4 + -24116);
    r7 = MemoryInline::FlatRead8((r7 + 8));
    r3 = 1283;
    ctx->lr = 0x801432A8u;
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
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80143368;
}

loc_801432AC:
{
    r7 = (r7 + 1);
}

loc_801432B0:
{
    r0 = (r7 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r9));
}

loc_801432B8:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8014317C;
    }
}

loc_801432BC:
{
    goto loc_80143368;
}

loc_801432C0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_801432C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80143368;
    }
}

loc_801432C8:
{
    r7 = MemoryInline::FlatRead32((r13 + -28788));
    r8 = 1;
    r6 = MemoryInline::FlatRead8((r7 + 1));
    goto loc_8014335C;
}

loc_801432D8:
{
    r3 = (r8 & 255);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & 1020);
    r0 = (r0 - r3);
    r3 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r3 + 1));
}

loc_801432F0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(r0))) {
        goto loc_801432FC;
    }
}

loc_801432F4:
{
}

loc_801432F8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(255))) {
        goto loc_80143358;
    }
}

loc_801432FC:
{
    r0 = MemoryInline::FlatRead8(r3);
}

loc_80143304:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_80143358;
    }
}

loc_80143308:
{
    r3 = (r8 & 255);
    r0 = MemoryInline::FlatRead8((r13 + -24816));
    r5 = (r3 + -1);
    r3 = 0x803A0000u;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_8014331C:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r4 = (r4_rot_1 & -8);
    r0 = (r4 + r5);
    r3 = (r3 + 26856);
    r3 = (r3 + r0);
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 8), static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80143368;
    }
}

loc_80143338:
{
    r4 = 0x80310000u;
    r5 = MemoryInline::FlatRead8((r3 + 7));
    r6 = MemoryInline::FlatRead8((r3 + 6));
    r4 = (r4 + -24056);
    r7 = MemoryInline::FlatRead8((r3 + 8));
    r3 = 1283;
    ctx->lr = 0x80143354u;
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
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80143368;
}

loc_80143358:
{
    r8 = (r8 + 1);
}

loc_8014335C:
{
    r0 = (r8 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
}

loc_80143364:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801432D8;
    }
}

loc_80143368:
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
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8014314C func_8014314C preserves=true fpr_mask=0x00000000
