// Translator-owned content-addressed aggregate shard; do not edit.
#include "abi_bridge.h"
#include "shard_6fcbd7d967891a4ebb95ef5f_traits.h"
#define MKW_STATIC_TRANSLATED_CALL(Target, Entry, Context) do { if constexpr (KnownNativeCpuCall<Target>::kAvailable) { InvokeDirectCpu<Target>(Context); } else { ApplyRuntimeCallOptions(Target, Context); Entry(Context); } } while (false)
#line 1 "func_80130BA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80130BA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r30_addr_2 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80130BA0;

loc_80130BA0:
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
    r30 = 0x80370000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80130BBC:
{
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r31 = (r31_rot_0 & -4);
    r27 = r3;
    r30 = (r30 + 17040);
    r28 = r4;
    r30_addr_0 = (r30 + r31);
    r29 = MemoryInline::FlatRead32(r30_addr_0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80130D1C;
    }
}

loc_80130BD4:
{
    r3 = (r29 + 1516);
    ctx->lr = 0x80130BDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F540u, func_8012F540, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80130BE0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2949), static_cast<uint8_t>(r0));
    if ((static_cast<int32_t>(r28) != static_cast<int32_t>(-1))) {
        goto loc_80130BF4;
    }
}

loc_80130BEC:
{
    r4 = 253;
    goto loc_80130CF4;
}

loc_80130BF4:
{
    r0 = MemoryInline::FlatRead32((r29 + 2112));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80130BFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80130CDC;
    }
}

loc_80130C00:
{
    r4 = (r13 + -24952);
    r4_addr_1 = (r4 + r27);
    r3 = MemoryInline::FlatRead8(r4_addr_1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(32));
}

loc_80130C0C:
{
    r0 = (r3 + 1);
    r4_addr_2 = (r4 + r27);
    MemoryInline::FlatWrite8(r4_addr_2, static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80130CD4;
    }
}

loc_80130C18:
{
    r30_addr_1 = (r30 + r31);
    r29 = MemoryInline::FlatRead32(r30_addr_1);
    r3 = (r29 + 1516);
    ctx->lr = 0x80130C24u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F540u, func_8012F540, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = 0x80130000u;
    r4 = MemoryInline::FlatRead32((r29 + 2300));
    r5 = MemoryInline::FlatRead8((r29 + 2950));
    r3 = (r29 + 1516);
    r6 = (r30 + 2976);
    ctx->lr = 0x80130C3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012ECE0u, func_8012ECE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite8((r29 + 2949), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r29 + 2362));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80130C4C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80130C84;
    }
}

loc_80130C50:
{
    r31 = 77856768;
    r3 = (r29 + 1516);
    r5 = (r31 + 251);
    r6 = (r30 + 2976);
    r4 = 0;
    ctx->lr = 0x80130C68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r29 + 1516);
    r4 = (r29 + 2860);
    r6 = (r31 + 240);
    r7 = (r30 + 2976);
    r5 = 16;
    ctx->lr = 0x80130C80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80130CC8;
}

loc_80130C84:
{
    r31 = 77856768;
    r3 = (r29 + 1516);
    r5 = (r31 + 240);
    r6 = (r30 + 2976);
    r4 = 85;
    ctx->lr = 0x80130C9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r29 + 1516);
    r5 = (r31 + 251);
    r6 = (r30 + 2976);
    r4 = 0;
    ctx->lr = 0x80130CB0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r29 + 1516);
    r4 = (r29 + 2870);
    r6 = (r31 + 250);
    r7 = (r30 + 2976);
    r5 = 6;
    ctx->lr = 0x80130CC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80130CC8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2362), static_cast<uint8_t>(r0));
    goto loc_80130D1C;
}

loc_80130CD4:
{
    r4 = 252;
    goto loc_80130CF4;
}

loc_80130CDC:
{
    r4 = MemoryInline::FlatRead32((r29 + 2300));
    r3 = (r29 + 1516);
    r5 = MemoryInline::FlatRead8((r29 + 2950));
    r6 = 0;
    ctx->lr = 0x80130CF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012ECE0u, func_8012ECE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80130D1C;
}

loc_80130CF4:
{
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r4));
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2952), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r29 + 2953), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32((r29 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80130D0C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80130D1C;
    }
}

loc_80130D10:
{
    r3 = r27;
    ctr = r12;
    ctx->lr = 0x80130D1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80130D1C:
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
#line 1 "func_80130D40.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80130D40(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_80131378_loc_0 = 0;
    uint32_t addr_lfsx_801313B0_loc_0 = 0;
    uint32_t addr_lfsx_801313C0_loc_0 = 0;
    uint32_t addr_lfsx_80131404_loc_0 = 0;
    uint32_t addr_lfsx_80131428_loc_0 = 0;
    uint32_t addr_lfsx_80131458_loc_0 = 0;
    uint32_t addr_lfsx_80131488_loc_0 = 0;
    uint32_t addr_lfsx_801314B8_loc_0 = 0;
    uint32_t addr_lfsx_801314BC_loc_0 = 0;
    uint32_t addr_lfsx_801314C0_loc_0 = 0;
    uint32_t addr_lfsx_801314C4_loc_0 = 0;
    uint32_t addr_lfsx_80131520_loc_0 = 0;
    uint32_t addr_lfsx_80131528_loc_0 = 0;
    uint32_t addr_lfsx_8013154C_loc_0 = 0;
    uint32_t addr_lhax_80131214_loc_0 = 0;
    uint32_t addr_lhax_80131218_loc_0 = 0;
    uint32_t addr_lhax_8013126C_loc_0 = 0;
    uint32_t addr_lhax_8013127C_loc_0 = 0;
    uint32_t addr_lhax_801314E0_loc_0 = 0;
    uint32_t addr_lhax_801314E4_loc_0 = 0;
    uint32_t addr_stfsx_80131290_loc_0 = 0;
    uint32_t addr_stfsx_801312A0_loc_0 = 0;
    uint32_t addr_stfsx_801312CC_loc_0 = 0;
    uint32_t addr_stfsx_801312D8_loc_0 = 0;
    uint32_t addr_stfsx_80131368_loc_0 = 0;
    uint32_t addr_stfsx_80131398_loc_0 = 0;
    uint32_t addr_stfsx_801313AC_loc_0 = 0;
    uint32_t addr_stfsx_801313BC_loc_0 = 0;
    uint32_t addr_stfsx_801313EC_loc_0 = 0;
    uint32_t addr_stfsx_801313F8_loc_0 = 0;
    uint32_t addr_stfsx_8013141C_loc_0 = 0;
    uint32_t addr_stfsx_80131434_loc_0 = 0;
    uint32_t addr_stfsx_8013144C_loc_0 = 0;
    uint32_t addr_stfsx_80131464_loc_0 = 0;
    uint32_t addr_stfsx_8013147C_loc_0 = 0;
    uint32_t addr_stfsx_80131480_loc_0 = 0;
    uint32_t addr_stfsx_801314A8_loc_0 = 0;
    uint32_t addr_stfsx_801314AC_loc_0 = 0;
    uint32_t addr_stfsx_801314B0_loc_0 = 0;
    uint32_t addr_stfsx_80131504_loc_0 = 0;
    uint32_t addr_stfsx_80131530_loc_0 = 0;
    uint32_t addr_stfsx_8013153C_loc_0 = 0;
    uint32_t addr_stfsx_8013155C_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r11_subfic_ra_1 = 0;
    uint32_t r11_subfic_ra_2 = 0;
    uint32_t r11_subfic_ra_3 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r17_rot_0 = 0;
    uint32_t r17_rot_1 = 0;
    uint32_t r17_rot_2 = 0;
    uint32_t r17_rot_3 = 0;
    uint32_t r17_rot_4 = 0;
    uint32_t r18_rot_0 = 0;
    uint32_t r18_rot_1 = 0;
    uint32_t r18_rot_2 = 0;
    uint32_t r18_rot_3 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r20_rot_0 = 0;
    uint32_t r20_rot_1 = 0;
    uint32_t r20_rot_2 = 0;
    uint32_t r20_rot_3 = 0;
    uint32_t r20_rot_4 = 0;
    uint32_t r20_rot_5 = 0;
    uint32_t r21_rot_0 = 0;
    uint32_t r21_rot_1 = 0;
    uint32_t r21_rot_2 = 0;
    uint32_t r21_rot_3 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r28_addr_1 = 0;
    uint32_t r28_addr_10 = 0;
    uint32_t r28_addr_11 = 0;
    uint32_t r28_addr_12 = 0;
    uint32_t r28_addr_2 = 0;
    uint32_t r28_addr_3 = 0;
    uint32_t r28_addr_4 = 0;
    uint32_t r28_addr_5 = 0;
    uint32_t r28_addr_6 = 0;
    uint32_t r28_addr_7 = 0;
    uint32_t r28_addr_8 = 0;
    uint32_t r28_addr_9 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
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
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80130D40;

loc_80130D40:
{
    MemoryInline::FlatWriteRam32((r1 + -256), r1);
    r1 = (r1 + -256);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 260), r0);
    r11 = (r1 + 208);
    MemoryInline::FlatWriteRamFloat64((r1 + 240), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 248);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 224), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 232);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::FlatWriteRamFloat64((r1 + 208), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 216);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    // inline leaf 0x80104010 (17 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -64), 0, 64u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104010
    r6 = 0x80370000u;
    r0 = 1127219200;
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r30 = (r30_rot_0 & -4);
    guest_range_1 = MemoryInline::ResolveRangeHost((r2 + -304), 0, 80u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r2 + -304));
    r6 = (r6 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 16), r5);
    r6_addr_0 = (r6 + r30);
    r29 = MemoryInline::FlatRead32(r6_addr_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80130D8C:
{
    r5 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r2 + -296));
    r31 = 0x80380000u;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r27 = r3;
    r28 = MemoryInline::FlatRead32((r29 + 2924));
    r11 = 0;
    r5 = MemoryInline::FlatRead16((r1 + 16));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r10 = 1;
    guest_range_2 = MemoryInline::ResolveRangeHost((r29 + 2132), 0, 46u, false, true);
    MemoryInline::WriteResolved16(guest_range_2, 0u, (r29 + 2132), static_cast<uint16_t>(r5));
    r8 = 2;
    r9 = MemoryInline::FlatRead16((r1 + 8));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r7 = 3;
    MemoryInline::WriteResolved16(guest_range_2, 2u, (r29 + 2134), static_cast<uint16_t>(r9));
    r6 = 530;
    r12 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r2 + -300));
    r5 = 636;
    r3 = MemoryInline::FlatRead8((r29 + 2318));
    r31 = (r31 + -32192);
    MemoryInline::WriteResolved16(guest_range_2, 4u, (r29 + 2136), static_cast<uint16_t>(r3));
    r4 = MemoryInline::FlatRead16((r1 + 18));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r29 + 2138), static_cast<uint8_t>(r11));
    r3 = MemoryInline::FlatRead16((r1 + 10));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 8u, (r29 + 2140), static_cast<uint16_t>(r4));
    r9 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r2 + -292));
    MemoryInline::WriteResolved16(guest_range_2, 10u, (r29 + 2142), static_cast<uint16_t>(r3));
    r4 = MemoryInline::FlatRead8((r29 + 2318));
    MemoryInline::WriteResolved16(guest_range_2, 12u, (r29 + 2144), static_cast<uint16_t>(r4));
    MemoryInline::FlatWriteRam32((r1 + 20), r12);
    MemoryInline::FlatWriteRam32((r1 + 12), r9);
    r3 = MemoryInline::FlatRead16((r1 + 20));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    MemoryInline::WriteResolved8(guest_range_2, 14u, (r29 + 2146), static_cast<uint8_t>(r10));
    r9 = MemoryInline::FlatRead16((r1 + 12));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 16u, (r29 + 2148), static_cast<uint16_t>(r3));
    r4 = MemoryInline::FlatRead16((r1 + 22));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    MemoryInline::WriteResolved16(guest_range_2, 18u, (r29 + 2150), static_cast<uint16_t>(r9));
    r3 = MemoryInline::FlatRead16((r1 + 14));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r9 = MemoryInline::FlatRead8((r29 + 2318));
    MemoryInline::WriteResolved16(guest_range_2, 20u, (r29 + 2152), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_2, 22u, (r29 + 2154), static_cast<uint8_t>(r8));
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 24u, ((static_cast<uint32_t>(static_cast<uint16_t>(r4)) << 16) | static_cast<uint16_t>(r3)))) {
        MemoryInline::WriteResolved16(guest_range_2, 24u, (r29 + 2156), r4);
        MemoryInline::WriteResolved16(guest_range_2, 26u, (r29 + 2158), r3);
    }
    r3 = MemoryInline::FlatRead8((r29 + 2318));
    MemoryInline::WriteResolved16(guest_range_2, 28u, (r29 + 2160), static_cast<uint16_t>(r3));
    MemoryInline::WriteResolved8(guest_range_2, 30u, (r29 + 2162), static_cast<uint8_t>(r7));
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 32u, ((static_cast<uint32_t>(static_cast<uint16_t>(r6)) << 16) | static_cast<uint16_t>(r6)))) {
        MemoryInline::WriteResolved16(guest_range_2, 32u, (r29 + 2164), r6);
        MemoryInline::WriteResolved16(guest_range_2, 34u, (r29 + 2166), r6);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 36u, ((static_cast<uint32_t>(static_cast<uint16_t>(r6)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_2, 36u, (r29 + 2168), r6);
        MemoryInline::WriteResolved16(guest_range_2, 38u, (r29 + 2170), r5);
    }
    if (!MemoryInline::WriteResolvedPair16(guest_range_2, 40u, ((static_cast<uint32_t>(static_cast<uint16_t>(r5)) << 16) | static_cast<uint16_t>(r5)))) {
        MemoryInline::WriteResolved16(guest_range_2, 40u, (r29 + 2172), r5);
        MemoryInline::WriteResolved16(guest_range_2, 42u, (r29 + 2174), r5);
    }
    MemoryInline::WriteResolved8(guest_range_2, 45u, (r29 + 2177), static_cast<uint8_t>(r11));
    MemoryInline::FlatWriteRam32((r1 + 120), r0);
    MemoryInline::FlatWriteRam32((r1 + 128), r0);
    MemoryInline::WriteResolved8(guest_range_2, 44u, (r29 + 2176), static_cast<uint8_t>(r11));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80131770;
    }
}

loc_80130E68:
{
    r0 = MemoryInline::FlatRead32((r29 + 2340));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80130E70:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801311C0;
    }
}

loc_80130E74:
{
    r5 = 0;
    r3 = 0x80000000u;
    // nop
}

loc_80130E80:
{
    r0 = (r5 & 255);
    r4 = 0;
    r7 = (r0 * 11);
    r8 = (r7 + 10);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r8));
}

loc_80130E94:
{
    r6 = r7;
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80130FC8;
    }
}

loc_80130E9C:
{
    r9 = (r7 + 2);
    r10 = 0;
    r11 = 0;
    r12 = 0;
    r16 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80130EC4;
    }
}

loc_80130EB4:
{
    r0 = (r3 + -2);
}

loc_80130EBC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_80130EC4;
    }
}

loc_80130EC0:
{
    r16 = 1;
}

loc_80130EC4:
{
}

loc_80130EC8:
{
    if ((static_cast<int32_t>(r16) == static_cast<int32_t>(0))) {
        goto loc_80130EDC;
    }
}

loc_80130ECC:
{
    r0 = (r3 + -2);
}

loc_80130ED4:
{
    if ((static_cast<int32_t>(r7) > static_cast<int32_t>(r0))) {
        goto loc_80130EDC;
    }
}

loc_80130ED8:
{
    r12 = 1;
}

loc_80130EDC:
{
}

loc_80130EE0:
{
    if ((static_cast<int32_t>(r12) == static_cast<int32_t>(0))) {
        goto loc_80130EF4;
    }
}

loc_80130EE4:
{
    r0 = (r7 + -2147483648);
}

loc_80130EEC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_80130EF4;
    }
}

loc_80130EF0:
{
    r11 = 1;
}

loc_80130EF4:
{
}

loc_80130EF8:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80130F30;
    }
}

loc_80130EFC:
{
    r8 = (r7 + 10);
    r0 = (0 - r7);
    r11 = (r8 & -2147483648);
    r0 = (r0 & -2147483648);
    r8 = 1;
}

loc_80130F14:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(r0))) {
        goto loc_80130F24;
    }
}

loc_80130F18:
{
}

loc_80130F1C:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80130F24;
    }
}

loc_80130F20:
{
    r8 = 0;
}

loc_80130F24:
{
}

loc_80130F28:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80130F30;
    }
}

loc_80130F2C:
{
    r10 = 1;
}

loc_80130F30:
{
}

loc_80130F34:
{
    if ((static_cast<int32_t>(r10) == static_cast<int32_t>(0))) {
        goto loc_80130F9C;
    }
}

loc_80130F38:
{
    r0 = (r9 + 7);
    r0 = (r0 - r7);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_2 & 536870911);
    ctr = r0;
}

loc_80130F4C:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(r9))) {
        goto loc_80130F9C;
    }
}

loc_80130F50:
{
    r9 = (r28 + r6);
    r28_addr_3 = (r28 + r6);
    r8 = MemoryInline::FlatRead8(r28_addr_3);
    r0 = MemoryInline::FlatRead8((r9 + 1));
    r6 = (r6 + 8);
    r4 = (r4 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 2));
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 3));
    r4 = (r4 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 4));
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 5));
    r4 = (r4 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 6));
    r4 = (r4 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 7));
    r4 = (r4 + r8);
    r4 = (r4 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80130F50;
    }
}

loc_80130F9C:
{
    r9 = (r7 + 10);
    r8 = (r28 + r6);
    r0 = (r9 - r6);
    ctr = r0;
}

loc_80130FB0:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(r9))) {
        goto loc_80130FC8;
    }
}

loc_80130FB4:
{
    r0 = MemoryInline::FlatRead8(r8);
    r6 = (r6 + 1);
    r8 = (r8 + 1);
    r4 = (r4 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80130FB4;
    }
}

loc_80130FC8:
{
    r6 = (r28 + r7);
    r4 = (r4 + 85);
    r0 = MemoryInline::FlatRead8((r6 + 10));
    r4 = (r4 & 255);
}

loc_80130FDC:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r0))) {
        goto loc_801311B4;
    }
}

loc_80130FE0:
{
    guest_range_4 = MemoryInline::ResolveRangeHost(r6, 0, 10u, true, false);
    r11 = MemoryInline::ReadResolved8(guest_range_4, 2u, (r6 + 2));
    r8 = 0;
    r7 = MemoryInline::ReadResolved8(guest_range_4, 1u, (r6 + 1));
    r5 = 1;
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & 768);
    r9 = MemoryInline::FlatRead8((r29 + 2318));
    r7 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 4u, (r6 + 4));
    r4 = (r7 | r4);
    r3 = MemoryInline::ReadResolved8(guest_range_4, 7u, (r6 + 7));
    r18 = MemoryInline::ReadResolved8(guest_range_4, 6u, (r6 + 6));
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r10 = (767 - r4);
    r12 = MemoryInline::ReadResolved8(guest_range_4, 0u, r6);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(6));
    r0 = (r0_rot_5 & 768);
    r0 = (r4 | r0);
    r17 = MemoryInline::ReadResolved8(guest_range_4, 9u, (r6 + 9));
    r21 = (static_cast<int32_t>(static_cast<int16_t>(r18)));
    r20_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r20 = (r20_rot_1 & 768);
    r20 = (r21 | r20);
    r18 = (static_cast<int32_t>(static_cast<int16_t>(r17)));
    r7 = MemoryInline::ReadResolved8(guest_range_4, 3u, (r6 + 3));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r16 = 3;
    r4 = MemoryInline::ReadResolved8(guest_range_4, 5u, (r6 + 5));
    r19 = MemoryInline::ReadResolved8(guest_range_4, 8u, (r6 + 8));
    r6 = (767 - r0);
    r0 = 2;
    r17_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(6));
    r17 = (r17_rot_1 & 768);
    r22 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r20 = (static_cast<int32_t>(static_cast<int16_t>(r20)));
    r12 = (r18 | r17);
    r21_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(4));
    r21 = (r21_rot_1 & 768);
    r17 = (767 - r20);
    r20 = (static_cast<int32_t>(static_cast<int16_t>(r7)));
    r18_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(8));
    r18 = (r18_rot_1 & 768);
    r11 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r12 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(4));
    r4 = (r4_rot_2 & 768);
    r20 = (r20 | r18);
    r7 = (r22 | r21);
    r18 = (r12 | r4);
    r11_subfic_ra_1 = r11;
    r11 = (767 - r11_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(767) >= static_cast<uint32_t>(r11_subfic_ra_1) ? 1u : 0u) << 29);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r19)));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_1 & 768);
    r12 = (r4 | r3);
    guest_range_7 = MemoryInline::ResolveRangeHost((r1 + 88), 0, 31u, false, true);
    MemoryInline::WriteResolved16(guest_range_7, 0u, (r1 + 88), static_cast<uint16_t>(r7));
    r4 = 4;
    r3 = (r1 + 88);
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 2u, ((static_cast<uint32_t>(static_cast<uint16_t>(r10)) << 16) | static_cast<uint16_t>(r9)))) {
        MemoryInline::WriteResolved16(guest_range_7, 2u, (r1 + 90), r10);
        MemoryInline::WriteResolved16(guest_range_7, 4u, (r1 + 92), r9);
    }
    MemoryInline::WriteResolved8(guest_range_7, 6u, (r1 + 94), static_cast<uint8_t>(r8));
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 8u, ((static_cast<uint32_t>(static_cast<uint16_t>(r20)) << 16) | static_cast<uint16_t>(r6)))) {
        MemoryInline::WriteResolved16(guest_range_7, 8u, (r1 + 96), r20);
        MemoryInline::WriteResolved16(guest_range_7, 10u, (r1 + 98), r6);
    }
    MemoryInline::WriteResolved16(guest_range_7, 12u, (r1 + 100), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_7, 14u, (r1 + 102), static_cast<uint8_t>(r5));
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 16u, ((static_cast<uint32_t>(static_cast<uint16_t>(r18)) << 16) | static_cast<uint16_t>(r17)))) {
        MemoryInline::WriteResolved16(guest_range_7, 16u, (r1 + 104), r18);
        MemoryInline::WriteResolved16(guest_range_7, 18u, (r1 + 106), r17);
    }
    MemoryInline::WriteResolved16(guest_range_7, 20u, (r1 + 108), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_7, 22u, (r1 + 110), static_cast<uint8_t>(r0));
    if (!MemoryInline::WriteResolvedPair16(guest_range_7, 24u, ((static_cast<uint32_t>(static_cast<uint16_t>(r12)) << 16) | static_cast<uint16_t>(r11)))) {
        MemoryInline::WriteResolved16(guest_range_7, 24u, (r1 + 112), r12);
        MemoryInline::WriteResolved16(guest_range_7, 26u, (r1 + 114), r11);
    }
    MemoryInline::WriteResolved16(guest_range_7, 28u, (r1 + 116), static_cast<uint16_t>(r9));
    MemoryInline::WriteResolved8(guest_range_7, 30u, (r1 + 118), static_cast<uint8_t>(r16));
    ctr = r4;
}

loc_801310E8:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_801310F0:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(512))) {
        goto loc_80131118;
    }
}

loc_801310F4:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_801310FC:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(384))) {
        goto loc_80131118;
    }
}

loc_80131100:
{
    MemoryInline::WriteResolved16(guest_range_2, 0u, (r29 + 2132), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 2u, (r29 + 2134), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 4u, (r29 + 2136), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 6u, (r29 + 2138), static_cast<uint8_t>(r0));
}

loc_80131118:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80131120:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(512))) {
        goto loc_80131148;
    }
}

loc_80131124:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_8013112C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(384))) {
        goto loc_80131148;
    }
}

loc_80131130:
{
    MemoryInline::WriteResolved16(guest_range_2, 8u, (r29 + 2140), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 10u, (r29 + 2142), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 12u, (r29 + 2144), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 14u, (r29 + 2146), static_cast<uint8_t>(r0));
}

loc_80131148:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
}

loc_80131150:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(512))) {
        goto loc_80131178;
    }
}

loc_80131154:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
}

loc_8013115C:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(384))) {
        goto loc_80131178;
    }
}

loc_80131160:
{
    MemoryInline::WriteResolved16(guest_range_2, 16u, (r29 + 2148), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 18u, (r29 + 2150), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 20u, (r29 + 2152), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 22u, (r29 + 2154), static_cast<uint8_t>(r0));
}

loc_80131178:
{
    r4 = MemoryInline::FlatRead16(r3);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(512));
}

loc_80131180:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801311A8;
    }
}

loc_80131184:
{
    r0 = MemoryInline::FlatRead16((r3 + 2));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(384));
}

loc_8013118C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801311A8;
    }
}

loc_80131190:
{
    MemoryInline::WriteResolved16(guest_range_2, 24u, (r29 + 2156), static_cast<uint16_t>(r4));
    r4 = MemoryInline::FlatRead16((r3 + 4));
    MemoryInline::WriteResolved16(guest_range_2, 26u, (r29 + 2158), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 6));
    MemoryInline::WriteResolved16(guest_range_2, 28u, (r29 + 2160), static_cast<uint16_t>(r4));
    MemoryInline::WriteResolved8(guest_range_2, 30u, (r29 + 2162), static_cast<uint8_t>(r0));
}

loc_801311A8:
{
    r3 = (r3 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801310E8;
    }
}

loc_801311B0:
{
    goto loc_801311C0;
}

loc_801311B4:
{
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_801311BC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80130E80;
    }
}

loc_801311C0:
{
    f8.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 16u, (r2 + -288));
    r0 = 2;
    r8 = (r1 + 72);
    r6 = (r1 + 56);
    f7.d = f8.d;
    r5 = (r1 + 16);
    r3 = (r1 + 8);
    f6.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 72u, (r2 + -232));
    r17 = 0;
    ctr = r0;
}

loc_801311E8:
{
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(3));
    r9 = (r9_rot_2 & 2040);
    r12_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(1));
    r12 = (r12_rot_2 & 510);
    r9 = (r29 + r9);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & 1020);
    r11 = MemoryInline::FlatRead16((r9 + 2132));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r17 = (r17 + 1);
    r16 = MemoryInline::FlatRead16((r9 + 2134));
    r16 = (r16 << 16);
    r16 = (static_cast<int32_t>(r16) >> 16);
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(3));
    r9 = (r9_rot_3 & 2040);
    r0 = (r11 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 124), r0);
    r7 = (r16 ^ -2147483648);
    addr_lhax_80131214_loc_0 = (r5 + r12);
    r4 = MemoryInline::FlatRead16(addr_lhax_80131214_loc_0);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    addr_lhax_80131218_loc_0 = (r3 + r12);
    r0 = MemoryInline::FlatRead16(addr_lhax_80131218_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r9 = (r29 + r9);
    r4 = (r11 - r4);
    MemoryInline::FlatWriteRam32((r1 + 132), r7);
    r0 = (r16 - r0);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 120));
    f3.d = MemoryInline::FlatReadFloat64((r1 + 128));
    r4 = (r4 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 124), r4);
    r0 = (r0 ^ -2147483648);
    r16 = MemoryInline::FlatRead16((r9 + 2134));
    r16 = (r16 << 16);
    r16 = (static_cast<int32_t>(r16) >> 16);
    r12_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(1));
    r12 = (r12_rot_3 & 510);
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f6.d));
    r11 = MemoryInline::FlatRead16((r9 + 2132));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r7 = (r16 ^ -2147483648);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 128));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 120));
    r0 = (r11 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 132), r7);
    addr_lhax_8013126C_loc_0 = (r5 + r12);
    r4 = MemoryInline::FlatRead16(addr_lhax_8013126C_loc_0);
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    MemoryInline::FlatWriteRam32((r1 + 124), r0);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    addr_lhax_8013127C_loc_0 = (r3 + r12);
    r0 = MemoryInline::FlatRead16(addr_lhax_8013127C_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r4 = (r11 - r4);
    f5.d = MemoryInline::FlatReadFloat64((r1 + 120));
    r0 = (r16 - r0);
    r4 = (r4 ^ -2147483648);
    addr_stfsx_80131290_loc_0 = (r8 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131290_loc_0, f4.d);
    r0 = (r0 ^ -2147483648);
    f3.d = MemoryInline::FlatReadFloat64((r1 + 128));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f1.d));
    addr_stfsx_801312A0_loc_0 = (r6 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801312A0_loc_0, f2.d);
    r10_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r17), static_cast<uint32_t>(2));
    r10 = (r10_rot_3 & 1020);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d - f6.d));
    r17 = (r17 + 1);
    MemoryInline::FlatWriteRam32((r1 + 124), r4);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f6.d));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 120));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f0.d));
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f6.d));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 128));
    addr_stfsx_801312CC_loc_0 = (r8 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801312CC_loc_0, f4.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f6.d));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f1.d));
    addr_stfsx_801312D8_loc_0 = (r6 + r10);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801312D8_loc_0, f2.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f8.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801311E8;
    }
}

loc_801312E4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_1, 20u, (r2 + -284));
    f1.d = MemoryInline::ReadResolvedFloat64(guest_range_1, 32u, (r2 + -272));
    f31.d = PpcFmulsInline(f7.d, f0.d);
    f30.d = PpcFmulsInline(f8.d, f0.d);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -280));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -276));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f31.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f1.d = MemoryInline::FlatReadFloat64((r2 + -256));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    f2.d = MemoryInline::FlatReadFloat32((r2 + -264));
    f29.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -260));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f30.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r17_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r17 = (r17_rot_3 & -4);
    f1.d = f31.d;
    f29.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    ctx->lr = 0x8013134Cu;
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
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80110394u, func_80110394, ctx);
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
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -248));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -276));
    f1.d = f29.d;
    r16 = (r31 + 0);
    f2.d = PpcFmulsInline(f2.d, f3.d);
    f0.d = PpcFmulsInline(f0.d, f2.d);
    addr_stfsx_80131368_loc_0 = (r16 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131368_loc_0, f0.d);
    ctx->lr = 0x80131370u;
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
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80110394u, func_80110394, ctx);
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
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -248));
    addr_lfsx_80131378_loc_0 = (r16 + r17);
    f9.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131378_loc_0);
    r21 = (r31 + 48);
    f4.d = MemoryInline::FlatReadFloat32((r2 + -288));
    r22 = (r31 + 32);
    f2.d = PpcFmulsInline(f0.d, f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -260));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 72));
    r23 = (r31 + 64);
    addr_stfsx_80131398_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131398_loc_0, f4.d);
    r3 = (r31 + 16);
    f2.d = PpcFmulsInline(f1.d, f2.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 56));
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f9.d));
    addr_stfsx_801313AC_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313AC_loc_0, f4.d);
    addr_lfsx_801313B0_loc_0 = (r21 + r17);
    f5.d = MemoryInline::FlatReadFloat32(addr_lfsx_801313B0_loc_0);
    r18 = (r1 + 40);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f2.d));
    addr_stfsx_801313BC_loc_0 = (r3 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313BC_loc_0, f2.d);
    addr_lfsx_801313C0_loc_0 = (r22 + r17);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801313C0_loc_0);
    r24 = (r1 + 56);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f3.d);
    r25 = (r1 + 72);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f8.d));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 76));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 60));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f9.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 56), f2.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f2.d));
    addr_stfsx_801313EC_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313EC_loc_0, f7.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f8.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 80));
    addr_stfsx_801313F8_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801313F8_loc_0, f6.d);
    r19 = (r1 + 24);
    f12.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f9.d));
    addr_lfsx_80131404_loc_0 = (r22 + r17);
    f7.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131404_loc_0);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 64));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f1.d));
    f29.d = MemoryInline::FlatReadFloat64((r2 + -232));
    f11.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f8.d));
    addr_stfsx_8013141C_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013141C_loc_0, f7.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f0.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 84));
    addr_lfsx_80131428_loc_0 = (r22 + r17);
    f7.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131428_loc_0);
    r26 = (r1 + 8);
    f9.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f9.d));
    addr_stfsx_80131434_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131434_loc_0, f6.d);
    f6.d = static_cast<double>(PpcForceSingleValueInline(f6.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 68));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f12.d));
    f30.d = MemoryInline::FlatReadFloat32((r2 + -244));
    f10.d = static_cast<double>(PpcForceSingleValueInline(f6.d + f11.d));
    addr_stfsx_8013144C_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013144C_loc_0, f7.d);
    f8.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f8.d));
    f6.d = MemoryInline::FlatReadFloat32((r2 + -284));
    addr_lfsx_80131458_loc_0 = (r22 + r17);
    f7.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131458_loc_0);
    r27 = (r1 + 16);
    f5.d = static_cast<double>(PpcForceSingleValueInline(f10.d));
    addr_stfsx_80131464_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131464_loc_0, f10.d);
    f7.d = static_cast<double>(PpcForceSingleValueInline(f7.d + f9.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -240));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f1.d);
    r16 = 0;
    f3.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f8.d));
    addr_stfsx_8013147C_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013147C_loc_0, f7.d);
    addr_stfsx_80131480_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131480_loc_0, f3.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f3.d));
    addr_lfsx_80131488_loc_0 = (r22 + r17);
    f5.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131488_loc_0);
    MemoryInline::FlatWriteRamFloat32((r1 + 60), f0.d);
    f5.d = PpcFmulsInline(f5.d, f6.d);
    f2.d = PpcFmulsInline(f3.d, f6.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 80), f12.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f11.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 84), f9.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f8.d);
    addr_stfsx_801314A8_loc_0 = (r22 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801314A8_loc_0, f5.d);
    addr_stfsx_801314AC_loc_0 = (r21 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801314AC_loc_0, f2.d);
    addr_stfsx_801314B0_loc_0 = (r23 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_801314B0_loc_0, f4.d);
}

loc_801314B4:
{
    r20_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r16), static_cast<uint32_t>(2));
    r20 = (r20_rot_4 & 1020);
    addr_lfsx_801314B8_loc_0 = (r21 + r17);
    f2.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314B8_loc_0);
    addr_lfsx_801314BC_loc_0 = (r24 + r20);
    f3.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314BC_loc_0);
    addr_lfsx_801314C0_loc_0 = (r25 + r20);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314C0_loc_0);
    addr_lfsx_801314C4_loc_0 = (r22 + r17);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_801314C4_loc_0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r16), static_cast<uint32_t>(1));
    r0 = (r0_rot_8 & 510);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    addr_lhax_801314E0_loc_0 = (r26 + r0);
    r3 = MemoryInline::FlatRead16(addr_lhax_801314E0_loc_0);
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    addr_lhax_801314E4_loc_0 = (r27 + r0);
    r0 = MemoryInline::FlatRead16(addr_lhax_801314E4_loc_0);
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 124), r3);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 132), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 120));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 128));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f29.d));
    addr_stfsx_80131504_loc_0 = (r18 + r20);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131504_loc_0, f2.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f29.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f30.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f31.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f0.d));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FC60u, func_8010FC60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    f8 = ctx->fpr[8];
    f9 = ctx->fpr[9];
    f10 = ctx->fpr[10];
    f11 = ctx->fpr[11];
    f12 = ctx->fpr[12];
    cr = ctx->cr;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    addr_lfsx_80131520_loc_0 = (r18 + r20);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131520_loc_0);
    r16 = (r16 + 1);
    addr_lfsx_80131528_loc_0 = (r23 + r17);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80131528_loc_0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r16), static_cast<uint32_t>(4));
}

loc_80131530:
{
    addr_stfsx_80131530_loc_0 = (r19 + r20);
    MemoryInline::FlatWriteFloat32(addr_stfsx_80131530_loc_0, f2.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    addr_stfsx_8013153C_loc_0 = (r23 + r17);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013153C_loc_0, f0.d);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801314B4;
    }
}

loc_80131544:
{
    r4 = (r31 + 64);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -284));
    addr_lfsx_8013154C_loc_0 = (r4 + r30);
    f1.d = MemoryInline::FlatReadFloat32(addr_lfsx_8013154C_loc_0);
    r5 = 0;
    r3 = 0x80000000u;
    f0.d = PpcFmulsInline(f1.d, f0.d);
    addr_stfsx_8013155C_loc_0 = (r4 + r30);
    MemoryInline::FlatWriteFloat32(addr_stfsx_8013155C_loc_0, f0.d);
}

loc_80131560:
{
    r0 = MemoryInline::FlatRead32((r29 + 2340));
    r4 = (r5 & 255);
    r4 = (r4 * 10);
    r6 = 0;
}

loc_80131574:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013157C;
    }
}

loc_80131578:
{
    r4 = (r4 + 22);
}

loc_8013157C:
{
    r8 = (r4 + 9);
    r7 = r4;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(r8));
}

loc_80131588:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801316B8;
    }
}

loc_8013158C:
{
    r9 = (r4 + 1);
    r10 = 0;
    r11 = 0;
    r12 = 0;
    r16 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801315B4;
    }
}

loc_801315A4:
{
    r0 = (r3 + -2);
}

loc_801315AC:
{
    if ((static_cast<int32_t>(r8) > static_cast<int32_t>(r0))) {
        goto loc_801315B4;
    }
}

loc_801315B0:
{
    r16 = 1;
}

loc_801315B4:
{
}

loc_801315B8:
{
    if ((static_cast<int32_t>(r16) == static_cast<int32_t>(0))) {
        goto loc_801315CC;
    }
}

loc_801315BC:
{
    r0 = (r3 + -2);
}

loc_801315C4:
{
    if ((static_cast<int32_t>(r4) > static_cast<int32_t>(r0))) {
        goto loc_801315CC;
    }
}

loc_801315C8:
{
    r12 = 1;
}

loc_801315CC:
{
}

loc_801315D0:
{
    if ((static_cast<int32_t>(r12) == static_cast<int32_t>(0))) {
        goto loc_801315E4;
    }
}

loc_801315D4:
{
    r0 = (r4 + -2147483648);
}

loc_801315DC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(0))) {
        goto loc_801315E4;
    }
}

loc_801315E0:
{
    r11 = 1;
}

loc_801315E4:
{
}

loc_801315E8:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80131620;
    }
}

loc_801315EC:
{
    r8 = (r4 + 9);
    r0 = (0 - r4);
    r11 = (r8 & -2147483648);
    r0 = (r0 & -2147483648);
    r8 = 1;
}

loc_80131604:
{
    if ((static_cast<int32_t>(r11) != static_cast<int32_t>(r0))) {
        goto loc_80131614;
    }
}

loc_80131608:
{
}

loc_8013160C:
{
    if ((static_cast<int32_t>(r11) == static_cast<int32_t>(0))) {
        goto loc_80131614;
    }
}

loc_80131610:
{
    r8 = 0;
}

loc_80131614:
{
}

loc_80131618:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80131620;
    }
}

loc_8013161C:
{
    r10 = 1;
}

loc_80131620:
{
}

loc_80131624:
{
    if ((static_cast<int32_t>(r10) == static_cast<int32_t>(0))) {
        goto loc_8013168C;
    }
}

loc_80131628:
{
    r0 = (r9 + 7);
    r0 = (r0 - r4);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_10 & 536870911);
    ctr = r0;
}

loc_8013163C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r9))) {
        goto loc_8013168C;
    }
}

loc_80131640:
{
    r9 = (r28 + r7);
    r28_addr_9 = (r28 + r7);
    r8 = MemoryInline::FlatRead8(r28_addr_9);
    r0 = MemoryInline::FlatRead8((r9 + 1));
    r7 = (r7 + 8);
    r6 = (r6 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 2));
    r6 = (r6 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 3));
    r6 = (r6 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 4));
    r6 = (r6 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 5));
    r6 = (r6 + r8);
    r8 = MemoryInline::FlatRead8((r9 + 6));
    r6 = (r6 + r0);
    r0 = MemoryInline::FlatRead8((r9 + 7));
    r6 = (r6 + r8);
    r6 = (r6 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80131640;
    }
}

loc_8013168C:
{
    r9 = (r4 + 9);
    r8 = (r28 + r7);
    r0 = (r9 - r7);
    ctr = r0;
}

loc_801316A0:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(r9))) {
        goto loc_801316B8;
    }
}

loc_801316A4:
{
    r0 = MemoryInline::FlatRead8(r8);
    r7 = (r7 + 1);
    r8 = (r8 + 1);
    r6 = (r6 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801316A4;
    }
}

loc_801316B8:
{
    r4 = (r28 + r4);
    r6 = (r6 + 85);
    r0 = MemoryInline::FlatRead8((r4 + 9));
    r6 = (r6 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r0));
}

loc_801316CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80131764;
    }
}

loc_801316D0:
{
    guest_range_5 = MemoryInline::ResolveRangeHost(r4, 0, 9u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_5, 3u, (r4 + 3));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 0u, r4);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_13 & 3);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_14 & 1020);
    r0_mdest_1 = (r0 & -1021);
    r0 = (r0_mdest_1 | r0_mrot_1);
    guest_range_3 = MemoryInline::ResolveRangeHost((r29 + 2164), 0, 14u, false, true);
    MemoryInline::WriteResolved16(guest_range_3, 0u, (r29 + 2164), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 3u, (r4 + 3));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 1u, (r4 + 1));
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_15 & 3);
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_2 = (r0_rot_16 & 1020);
    r0_mdest_2 = (r0 & -1021);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::WriteResolved16(guest_range_3, 2u, (r29 + 2166), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 3u, (r4 + 3));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 2u, (r4 + 2));
    r0 = (r0 & 3);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_3 = (r0_rot_17 & 1020);
    r0_mdest_3 = (r0 & -1021);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::WriteResolved16(guest_range_3, 4u, (r29 + 2168), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 7u, (r4 + 7));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 4u, (r4 + 4));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_18 & 3);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_19 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::WriteResolved16(guest_range_3, 6u, (r29 + 2170), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 7u, (r4 + 7));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 5u, (r4 + 5));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_20 & 3);
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_21 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r29 + 2172), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 7u, (r4 + 7));
    r3 = MemoryInline::ReadResolved8(guest_range_5, 6u, (r4 + 6));
    r0 = (r0 & 3);
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_6 = (r0_rot_22 & 1020);
    r0_mdest_6 = (r0 & -1021);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::WriteResolved16(guest_range_3, 10u, (r29 + 2174), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 8u, (r4 + 8));
    r0 = (r0 & 127);
    MemoryInline::WriteResolved8(guest_range_3, 13u, (r29 + 2177), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_5, 8u, (r4 + 8));
    r0 = (r0 & 128);
    MemoryInline::WriteResolved8(guest_range_3, 12u, (r29 + 2176), static_cast<uint8_t>(r0));
    goto loc_80131770;
}

loc_80131764:
{
    r5 = (r5 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
}

loc_8013176C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80131560;
    }
}

loc_80131770:
{
    r11 = (r1 + 208);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 240));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 224));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 208));
    // inline leaf 0x8010405C (17 guest instruction(s))
    guest_range_6 = MemoryInline::ResolveRangeHost((r11 + -64), 0, 64u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 0u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_6, 0u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_6, 4u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 8u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_6, 8u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_6, 12u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 16u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_6, 16u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_6, 20u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 24u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_6, 24u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_6, 28u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 32u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_6, 32u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_6, 36u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 40u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_6, 40u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_6, 44u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 48u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_6, 48u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_6, 52u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_6, 56u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_6, 56u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_6, 60u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010405C
    r0 = MemoryInline::FlatRead32((r1 + 260));
    ctx->lr = r0;
    r1 = (r1 + 256);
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
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF803FFF fpr_write=0xFF803FFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_801317A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801317A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801317A0;

loc_801317A0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_801317AC:
{
    r7 = 0;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = 0;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r4;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r3;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318AC;
    }
}

loc_801317D0:
{
}

loc_801317D4:
{
    r8 = 0;
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80131878;
    }
}

loc_801317DC:
{
}

loc_801317E0:
{
    r0 = (r4 + 248);
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(8))) {
        goto loc_80131850;
    }
}

loc_801317E8:
{
    r5 = (r0 & 255);
    r0 = (r5 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_801317FC:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(0))) {
        goto loc_80131850;
    }
}

loc_80131800:
{
    r0 = (r8 & 255);
    r8 = (r8 + 8);
    r3_addr_2 = (r3 + r0);
    r5 = MemoryInline::FlatRead8(r3_addr_2);
    r6 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 1));
    r7 = (r7 + r5);
    r5 = MemoryInline::FlatRead8((r6 + 2));
    r7 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 3));
    r7 = (r7 + r5);
    r5 = MemoryInline::FlatRead8((r6 + 4));
    r7 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 5));
    r7 = (r7 + r5);
    r5 = MemoryInline::FlatRead8((r6 + 6));
    r7 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 7));
    r7 = (r7 + r5);
    r7 = (r7 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80131800;
    }
}

loc_80131850:
{
    r5 = (r8 & 255);
    r0 = (r4 - r5);
    ctr = r0;
}

loc_80131860:
{
    if ((static_cast<uint32_t>(r5) >= static_cast<uint32_t>(r4))) {
        goto loc_80131878;
    }
}

loc_80131864:
{
    r0 = (r8 & 255);
    r8 = (r8 + 1);
    r3_addr_5 = (r3 + r0);
    r0 = MemoryInline::FlatRead8(r3_addr_5);
    r7 = (r7 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80131864;
    }
}

loc_80131878:
{
    r5 = (r7 + 85);
    r3_addr_7 = (r3 + r4);
    r0 = MemoryInline::FlatRead8(r3_addr_7);
    r5 = (r5 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80131888:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318C0;
    }
}

loc_8013188C:
{
    r3 = (r4 + r3);
    r4 = (r7 + 170);
    r0 = MemoryInline::FlatRead8((r3 + 1));
    r3 = (r4 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801318A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318C0;
    }
}

loc_801318A4:
{
    r31 = 1;
    goto loc_801318C0;
}

loc_801318AC:
{
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800E63D0u, func_800E63D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r29_addr_1 = (r29 + r30);
    r0 = MemoryInline::FlatRead32(r29_addr_1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_801318B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801318C0;
    }
}

loc_801318BC:
{
    r31 = 1;
}

loc_801318C0:
{
    r3 = r31;
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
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
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xE00003FB gpr_write=0xE00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801318E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801318E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r5_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801318E0;

loc_801318E0:
{
    r5 = 0x80370000u;
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 14u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, r4);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r5 = (r5 + 17040);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r5_addr_0 = (r5 + r3);
    r3 = MemoryInline::FlatRead32(r5_addr_0);
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 26u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r4 + 3));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r4 + 6));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r4 + 7));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 9u, (r4 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 10u, (r4 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80131958:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_8013195C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r4 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r4 + 5));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r4 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 11u, (r4 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r4 + 12));
    MemoryInline::WriteResolved8(guest_range_1, 24u, (r3 + 2204), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r4 + 13));
    MemoryInline::WriteResolved8(guest_range_1, 25u, (r3 + 2205), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000029 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801319A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801319A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_10 = 0;
    uint32_t r0_mdest_11 = 0;
    uint32_t r0_mdest_12 = 0;
    uint32_t r0_mdest_13 = 0;
    uint32_t r0_mdest_14 = 0;
    uint32_t r0_mdest_15 = 0;
    uint32_t r0_mdest_16 = 0;
    uint32_t r0_mdest_17 = 0;
    uint32_t r0_mdest_18 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mdest_9 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_10 = 0;
    uint32_t r0_mrot_11 = 0;
    uint32_t r0_mrot_12 = 0;
    uint32_t r0_mrot_13 = 0;
    uint32_t r0_mrot_14 = 0;
    uint32_t r0_mrot_15 = 0;
    uint32_t r0_mrot_16 = 0;
    uint32_t r0_mrot_17 = 0;
    uint32_t r0_mrot_18 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
    uint32_t r0_mrot_9 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r31_addr_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mdest_3 = 0;
    uint32_t r3_mdest_4 = 0;
    uint32_t r3_mdest_5 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_mrot_3 = 0;
    uint32_t r3_mrot_4 = 0;
    uint32_t r3_mrot_5 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r3_rot_7 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_10 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint32_t r4_addr_8 = 0;
    uint32_t r4_addr_9 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint32_t r4_rot_6 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_mdest_0 = 0;
    uint32_t r5_mdest_1 = 0;
    uint32_t r5_mdest_2 = 0;
    uint32_t r5_mdest_3 = 0;
    uint32_t r5_mdest_4 = 0;
    uint32_t r5_mdest_5 = 0;
    uint32_t r5_mrot_0 = 0;
    uint32_t r5_mrot_1 = 0;
    uint32_t r5_mrot_2 = 0;
    uint32_t r5_mrot_3 = 0;
    uint32_t r5_mrot_4 = 0;
    uint32_t r5_mrot_5 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r5_rot_4 = 0;
    uint32_t r5_rot_5 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_rot_4 = 0;
    uint32_t r6_rot_5 = 0;
    uint32_t r6_rot_6 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_10 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;
    uint8_t* guest_range_6 = nullptr;
    uint8_t* guest_range_7 = nullptr;
    uint8_t* guest_range_8 = nullptr;
    uint8_t* guest_range_9 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801319A0;

loc_801319A0:
{
    guest_range_7 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_7, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_7, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_7, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_7, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_7, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_7, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_7, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_7, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r31 = 0x80370000u;
    r0 = 1127219200;
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r30 = (r30_rot_0 & -4);
    MemoryInline::WriteResolved32(guest_range_7, 8u, (r1 + 8), r0);
    r31 = (r31 + 17040);
    r27 = r3;
    r31_addr_0 = (r31 + r30);
    r29 = MemoryInline::FlatRead32(r31_addr_0);
    MemoryInline::WriteResolved32(guest_range_7, 16u, (r1 + 16), r0);
    r0 = MemoryInline::FlatRead32((r29 + 2112));
    r28 = MemoryInline::FlatRead32((r29 + 2924));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801319E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80131A04;
    }
}

loc_801319E4:
{
    r4 = (r13 + -24932);
    r0 = 0;
    r4_addr_0 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_0, static_cast<uint8_t>(r0));
    r4 = (r13 + -24936);
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r0));
    r4_addr_1 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 2310), static_cast<uint8_t>(r0));
    goto loc_801321D0;
}

loc_80131A04:
{
}

loc_80131A08:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(-1))) {
        goto loc_80131A18;
    }
}

loc_80131A0C:
{
}

loc_80131A10:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80131A30;
    }
}

loc_80131A14:
{
    goto loc_80131A40;
}

loc_80131A18:
{
    r4 = 253;
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r4));
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2952), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r29 + 2953), static_cast<uint8_t>(r0));
    goto loc_80131A54;
}

loc_80131A30:
{
    r4 = (r13 + -24932);
    r4_addr_3 = (r4 + r3);
    r0 = MemoryInline::FlatRead8(r4_addr_3);
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r0));
    goto loc_80131A54;
}

loc_80131A40:
{
    r4 = 252;
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r4));
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2952), static_cast<uint8_t>(r4));
    MemoryInline::FlatWrite8((r29 + 2953), static_cast<uint8_t>(r0));
}

loc_80131A54:
{
    r4 = (r13 + -24936);
    r4_addr_5 = (r4 + r3);
    r0 = MemoryInline::FlatRead8(r4_addr_5);
    MemoryInline::FlatWrite8((r29 + 2310), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r29 + 2309));
    r0 = (r3 + 251);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80131A70:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80131CD0;
    }
}

loc_80131A74:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
}

loc_80131A78:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131AA0;
    }
}

loc_80131A7C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
}

loc_80131A80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131C98;
    }
}

loc_80131A84:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(250));
}

loc_80131A88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131CD0;
    }
}

loc_80131A8C:
{
}

loc_80131A90:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(3))) {
        goto loc_80132190;
    }
}

loc_80131A94:
{
}

loc_80131A98:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(4))) {
        goto loc_801321A0;
    }
}

loc_80131A9C:
{
    goto loc_801321AC;
}

loc_80131AA0:
{
    r6 = 512;
    MemoryInline::FlatWrite16((r29 + 2196), static_cast<uint16_t>(r6));
    r0 = 716;
    r3 = r28;
    MemoryInline::FlatWrite16((r29 + 2194), static_cast<uint16_t>(r6));
    r4 = 14;
    r5 = 0;
    MemoryInline::FlatWrite16((r29 + 2192), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r29 + 2202), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r29 + 2200), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r29 + 2198), static_cast<uint16_t>(r0));
    ctx->lr = 0x80131AD0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801317A0u, func_801317A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80131AD4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80131BAC;
    }
}

loc_80131AD8:
{
    guest_range_8 = MemoryInline::ResolveRangeHost(r28, 0, 13u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r28 + 3));
    r31_addr_1 = (r31 + r30);
    r3 = MemoryInline::FlatRead32(r31_addr_1);
    r4 = MemoryInline::ReadResolved8(guest_range_8, 0u, r28);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_1 & 3);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_2 & 1020);
    r0_mdest_1 = (r0 & -1021);
    r0 = (r0_mdest_1 | r0_mrot_1);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 24u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r28 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 1u, (r28 + 1));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_3 & 3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_2 = (r0_rot_4 & 1020);
    r0_mdest_2 = (r0 & -1021);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::WriteResolved16(guest_range_0, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 3u, (r28 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 2u, (r28 + 2));
    r0 = (r0 & 3);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_3 = (r0_rot_5 & 1020);
    r0_mdest_3 = (r0 & -1021);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::WriteResolved16(guest_range_0, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r28 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 4u, (r28 + 4));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_6 & 3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_7 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::WriteResolved16(guest_range_0, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r28 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 5u, (r28 + 5));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_8 & 3);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_9 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::WriteResolved16(guest_range_0, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 7u, (r28 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_8, 6u, (r28 + 6));
    r0 = (r0 & 3);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_6 = (r0_rot_10 & 1020);
    r0_mdest_6 = (r0 & -1021);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::WriteResolved16(guest_range_0, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 8u, (r28 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 9u, (r28 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 11u, (r28 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_8, 12u, (r28 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_80131B8C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801321AC;
    }
}

loc_80131B90:
{
    r0 = MemoryInline::FlatRead8((r28 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r28 + 13));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_0, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    goto loc_801321AC;
}

loc_80131BAC:
{
    r3 = (r28 + 16);
    r4 = 14;
    r5 = 0;
    ctx->lr = 0x80131BBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801317A0u, func_801317A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80131BC0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801321AC;
    }
}

loc_80131BC4:
{
    guest_range_9 = MemoryInline::ResolveRangeHost((r28 + 16), 0, 13u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r28 + 19));
    r31_addr_2 = (r31 + r30);
    r3 = MemoryInline::FlatRead32(r31_addr_2);
    r4 = MemoryInline::ReadResolved8(guest_range_9, 0u, (r28 + 16));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_11 & 3);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_7 = (r0_rot_12 & 1020);
    r0_mdest_7 = (r0 & -1021);
    r0 = (r0_mdest_7 | r0_mrot_7);
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 24u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r28 + 19));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 1u, (r28 + 17));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_13 & 3);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_8 = (r0_rot_14 & 1020);
    r0_mdest_8 = (r0 & -1021);
    r0 = (r0_mdest_8 | r0_mrot_8);
    MemoryInline::WriteResolved16(guest_range_1, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 3u, (r28 + 19));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 2u, (r28 + 18));
    r0 = (r0 & 3);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_9 = (r0_rot_15 & 1020);
    r0_mdest_9 = (r0 & -1021);
    r0 = (r0_mdest_9 | r0_mrot_9);
    MemoryInline::WriteResolved16(guest_range_1, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r28 + 23));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 4u, (r28 + 20));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_16 & 3);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_10 = (r0_rot_17 & 1020);
    r0_mdest_10 = (r0 & -1021);
    r0 = (r0_mdest_10 | r0_mrot_10);
    MemoryInline::WriteResolved16(guest_range_1, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r28 + 23));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 5u, (r28 + 21));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_18 & 3);
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_11 = (r0_rot_19 & 1020);
    r0_mdest_11 = (r0 & -1021);
    r0 = (r0_mdest_11 | r0_mrot_11);
    MemoryInline::WriteResolved16(guest_range_1, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 7u, (r28 + 23));
    r4 = MemoryInline::ReadResolved8(guest_range_9, 6u, (r28 + 22));
    r0 = (r0 & 3);
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_12 = (r0_rot_20 & 1020);
    r0_mdest_12 = (r0 & -1021);
    r0 = (r0_mdest_12 | r0_mrot_12);
    MemoryInline::WriteResolved16(guest_range_1, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 8u, (r28 + 24));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 9u, (r28 + 25));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 11u, (r28 + 27));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_9, 12u, (r28 + 28));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_80131C78:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801321AC;
    }
}

loc_80131C7C:
{
    r0 = MemoryInline::FlatRead8((r28 + 26));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r28 + 29));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    goto loc_801321AC;
}

loc_80131C98:
{
    r3 = r28;
    r4 = 14;
    r5 = 0;
    ctx->lr = 0x80131CA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801317A0u, func_801317A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80131CAC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80131CC0;
    }
}

loc_80131CB0:
{
    r3 = r27;
    r4 = r28;
    // inline leaf 0x801318E0 (48 guest instruction(s))
}

loc_inl1_0x801318E0:
{
    r5 = 0x80370000u;
    guest_range_2 = MemoryInline::ResolveRangeHost(r4, 0, 14u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 0u, r4);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r5 = (r5 + 17040);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r5_addr_1 = (r5 + r3);
    r3 = MemoryInline::FlatRead32(r5_addr_1);
    guest_range_3 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 26u, false, true);
    MemoryInline::WriteResolved16(guest_range_3, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r4 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r4 + 3));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r4 + 4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 6u, (r4 + 6));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 7u, (r4 + 7));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 9u, (r4 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 10u, (r4 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_inl1_0x80131958:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_inl1_return;
    }
}

loc_inl1_0x8013195C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r4 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r4 + 5));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 8u, (r4 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 11u, (r4 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_3, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 12u, (r4 + 12));
    MemoryInline::WriteResolved8(guest_range_3, 24u, (r3 + 2204), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 13u, (r4 + 13));
    MemoryInline::WriteResolved8(guest_range_3, 25u, (r3 + 2205), static_cast<uint8_t>(r0));
    goto loc_inl1_cont_801318E0;
}

loc_inl1_return:
{
}

loc_inl1_cont_801318E0:
{
    // end of inlined leaf 0x801318E0
    goto loc_801321AC;
}

loc_80131CC0:
{
    r3 = r27;
    r4 = (r28 + 16);
    // inline leaf 0x801318E0 (48 guest instruction(s))
}

loc_inl2_0x801318E0:
{
    r5 = 0x80370000u;
    guest_range_4 = MemoryInline::ResolveRangeHost(r4, 0, 14u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_4, 0u, r4);
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r5 = (r5 + 17040);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    r5_addr_2 = (r5 + r3);
    r3 = MemoryInline::FlatRead32(r5_addr_2);
    guest_range_5 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 26u, false, true);
    MemoryInline::WriteResolved16(guest_range_5, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 1u, (r4 + 1));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 3u, (r4 + 3));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 4u, (r4 + 4));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 6u, (r4 + 6));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 7u, (r4 + 7));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 9u, (r4 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 10u, (r4 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_inl2_0x80131958:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_inl2_return;
    }
}

loc_inl2_0x8013195C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_4, 2u, (r4 + 2));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 5u, (r4 + 5));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 8u, (r4 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 11u, (r4 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_5, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 12u, (r4 + 12));
    MemoryInline::WriteResolved8(guest_range_5, 24u, (r3 + 2204), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_4, 13u, (r4 + 13));
    MemoryInline::WriteResolved8(guest_range_5, 25u, (r3 + 2205), static_cast<uint8_t>(r0));
    goto loc_inl2_cont_801318E0;
}

loc_inl2_return:
{
}

loc_inl2_cont_801318E0:
{
    // end of inlined leaf 0x801318E0
    goto loc_801321AC;
}

loc_80131CD0:
{
    r0 = 5;
    guest_range_10 = MemoryInline::ResolveRangeHost((r29 + 2208), 0, 154u, false, true);
    MemoryInline::WriteResolved8(guest_range_10, 153u, (r29 + 2361), static_cast<uint8_t>(r0));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -224));
    r3 = 65536;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 16u, (r29 + 2224), f2.d);
    r6 = (r3 + -1);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -220));
    r8 = 1200;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 8u, (r29 + 2216), f2.d);
    r7 = 270;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -216));
    r0 = -1;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 0u, (r29 + 2208), f2.d);
    r3 = (r28 + 14);
    r4 = (r28 + 16);
    r5 = 14;
    MemoryInline::WriteResolvedFloat32(guest_range_10, 20u, (r29 + 2228), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 12u, (r29 + 2220), f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 4u, (r29 + 2212), f1.d);
    MemoryInline::WriteResolved32(guest_range_10, 24u, (r29 + 2232), r8);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 44u, (r29 + 2252), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 36u, (r29 + 2244), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 28u, (r29 + 2236), f2.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 48u, (r29 + 2256), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 40u, (r29 + 2248), f0.d);
    MemoryInline::WriteResolvedFloat32(guest_range_10, 32u, (r29 + 2240), f0.d);
    MemoryInline::WriteResolved32(guest_range_10, 52u, (r29 + 2260), r7);
    MemoryInline::WriteResolved16(guest_range_10, 60u, (r29 + 2268), static_cast<uint16_t>(r6));
    MemoryInline::WriteResolved32(guest_range_10, 56u, (r29 + 2264), r0);
    r30 = MemoryInline::FlatRead8((r28 + 14));
    r31 = MemoryInline::FlatRead8((r28 + 15));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    MemoryInline::FlatWrite8((r28 + 28), static_cast<uint8_t>(r30));
    r3 = r28;
    r4 = 28;
    r5 = 1;
    MemoryInline::FlatWrite8((r28 + 29), static_cast<uint8_t>(r31));
    ctx->lr = 0x80131D68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801317A0u, func_801317A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80131D6C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80132104;
    }
}

loc_80131D70:
{
    r5 = MemoryInline::FlatRead8((r28 + 4));
    r4 = 0x80370000u;
    r3 = MemoryInline::FlatRead8((r28 + 5));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r0 = (r0_rot_21 & -4);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r3_mrot_1 = (r3_rot_3 & 65280);
    r3_mdest_1 = (r3 & -65281);
    r3 = (r3_mdest_1 | r3_mrot_1);
    guest_range_6 = MemoryInline::ResolveRangeHost((r2 + -288), 0, 88u, true, false);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r4 = (r4 + 17040);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 76u, (r2 + -212));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    r4_addr_6 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_6);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2208), f0.d);
    r6 = MemoryInline::FlatRead8(r28);
    r5 = MemoryInline::FlatRead8((r28 + 1));
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r5_mrot_1 = (r5_rot_1 & 65280);
    r5_mdest_1 = (r5 & -65281);
    r5 = (r5_mdest_1 | r5_mrot_1);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2216), f0.d);
    r6 = MemoryInline::FlatRead8((r28 + 2));
    r5 = MemoryInline::FlatRead8((r28 + 3));
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r5_mrot_2 = (r5_rot_2 & 65280);
    r5_mdest_2 = (r5 & -65281);
    r5 = (r5_mdest_2 | r5_mrot_2);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2224), f0.d);
    r5 = MemoryInline::FlatRead8((r28 + 12));
    r5 = (r5 * 6);
    MemoryInline::FlatWrite32((r3 + 2232), r5);
}

loc_80131E14:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80131E20;
    }
}

loc_80131E18:
{
    r5 = 91;
    MemoryInline::FlatWrite32((r3 + 2232), r5);
}

loc_80131E20:
{
    r6 = MemoryInline::FlatRead8((r28 + 10));
    r5 = MemoryInline::FlatRead8((r28 + 11));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_1 & 65280);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r5 = (r6 | r5);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2212), f1.d);
    r6 = MemoryInline::FlatRead8((r28 + 6));
    r5 = MemoryInline::FlatRead8((r28 + 7));
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_2 & 65280);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r5 = (r6 | r5);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2220), f1.d);
    r6 = MemoryInline::FlatRead8((r28 + 8));
    r5 = MemoryInline::FlatRead8((r28 + 9));
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r6 = (r6_rot_3 & 65280);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r5 = (r6 | r5);
    r5 = (r5 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r5);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2228), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2212));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80131EC4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80131ED4;
    }
}

loc_80131EC8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80131EDC;
}

loc_80131ED4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80131EDC:
{
    MemoryInline::FlatWriteFloat32((r3 + 2212), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2220));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80131EEC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80131EFC;
    }
}

loc_80131EF0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80131F04;
}

loc_80131EFC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80131F04:
{
    MemoryInline::FlatWriteFloat32((r3 + 2220), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2228));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80131F14:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80131F24;
    }
}

loc_80131F18:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80131F2C;
}

loc_80131F24:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80131F2C:
{
    MemoryInline::FlatWriteFloat32((r3 + 2228), f0.d);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r5 = MemoryInline::FlatRead8((r28 + 18));
    r3 = MemoryInline::FlatRead8((r28 + 19));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r3_mrot_2 = (r3_rot_4 & 65280);
    r3_mdest_2 = (r3 & -65281);
    r3 = (r3_mdest_2 | r3_mrot_2);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    r3 = (r3 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    f1.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 76u, (r2 + -212));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    r4_addr_7 = (r4 + r0);
    r3 = MemoryInline::FlatRead32(r4_addr_7);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2236), f0.d);
    r4 = MemoryInline::FlatRead8((r28 + 14));
    r0 = MemoryInline::FlatRead8((r28 + 15));
    r0_rot_22 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_13 = (r0_rot_22 & 65280);
    r0_mdest_13 = (r0 & -65281);
    r0 = (r0_mdest_13 | r0_mrot_13);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2244), f0.d);
    r4 = MemoryInline::FlatRead8((r28 + 16));
    r0 = MemoryInline::FlatRead8((r28 + 17));
    r0_rot_23 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_14 = (r0_rot_23 & 65280);
    r0_mdest_14 = (r0 & -65281);
    r0 = (r0_mdest_14 | r0_mrot_14);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d / f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteFloat32((r3 + 2252), f0.d);
    r0 = MemoryInline::FlatRead8((r28 + 26));
    r0 = (r0 * 6);
    MemoryInline::FlatWrite32((r3 + 2260), r0);
}

loc_80131FC8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80131FD4;
    }
}

loc_80131FCC:
{
    r0 = 91;
    MemoryInline::FlatWrite32((r3 + 2260), r0);
}

loc_80131FD4:
{
    r4 = MemoryInline::FlatRead8((r28 + 24));
    r0 = MemoryInline::FlatRead8((r28 + 25));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_1 & 65280);
    f3.d = MemoryInline::ReadResolvedFloat64(guest_range_6, 56u, (r2 + -232));
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    f2.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 80u, (r2 + -208));
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2240), f1.d);
    r4 = MemoryInline::FlatRead8((r28 + 20));
    r0 = MemoryInline::FlatRead8((r28 + 21));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_2 & 65280);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2248), f1.d);
    r4 = MemoryInline::FlatRead8((r28 + 22));
    r0 = MemoryInline::FlatRead8((r28 + 23));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_3 & 65280);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d / f2.d));
    MemoryInline::FlatWriteFloat32((r3 + 2256), f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2240));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_80132078:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80132088;
    }
}

loc_8013207C:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_80132090;
}

loc_80132088:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_80132090:
{
    MemoryInline::FlatWriteFloat32((r3 + 2240), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2248));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801320A0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801320B0;
    }
}

loc_801320A4:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_801320B8;
}

loc_801320B0:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_801320B8:
{
    MemoryInline::FlatWriteFloat32((r3 + 2248), f0.d);
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 0u, (r2 + -288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 2256));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_801320C8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801320D8;
    }
}

loc_801320CC:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    goto loc_801320E0;
}

loc_801320D8:
{
    f0.d = MemoryInline::ReadResolvedFloat32(guest_range_6, 84u, (r2 + -204));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
}

loc_801320E0:
{
    MemoryInline::FlatWriteFloat32((r3 + 2256), f0.d);
    r3 = r28;
    r4 = 28;
    r5 = MemoryInline::FlatRead8((r28 + 13));
    r0 = MemoryInline::FlatRead8((r28 + 27));
    r0_rot_24 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_15 = (r0_rot_24 & 65280);
    r0_mdest_15 = (r0 & -65281);
    r0 = (r0_mdest_15 | r0_mrot_15);
    MemoryInline::FlatWrite16((r29 + 2268), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800E63D0u, func_800E63D0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    ctr = ctx->ctr;
    MemoryInline::FlatWrite32((r29 + 2264), r3);
}

loc_80132104:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2375), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead16((r29 + 2994));
    r0 = MemoryInline::FlatRead16((r29 + 2268));
}

loc_80132118:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_8013214C;
    }
}

loc_8013211C:
{
    r3 = MemoryInline::FlatRead32((r29 + 2996));
    r0 = MemoryInline::FlatRead32((r29 + 2264));
}

loc_80132128:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_8013214C;
    }
}

loc_8013212C:
{
    r0 = MemoryInline::FlatRead8((r29 + 2990));
}

loc_80132134:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(1))) {
        goto loc_80132154;
    }
}

loc_80132138:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r29 + 2374), static_cast<uint8_t>(r0));
    r0 = 12;
    MemoryInline::FlatWrite8((r29 + 2375), static_cast<uint8_t>(r0));
    goto loc_80132154;
}

loc_8013214C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 2990), static_cast<uint8_t>(r0));
}

loc_80132154:
{
    r0 = MemoryInline::FlatRead8((r29 + 2990));
}

loc_8013215C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_8013217C;
    }
}

loc_80132160:
{
    r0 = MemoryInline::FlatRead8((r29 + 2993));
}

loc_80132168:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(14))) {
        goto loc_8013217C;
    }
}

loc_8013216C:
{
    r3 = (r13 + -24932);
    r0 = 252;
    r3_addr_1 = (r3 + r27);
    MemoryInline::FlatWrite8(r3_addr_1, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 2309), static_cast<uint8_t>(r0));
}

loc_8013217C:
{
    r0 = MemoryInline::FlatRead16((r29 + 2268));
    MemoryInline::FlatWrite16((r29 + 2994), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead32((r29 + 2264));
    MemoryInline::FlatWrite32((r29 + 2996), r0);
    goto loc_801321AC;
}

loc_80132190:
{
    r0 = MemoryInline::FlatRead16((r29 + 2936));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80132198:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801321AC;
    }
}

loc_8013219C:
{
    goto loc_801321D0;
}

loc_801321A0:
{
    r0 = MemoryInline::FlatRead16((r29 + 2936));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(32));
}

loc_801321A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801321D0;
    }
}

loc_801321AC:
{
    r12 = MemoryInline::FlatRead32((r29 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801321B4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801321C8;
    }
}

loc_801321B8:
{
    r3 = r27;
    r4 = MemoryInline::FlatRead8((r29 + 2309));
    ctr = r12;
    ctx->lr = 0x801321C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801321C8:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r29 + 2272), r0);
}

loc_801321D0:
{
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
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801321F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801321F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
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
    uint32_t r28_rot_0 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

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

    goto loc_801321F0;

loc_801321F0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = 0x80370000u;
    r29 = (r29 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r28 = (r28_rot_0 & -4);
    r29_addr_0 = (r29 + r28);
    r31 = MemoryInline::FlatRead32(r29_addr_0);
    r0 = MemoryInline::FlatRead8((r31 + 2363));
    r30 = MemoryInline::FlatRead32((r31 + 2924));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132228:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132398;
    }
}

loc_8013222C:
{
}

loc_80132230:
{
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_80132388;
    }
}

loc_80132234:
{
    r4 = (r13 + -24940);
    r4_addr_1 = (r4 + r3);
    r0 = MemoryInline::FlatRead8(r4_addr_1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132240:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013237C;
    }
}

loc_80132244:
{
    r6 = 512;
    MemoryInline::FlatWrite16((r31 + 2196), static_cast<uint16_t>(r6));
    r0 = 716;
    r3 = r30;
    MemoryInline::FlatWrite16((r31 + 2194), static_cast<uint16_t>(r6));
    r4 = 14;
    r5 = 0;
    MemoryInline::FlatWrite16((r31 + 2192), static_cast<uint16_t>(r6));
    MemoryInline::FlatWrite16((r31 + 2202), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r31 + 2200), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r31 + 2198), static_cast<uint16_t>(r0));
    ctx->lr = 0x80132274u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801317A0u, func_801317A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80132278:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80132358;
    }
}

loc_8013227C:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r30, 0, 14u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r30 + 3));
    r29_addr_1 = (r29 + r28);
    r3 = MemoryInline::FlatRead32(r29_addr_1);
    r4 = MemoryInline::ReadResolved8(guest_range_0, 0u, r30);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_1 & 3);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_2 & 1020);
    r0_mdest_1 = (r0 & -1021);
    r0 = (r0_mdest_1 | r0_mrot_1);
    guest_range_1 = MemoryInline::ResolveRangeHost((r3 + 2180), 0, 24u, false, true);
    MemoryInline::WriteResolved16(guest_range_1, 12u, (r3 + 2192), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r30 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r30 + 1));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_3 & 3);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_2 = (r0_rot_4 & 1020);
    r0_mdest_2 = (r0 & -1021);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::WriteResolved16(guest_range_1, 14u, (r3 + 2194), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r30 + 3));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r30 + 2));
    r0 = (r0 & 3);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_3 = (r0_rot_5 & 1020);
    r0_mdest_3 = (r0 & -1021);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::WriteResolved16(guest_range_1, 16u, (r3 + 2196), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r30 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r30 + 4));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_6 & 3);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_7 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::WriteResolved16(guest_range_1, 18u, (r3 + 2198), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r30 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r30 + 5));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_8 & 3);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_9 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::WriteResolved16(guest_range_1, 20u, (r3 + 2200), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r30 + 7));
    r4 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r30 + 6));
    r0 = (r0 & 3);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_6 = (r0_rot_10 & 1020);
    r0_mdest_6 = (r0 & -1021);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::WriteResolved16(guest_range_1, 22u, (r3 + 2202), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r30 + 8));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 4u, (r3 + 2184), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 9u, (r30 + 9));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 2u, (r3 + 2182), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 11u, (r30 + 11));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 10u, (r3 + 2190), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 12u, (r30 + 12));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 8u, (r3 + 2188), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132330:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013234C;
    }
}

loc_80132334:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 10u, (r30 + 10));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 0u, (r3 + 2180), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 13u, (r30 + 13));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::WriteResolved16(guest_range_1, 6u, (r3 + 2186), static_cast<uint16_t>(r0));
}

loc_8013234C:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_80132358:
{
    r3 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(3));
}

loc_80132360:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132370;
    }
}

loc_80132364:
{
    r0 = (r3 + 3);
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_80132370:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_8013237C:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80132398;
}

loc_80132388:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(-3));
}

loc_8013238C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132398;
    }
}

loc_80132390:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
}

loc_80132398:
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

// RECOMP_GUEST_ABI gpr_read=0xF00023FB gpr_write=0xF00003FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801323C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801323C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801323C0;

loc_801323C0:
{
    r0 = (r3 + 255);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_801323CC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801323F8;
    }
}

loc_801323D0:
{
    r0 = (r3 + 239);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_801323DC:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_801323F8;
    }
}

loc_801323E0:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(20));
}

loc_801323E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801323F8;
    }
}

loc_801323E8:
{
    r0 = (r3 + 235);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_801323F4:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80132400;
    }
}

loc_801323F8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

loc_80132400:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY uint64_t func_801323C0_statefree_v0(uint32_t native_r3, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = 0;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801323C0;

loc_801323C0:
{
    cached_r0 = (cached_r3 + 255);
    cached_r0 = (cached_r0 & 255);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(3));
}

loc_801323CC:
{
    if (((cached_cr & 0x40000000u) == 0)) {
        goto loc_801323F8;
    }
}

loc_801323D0:
{
    cached_r0 = (cached_r3 + 239);
    cached_r0 = (cached_r0 & 255);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(1));
}

loc_801323DC:
{
    if (((cached_cr & 0x40000000u) == 0)) {
        goto loc_801323F8;
    }
}

loc_801323E0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(20));
}

loc_801323E4:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801323F8;
    }
}

loc_801323E8:
{
    cached_r0 = (cached_r3 + 235);
    cached_r0 = (cached_r0 & 255);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(7));
}

loc_801323F4:
{
    if (((cached_cr & 0x40000000u) != 0)) {
        goto loc_80132400;
    }
}

loc_801323F8:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_80132400:
{
    cached_r3 = 0;

return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801323C0 symbol=func_801323C0_statefree_v0 gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0

extern "C" MKW_PPC_NO_INLINE uint64_t func_801323C0_statefree(uint32_t native_r3, uint32_t native_cr, uint32_t native_xer)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r3 = native_r3;

    uint32_t cached_cr = native_cr;
    uint32_t cached_xer = native_xer;

    uint32_t cr0_0 = 0;

    goto loc_801323C0;

loc_801323C0:
{
    cached_r0 = (cached_r3 + 255);
    cached_r0 = (cached_r0 & 255);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(3));
}

loc_801323CC:
{
    if (((cached_cr & 0x40000000u) == 0)) {
        goto loc_801323F8;
    }
}

loc_801323D0:
{
    cached_r0 = (cached_r3 + 239);
    cached_r0 = (cached_r0 & 255);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(1));
}

loc_801323DC:
{
    if (((cached_cr & 0x40000000u) == 0)) {
        goto loc_801323F8;
    }
}

loc_801323E0:
{
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r3), static_cast<uint32_t>(20));
}

loc_801323E4:
{
    if (((cached_cr & 0x20000000u) != 0)) {
        goto loc_801323F8;
    }
}

loc_801323E8:
{
    cached_r0 = (cached_r3 + 235);
    cached_r0 = (cached_r0 & 255);
    SetCRResident(cached_cr, cached_xer, 0, static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(7));
}

loc_801323F4:
{
    if (((cached_cr & 0x40000000u) != 0)) {
        goto loc_80132400;
    }
}

loc_801323F8:
{
    cached_r3 = 1;

return static_cast<uint64_t>(cached_r3);
}

loc_80132400:
{
    cached_r3 = 0;

return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x801323C0 symbol=func_801323C0_statefree gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x01 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=1 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0

#line 1 "func_80132410.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_801323C0_statefree(uint32_t, uint32_t, uint32_t);
extern "C" uint64_t func_801323C0_statefree_v0(uint32_t, uint32_t);

extern "C" void func_80132410(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r24_addr_0 = 0;
    uint32_t r24_addr_1 = 0;
    uint32_t r24_addr_10 = 0;
    uint32_t r24_addr_11 = 0;
    uint32_t r24_addr_12 = 0;
    uint32_t r24_addr_13 = 0;
    uint32_t r24_addr_14 = 0;
    uint32_t r24_addr_15 = 0;
    uint32_t r24_addr_16 = 0;
    uint32_t r24_addr_17 = 0;
    uint32_t r24_addr_2 = 0;
    uint32_t r24_addr_3 = 0;
    uint32_t r24_addr_4 = 0;
    uint32_t r24_addr_5 = 0;
    uint32_t r24_addr_6 = 0;
    uint32_t r24_addr_7 = 0;
    uint32_t r24_addr_8 = 0;
    uint32_t r24_addr_9 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_11 = 0;
    uint32_t r3_addr_12 = 0;
    uint32_t r3_addr_13 = 0;
    uint32_t r3_addr_14 = 0;
    uint32_t r3_addr_15 = 0;
    uint32_t r3_addr_16 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r4_addr_7 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80132410;

loc_80132410:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    r31 = 0x80370000u;
    r28_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r28 = (r28_rot_0 & -4);
    r31 = (r31 + 17040);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80132434:
{
    r31_addr_0 = (r31 + r28);
    r27 = MemoryInline::FlatRead32(r31_addr_0);
    r24 = r3;
    r26 = (r27 + 1516);
    r25 = (r27 + 2860);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132AB0;
    }
}

loc_80132448:
{
    r0 = MemoryInline::FlatRead32((r27 + 2112));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132450:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132474;
    }
}

loc_80132454:
{
    r4 = (r13 + -24932);
    r0 = 0;
    r4_addr_0 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_0, static_cast<uint8_t>(r0));
    r4 = (r13 + -24936);
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r0));
    r4_addr_1 = (r4 + r3);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r0));
    goto loc_80132AC8;
}

loc_80132474:
{
    r4 = 0x802E0000u;
    r3 = r25;
    r4 = (r4 + -3368);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013248C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801324A8;
    }
}

loc_80132490:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r25 + 8), 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r25 + 12));
}

loc_80132498:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801324CC;
    }
}

loc_8013249C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r25 + 13));
}

loc_801324A4:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801324CC;
    }
}

loc_801324A8:
{
    r3 = (r13 + -24932);
    r0 = (r13 + -24936);
    r30 = (r3 + r24);
    r29 = (r0 + r24);
    r3 = 252;
    r0 = 0;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    goto loc_8013286C;
}

loc_801324CC:
{
    r4 = (r13 + -24948);
    r23 = 0;
    r4_addr_2 = (r4 + r24);
    MemoryInline::FlatWrite8(r4_addr_2, static_cast<uint8_t>(r23));
    r0 = (r13 + -24936);
    r29 = (r0 + r24);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r25 + 14));
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r25 + 15));
}

loc_801324F0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(18))) {
        goto loc_8013285C;
    }
}

loc_801324F4:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -30496);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8013250Cu:
        goto loc_8013250C;
        break;
    case 0x80132520u:
        goto loc_80132520;
        break;
    case 0x80132534u:
        goto loc_80132534;
        break;
    case 0x801325C4u:
        goto loc_801325C4;
        break;
    case 0x801327B4u:
        goto loc_801327B4;
        break;
    case 0x801327ECu:
        goto loc_801327EC;
        break;
    case 0x8013285Cu:
        goto loc_8013285C;
        break;
    case 0x80132558u:
        goto loc_80132558;
        break;
    case 0x8013257Cu:
        goto loc_8013257C;
        break;
    case 0x801325A0u:
        goto loc_801325A0;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8013250C:
{
    r3 = (r13 + -24932);
    r0 = 1;
    r3_addr_2 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_2, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_80132520:
{
    r3 = (r13 + -24932);
    r0 = 2;
    r3_addr_3 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_3, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_80132534:
{
    // inline leaf 0x80137650 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24896));
    // end of inlined leaf 0x80137650
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013253C:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132548;
    }
}

loc_80132544:
{
    r3 = 3;
}

loc_80132548:
{
    r0 = (r13 + -24932);
    r24_addr_1 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_1, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132558:
{
    // inline leaf 0x80125EA0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25012));
    // end of inlined leaf 0x80125EA0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132560:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013256C;
    }
}

loc_80132568:
{
    r3 = 16;
}

loc_8013256C:
{
    r0 = (r13 + -24932);
    r24_addr_2 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_2, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_8013257C:
{
    // inline leaf 0x80125ED0 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25000));
    // end of inlined leaf 0x80125ED0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132584:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132590;
    }
}

loc_8013258C:
{
    r3 = 19;
}

loc_80132590:
{
    r0 = (r13 + -24932);
    r24_addr_3 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_3, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801325A0:
{
    // inline leaf 0x80125F00 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -24988));
    // end of inlined leaf 0x80125F00
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801325A8:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801325B4;
    }
}

loc_801325B0:
{
    r3 = 29;
}

loc_801325B4:
{
    r0 = (r13 + -24932);
    r24_addr_4 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_4, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801325C4:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r13 + -26808), 0, 1820u, true, false);
    r0 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r13 + -26808));
}

loc_801325CC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801325F0;
    }
}

loc_801325D0:
{
    r3 = (r13 + -24932);
    r0 = 1;
    r30 = (r3 + r24);
    MemoryInline::FlatWrite8(r29, static_cast<uint8_t>(r0));
    r3 = 2;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r3));
    r4_addr_3 = (r4 + r24);
    MemoryInline::FlatWrite8(r4_addr_3, static_cast<uint8_t>(r0));
    goto loc_8013286C;
}

loc_801325F0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r25 + 10));
}

loc_801325F8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(11))) {
        goto loc_801327A0;
    }
}

loc_801325FC:
{
    r3 = 0x80310000u;
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & -4);
    r3 = (r3 + -30544);
    r3_addr_4 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_4);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80132614u:
        goto loc_80132614;
        break;
    case 0x80132638u:
        goto loc_80132638;
        break;
    case 0x801327A0u:
        goto loc_801327A0;
        break;
    case 0x8013265Cu:
        goto loc_8013265C;
        break;
    case 0x80132680u:
        goto loc_80132680;
        break;
    case 0x801326A4u:
        goto loc_801326A4;
        break;
    case 0x801326C8u:
        goto loc_801326C8;
        break;
    case 0x801326ECu:
        goto loc_801326EC;
        break;
    case 0x80132710u:
        goto loc_80132710;
        break;
    case 0x80132734u:
        goto loc_80132734;
        break;
    case 0x80132758u:
        goto loc_80132758;
        break;
    case 0x8013277Cu:
        goto loc_8013277C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80132614:
{
    // inline leaf 0x80125EB0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1800u, (r13 + -25008));
    // end of inlined leaf 0x80125EB0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013261C:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132628;
    }
}

loc_80132624:
{
    r3 = 17;
}

loc_80132628:
{
    r0 = (r13 + -24932);
    r24_addr_5 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_5, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132638:
{
    // inline leaf 0x80125EC0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1804u, (r13 + -25004));
    // end of inlined leaf 0x80125EC0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132640:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013264C;
    }
}

loc_80132648:
{
    r3 = 18;
}

loc_8013264C:
{
    r0 = (r13 + -24932);
    r24_addr_6 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_6, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_8013265C:
{
    // inline leaf 0x80125EE0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1812u, (r13 + -24996));
    // end of inlined leaf 0x80125EE0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132664:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132670;
    }
}

loc_8013266C:
{
    r3 = 20;
}

loc_80132670:
{
    r0 = (r13 + -24932);
    r24_addr_7 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_7, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132680:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132688:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132694;
    }
}

loc_80132690:
{
    r3 = 21;
}

loc_80132694:
{
    r0 = (r13 + -24932);
    r24_addr_8 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_8, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801326A4:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801326AC:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801326B8;
    }
}

loc_801326B4:
{
    r3 = 22;
}

loc_801326B8:
{
    r0 = (r13 + -24932);
    r24_addr_9 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_9, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801326C8:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801326D0:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801326DC;
    }
}

loc_801326D8:
{
    r3 = 23;
}

loc_801326DC:
{
    r0 = (r13 + -24932);
    r24_addr_10 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_10, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801326EC:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801326F4:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132700;
    }
}

loc_801326FC:
{
    r3 = 24;
}

loc_80132700:
{
    r0 = (r13 + -24932);
    r24_addr_11 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_11, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132710:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132718:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132724;
    }
}

loc_80132720:
{
    r3 = 25;
}

loc_80132724:
{
    r0 = (r13 + -24932);
    r24_addr_12 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_12, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132734:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013273C:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132748;
    }
}

loc_80132744:
{
    r3 = 26;
}

loc_80132748:
{
    r0 = (r13 + -24932);
    r24_addr_13 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_13, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_80132758:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132760:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013276C;
    }
}

loc_80132768:
{
    r3 = 27;
}

loc_8013276C:
{
    r0 = (r13 + -24932);
    r24_addr_14 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_14, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_8013277C:
{
    // inline leaf 0x80125EF0 (2 guest instruction(s))
    r3 = MemoryInline::ReadResolved32(guest_range_2, 1816u, (r13 + -24992));
    // end of inlined leaf 0x80125EF0
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80132784:
{
    r3 = 251;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132790;
    }
}

loc_8013278C:
{
    r3 = 28;
}

loc_80132790:
{
    r0 = (r13 + -24932);
    r24_addr_15 = (r24 + r0);
    MemoryInline::FlatWrite8(r24_addr_15, static_cast<uint8_t>(r3));
    r30 = (r0 + r24);
    goto loc_8013286C;
}

loc_801327A0:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_6 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_6, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_801327B4:
{
    // inline leaf 0x80125E90 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead32((r13 + -25016));
    // end of inlined leaf 0x80125E90
}

loc_801327BC:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801327D8;
    }
}

loc_801327C0:
{
    r3 = (r13 + -24932);
    r0 = 4;
    r3_addr_7 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_7, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    MemoryInline::FlatWrite8((r27 + 3004), static_cast<uint8_t>(r23));
    goto loc_8013286C;
}

loc_801327D8:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_8 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_8, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_8013286C;
}

loc_801327EC:
{
    r3 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r25 + 14));
    r0 = (r3 + -4);
}

loc_801327F8:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_80132804;
    }
}

loc_801327FC:
{
}

loc_80132800:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(7))) {
        goto loc_80132818;
    }
}

loc_80132804:
{
    r3 = (r13 + -24932);
    r0 = 5;
    r3_addr_10 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_10, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
    goto loc_80132828;
}

loc_80132818:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_9 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_9, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
}

loc_80132828:
{
    r5 = 0;
    MemoryInline::FlatWrite8((r27 + 2363), static_cast<uint8_t>(r5));
    r0 = 253;
    r4 = (r13 + -24940);
    MemoryInline::FlatWrite8((r27 + 2365), static_cast<uint8_t>(r5));
    r3 = (r13 + -24944);
    MemoryInline::FlatWrite8((r27 + 2364), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r25 + 9));
    r4_addr_4 = (r4 + r24);
    MemoryInline::FlatWrite8(r4_addr_4, static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r25 + 8));
    r3_addr_12 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_12, static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r27 + 2989), static_cast<uint8_t>(r5));
    goto loc_8013286C;
}

loc_8013285C:
{
    r3 = (r13 + -24932);
    r0 = 251;
    r3_addr_14 = (r3 + r24);
    MemoryInline::FlatWrite8(r3_addr_14, static_cast<uint8_t>(r0));
    r30 = (r3 + r24);
}

loc_8013286C:
{
    r0 = MemoryInline::FlatRead8(r30);
}

loc_80132874:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80132894;
    }
}

loc_80132878:
{
    r3 = MemoryInline::FlatRead8(r29);
    r0 = (r3 + 255);
    r0 = (r0 & 255);
}

loc_80132888:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(2))) {
        goto loc_80132894;
    }
}

loc_8013288C:
{
    r0 = 252;
    MemoryInline::FlatWrite8(r30, static_cast<uint8_t>(r0));
}

loc_80132894:
{
    r0 = MemoryInline::FlatRead8((r27 + 2953));
}

loc_8013289C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801328C8;
    }
}

loc_801328A0:
{
    r3 = MemoryInline::FlatRead8((r27 + 2952));
    r0 = MemoryInline::FlatRead8(r30);
}

loc_801328AC:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(r0))) {
        goto loc_801328C8;
    }
}

loc_801328B0:
{
    r0 = MemoryInline::FlatRead8((r27 + 2825));
}

loc_801328B8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801328D0;
    }
}

loc_801328BC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r27 + 2825), static_cast<uint8_t>(r0));
    goto loc_801328D0;
}

loc_801328C8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r27 + 2825), static_cast<uint8_t>(r0));
}

loc_801328D0:
{
    r3 = MemoryInline::FlatRead8(r30);
    r0 = 0;
    MemoryInline::FlatWrite8((r27 + 2952), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r27 + 2953), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8(r30);
    r0 = (r3 + 251);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_801328F0:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8013293C;
    }
}

loc_801328F4:
{
    r0 = (r3 + 5);
    r0 = (r0 & 255);
}

loc_80132900:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(1))) {
        goto loc_80132910;
    }
}

loc_80132904:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(250));
}

loc_80132908:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013293C;
    }
}

loc_8013290C:
{
    goto loc_801329B4;
}

loc_80132910:
{
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r3));
    r0 = MemoryInline::FlatRead8(r29);
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r0));
    r12 = MemoryInline::FlatRead32((r27 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80132924:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132AC8;
    }
}

loc_80132928:
{
    r3 = r24;
    r4 = MemoryInline::FlatRead8((r27 + 2309));
    ctr = r12;
    ctx->lr = 0x80132938u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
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
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80132AC8;
}

loc_8013293C:
{
    r31_addr_1 = (r31 + r28);
    r23 = MemoryInline::FlatRead32(r31_addr_1);
    r24 = 0;
    r0 = -1;
    r4 = 0;
    MemoryInline::FlatWrite8((r23 + 2374), static_cast<uint8_t>(r24));
    r3 = (r23 + 2380);
    r5 = 72;
    MemoryInline::FlatWrite8((r23 + 2373), static_cast<uint8_t>(r24));
    MemoryInline::FlatWrite8((r23 + 2372), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r23 + 2375), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16((r23 + 2370), static_cast<uint16_t>(r24));
    MemoryInline::FlatWrite8((r23 + 2367), static_cast<uint8_t>(r24));
    MemoryInline::FlatWrite16((r23 + 2368), static_cast<uint16_t>(r24));
    ctx->lr = 0x80132974u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r23 + 2452);
    r4 = 0;
    r5 = 72;
    ctx->lr = 0x80132984u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r23 + 2524);
    r4 = 0;
    r5 = 264;
    ctx->lr = 0x80132994u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite32((r23 + 2524), r0);
    MemoryInline::FlatWrite32((r23 + 2452), r0);
    MemoryInline::FlatWrite32((r23 + 2380), r0);
    MemoryInline::FlatWrite8((r23 + 2366), static_cast<uint8_t>(r24));
    r0 = MemoryInline::FlatRead8((r25 + 7));
    MemoryInline::FlatWrite8((r27 + 2993), static_cast<uint8_t>(r0));
    goto loc_80132A90;
}

loc_801329B4:
{
    ctx->gpr[1] = r1;
    if (MkwStateFreeAbiEnabled(0x801323C0u) && KnownTranslatedCpuCall<0x801323C0u>::kAvailable && !KnownTranslatedCpuCall<0x801323C0u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x801323C0u>()) {
        const auto state_free_result_801323C0_74CA = func_801323C0_statefree_v0(r3, xer);
        r3 = static_cast<uint32_t>(state_free_result_801323C0_74CA);
    } else {
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[6] = r6;
        ctx->gpr[7] = r7;
        ctx->gpr[11] = r11;
        ctx->gpr[12] = r12;
        ctx->gpr[23] = r23;
        ctx->gpr[24] = r24;
        ctx->gpr[25] = r25;
        ctx->gpr[26] = r26;
        ctx->gpr[27] = r27;
        ctx->gpr[28] = r28;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        MKW_STATIC_TRANSLATED_CALL(0x801323C0u, func_801323C0, ctx);
        r0 = ctx->gpr[0];
        r1 = ctx->gpr[1];
        r3 = ctx->gpr[3];
        r4 = ctx->gpr[4];
        r5 = ctx->gpr[5];
        r6 = ctx->gpr[6];
        r7 = ctx->gpr[7];
        r11 = ctx->gpr[11];
        r12 = ctx->gpr[12];
        r13 = ctx->gpr[13];
        r23 = ctx->gpr[23];
        r24 = ctx->gpr[24];
        r25 = ctx->gpr[25];
        r26 = ctx->gpr[26];
        r27 = ctx->gpr[27];
        r28 = ctx->gpr[28];
        r29 = ctx->gpr[29];
        r30 = ctx->gpr[30];
        r31 = ctx->gpr[31];
        cr = ctx->cr;
        ctr = ctx->ctr;
        xer = ctx->xer;
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801329BC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801329D4;
    }
}

loc_801329C0:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r27 + 2949), static_cast<uint8_t>(r0));
    r3 = r24;
    ctx->lr = 0x801329D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x80135E10u, func_80135E10, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_801329E4;
}

loc_801329D4:
{
    r0 = 3;
    MemoryInline::FlatWrite8((r27 + 2949), static_cast<uint8_t>(r0));
    r3 = r24;
    ctx->lr = 0x801329E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x801363F0u, func_801363F0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801329E4:
{
    r25 = 77856768;
    r24 = 0x80130000u;
    r3 = r26;
    r4 = 170;
    r5 = (r25 + 240);
    r6 = (r24 + 2976);
    ctx->lr = 0x80132A00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r4 = (r27 + 2828);
    r6 = (r25 + 64);
    r7 = (r24 + 2976);
    r5 = 6;
    ctx->lr = 0x80132A18u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F140u, func_8012F140, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r4 = (r27 + 2834);
    r6 = (r25 + 70);
    r7 = (r24 + 2976);
    r5 = 6;
    ctx->lr = 0x80132A30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F140u, func_8012F140, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r4 = (r27 + 2840);
    r6 = (r25 + 76);
    r7 = (r24 + 2976);
    r5 = 4;
    ctx->lr = 0x80132A48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F140u, func_8012F140, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8(r30);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80132A50:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132A90;
    }
}

loc_80132A54:
{
    r3 = r26;
    r5 = (r25 + 241);
    r6 = (r24 + 2976);
    r4 = 170;
    ctx->lr = 0x80132A68u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r5 = (r25 + 241);
    r6 = (r24 + 2976);
    r4 = 170;
    ctx->lr = 0x80132A7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r26;
    r5 = (r25 + 241);
    r6 = (r24 + 2976);
    r4 = 170;
    ctx->lr = 0x80132A90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80132A90:
{
    r5 = 77856768;
    r7 = MemoryInline::FlatRead32((r27 + 2276));
    r6 = (r5 + 32);
    r3 = r26;
    r4 = (r27 + 2860);
    r5 = 32;
    ctx->lr = 0x80132AACu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80132AC8;
}

loc_80132AB0:
{
    r3 = 252;
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r3));
    r0 = 0;
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r27 + 2952), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r27 + 2953), static_cast<uint8_t>(r0));
}

loc_80132AC8:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_3 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_3, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_3, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_3, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_3, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_3, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_3, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_3, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_3, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_3, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_3, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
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
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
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
#line 1 "func_80132AE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80132AE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r4_addr_5 = 0;
    uint32_t r4_addr_6 = 0;
    uint32_t r6_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80132AE0;

loc_80132AE0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r6 = 0x80370000u;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80132AF0:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r6 = (r6 + 17040);
    r9 = 0;
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r5;
    r6_addr_0 = (r6 + r0);
    r31 = MemoryInline::FlatRead32(r6_addr_0);
    r4 = MemoryInline::FlatRead32((r31 + 2924));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132C5C;
    }
}

loc_80132B18:
{
    r0 = 2;
    r8 = 0;
    ctr = r0;
}

loc_80132B24:
{
    r7 = (r4 + r8);
    r4_addr_2 = (r4 + r8);
    r6 = MemoryInline::FlatRead8(r4_addr_2);
    r3 = MemoryInline::FlatRead8((r7 + 1));
    r8 = (r8 + 7);
    r9 = (r9 + r6);
    r0 = MemoryInline::FlatRead8((r7 + 2));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r7 + 3));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r7 + 4));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r7 + 5));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r7 + 6));
    r9 = (r9 + r3);
    r7 = (r4 + r8);
    r4_addr_3 = (r4 + r8);
    r6 = MemoryInline::FlatRead8(r4_addr_3);
    r9 = (r9 + r0);
    r3 = MemoryInline::FlatRead8((r7 + 1));
    r8 = (r8 + 7);
    r9 = (r9 + r6);
    r0 = MemoryInline::FlatRead8((r7 + 2));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r7 + 3));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r7 + 4));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r7 + 5));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r7 + 6));
    r9 = (r9 + r3);
    r7 = (r4 + r8);
    r4_addr_4 = (r4 + r8);
    r6 = MemoryInline::FlatRead8(r4_addr_4);
    r9 = (r9 + r0);
    r3 = MemoryInline::FlatRead8((r7 + 1));
    r8 = (r8 + 7);
    r9 = (r9 + r6);
    r0 = MemoryInline::FlatRead8((r7 + 2));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r7 + 3));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r7 + 4));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r7 + 5));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r7 + 6));
    r9 = (r9 + r3);
    r9 = (r9 + r0);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80132B24;
    }
}

loc_80132BE8:
{
    r6 = (r8 + r4);
    r4_addr_5 = (r4 + r8);
    r0 = MemoryInline::FlatRead8(r4_addr_5);
    r3 = MemoryInline::FlatRead8((r6 + 1));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 2));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r6 + 3));
    r9 = (r9 + r0);
    r0 = MemoryInline::FlatRead8((r6 + 4));
    r9 = (r9 + r3);
    r3 = MemoryInline::FlatRead8((r4 + 47));
    r9 = (r9 + r0);
    r0 = (r9 + 85);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
}

loc_80132C24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132C48;
    }
}

loc_80132C28:
{
    r3 = r31;
    r5 = 56;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r30), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 1020);
    r4 = 0;
    r3 = (r31 + r0);
    MemoryInline::FlatWrite32((r3 + 56), r4);
    goto loc_80132C6C;
}

loc_80132C48:
{
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 1020);
    r4 = -4;
    r3 = (r31 + r0);
    MemoryInline::FlatWrite32((r3 + 56), r4);
    goto loc_80132C6C;
}

loc_80132C5C:
{
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 1020);
    r4 = -4;
    r3 = (r31 + r0);
    MemoryInline::FlatWrite32((r3 + 56), r4);
}

loc_80132C6C:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0001FFB gpr_write=0xC0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=0 fence=0
#line 1 "func_80132C90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80132C90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r6_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80132C90;

loc_80132C90:
{
    r6 = 0x80370000u;
}

loc_80132C98:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & 1020);
    r6 = (r6 + 17040);
    r6_addr_0 = (r6 + r0);
    r6 = MemoryInline::FlatRead32(r6_addr_0);
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(48))) {
        goto loc_80132CB4;
    }
}

loc_80132CA8:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132CB0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CB4:
{
}

loc_80132CB8:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(49))) {
        goto loc_80132CC8;
    }
}

loc_80132CBC:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80132CC4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CC8:
{
}

loc_80132CCC:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(50))) {
        goto loc_80132CEC;
    }
}

loc_80132CD0:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80132CD8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CDC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_80132CE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CE4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(10));
}

loc_80132CE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132CEC:
{
}

loc_80132CF0:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(51))) {
        goto loc_80132D00;
    }
}

loc_80132CF4:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80132CFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D00:
{
}

loc_80132D04:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(52))) {
        goto loc_80132D14;
    }
}

loc_80132D08:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(12));
}

loc_80132D10:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D14:
{
}

loc_80132D18:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(53))) {
        goto loc_80132D48;
    }
}

loc_80132D1C:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
}

loc_80132D24:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D28:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(7));
}

loc_80132D2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D30:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
}

loc_80132D34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D38:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(20));
}

loc_80132D3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D40:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(19));
}

loc_80132D44:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D48:
{
}

loc_80132D4C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(55))) {
        goto loc_80132D78;
    }
}

loc_80132D50:
{
    r3 = MemoryInline::FlatRead32((r6 + 2300));
    r0 = (r3 + -15);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80132D5C:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D60:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(5));
}

loc_80132D64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D68:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
}

loc_80132D6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D70:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(11));
}

loc_80132D74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D78:
{
}

loc_80132D7C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(62))) {
        goto loc_80132D8C;
    }
}

loc_80132D80:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80132D88:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132DA0;
    }
}

loc_80132D8C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(63));
}

loc_80132D90:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132DAC;
    }
}

loc_80132D94:
{
    r0 = MemoryInline::FlatRead32((r6 + 2300));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80132D9C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132DAC;
    }
}

loc_80132DA0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 41), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

loc_80132DAC:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r5 + 41), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000049 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80132DC0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80132DC0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r31_addr_4 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r6_addr_1 = 0;
    uint32_t r6_addr_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80132DC0;

loc_80132DC0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104030 (9 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104030
    r5 = MemoryInline::FlatRead8(r4);
    r31 = 0x80370000u;
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r30 = (r30_rot_0 & 1020);
    r25 = r3;
    r0 = (r5 + 224);
    r31 = (r31 + 17040);
    r0 = (r0 & 255);
    r31_addr_0 = (r31 + r30);
    r29 = MemoryInline::FlatRead32(r31_addr_0);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(31));
}

loc_80132DF8:
{
    r26 = r4;
    r27 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80132EE0;
    }
}

loc_80132E04:
{
    ctx->lr = 0x80132E08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r31_addr_1 = (r31 + r30);
    r4 = MemoryInline::FlatRead32(r31_addr_1);
    r28 = r3;
    r5 = MemoryInline::FlatRead8(r26);
    r0 = MemoryInline::FlatRead8((r4 + 2316));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(62));
}

loc_80132E1C:
{
    r0 = (r0 * 96);
    r3 = (r4 + r0);
    r24 = (r3 + 160);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132E44;
    }
}

loc_80132E2C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(63));
}

loc_80132E30:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132E44;
    }
}

loc_80132E34:
{
    r3 = r24;
    r4 = 0;
    r5 = 96;
    ctx->lr = 0x80132E44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80132E44:
{
    r4 = MemoryInline::FlatRead8(r26);
    r3 = r25;
    r5 = r24;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80132C90u, func_80132C90, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    r4 = MemoryInline::FlatRead8(r26);
    r6 = 0x80310000u;
    r6 = (r6 + -30672);
    r3 = r25;
    r0 = (r4 + -32);
    r4 = r26;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r5 = r24;
    r6_addr_0 = (r6 + r0);
    r12 = MemoryInline::FlatRead32(r6_addr_0);
    ctr = r12;
    ctx->lr = 0x80132E80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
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
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r29 + 2336));
}

loc_80132E88:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80132E94;
    }
}

loc_80132E8C:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r24 + 41), static_cast<uint8_t>(r0));
}

loc_80132E94:
{
    r0 = MemoryInline::FlatRead8((r29 + 2309));
    MemoryInline::FlatWrite8((r24 + 40), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8(r26);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(62));
}

loc_80132EA4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132EC4;
    }
}

loc_80132EA8:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(63));
}

loc_80132EAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80132EC4;
    }
}

loc_80132EB0:
{
    r31_addr_2 = (r31 + r30);
    r3 = MemoryInline::FlatRead32(r31_addr_2);
    r0 = MemoryInline::FlatRead8((r3 + 2316));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_1 & 255);
    MemoryInline::FlatWrite8((r3 + 2316), static_cast<uint8_t>(r0));
}

loc_80132EC4:
{
    r3 = r28;
    ctx->lr = 0x80132ECCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r25;
    ctx->lr = 0x80132ED4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8012A650u, func_8012A650, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r3 = r25;
    ctx->lr = 0x80132EDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8012A770u, func_8012A770, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80132EE4;
}

loc_80132EE0:
{
    r27 = -1;
}

loc_80132EE4:
{
    r11 = (r1 + 48);
    r3 = r27;
    // inline leaf 0x8010407C (9 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -32), 0, 32u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010407C
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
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
#line 1 "func_80132F00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80132F00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r28_rot_0 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r29_addr_1 = 0;
    uint32_t r29_addr_2 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r30_rot_1 = 0;
    uint32_t r30_rot_2 = 0;
    uint32_t r30_rot_3 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r31_addr_3 = 0;
    uint32_t r31_addr_4 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mdest_3 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_mrot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80132F00;

loc_80132F00:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x8010401C (14 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -52), 0, 52u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -52), r19);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -48), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -4), r31);
    // end of inlined leaf 0x8010401C
    r29 = 0x80370000u;
    r28_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r28 = (r28_rot_0 & 1020);
    r29 = (r29 + 17040);
    r22 = r3;
    r29_addr_0 = (r29 + r28);
    r27 = MemoryInline::FlatRead32(r29_addr_0);
    r23 = r4;
    r24 = r5;
    r30 = MemoryInline::FlatRead32((r27 + 2112));
    ctx->lr = 0x80132F38u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r27 + 2336));
    r26 = r3;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80132F44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80132F50;
    }
}

loc_80132F48:
{
    ctx->lr = 0x80132F4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80133328;
}

loc_80132F50:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r23 + 1), 0, 6u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r23 + 3));
    r3 = 0;
    r0 = (r0 & 2);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(1) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 1);
    guest_range_3 = MemoryInline::ResolveRangeHost((r27 + 2104), 0, 24u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 8u, (r27 + 2112), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r23 + 3));
    r0 = (r0 & 1);
    MemoryInline::WriteResolved32(guest_range_3, 12u, (r27 + 2116), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r23 + 3));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_1 & 15);
    MemoryInline::WriteResolved8(guest_range_3, 21u, (r27 + 2125), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_3, 22u, (r27 + 2126), static_cast<uint8_t>(r3));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r23 + 5));
    r0 = (r0 & 240);
    MemoryInline::WriteResolved8(guest_range_3, 23u, (r27 + 2127), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r23 + 1));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_2 & 1);
    MemoryInline::WriteResolved32(guest_range_3, 16u, (r27 + 2120), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r23 + 3));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_3 & 1);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r27 + 2104), r0);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r23 + 3));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(30));
    r0 = (r0_rot_4 & 1);
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r27 + 2108), r0);
    r0 = MemoryInline::FlatRead8((r27 + 2309));
}

loc_80132FB8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3))) {
        goto loc_80132FC8;
    }
}

loc_80132FBC:
{
    r0 = MemoryInline::FlatRead8((r27 + 2951));
    MemoryInline::FlatWrite8((r27 + 2124), static_cast<uint8_t>(r0));
    goto loc_80133020;
}

loc_80132FC8:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r23 + 6));
}

loc_80132FD0:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(85))) {
        goto loc_80132FE0;
    }
}

loc_80132FD4:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r27 + 2124), static_cast<uint8_t>(r0));
    goto loc_80133020;
}

loc_80132FE0:
{
}

loc_80132FE4:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(68))) {
        goto loc_80132FF4;
    }
}

loc_80132FE8:
{
    r0 = 3;
    MemoryInline::FlatWrite8((r27 + 2124), static_cast<uint8_t>(r0));
    goto loc_80133020;
}

loc_80132FF4:
{
}

loc_80132FF8:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(51))) {
        goto loc_80133008;
    }
}

loc_80132FFC:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r27 + 2124), static_cast<uint8_t>(r0));
    goto loc_80133020;
}

loc_80133008:
{
}

loc_8013300C:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(3))) {
        goto loc_8013301C;
    }
}

loc_80133010:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r27 + 2124), static_cast<uint8_t>(r0));
    goto loc_80133020;
}

loc_8013301C:
{
    MemoryInline::FlatWrite8((r27 + 2124), static_cast<uint8_t>(r3));
}

loc_80133020:
{
    r0 = MemoryInline::FlatRead32((r27 + 2112));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80133028:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013319C;
    }
}

loc_8013302C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80133030:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133268;
    }
}

loc_80133034:
{
    r31 = 0x80370000u;
    r3 = (r13 + -24952);
    r0 = 0;
    r3_addr_1 = (r3 + r22);
    MemoryInline::FlatWrite8(r3_addr_1, static_cast<uint8_t>(r0));
    r30_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(2));
    r30 = (r30_rot_1 & 1020);
    r31 = (r31 + 17040);
    r31_addr_1 = (r31 + r30);
    r19 = MemoryInline::FlatRead32(r31_addr_1);
    r25 = MemoryInline::FlatRead32((r27 + 2276));
    r3 = (r19 + 1516);
    ctx->lr = 0x8013305Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F540u, func_8012F540, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r20 = 0x80130000u;
    r4 = MemoryInline::FlatRead32((r19 + 2300));
    r5 = MemoryInline::FlatRead8((r19 + 2950));
    r3 = (r19 + 1516);
    r6 = (r20 + 2976);
    ctx->lr = 0x80133074u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012ECE0u, func_8012ECE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite8((r19 + 2949), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r19 + 2362));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80133084:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801330BC;
    }
}

loc_80133088:
{
    r21 = 77856768;
    r3 = (r19 + 1516);
    r5 = (r21 + 251);
    r6 = (r20 + 2976);
    r4 = 0;
    ctx->lr = 0x801330A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r19 + 1516);
    r4 = (r19 + 2860);
    r6 = (r21 + 240);
    r7 = (r20 + 2976);
    r5 = 16;
    ctx->lr = 0x801330B8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80133100;
}

loc_801330BC:
{
    r21 = 77856768;
    r3 = (r19 + 1516);
    r5 = (r21 + 240);
    r6 = (r20 + 2976);
    r4 = 85;
    ctx->lr = 0x801330D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r19 + 1516);
    r5 = (r21 + 251);
    r6 = (r20 + 2976);
    r4 = 0;
    ctx->lr = 0x801330E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r19 + 1516);
    r4 = (r19 + 2870);
    r6 = (r21 + 250);
    r7 = (r20 + 2976);
    r5 = 6;
    ctx->lr = 0x80133100u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80133100:
{
    r21 = 0;
    MemoryInline::FlatWrite8((r19 + 2362), static_cast<uint8_t>(r21));
    r3 = 255;
    r0 = -1;
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r3));
    r4 = 0;
    r5 = 72;
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r21));
    r31_addr_2 = (r31 + r30);
    r19 = MemoryInline::FlatRead32(r31_addr_2);
    MemoryInline::FlatWrite8((r19 + 2374), static_cast<uint8_t>(r21));
    r3 = (r19 + 2380);
    MemoryInline::FlatWrite8((r19 + 2373), static_cast<uint8_t>(r21));
    MemoryInline::FlatWrite8((r19 + 2372), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r19 + 2375), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16((r19 + 2370), static_cast<uint16_t>(r21));
    MemoryInline::FlatWrite8((r19 + 2367), static_cast<uint8_t>(r21));
    MemoryInline::FlatWrite16((r19 + 2368), static_cast<uint16_t>(r21));
    ctx->lr = 0x80133148u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r19 + 2452);
    r4 = 0;
    r5 = 72;
    ctx->lr = 0x80133158u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r19 + 2524);
    r4 = 0;
    r5 = 264;
    ctx->lr = 0x80133168u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 1;
    MemoryInline::FlatWrite32((r19 + 2524), r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r25), static_cast<int32_t>(0));
}

loc_80133174:
{
    MemoryInline::FlatWrite32((r19 + 2452), r0);
    MemoryInline::FlatWrite32((r19 + 2380), r0);
    MemoryInline::FlatWrite8((r19 + 2366), static_cast<uint8_t>(r21));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133268;
    }
}

loc_80133184:
{
    r12 = r25;
    r3 = r22;
    r4 = 255;
    ctr = r12;
    ctx->lr = 0x80133198u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80133268;
}

loc_8013319C:
{
    r31 = 0;
    MemoryInline::FlatWrite8((r27 + 2309), static_cast<uint8_t>(r31));
    r3 = (r27 + 1516);
    MemoryInline::FlatWrite8((r27 + 2310), static_cast<uint8_t>(r31));
    ctx->lr = 0x801331B0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F540u, func_8012F540, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead32((r27 + 2300));
    r3 = (r27 + 1516);
    r5 = MemoryInline::FlatRead8((r27 + 2950));
    r6 = 0;
    ctx->lr = 0x801331C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012ECE0u, func_8012ECE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801331C8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133268;
    }
}

loc_801331CC:
{
    r25 = 1;
    MemoryInline::FlatWrite8((r27 + 2953), static_cast<uint8_t>(r25));
    r0 = 300;
    r3 = 0x80370000u;
    MemoryInline::FlatWrite16((r27 + 2954), static_cast<uint16_t>(r0));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & 1020);
    r3 = (r3 + 17040);
    r0 = -1;
    r3_addr_2 = (r3 + r4);
    r19 = MemoryInline::FlatRead32(r3_addr_2);
    r4 = 0;
    r5 = 72;
    MemoryInline::FlatWrite8((r19 + 2374), static_cast<uint8_t>(r31));
    r3 = (r19 + 2380);
    MemoryInline::FlatWrite8((r19 + 2373), static_cast<uint8_t>(r31));
    MemoryInline::FlatWrite8((r19 + 2372), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r19 + 2375), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite16((r19 + 2370), static_cast<uint16_t>(r31));
    MemoryInline::FlatWrite8((r19 + 2367), static_cast<uint8_t>(r31));
    MemoryInline::FlatWrite16((r19 + 2368), static_cast<uint16_t>(r31));
    ctx->lr = 0x8013321Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r19 + 2452);
    r4 = 0;
    r5 = 72;
    ctx->lr = 0x8013322Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r19 + 2524);
    r4 = 0;
    r5 = 264;
    ctx->lr = 0x8013323Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r19 + 2524), r25);
    MemoryInline::FlatWrite32((r19 + 2452), r25);
    MemoryInline::FlatWrite32((r19 + 2380), r25);
    MemoryInline::FlatWrite8((r19 + 2366), static_cast<uint8_t>(r31));
    r12 = MemoryInline::FlatRead32((r27 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80133254:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133268;
    }
}

loc_80133258:
{
    r3 = r22;
    r4 = 0;
    ctr = r12;
    ctx->lr = 0x80133268u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80133268:
{
    r3 = MemoryInline::FlatRead32((r27 + 2128));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80133270:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133288;
    }
}

loc_80133274:
{
    r4 = (r27 + 2104);
    r5 = 24;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = 0;
    MemoryInline::FlatWrite32((r27 + 2128), r0);
}

loc_80133288:
{
    r29_addr_1 = (r29 + r28);
    r4 = MemoryInline::FlatRead32(r29_addr_1);
    r3 = r24;
    r5 = 96;
    r0 = MemoryInline::FlatRead8((r4 + 2316));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 134217727);
    r0 = (r0 * 96);
    r4 = (r4 + r0);
    r4 = (r4 + 160);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead8((r23 + 2));
    r3 = MemoryInline::FlatRead8((r23 + 1));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3_mrot_1 = (r3_rot_1 & 65280);
    r3_mdest_1 = (r3 & -65281);
    r3 = (r3_mdest_1 | r3_mrot_1);
    r4 = MemoryInline::FlatRead16(r24);
    r3 = (r3 & 40735);
}

loc_801332C4:
{
    r0 = MemoryInline::FlatRead8((r24 + 40));
    r3_mrot_2 = (r4 & 24576);
    r3_mdest_2 = (r3 & -24577);
    r3 = (r3_mdest_2 | r3_mrot_2);
    MemoryInline::FlatWrite16(r24, static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead8((r27 + 2309));
}

loc_801332D8:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_801332E8;
    }
}

loc_801332DC:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r24 + 40), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r24 + 41), static_cast<uint8_t>(r0));
}

loc_801332E8:
{
    r12 = MemoryInline::FlatRead32((r27 + 2272));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_801332F0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133318;
    }
}

loc_801332F4:
{
    r0 = MemoryInline::FlatRead8((r27 + 2308));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801332FC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133318;
    }
}

loc_80133300:
{
    r3 = r22;
    r4 = 0;
    ctr = r12;
    ctx->lr = 0x80133310u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r27 + 2272), r0);
}

loc_80133318:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r27 + 2308), static_cast<uint8_t>(r0));
    r3 = r26;
    ctx->lr = 0x80133328u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80133328:
{
    r11 = (r1 + 64);
    // inline leaf 0x80104068 (14 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -52), 0, 52u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r19 = resolved_pair.first;
            r20 = resolved_pair.second;
        } else {
            r19 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -52));
            r20 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -48));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r21 = resolved_pair.first;
            r22 = resolved_pair.second;
        } else {
            r21 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -44));
            r22 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -40));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 40u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_2, 44u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r11 + -4));
    // end of inlined leaf 0x80104068
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80133340.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80133340(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r26_mdest_0 = 0;
    uint32_t r26_mrot_0 = 0;
    uint32_t r26_rot_0 = 0;
    uint32_t r29_rot_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r31_rot_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80133340;

loc_80133340:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x80104020 (13 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -48), 0, 48u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104020
    r30 = 0x80370000u;
    r29_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r29 = (r29_rot_0 & 1020);
    r30 = (r30 + 17040);
    r20 = r3;
    r30_addr_0 = (r30 + r29);
    r28 = MemoryInline::FlatRead32(r30_addr_0);
    r21 = r4;
    r22 = r5;
    ctx->lr = 0x80133374u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r21 + 3));
    r27 = r3;
    r24 = (r0 & 15);
}

loc_80133380:
{
    if ((static_cast<int32_t>(r24) == static_cast<int32_t>(0))) {
        goto loc_801333CC;
    }
}

loc_80133384:
{
    r0 = -1;
    MemoryInline::FlatWrite32((r28 + 2932), r0);
    r12 = MemoryInline::FlatRead32((r28 + 2272));
}

loc_80133394:
{
    if ((static_cast<int32_t>(r12) == static_cast<int32_t>(0))) {
        goto loc_801333C4;
    }
}

loc_80133398:
{
    r0 = MemoryInline::FlatRead32((r28 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801333A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801333AC;
    }
}

loc_801333A4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r12));
}

loc_801333A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801333BC;
    }
}

loc_801333AC:
{
    r3 = r20;
    r4 = -3;
    ctr = r12;
    ctx->lr = 0x801333BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801333BC:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r28 + 2272), r0);
}

loc_801333C4:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r28 + 2304), r0);
}

loc_801333CC:
{
    r4 = MemoryInline::FlatRead32((r28 + 2928));
    r3 = MemoryInline::FlatRead8((r21 + 3));
    r0 = MemoryInline::FlatRead8((r21 + 4));
    r25 = (r4 & 65535);
    r26 = MemoryInline::FlatRead8((r21 + 5));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(4) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 4);
    r26_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r26_mrot_0 = (r26_rot_0 & 65280);
    r26_mdest_0 = (r26 & -65281);
    r26 = (r26_mdest_0 | r26_mrot_0);
    r31_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(16));
    r31 = (r31_rot_0 & 65535);
    r3 = (r3 + 1);
    r0 = (r26 - r25);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r26), static_cast<uint32_t>(r25));
}

loc_801333F8:
{
    r23 = (r3 & 255);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80133630;
    }
}

loc_80133404:
{
    r0 = MemoryInline::FlatRead16((r28 + 2936));
    r3 = (r26 & 65535);
    r0 = (r25 + r0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_80133414:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80133630;
    }
}

loc_80133418:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r24), static_cast<int32_t>(0));
}

loc_8013341C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133434;
    }
}

loc_80133420:
{
    r0 = MemoryInline::FlatRead32((r28 + 2924));
    r5 = r23;
    r4 = (r21 + 6);
    r3 = (r0 + r6);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80133434:
{
    r5 = MemoryInline::FlatRead16((r28 + 2936));
    r0 = (r26 & 65535);
    r0 = (r0 + r23);
    r3 = (r25 + r5);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(r0));
}

loc_80133448:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133630;
    }
}

loc_8013344C:
{
    r3 = MemoryInline::FlatRead32((r28 + 2932));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r31), static_cast<uint32_t>(1188));
}

loc_80133454:
{
    r0 = -3;
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 31);
    r23 = (r0 & r3);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133488;
    }
}

loc_80133464:
{
    r3 = MemoryInline::FlatRead8((r28 + 2949));
    r0 = (r3 + 254);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80133474:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80133488;
    }
}

loc_80133478:
{
    r4 = MemoryInline::FlatRead32((r28 + 2924));
    r3 = r20;
    r6 = r25;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801369E0u, func_801369E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80133488:
{
    r3 = MemoryInline::FlatRead32((r28 + 2928));
}

loc_80133490:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_801334A0;
    }
}

loc_80133494:
{
    r0 = MemoryInline::FlatRead32((r28 + 2340));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013349C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801334B4;
    }
}

loc_801334A0:
{
}

loc_801334A4:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(5996))) {
        goto loc_801334C0;
    }
}

loc_801334A8:
{
    r0 = MemoryInline::FlatRead32((r28 + 2340));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_801334B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801334C0;
    }
}

loc_801334B4:
{
    r3 = r20;
    r4 = r23;
    ctx->lr = 0x801334C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80130D40u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801334C0:
{
    r3 = MemoryInline::FlatRead32((r28 + 2928));
    r0 = (r3 + -77856768);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(32));
}

loc_801334CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801334DC;
    }
}

loc_801334D0:
{
    r3 = r20;
    r4 = r23;
    ctx->lr = 0x801334DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801319A0u, func_801319A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_801334DC:
{
    r3 = MemoryInline::FlatRead32((r28 + 2928));
    r0 = (r3 + -77856768);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(240));
}

loc_801334E8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801334F4;
    }
}

loc_801334EC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(250));
}

loc_801334F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133500;
    }
}

loc_801334F4:
{
    r3 = r20;
    r4 = r23;
    ctx->lr = 0x80133500u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80132410u, func_80132410, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80133500:
{
    r3 = MemoryInline::FlatRead32((r28 + 2928));
    r0 = (r3 + -77856768);
}

loc_8013350C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(246))) {
        goto loc_80133578;
    }
}

loc_80133510:
{
    r3 = 0x80370000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r20), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 1020);
    r3 = (r3 + 17040);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    r0 = MemoryInline::FlatRead8((r3 + 2363));
    r5 = MemoryInline::FlatRead32((r3 + 2924));
}

loc_8013352C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80133578;
    }
}

loc_80133530:
{
    r0 = MemoryInline::FlatRead8((r3 + 2365));
}

loc_80133538:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_80133578;
    }
}

loc_8013353C:
{
}

loc_80133540:
{
    if ((static_cast<int32_t>(r23) == static_cast<int32_t>(0))) {
        goto loc_80133550;
    }
}

loc_80133544:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 2365), static_cast<uint8_t>(r0));
    goto loc_80133578;
}

loc_80133550:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r3 + 2365), static_cast<uint8_t>(r0));
    r0 = 0;
    r4 = (r13 + -24940);
    MemoryInline::FlatWrite8((r3 + 2825), static_cast<uint8_t>(r0));
    r3 = (r13 + -24944);
    r0 = MemoryInline::FlatRead8((r5 + 3));
    r4_addr_1 = (r4 + r20);
    MemoryInline::FlatWrite8(r4_addr_1, static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r5 + 2));
    r3_addr_2 = (r3 + r20);
    MemoryInline::FlatWrite8(r3_addr_2, static_cast<uint8_t>(r0));
}

loc_80133578:
{
    r3 = MemoryInline::FlatRead32((r28 + 2928));
    r0 = (r3 + -77856768);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(64));
}

loc_80133584:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133594;
    }
}

loc_80133588:
{
    r3 = r20;
    r4 = r23;
    ctx->lr = 0x80133594u;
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801321F0u, func_801321F0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80133594:
{
    r3 = MemoryInline::FlatRead32((r28 + 2928));
    r0 = (r3 + -77856768);
}

loc_801335A0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(243))) {
        goto loc_801335CC;
    }
}

loc_801335A4:
{
    r0 = MemoryInline::FlatRead8((r28 + 2980));
}

loc_801335AC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(3))) {
        goto loc_801335BC;
    }
}

loc_801335B0:
{
    r0 = 9;
    MemoryInline::FlatWrite8((r28 + 2365), static_cast<uint8_t>(r0));
    goto loc_801335CC;
}

loc_801335BC:
{
}

loc_801335C0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(4))) {
        goto loc_801335CC;
    }
}

loc_801335C4:
{
    r0 = 6;
    MemoryInline::FlatWrite8((r28 + 2365), static_cast<uint8_t>(r0));
}

loc_801335CC:
{
    r0 = MemoryInline::FlatRead32((r28 + 2928));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(42));
}

loc_801335D4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801335E8;
    }
}

loc_801335D8:
{
    r3 = r20;
    r4 = r23;
    r5 = 0;
    ctx->lr = 0x801335E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80132AE0u, func_80132AE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_801335E8:
{
    r0 = MemoryInline::FlatRead32((r28 + 2928));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(98));
}

loc_801335F0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133604;
    }
}

loc_801335F4:
{
    r3 = r20;
    r4 = r23;
    r5 = 1;
    ctx->lr = 0x80133604u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80132AE0u, func_80132AE0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80133604:
{
    r12 = MemoryInline::FlatRead32((r28 + 2272));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_8013360C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133628;
    }
}

loc_80133610:
{
    r3 = r20;
    r4 = r23;
    ctr = r12;
    ctx->lr = 0x80133620u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r28 + 2272), r0);
}

loc_80133628:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r28 + 2304), r0);
}

loc_80133630:
{
    r30_addr_1 = (r30 + r29);
    r4 = MemoryInline::FlatRead32(r30_addr_1);
    r3 = r22;
    r5 = 96;
    r0 = MemoryInline::FlatRead8((r4 + 2316));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 134217727);
    r0 = (r0 * 96);
    r4 = (r4 + r0);
    r4 = (r4 + 160);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead8((r21 + 2));
    r3 = MemoryInline::FlatRead8((r21 + 1));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3_mrot_0 = (r3_rot_0 & 65280);
    r3_mdest_0 = (r3 & -65281);
    r3 = (r3_mdest_0 | r3_mrot_0);
    r4 = MemoryInline::FlatRead16(r22);
    r3 = (r3 & 40735);
}

loc_8013366C:
{
    r0 = MemoryInline::FlatRead8((r22 + 40));
    r3_mrot_1 = (r4 & 24576);
    r3_mdest_1 = (r3 & -24577);
    r3 = (r3_mdest_1 | r3_mrot_1);
    MemoryInline::FlatWrite16(r22, static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead8((r28 + 2309));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_80133680:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133690;
    }
}

loc_80133684:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r22 + 40), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r22 + 41), static_cast<uint8_t>(r0));
}

loc_80133690:
{
    r3 = r27;
    ctx->lr = 0x80133698u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 64);
    // inline leaf 0x8010406C (13 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -48), 0, 48u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 40u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 40u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 44u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x8010406C
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801336B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801336B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r26_rot_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r30_addr_1 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801336B0;

loc_801336B0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -32), 0, 40u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 36u, (r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r30 = 0x80370000u;
    r26_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r26 = (r26_rot_0 & 1020);
    r30 = (r30 + 17040);
    r27 = r3;
    r30_addr_0 = (r30 + r26);
    r31 = MemoryInline::FlatRead32(r30_addr_0);
    r28 = r4;
    r29 = r5;
    ctx->lr = 0x801336E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r30_addr_1 = (r30 + r26);
    r4 = MemoryInline::FlatRead32(r30_addr_1);
    r30 = r3;
    r3 = r29;
    r5 = 96;
    r0 = MemoryInline::FlatRead8((r4 + 2316));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_0 & 134217727);
    r0 = (r0 * 96);
    r4 = (r4 + r0);
    r4 = (r4 + 160);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r0 = MemoryInline::FlatRead8((r28 + 2));
    r3 = MemoryInline::FlatRead8((r28 + 1));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
    r3_mrot_0 = (r3_rot_0 & 65280);
    r3_mdest_0 = (r3 & -65281);
    r3 = (r3_mdest_0 | r3_mrot_0);
    r4 = MemoryInline::FlatRead16(r29);
    r3 = (r3 & 40735);
}

loc_80133724:
{
    r0 = MemoryInline::FlatRead8((r29 + 40));
    r3_mrot_1 = (r4 & 24576);
    r3_mdest_1 = (r3 & -24577);
    r3 = (r3_mdest_1 | r3_mrot_1);
    MemoryInline::FlatWrite16(r29, static_cast<uint16_t>(r3));
    r3 = MemoryInline::FlatRead8((r31 + 2309));
}

loc_80133738:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(r3))) {
        goto loc_80133748;
    }
}

loc_8013373C:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r29 + 40), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r29 + 41), static_cast<uint8_t>(r0));
}

loc_80133748:
{
    r4 = MemoryInline::FlatRead8((r28 + 4));
    r3 = -3;
    r5 = MemoryInline::FlatRead8((r28 + 3));
    r0 = MemoryInline::FlatRead8((r31 + 2943));
    r4 = PPC_CntlzwInline(static_cast<uint32_t>(r4));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(27));
    r4 = (r4_rot_0 & 1);
    r4 = (0 - r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r5));
}

loc_80133768:
{
    r4 = (r3 & ~r4);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133798;
    }
}

loc_80133770:
{
    r12 = MemoryInline::FlatRead32((r31 + 2272));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80133778:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133790;
    }
}

loc_8013377C:
{
    r3 = r27;
    ctr = r12;
    ctx->lr = 0x80133788u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 2272), r0);
}

loc_80133790:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r31 + 2304), r0);
}

loc_80133798:
{
    r3 = r30;
    ctx->lr = 0x801337A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 32);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[26] = r26;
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
#line 1 "func_801337C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801337C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t addr_lfsx_80133B44_loc_0 = 0;
    uint32_t addr_lfsx_80133B5C_loc_0 = 0;
    uint32_t addr_lfsx_80133B64_loc_0 = 0;
    uint32_t addr_lfsx_80133B68_loc_0 = 0;
    uint32_t addr_lfsx_80133B74_loc_0 = 0;
    uint32_t addr_lfsx_80133B88_loc_0 = 0;
    uint32_t addr_lfsx_80133B9C_loc_0 = 0;
    uint32_t addr_lfsx_80133BBC_loc_0 = 0;
    uint32_t addr_lfsx_80133BCC_loc_0 = 0;
    uint32_t addr_lfsx_80133BE4_loc_0 = 0;
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t fctiwzword1 = 0;
    uint32_t fctiwzword2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_10 = 0;
    uint32_t r11_rot_11 = 0;
    uint32_t r11_rot_12 = 0;
    uint32_t r11_rot_13 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r11_rot_7 = 0;
    uint32_t r11_rot_8 = 0;
    uint32_t r11_rot_9 = 0;
    uint32_t r11_subfic_ra_0 = 0;
    uint32_t r11_subfic_ra_1 = 0;
    uint32_t r11_subfic_ra_2 = 0;
    uint32_t r11_subfic_ra_3 = 0;
    uint32_t r11_subfic_ra_4 = 0;
    uint32_t r11_subfic_ra_5 = 0;
    uint32_t r11_subfic_ra_6 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r12_rot_5 = 0;
    uint32_t r12_subfic_ra_0 = 0;
    uint32_t r12_subfic_ra_1 = 0;
    uint32_t r12_subfic_ra_2 = 0;
    uint32_t r12_subfic_ra_3 = 0;
    uint32_t r12_subfic_ra_4 = 0;
    uint32_t r12_subfic_ra_5 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r1_psq_tmp_1 = 0;
    uint32_t r1_psq_tmp_2 = 0;
    uint32_t r1_psq_tmp_3 = 0;
    uint32_t r1_psq_tmp_4 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r23_rot_1 = 0;
    uint32_t r23_rot_2 = 0;
    uint32_t r23_rot_3 = 0;
    uint32_t r23_rot_4 = 0;
    uint32_t r23_rot_5 = 0;
    uint32_t r23_rot_6 = 0;
    uint32_t r23_rot_7 = 0;
    uint32_t r26_rot_0 = 0;
    uint32_t r26_rot_1 = 0;
    uint32_t r26_rot_2 = 0;
    uint32_t r26_rot_3 = 0;
    uint32_t r27_rot_0 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
    uint32_t r7_rot_4 = 0;
    uint32_t r8_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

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
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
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
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f27 = ctx->fpr[27];
    PPC_FPR f28 = ctx->fpr[28];
    PPC_FPR f29 = ctx->fpr[29];
    PPC_FPR f30 = ctx->fpr[30];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801337C0;

loc_801337C0:
{
    guest_range_3 = MemoryInline::ResolveRangeHost((r1 + -160), 0, 168u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, (r1 + -160), r1);
    r1 = (r1 + -160);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_3, 164u, (r1 + 164), r0);
    r11 = (r1 + 80);
    MemoryInline::WriteResolvedFloat64(guest_range_3, 144u, (r1 + 144), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 152);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 128u, (r1 + 128), f30.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_1 = (r1 + 136);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_1, PPC_PsFromScalarInline(f30.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 112u, (r1 + 112), f29.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_2 = (r1 + 120);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_2, PPC_PsFromScalarInline(f29.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 96u, (r1 + 96), f28.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_3 = (r1 + 104);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_3, PPC_PsFromScalarInline(f28.d));
    MemoryInline::WriteResolvedFloat64(guest_range_3, 80u, (r1 + 80), f27.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_4 = (r1 + 88);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_4, PPC_PsFromScalarInline(f27.d));
    // inline leaf 0x80104028 (11 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104028
    r8 = 0x80370000u;
    r0 = 1127219200;
    r27_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r27 = (r27_rot_0 & -4);
    r3 = 0x80380000u;
    r8 = (r8 + 17040);
    MemoryInline::WriteResolved32(guest_range_3, 8u, (r1 + 8), r0);
    r8_addr_0 = (r8 + r27);
    r8 = MemoryInline::FlatRead32(r8_addr_0);
    r24 = r4;
    MemoryInline::WriteResolved32(guest_range_3, 16u, (r1 + 16), r0);
    r3 = (r3 + -32192);
    r0 = MemoryInline::FlatRead8((r8 + 2982));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013382C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133840;
    }
}

loc_80133830:
{
    r3 = MemoryInline::FlatRead32(r4);
    r0 = -4;
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r0));
    goto loc_80133C14;
}

loc_80133840:
{
}

loc_80133844:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(3))) {
        goto loc_801339B4;
    }
}

loc_80133848:
{
    r0 = 4;
    f3.d = MemoryInline::FlatReadFloat64((r2 + -192));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -200));
    r5 = 0;
    r10 = 0;
    r9 = 767;
    ctr = r0;
    // nop
}

loc_80133868:
{
    r8 = (r5 & 255);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 1020);
    r8 = (r0 - r8);
    r0 = (r8 + 2);
}

loc_8013387C:
{
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(r7))) {
        goto loc_80133974;
    }
}

loc_80133880:
{
    r23 = (r6 + r8);
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 4u, true, false);
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & 2040);
    r12 = MemoryInline::FlatRead8(r23);
    r11 = (r8 + r0);
    r22 = MemoryInline::FlatRead8((r23 + 2));
    r8 = MemoryInline::FlatRead8((r23 + 1));
    r25 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r23_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(4));
    r23 = (r23_rot_2 & 768);
    r12_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(2));
    r12 = (r12_rot_2 & 768);
    r23 = (r25 | r23);
    MemoryInline::FlatWrite16((r11 + 8), static_cast<uint16_t>(r23));
    r23 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r11 = (r22 & 15);
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r12 = (r23 | r12);
    r12 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r8 = (r8 + r0);
    r12_subfic_ra_2 = r12;
    r12 = (767 - r12_subfic_ra_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(767) >= static_cast<uint32_t>(r12_subfic_ra_2) ? 1u : 0u) << 29);
    MemoryInline::FlatWrite16((r8 + 10), static_cast<uint16_t>(r12));
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = (r8 + r0);
    MemoryInline::FlatWrite16((r8 + 12), static_cast<uint16_t>(r11));
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r11 = (r8 + r0);
    r8 = MemoryInline::FlatRead16((r11 + 12));
    MemoryInline::FlatWriteRam32((r1 + 12), r8);
    MemoryInline::FlatWriteRam32((r1 + 20), r8);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    f0.d = PpcFmulsInline(f2.d, f0.d);
    f0.d = PpcFmulsInline(f1.d, f0.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f0.d);
    r8 = fctiwzword0;
    r8 = (r8 & 255);
    MemoryInline::FlatWrite16((r11 + 12), static_cast<uint16_t>(r8));
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r11 = (r8 + r0);
    r8 = MemoryInline::FlatRead16((r11 + 12));
}

loc_8013392C:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(0))) {
        goto loc_80133948;
    }
}

loc_80133930:
{
    r8 = MemoryInline::FlatRead16((r11 + 8));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
}

loc_80133938:
{
    if ((static_cast<int32_t>(r8) == static_cast<int32_t>(1023))) {
        goto loc_80133948;
    }
}

loc_8013393C:
{
    r8 = MemoryInline::FlatRead16((r11 + 10));
    r8 = (r8 << 16);
    r8 = (static_cast<int32_t>(r8) >> 16);
}

loc_80133944:
{
    if ((static_cast<int32_t>(r8) != static_cast<int32_t>(767))) {
        goto loc_80133964;
    }
}

loc_80133948:
{
    MemoryInline::FlatWrite16((r11 + 8), static_cast<uint16_t>(r10));
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = (r8 + r0);
    MemoryInline::FlatWrite16((r8 + 10), static_cast<uint16_t>(r9));
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = (r8 + r0);
    MemoryInline::FlatWrite16((r8 + 12), static_cast<uint16_t>(r10));
}

loc_80133964:
{
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = (r8 + r0);
    MemoryInline::FlatWrite8((r8 + 14), static_cast<uint8_t>(r5));
    goto loc_801339A8;
}

loc_80133974:
{
    r0 = MemoryInline::FlatRead32(r4);
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r11 = (r11_rot_2 & 2040);
    r8 = (r0 + r11);
    MemoryInline::FlatWrite16((r8 + 8), static_cast<uint16_t>(r10));
    r0 = MemoryInline::FlatRead32(r4);
    r8 = (r0 + r11);
    MemoryInline::FlatWrite16((r8 + 10), static_cast<uint16_t>(r9));
    r0 = MemoryInline::FlatRead32(r4);
    r8 = (r0 + r11);
    MemoryInline::FlatWrite16((r8 + 12), static_cast<uint16_t>(r10));
    r0 = MemoryInline::FlatRead32(r4);
    r8 = (r0 + r11);
    MemoryInline::FlatWrite8((r8 + 14), static_cast<uint8_t>(r5));
}

loc_801339A8:
{
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80133868;
    }
}

loc_801339B0:
{
    goto loc_80133AEC;
}

loc_801339B4:
{
}

loc_801339B8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(1))) {
        goto loc_80133AEC;
    }
}

loc_801339BC:
{
    r0 = 4;
    r5 = 0;
    r8 = 12;
    r10 = 0;
    r9 = 767;
    ctr = r0;
}

loc_801339D4:
{
    r12 = (r5 & 255);
    r11_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r11 = (r11_rot_5 & 1020);
    r7_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(1));
    r7 = (r7_rot_2 & 1);
    r0 = (r5 & 1);
    r12 = (r11 - r12);
    r23_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(31));
    r23 = (r23_rot_5 & 127);
    r11_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r11 = (r11_rot_6 & 508);
    r0 = (r0 ^ r7);
    r12 = (r6 + r12);
    r11 = (r11 + r23);
    r0 = (r0 - r7);
    r12 = (r12 - r23);
    r7 = (r6 + r11);
    r23 = MemoryInline::FlatRead8(r12);
    r12 = MemoryInline::FlatRead8((r12 + 1));
    r22 = MemoryInline::FlatRead8((r7 + 2));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80133A58;
    }
}

loc_80133A18:
{
    r7 = MemoryInline::FlatRead32(r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & 2040);
    r23 = (static_cast<int32_t>(static_cast<int16_t>(r23)));
    r11_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(4));
    r11 = (r11_rot_7 & 768);
    r7 = (r7 + r0);
    r12 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r11 = (r23 | r11);
    MemoryInline::FlatWrite16((r7 + 8), static_cast<uint16_t>(r11));
    r11_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(2));
    r11 = (r11_rot_8 & 768);
    r7 = MemoryInline::FlatRead32(r4);
    r11 = (r12 | r11);
    r11 = (static_cast<int32_t>(static_cast<int16_t>(r11)));
    r7 = (r7 + r0);
    r11_subfic_ra_2 = r11;
    r11 = (767 - r11_subfic_ra_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(767) >= static_cast<uint32_t>(r11_subfic_ra_2) ? 1u : 0u) << 29);
    MemoryInline::FlatWrite16((r7 + 10), static_cast<uint16_t>(r11));
    goto loc_80133A94;
}

loc_80133A58:
{
    r7 = MemoryInline::FlatRead32(r4);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r0 = (r0_rot_7 & 2040);
    r23 = (static_cast<int32_t>(static_cast<int16_t>(r23)));
    r11_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(8));
    r11 = (r11_rot_9 & 768);
    r7 = (r7 + r0);
    r12 = (static_cast<int32_t>(static_cast<int16_t>(r12)));
    r11 = (r23 | r11);
    MemoryInline::FlatWrite16((r7 + 8), static_cast<uint16_t>(r11));
    r11_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(6));
    r11 = (r11_rot_10 & 768);
    r7 = MemoryInline::FlatRead32(r4);
    r11 = (r12 | r11);
    r11 = (static_cast<int32_t>(static_cast<int16_t>(r11)));
    r7 = (r7 + r0);
    r11_subfic_ra_3 = r11;
    r11 = (767 - r11_subfic_ra_3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(767) >= static_cast<uint32_t>(r11_subfic_ra_3) ? 1u : 0u) << 29);
    MemoryInline::FlatWrite16((r7 + 10), static_cast<uint16_t>(r11));
}

loc_80133A94:
{
    r7 = MemoryInline::FlatRead32(r4);
    r11 = (r7 + r0);
    r7 = MemoryInline::FlatRead16((r11 + 8));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
}

loc_80133AA4:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(1023))) {
        goto loc_80133AB4;
    }
}

loc_80133AA8:
{
    r7 = MemoryInline::FlatRead16((r11 + 10));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
}

loc_80133AB0:
{
    if ((static_cast<int32_t>(r7) != static_cast<int32_t>(767))) {
        goto loc_80133AD4;
    }
}

loc_80133AB4:
{
    MemoryInline::FlatWrite16((r11 + 8), static_cast<uint16_t>(r10));
    r7 = MemoryInline::FlatRead32(r4);
    r7 = (r7 + r0);
    MemoryInline::FlatWrite16((r7 + 10), static_cast<uint16_t>(r9));
    r7 = MemoryInline::FlatRead32(r4);
    r7 = (r7 + r0);
    MemoryInline::FlatWrite16((r7 + 12), static_cast<uint16_t>(r10));
    goto loc_80133AD8;
}

loc_80133AD4:
{
    MemoryInline::FlatWrite16((r11 + 12), static_cast<uint16_t>(r8));
}

loc_80133AD8:
{
    r7 = MemoryInline::FlatRead32(r4);
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 14), static_cast<uint8_t>(r5));
    r5 = (r5 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801339D4;
    }
}

loc_80133AEC:
{
    f30.d = MemoryInline::FlatReadFloat64((r2 + -232));
    r28 = (r3 + 0);
    f31.d = MemoryInline::FlatReadFloat32((r2 + -248));
    r29 = (r3 + 32);
    r30 = (r3 + 16);
    r31 = (r3 + 48);
    r23 = (r3 + 64);
    r25 = 0;
}

loc_80133B0C:
{
    r5 = MemoryInline::FlatRead32(r24);
    r26_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(3));
    r26 = (r26_rot_2 & 2040);
    r3 = (r5 + r26);
    r4 = MemoryInline::FlatRead16((r3 + 8));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80133B20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133B30;
    }
}

loc_80133B24:
{
    r0 = MemoryInline::FlatRead16((r3 + 10));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(767));
}

loc_80133B2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133C08;
    }
}

loc_80133B30:
{
    r22 = (r5 + r26);
    r3 = (r4 ^ -2147483648);
    r0 = MemoryInline::FlatRead16((r22 + 10));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWriteRam32((r1 + 12), r3);
    r0 = (r0 ^ -2147483648);
    addr_lfsx_80133B44_loc_0 = (r23 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133B44_loc_0);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = PpcFmulsInline(f31.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f5.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f30.d));
    addr_lfsx_80133B5C_loc_0 = (r28 + r27);
    f4.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133B5C_loc_0);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f30.d));
    addr_lfsx_80133B64_loc_0 = (r30 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133B64_loc_0);
    addr_lfsx_80133B68_loc_0 = (r29 + r27);
    f3.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133B68_loc_0);
    f4.d = static_cast<double>(PpcForceSingleValueInline(f5.d + f4.d));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    addr_lfsx_80133B74_loc_0 = (r31 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133B74_loc_0);
    f29.d = static_cast<double>(PpcForceSingleValueInline(f4.d - f3.d));
    f27.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f0.d));
    ctx->lr = 0x80133B84u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801102C8u, func_801102C8, ctx);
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
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    addr_lfsx_80133B88_loc_0 = (r23 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133B88_loc_0);
    f1.d = PpcFmulsInline(f31.d, f0.d);
    f28.d = PpcFmulsInline(f27.d, f2.d);
    ctx->lr = 0x80133B98u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FEBCu, func_8010FEBC, ctx);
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
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    addr_lfsx_80133B9C_loc_0 = (r29 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133B9C_loc_0);
    f1.d = PpcFmulsInline(f29.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword1 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 24), f0.d);
    r0 = fctiwzword1;
    MemoryInline::FlatWrite16((r22 + 8), static_cast<uint16_t>(r0));
    addr_lfsx_80133BBC_loc_0 = (r23 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133BBC_loc_0);
    f1.d = PpcFmulsInline(f31.d, f0.d);
    ctx->lr = 0x80133BC8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8010FEBCu, func_8010FEBC, ctx);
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
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    addr_lfsx_80133BCC_loc_0 = (r23 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133BCC_loc_0);
    f1.d = PpcFmulsInline(f31.d, f0.d);
    f28.d = PpcFmulsInline(f27.d, f2.d);
    ctx->lr = 0x80133BDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801102C8u, func_801102C8, ctx);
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
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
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
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f27 = ctx->fpr[27];
    f28 = ctx->fpr[28];
    f29 = ctx->fpr[29];
    f30 = ctx->fpr[30];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d));
    r0 = MemoryInline::FlatRead32(r24);
    addr_lfsx_80133BE4_loc_0 = (r31 + r27);
    f0.d = MemoryInline::FlatReadFloat32(addr_lfsx_80133BE4_loc_0);
    r3 = (r0 + r26);
    f1.d = PpcFmulsInline(f29.d, f1.d);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f28.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword2 = PPC_FprLowWordInline(f0.d);
    MemoryInline::FlatWriteRamFloat64((r1 + 32), f0.d);
    r0 = fctiwzword2;
    MemoryInline::FlatWrite16((r3 + 10), static_cast<uint16_t>(r0));
}

loc_80133C08:
{
    r25 = (r25 + 1);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r25), static_cast<uint32_t>(4));
}

loc_80133C10:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80133B0C;
    }
}

loc_80133C14:
{
    r11 = (r1 + 80);
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 144));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f30.d = MemoryInline::FlatReadFloat64((r1 + 128));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f29.d = MemoryInline::FlatReadFloat64((r1 + 112));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f28.d = MemoryInline::FlatReadFloat64((r1 + 96));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f27.d = MemoryInline::FlatReadFloat64((r1 + 80));
    // inline leaf 0x80104074 (11 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104074
    r0 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 160);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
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
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[27] = f27;
    ctx->fpr[28] = f28;
    ctx->fpr[29] = f29;
    ctx->fpr[30] = f30;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDFFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003FF fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_80133C60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80133C60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint32_t r6_subfic_ra_0 = 0;
    uint32_t r6_subfic_ra_1 = 0;
    uint32_t r7_subfic_ra_0 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_subfic_ra_0 = 0;
    uint32_t r8_subfic_ra_1 = 0;
    uint32_t r8_subfic_ra_2 = 0;
    uint32_t r8_subfic_ra_3 = 0;
    uint32_t r9_rot_0 = 0;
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
    uint32_t r10 = ctx->gpr[10];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80133C60;

loc_80133C60:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r3 = (r3_rot_0 & 2040);
    r0 = (r5 * 12);
    guest_range_0 = MemoryInline::ResolveRangeHost(r6, 0, 9u, true, false);
    r9 = MemoryInline::ReadResolved8(guest_range_0, 0u, r6);
    r8 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r6 + 2));
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 4u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(4));
    r8 = (r8_rot_0 & 768);
    r7 = (r7 + r3);
    r8 = (r9 | r8);
    MemoryInline::FlatWrite16((r7 + 8), static_cast<uint16_t>(r8));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r6 + 1));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r6 + 2));
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_1 & 768);
    r8 = (r9 | r8);
    r7 = (r7 + r3);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r8_subfic_ra_0 = r8;
    r8 = (767 - r8_subfic_ra_0);
    MemoryInline::FlatWrite16((r7 + 10), static_cast<uint16_t>(r8));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r6 + 7));
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(8));
    r9 = (r9_rot_0 & 65280);
    r8 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r6 + 8));
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r7 = (r7 + r0);
    r8 = (r9 | r8);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(6));
    r8 = (r8_rot_2 & 65472);
    MemoryInline::FlatWrite16((r7 + 50), static_cast<uint16_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r6 + 2));
    r7 = (r7 + r0);
    r8 = (r8 & 15);
    MemoryInline::FlatWrite8((r7 + 52), static_cast<uint8_t>(r8));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r6 + 3));
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r10)));
    r9 = (r8 + 1);
    r7 = (r7 + r0);
    r8_subfic_ra_1 = r8;
    r8 = (-1 - r8_subfic_ra_1);
    r8 = ~(r9 | r8);
    r8 = (static_cast<int32_t>(r8) >> 31);
    r8 = (r10 & ~r8);
    MemoryInline::FlatWrite16((r7 + 42), static_cast<uint16_t>(r8));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r10)));
    r9 = (r8 + 1);
    r7 = (r7 + r0);
    r8_subfic_ra_2 = r8;
    r8 = (-1 - r8_subfic_ra_2);
    r8 = ~(r9 | r8);
    r8 = (static_cast<int32_t>(r8) >> 31);
    r8 = (r10 & ~r8);
    MemoryInline::FlatWrite16((r7 + 44), static_cast<uint16_t>(r8));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r6 + 5));
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r8 = (static_cast<int32_t>(static_cast<int8_t>(r10)));
    r9 = (r8 + 1);
    r7 = (r7 + r0);
    r8_subfic_ra_3 = r8;
    r8 = (-1 - r8_subfic_ra_3);
    r8 = ~(r9 | r8);
    r8 = (static_cast<int32_t>(r8) >> 31);
    r8 = (r10 & ~r8);
    MemoryInline::FlatWrite16((r7 + 46), static_cast<uint16_t>(r8));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r6 + 6));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r9)));
    r8 = (r7 + 1);
    r6 = (r6 + r0);
    r7_subfic_ra_0 = r7;
    r7 = (-1 - r7_subfic_ra_0);
    r7 = ~(r8 | r7);
    r7 = (static_cast<int32_t>(r7) >> 31);
    r7 = (r9 & ~r7);
    MemoryInline::FlatWrite16((r6 + 48), static_cast<uint16_t>(r7));
    r7 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r6 = 1127219200;
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    r8 = (r7 + r0);
    f3.d = MemoryInline::FlatReadFloat64((r2 + -232));
    r7 = MemoryInline::FlatRead16((r8 + 42));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    MemoryInline::FlatWriteRam32((r1 + 16), r6);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(3));
    r6 = (r6_rot_0 & -8);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -200));
    MemoryInline::FlatWrite16((r8 + 42), static_cast<uint16_t>(r6));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r7 = (r6 + r0);
    r6 = MemoryInline::FlatRead16((r7 + 44));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_1 & -8);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r6_subfic_ra_0 = r6;
    r6 = (767 - r6_subfic_ra_0);
    MemoryInline::FlatWrite16((r7 + 44), static_cast<uint16_t>(r6));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r7 = (r6 + r0);
    r6 = MemoryInline::FlatRead16((r7 + 46));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r6_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_2 & -8);
    MemoryInline::FlatWrite16((r7 + 46), static_cast<uint16_t>(r6));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r7 = (r6 + r0);
    r6 = MemoryInline::FlatRead16((r7 + 48));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r6_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r6 = (r6_rot_3 & -8);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r6_subfic_ra_1 = r6;
    r6 = (767 - r6_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(767) >= static_cast<uint32_t>(r6_subfic_ra_1) ? 1u : 0u) << 29);
    MemoryInline::FlatWrite16((r7 + 48), static_cast<uint16_t>(r6));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r7 = (r6 + r0);
    r6 = (r6 + r3);
    r7 = MemoryInline::FlatRead8((r7 + 52));
    r7 = (static_cast<int32_t>(static_cast<int8_t>(r7)));
    r7 = (r7 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r7);
    MemoryInline::FlatWriteRam32((r1 + 20), r7);
    f2.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = MemoryInline::FlatReadFloat64((r1 + 16));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f3.d));
    f1.d = PpcFmulsInline(f2.d, f1.d);
    f0.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = PPC_Fctiwz(f0.d);
    fctiwzword0 = PPC_FprLowWordInline(f0.d);
    r7 = fctiwzword0;
    MemoryInline::FlatWrite16((r6 + 12), static_cast<uint16_t>(r7));
    r8 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r7 = (r8 + r3);
    r6 = MemoryInline::FlatRead16((r7 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_80133E58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133E84;
    }
}

loc_80133E5C:
{
    r6 = MemoryInline::FlatRead16((r7 + 8));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(1023));
}

loc_80133E64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133E84;
    }
}

loc_80133E68:
{
    r6 = MemoryInline::FlatRead16((r7 + 10));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(767));
}

loc_80133E70:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80133E84;
    }
}

loc_80133E74:
{
    r6 = (r8 + r0);
    r6 = MemoryInline::FlatRead8((r6 + 52));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(15));
}

loc_80133E80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80133EC4;
    }
}

loc_80133E84:
{
    r6 = (r8 + r3);
    r8 = 0;
    MemoryInline::FlatWrite16((r6 + 8), static_cast<uint16_t>(r8));
    r7 = 767;
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r6 = (r6 + r3);
    MemoryInline::FlatWrite16((r6 + 10), static_cast<uint16_t>(r7));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r6 = (r6 + r3);
    MemoryInline::FlatWrite16((r6 + 12), static_cast<uint16_t>(r8));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r6 = (r6 + r0);
    MemoryInline::FlatWrite16((r6 + 50), static_cast<uint16_t>(r8));
    r6 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r6 = (r6 + r0);
    MemoryInline::FlatWrite8((r6 + 52), static_cast<uint8_t>(r8));
}

loc_80133EC4:
{
    r0 = MemoryInline::ReadResolved32(guest_range_1, 0u, r4);
    r3 = (r0 + r3);
    MemoryInline::FlatWrite8((r3 + 14), static_cast<uint8_t>(r5));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001FF gpr_write=0x000007CB gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x0000000F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80133EE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80133EE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80133EE0;

loc_80133EE0:
{
    r8 = 0x80370000u;
}

loc_80133EE8:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r8 = (r8 + 17040);
    r8_addr_0 = (r8 + r0);
    r8 = MemoryInline::FlatRead32(r8_addr_0);
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_80133F04;
    }
}

loc_80133EF8:
{
}

loc_80133EFC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(3))) {
        goto loc_80134004;
    }
}

loc_80133F00:
{
    goto loc_80134098;
}

loc_80133F04:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r6, 0, 9u, true, false);
    r5 = MemoryInline::ReadResolved8(guest_range_0, 0u, r6);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(9));
}

loc_80133F0C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r9 = (r9_rot_1 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (r0 & 3);
    r9 = (r9 & -4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r6 + 1));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_16 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r10 = (r10 & -4);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(30));
    r0 = (r0_rot_17 & 3);
    r9 = (static_cast<int32_t>(r9) >> 2);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r6 + 2));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_18 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(28));
    r0 = (r0_rot_19 & 3);
    r9 = (static_cast<int32_t>(r9) >> 4);
    r10 = (r10 & -4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r6 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & -4);
    r5 = MemoryInline::FlatRead32(r4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 6);
    r9 = (r9 & -4);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r6 + 5));
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80133FCC;
    }
}

loc_80133FC4:
{
    r0 = 0;
    goto loc_80133FD0;
}

loc_80133FCC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r6 + 6));
}

loc_80133FD0:
{
    r5 = MemoryInline::FlatRead32(r4);
}

loc_80133FD8:
{
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(9))) {
        goto loc_80133FE8;
    }
}

loc_80133FE0:
{
    r0 = 0;
    goto loc_80133FF8;
}

loc_80133FE8:
{
    r5 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r6 + 7));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r6 + 8));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_6 = (r0_rot_20 & 65280);
    r0_mdest_6 = (r0 & -65281);
    r0 = (r0_mdest_6 | r0_mrot_6);
    r0 = (r0 ^ 65535);
}

loc_80133FF8:
{
    r5 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    goto loc_80134148;
}

loc_80134004:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r6, 0, 8u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 0u, r6);
}

loc_8013400C:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_10 & -4);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r6 + 1));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_11 & -4);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r6 + 2));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_12 & -4);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + 3));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_13 & -4);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + 4));
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + 5));
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(8))) {
        goto loc_8013407C;
    }
}

loc_80134074:
{
    r0 = 0;
    goto loc_8013408C;
}

loc_8013407C:
{
    r5 = MemoryInline::ReadResolved8(guest_range_2, 6u, (r6 + 6));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 7u, (r6 + 7));
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_4 = (r0_rot_14 & 65280);
    r0_mdest_4 = (r0 & -65281);
    r0 = (r0_mdest_4 | r0_mrot_4);
    r0 = (r0 ^ 65535);
}

loc_8013408C:
{
    r5 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    goto loc_80134148;
}

loc_80134098:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 6u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_1 & 1008);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_2 & 1008);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r10 = (static_cast<int32_t>(r0) >> 7);
    r9 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(27));
    r0 = (r0_rot_3 & 6);
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0_mrot_0 = (r0_rot_4 & 24);
    r0_mdest_0 = (r0 & -25);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (r10 | r0);
    r9 = (static_cast<int32_t>(r9) >> 3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r7 = (static_cast<int32_t>(r7) >> 5);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_5 & -32);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_6 & 992);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r7 = (static_cast<int32_t>(r5) >> 2);
    r5 = MemoryInline::FlatRead32(r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r0_mrot_1 = (r7 & 24);
    r0_mdest_1 = (r0 & -25);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_7 & 248);
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_8 & 248);
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_2 = (r0_rot_9 & 65280);
    r0_mdest_2 = (r0 & -65281);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r5 = MemoryInline::FlatRead32(r4);
    r0 = (r0 ^ 65535);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
}

loc_80134148:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_80134150:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80134198;
    }
}

loc_80134154:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 44));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 48));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 48), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 50));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 50), static_cast<uint16_t>(r0));
    goto loc_801341C0;
}

loc_80134198:
{
}

loc_8013419C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(19))) {
        goto loc_801341C0;
    }
}

loc_801341A0:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 44));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r0));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r6 + 46));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = (r5 + -512);
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r0));
}

loc_801341C0:
{
    r0 = MemoryInline::FlatRead8((r8 + 2825));
}

loc_801341C8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013425C;
    }
}

loc_801341CC:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r8 + 2825), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_801341DC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(19))) {
        goto loc_801341FC;
    }
}

loc_801341E0:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2180), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2186), static_cast<uint16_t>(r0));
    goto loc_80134208;
}

loc_801341FC:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r8 + 2180), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r8 + 2186), static_cast<uint16_t>(r0));
}

loc_80134208:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_80134210:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_80134248;
    }
}

loc_80134214:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2192), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead16((r5 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r8 + 2198), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 52));
    MemoryInline::FlatWrite8((r8 + 2204), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 53));
    MemoryInline::FlatWrite8((r8 + 2205), static_cast<uint8_t>(r0));
    goto loc_8013425C;
}

loc_80134248:
{
    r0 = 0;
    MemoryInline::FlatWrite16((r8 + 2192), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite16((r8 + 2198), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite8((r8 + 2204), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r8 + 2205), static_cast<uint8_t>(r0));
}

loc_8013425C:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_80134264:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(19))) {
        goto loc_801342D4;
    }
}

loc_80134268:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2180));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134280:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_8013428C;
    }
}

loc_80134288:
{
    r5 = -512;
}

loc_8013428C:
{
}

loc_80134290:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134298;
    }
}

loc_80134294:
{
    r5 = 511;
}

loc_80134298:
{
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r5));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2186));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_801342B4:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_801342C0;
    }
}

loc_801342BC:
{
    r5 = -512;
}

loc_801342C0:
{
}

loc_801342C4:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_801342CC;
    }
}

loc_801342C8:
{
    r5 = 511;
}

loc_801342CC:
{
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r5));
    goto loc_80134334;
}

loc_801342D4:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2180));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_801342F4;
    }
}

loc_801342F0:
{
    r5 = 0;
}

loc_801342F4:
{
}

loc_801342F8:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(1024))) {
        goto loc_80134300;
    }
}

loc_801342FC:
{
    r5 = 1024;
}

loc_80134300:
{
    MemoryInline::FlatWrite16((r6 + 44), static_cast<uint16_t>(r5));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2186));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(0))) {
        goto loc_80134324;
    }
}

loc_80134320:
{
    r5 = 0;
}

loc_80134324:
{
}

loc_80134328:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(1024))) {
        goto loc_80134330;
    }
}

loc_8013432C:
{
    r5 = 1024;
}

loc_80134330:
{
    MemoryInline::FlatWrite16((r6 + 46), static_cast<uint16_t>(r5));
}

loc_80134334:
{
    r0 = MemoryInline::FlatRead8((r8 + 2309));
}

loc_8013433C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(2))) {
        goto loc_801343F4;
    }
}

loc_80134340:
{
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2192));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134358:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134364;
    }
}

loc_80134360:
{
    r5 = -512;
}

loc_80134364:
{
}

loc_80134368:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134370;
    }
}

loc_8013436C:
{
    r5 = 511;
}

loc_80134370:
{
    MemoryInline::FlatWrite16((r6 + 48), static_cast<uint16_t>(r5));
    r6 = MemoryInline::FlatRead32(r4);
    r5 = MemoryInline::FlatRead16((r8 + 2198));
    r5 = (r5 << 16);
    r5 = (static_cast<int32_t>(r5) >> 16);
    r0 = MemoryInline::FlatRead16((r6 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r5);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_8013438C:
{
    r5 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134398;
    }
}

loc_80134394:
{
    r5 = -512;
}

loc_80134398:
{
}

loc_8013439C:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_801343A4;
    }
}

loc_801343A0:
{
    r5 = 511;
}

loc_801343A4:
{
    MemoryInline::FlatWrite16((r6 + 50), static_cast<uint16_t>(r5));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 52));
}

loc_801343B4:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_801343C4;
    }
}

loc_801343B8:
{
    r0 = MemoryInline::FlatRead16((r5 + 42));
    r0 = (r0 | 8192);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
}

loc_801343C4:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r5 + 53));
}

loc_801343D0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_801343E0;
    }
}

loc_801343D4:
{
    r0 = MemoryInline::FlatRead16((r5 + 42));
    r0 = (r0 | 512);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
}

loc_801343E0:
{
    r5 = MemoryInline::FlatRead32(r4);
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r5 + 53), static_cast<uint8_t>(r0));
}

loc_801343F4:
{
    r5 = (r13 + -24948);
    r5_addr_0 = (r5 + r3);
    r0 = MemoryInline::FlatRead8(r5_addr_0);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80134400:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_80134404:
{
    r3 = MemoryInline::FlatRead32(r4);
    r0 = 0;
    MemoryInline::FlatWrite16((r3 + 48), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite16((r3 + 50), static_cast<uint16_t>(r0));
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r3 + 53), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000027F9 gpr_write=0x000007E9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80134430.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80134430(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r8_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80134430;

loc_80134430:
{
    r8 = 0x80370000u;
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r8 = (r8 + 17040);
    guest_range_0 = MemoryInline::ResolveRangeHost(r6, 0, 11u, true, false);
    r7 = MemoryInline::ReadResolved8(guest_range_0, 0u, r6);
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r6 + 1));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r8_addr_0 = (r8 + r3);
    r3 = MemoryInline::FlatRead32(r8_addr_0);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r6 + 3));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_1 = (r0_rot_1 & 65280);
    r0_mdest_1 = (r0 & -65281);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r6 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 5u, (r6 + 5));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_2 = (r0_rot_2 & 65280);
    r0_mdest_2 = (r0 & -65281);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r7 = MemoryInline::ReadResolved8(guest_range_0, 6u, (r6 + 6));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 7u, (r6 + 7));
    r5 = MemoryInline::FlatRead32(r4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(8));
    r0_mrot_3 = (r0_rot_3 & 65280);
    r0_mdest_3 = (r0 & -65281);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 8u, (r6 + 8));
    MemoryInline::FlatWrite8((r5 + 50), static_cast<uint8_t>(r0));
    r5 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 10u, (r6 + 10));
    MemoryInline::FlatWrite8((r5 + 51), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32(r4);
    r0 = MemoryInline::FlatRead8((r4 + 51));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r4 = (r4_rot_0 & -2);
}

loc_801344B8:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(260))) {
        goto loc_801344C8;
    }
}

loc_801344BC:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_801344C8:
{
    r0 = (r4 + -250);
}

loc_801344D0:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(9))) {
        goto loc_801344E0;
    }
}

loc_801344D4:
{
    r0 = 3;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_801344E0:
{
    r0 = (r4 + -240);
}

loc_801344E8:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(9))) {
        goto loc_801344F8;
    }
}

loc_801344EC:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_801344F8:
{
    r0 = (r4 + -212);
}

loc_80134500:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(27))) {
        goto loc_80134510;
    }
}

loc_80134504:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
    goto loc_80134518;
}

loc_80134510:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 2951), static_cast<uint8_t>(r0));
}

loc_80134518:
{
    r0 = MemoryInline::FlatRead8((r3 + 2825));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80134520:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_80134524:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2825), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000058 gpr_write=0x000001B9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80134530.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80134530(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_10 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mdest_9 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_10 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
    uint32_t r0_mrot_9 = 0;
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
    uint32_t r7_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80134530;

loc_80134530:
{
    r7 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r7 = (r7 + 17040);
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 4u, true, false);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r7_addr_0 = (r7 + r0);
    r3 = MemoryInline::FlatRead32(r7_addr_0);
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 16u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    MemoryInline::FlatWrite8((r5 + 64), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_0 = (r0_rot_1 & 1020);
    r0_mdest_0 = (r0 & -1021);
    r0 = (r0_mdest_0 | r0_mrot_0);
    MemoryInline::FlatWrite16((r5 + 54), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r7 = (static_cast<int32_t>(r0) >> 4);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_2 & 65532);
    r0_mrot_1 = (r7 & 3);
    r0_mdest_1 = (r0 & -4);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite16((r5 + 56), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r7 = (static_cast<int32_t>(r0) >> 2);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & 65532);
    r0_mrot_2 = (r7 & 3);
    r0_mdest_2 = (r0 & -4);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite16((r5 + 58), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 6u, (r6 + 6));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & 65532);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_mrot_3 = (r7 & 3);
    r0_mdest_3 = (r0 & -4);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite16((r5 + 60), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r6 + 7));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_4 = (r0_rot_5 & 1020);
    r0_mdest_4 = (r0 & -1021);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::FlatWrite16((r5 + 62), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 8u, (r6 + 8));
    MemoryInline::FlatWrite8((r5 + 52), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 9u, (r6 + 9));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_6 & 1020);
    r0_mdest_5 = (r0 & -1021);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::FlatWrite16((r5 + 42), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 10u, (r6 + 10));
    r7 = (static_cast<int32_t>(r0) >> 4);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & 65532);
    r0_mrot_6 = (r7 & 3);
    r0_mdest_6 = (r0 & -4);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r8 = MemoryInline::ReadResolved8(guest_range_1, 11u, (r6 + 11));
    r7 = (static_cast<int32_t>(r0) >> 2);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r0 = (r0_rot_8 & 65532);
    r0_mrot_7 = (r7 & 3);
    r0_mdest_7 = (r0 & -4);
    r0 = (r0_mdest_7 | r0_mrot_7);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 12u, (r6 + 12));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 14u, (r6 + 14));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_9 & 65532);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_mrot_8 = (r7 & 3);
    r0_mdest_8 = (r0 & -4);
    r0 = (r0_mdest_8 | r0_mrot_8);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 15u, (r6 + 15));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 13u, (r6 + 13));
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_9 = (r0_rot_10 & 1020);
    r0_mdest_9 = (r0 & -1021);
    r0 = (r0_mdest_9 | r0_mrot_9);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 7u, (r6 + 7));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 15u, (r6 + 15));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_11 & 65520);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = (r0 & 62448);
}

loc_8013466C:
{
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r7);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r7 = (static_cast<int32_t>(r7) >> 2);
    r0_mrot_10 = (r7 & 15);
    r0_mdest_10 = (r0 & -16);
    r0 = (r0_mdest_10 | r0_mrot_10);
    MemoryInline::FlatWrite16((r5 + 66), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 3004));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_80134680:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80134694;
    }
}

loc_80134684:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = 255;
    MemoryInline::FlatWrite8((r3 + 68), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

loc_80134694:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 15u, (r6 + 15));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = (r0 & 3);
    MemoryInline::FlatWrite8((r3 + 68), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000001A9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_801346B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801346B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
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
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r3_rot_5 = 0;
    uint32_t r3_rot_6 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_mdest_0 = 0;
    uint32_t r7_mdest_1 = 0;
    uint32_t r7_mdest_2 = 0;
    uint32_t r7_mdest_3 = 0;
    uint32_t r7_mrot_0 = 0;
    uint32_t r7_mrot_1 = 0;
    uint32_t r7_mrot_2 = 0;
    uint32_t r7_mrot_3 = 0;
    uint32_t r7_rot_0 = 0;
    uint32_t r7_rot_1 = 0;
    uint32_t r7_rot_2 = 0;
    uint32_t r7_rot_3 = 0;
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
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801346B0;

loc_801346B0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r7 = 0x80370000u;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r7 = (r7 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    r30 = r3;
    r7_addr_0 = (r7 + r0);
    r31 = MemoryInline::FlatRead32(r7_addr_0);
    r3 = MemoryInline::FlatRead8((r31 + 2361));
}

loc_801346E0:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_801346F8;
    }
}

loc_801346E4:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r31 + 2361), static_cast<uint8_t>(r0));
    r0 = -4;
    r3 = MemoryInline::FlatRead32(r4);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r0));
}

loc_801346F8:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r4, 0, 4u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r7 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134F98;
    }
}

loc_80134708:
{
}

loc_8013470C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(4))) {
        goto loc_8013479C;
    }
}

loc_80134710:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r6, 0, 6u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + 5));
    r0 = (r0 & 3);
}

loc_8013471C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(2))) {
        goto loc_80134790;
    }
}

loc_80134720:
{
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + 4));
    r3 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + 3));
    r0 = (r0 & 3);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0_mrot_1 = (r0_rot_1 & 12);
    r0_mdest_1 = (r0 & -13);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r0 = (r0 | 128);
    MemoryInline::FlatWrite8((r7 + 54), static_cast<uint8_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_2, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 5u, (r6 + 5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_2 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 56), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_2, 0u, r6);
    r0 = MemoryInline::ReadResolved8(guest_range_2, 3u, (r6 + 3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_3 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_2, 1u, (r6 + 1));
    r0 = MemoryInline::ReadResolved8(guest_range_2, 4u, (r6 + 4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_4 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 60), static_cast<uint16_t>(r0));
    goto loc_80134DA4;
}

loc_80134790:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r7 + 41), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_8013479C:
{
}

loc_801347A0:
{
    if ((static_cast<uint32_t>(r5) == static_cast<uint32_t>(5))) {
        goto loc_801347AC;
    }
}

loc_801347A4:
{
}

loc_801347A8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(7))) {
        goto loc_80134D9C;
    }
}

loc_801347AC:
{
    r0 = MemoryInline::FlatRead8((r31 + 2316));
    guest_range_1 = MemoryInline::ResolveRangeHost(r6, 0, 6u, true, false);
    r5 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r3 = (r3_rot_1 & 255);
    r0 = (r5 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801347C0:
{
    r0 = (r3 * 96);
    r3 = (r31 + r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801347E4;
    }
}

loc_801347CC:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r7 + 54), static_cast<uint8_t>(r0));
    r0 = -7;
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    MemoryInline::FlatWrite8((r3 + 41), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_801347E4:
{
    r0 = (r5 & 2);
}

loc_801347E8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80134CD8;
    }
}

loc_801347EC:
{
    r0 = MemoryInline::FlatRead16((r3 + 216));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r7 + 56), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 218));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r5 + 58), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 220));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r5 + 60), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 214));
    MemoryInline::FlatWrite8((r5 + 54), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
}

loc_80134820:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(255))) {
        goto loc_80134830;
    }
}

loc_80134824:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
}

loc_8013482C:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(255))) {
        goto loc_80134870;
    }
}

loc_80134830:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
}

loc_80134838:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(5))) {
        goto loc_80134870;
    }
}

loc_8013483C:
{
    r3 = MemoryInline::FlatRead8((r31 + 2309));
}

loc_80134844:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(6))) {
        goto loc_80134854;
    }
}

loc_80134848:
{
    r0 = MemoryInline::FlatRead8((r31 + 2310));
}

loc_80134850:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(5))) {
        goto loc_80134870;
    }
}

loc_80134854:
{
}

loc_80134858:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(7))) {
        goto loc_80134868;
    }
}

loc_8013485C:
{
    r0 = MemoryInline::FlatRead8((r31 + 2310));
}

loc_80134864:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_80134870;
    }
}

loc_80134868:
{
}

loc_8013486C:
{
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(250))) {
        goto loc_80134884;
    }
}

loc_80134870:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 54));
    r0 = (r0 & 191);
}

loc_8013487C:
{
    MemoryInline::FlatWrite8((r3 + 54), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134884:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r3 = MemoryInline::FlatRead8((r5 + 54));
    r0 = (r0 & 1);
    r0 = (r0 | 64);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite8((r5 + 54), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 2309));
}

loc_801348A8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(6))) {
        goto loc_80134A4C;
    }
}

loc_801348AC:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    MemoryInline::FlatWrite8((r3 + 48), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_2 & -4);
    r7 = MemoryInline::FlatRead16((r31 + 2192));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & 2);
    r5 = (r3 & -4);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r7 = MemoryInline::FlatRead16((r31 + 2194));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_6 & 2);
    r5 = (r3 & -4);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r3 + 44), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_4 & -4);
    r7 = MemoryInline::FlatRead16((r31 + 2196));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_7 & 6);
    r5 = (r3 & -8);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r3 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3 = MemoryInline::FlatRead16(r5);
    r0 = ~(r0 | r0);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
    r0 = (r0_rot_8 & 24576);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 2825));
}

loc_8013498C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801349B8;
    }
}

loc_80134990:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 2825), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 48));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r31 + 2180), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 49));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r31 + 2186), static_cast<uint16_t>(r0));
}

loc_801349B8:
{
    r6 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2180));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead8((r6 + 48));
    r5 = (r3 & 255);
    r3 = MemoryInline::FlatRead16((r31 + 2186));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r5 = (r0 - r5);
    r0 = MemoryInline::FlatRead8((r6 + 49));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r3 = (r3 & 255);
}

loc_801349E0:
{
    r0 = (r0 - r3);
    r7 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    if ((static_cast<int32_t>(r5) >= static_cast<int32_t>(-128))) {
        goto loc_801349F8;
    }
}

loc_801349EC:
{
    r0 = -128;
    MemoryInline::FlatWrite8((r6 + 48), static_cast<uint8_t>(r0));
    goto loc_80134A10;
}

loc_801349F8:
{
}

loc_801349FC:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(127))) {
        goto loc_80134A0C;
    }
}

loc_80134A00:
{
    r0 = 127;
    MemoryInline::FlatWrite8((r6 + 48), static_cast<uint8_t>(r0));
    goto loc_80134A10;
}

loc_80134A0C:
{
    MemoryInline::FlatWrite8((r6 + 48), static_cast<uint8_t>(r5));
}

loc_80134A10:
{
}

loc_80134A14:
{
    if ((static_cast<int32_t>(r7) >= static_cast<int32_t>(-128))) {
        goto loc_80134A28;
    }
}

loc_80134A18:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = -128;
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134A28:
{
}

loc_80134A2C:
{
    if ((static_cast<int32_t>(r7) <= static_cast<int32_t>(127))) {
        goto loc_80134A40;
    }
}

loc_80134A30:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = 127;
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134A40:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    MemoryInline::FlatWrite8((r3 + 49), static_cast<uint8_t>(r7));
    goto loc_80134DA4;
}

loc_80134A4C:
{
}

loc_80134A50:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(7))) {
        goto loc_80134DA4;
    }
}

loc_80134A54:
{
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_9 & 992);
    MemoryInline::FlatWrite16((r3 + 44), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(4));
    r0 = (r0_rot_10 & 992);
    MemoryInline::FlatWrite16((r3 + 46), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r8 = (static_cast<int32_t>(r0) >> 7);
    r7 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(27));
    r0 = (r0_rot_11 & 6);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(29));
    r0_mrot_2 = (r0_rot_12 & 24);
    r0_mdest_2 = (r0 & -25);
    r0 = (r0_mdest_2 | r0_mrot_2);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0 = (r8 | r0);
    r7 = (static_cast<int32_t>(r7) >> 3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r5 = (static_cast<int32_t>(r5) >> 5);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_13 & -32);
    MemoryInline::FlatWrite16((r3 + 48), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_14 & 992);
    MemoryInline::FlatWrite16((r3 + 50), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r5 = (static_cast<int32_t>(r3) >> 2);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(5) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 5);
    r0_mrot_3 = (r5 & 24);
    r0_mdest_3 = (r0 & -25);
    r0 = (r0_mdest_3 | r0_mrot_3);
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_15 & 248);
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_16 & 248);
    MemoryInline::FlatWrite8((r3 + 53), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r7_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(1));
    r7 = (r7_rot_1 & 2);
    r8 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r5 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r0 = (r0 & 252);
    r7_mrot_1 = (r8 & 1);
    r7_mdest_1 = (r7 & -2);
    r7 = (r7_mdest_1 | r7_mrot_1);
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(8));
    r0_mrot_4 = (r0_rot_17 & 65024);
    r0_mdest_4 = (r0 & -65025);
    r0 = (r0_mdest_4 | r0_mrot_4);
    r0 = (r7 | r0);
    r0 = (r0 ^ 65279);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 44));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 46));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 48));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r5 + 50));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -512);
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 2825));
}

loc_80134B64:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80134BB8;
    }
}

loc_80134B68:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 2825), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2180), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2186), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2192), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    MemoryInline::FlatWrite16((r31 + 2198), static_cast<uint16_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 52));
    MemoryInline::FlatWrite8((r31 + 2204), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 53));
    MemoryInline::FlatWrite8((r31 + 2205), static_cast<uint8_t>(r0));
}

loc_80134BB8:
{
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2180));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 44));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134BD0:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134BDC;
    }
}

loc_80134BD8:
{
    r3 = -512;
}

loc_80134BDC:
{
}

loc_80134BE0:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134BE8;
    }
}

loc_80134BE4:
{
    r3 = 511;
}

loc_80134BE8:
{
    MemoryInline::FlatWrite16((r5 + 44), static_cast<uint16_t>(r3));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2186));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 46));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134C04:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134C10;
    }
}

loc_80134C0C:
{
    r3 = -512;
}

loc_80134C10:
{
}

loc_80134C14:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134C1C;
    }
}

loc_80134C18:
{
    r3 = 511;
}

loc_80134C1C:
{
    MemoryInline::FlatWrite16((r5 + 46), static_cast<uint16_t>(r3));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2192));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 48));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134C38:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134C44;
    }
}

loc_80134C40:
{
    r3 = -512;
}

loc_80134C44:
{
}

loc_80134C48:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134C50;
    }
}

loc_80134C4C:
{
    r3 = 511;
}

loc_80134C50:
{
    MemoryInline::FlatWrite16((r5 + 48), static_cast<uint16_t>(r3));
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r3 = MemoryInline::FlatRead16((r31 + 2198));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead16((r5 + 50));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r3);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_80134C6C:
{
    r3 = r0;
    if ((static_cast<int32_t>(r0) >= static_cast<int32_t>(-512))) {
        goto loc_80134C78;
    }
}

loc_80134C74:
{
    r3 = -512;
}

loc_80134C78:
{
}

loc_80134C7C:
{
    if ((static_cast<int32_t>(r0) <= static_cast<int32_t>(511))) {
        goto loc_80134C84;
    }
}

loc_80134C80:
{
    r3 = 511;
}

loc_80134C84:
{
    MemoryInline::FlatWrite16((r5 + 50), static_cast<uint16_t>(r3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 52));
}

loc_80134C94:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_80134CA4;
    }
}

loc_80134C98:
{
    r0 = MemoryInline::FlatRead16((r3 + 42));
    r0 = (r0 | 8192);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
}

loc_80134CA4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 53));
}

loc_80134CB0:
{
    if ((static_cast<uint32_t>(r0) <= static_cast<uint32_t>(72))) {
        goto loc_80134CC0;
    }
}

loc_80134CB4:
{
    r0 = MemoryInline::FlatRead16((r3 + 42));
    r0 = (r0 | 512);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
}

loc_80134CC0:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    MemoryInline::FlatWrite8((r3 + 53), static_cast<uint8_t>(r0));
    goto loc_80134DA4;
}

loc_80134CD8:
{
    r0 = MemoryInline::FlatRead32((r3 + 206));
    r5 = MemoryInline::FlatRead32((r3 + 202));
    MemoryInline::FlatWrite32((r7 + 42), r5);
    MemoryInline::FlatWrite32((r7 + 46), r0);
    r0 = MemoryInline::FlatRead32((r3 + 210));
    MemoryInline::FlatWrite32((r7 + 50), r0);
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead16((r3 + 160));
    r5 = MemoryInline::FlatRead16(r7);
    r0 = (r0 & 24576);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16(r7, static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r7 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r0 = (r0 & 3);
    r5 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r0_mrot_5 = (r0_rot_18 & 12);
    r0_mdest_5 = (r0 & -13);
    r0 = (r0_mdest_5 | r0_mrot_5);
    r0 = (r0 | 128);
    MemoryInline::FlatWrite8((r5 + 54), static_cast<uint8_t>(r0));
    r7 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = MemoryInline::FlatRead8((r7 + 54));
    r0 = (r5 & 1);
}

loc_80134D30:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80134D44;
    }
}

loc_80134D34:
{
    r0 = MemoryInline::FlatRead8((r3 + 214));
    r0 = (r0 & 64);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite8((r7 + 54), static_cast<uint8_t>(r0));
}

loc_80134D44:
{
    r5 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r6 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r6 + 5));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_19 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 56), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 0u, r6);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r6 + 3));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_20 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_20 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 58), static_cast<uint16_t>(r0));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r6 + 1));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r6 + 4));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0_rot_21 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_21 & 16128);
    r0 = (r5 | r0);
    MemoryInline::FlatWrite16((r3 + 60), static_cast<uint16_t>(r0));
    goto loc_80134DA4;
}

loc_80134D9C:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r7 + 41), static_cast<uint8_t>(r0));
}

loc_80134DA4:
{
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134F98;
    }
}

loc_80134DB4:
{
    r0 = MemoryInline::FlatRead8((r3 + 54));
    r5 = MemoryInline::FlatRead8((r31 + 2363));
    r0 = (r0 & 1);
}

loc_80134DC0:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80134E20;
    }
}

loc_80134DC4:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
}

loc_80134DCC:
{
    if ((static_cast<uint32_t>(r0) == static_cast<uint32_t>(5))) {
        goto loc_80134DD4;
    }
}

loc_80134DD0:
{
    r5 = 0;
}

loc_80134DD4:
{
    r3 = 0;
    MemoryInline::FlatWrite8((r31 + 2363), static_cast<uint8_t>(r3));
    r0 = 5;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80134DE4:
{
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    r3 = MemoryInline::ReadResolved32(guest_range_0, 0u, r4);
    r0 = MemoryInline::FlatRead8((r3 + 54));
    r0 = (r0 & 190);
}

loc_80134DF8:
{
    MemoryInline::FlatWrite8((r3 + 54), static_cast<uint8_t>(r0));
    if (((cr & 0x02000000u) != 0)) {
        goto loc_80134E64;
    }
}

loc_80134E00:
{
    r12 = MemoryInline::FlatRead32((r31 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80134E08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134E64;
    }
}

loc_80134E0C:
{
    r3 = r30;
    r4 = MemoryInline::FlatRead8((r31 + 2309));
    ctr = r12;
    ctx->lr = 0x80134E1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80134E64;
}

loc_80134E20:
{
}

loc_80134E24:
{
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_80134E64;
    }
}

loc_80134E28:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80134E30:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134E64;
    }
}

loc_80134E34:
{
    r6 = 77856768;
    r3 = (r31 + 1516);
    r4 = (r31 + 2860);
    r5 = 4;
    r6 = (r6 + 246);
    r7 = 0;
    ctx->lr = 0x80134E50u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80134E54:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80134E64;
    }
}

loc_80134E58:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r31 + 2363), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
}

loc_80134E64:
{
    r0 = MemoryInline::FlatRead8((r31 + 2365));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
}

loc_80134E6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134E78;
    }
}

loc_80134E70:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80134E74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134EAC;
    }
}

loc_80134E78:
{
    r6 = 77856768;
    r3 = (r31 + 1516);
    r4 = (r31 + 2860);
    r5 = 16;
    r6 = (r6 + 64);
    r7 = 0;
    ctx->lr = 0x80134E94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80134E98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134F98;
    }
}

loc_80134E9C:
{
    r3 = MemoryInline::FlatRead8((r31 + 2365));
    r0 = (r3 + 1);
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    goto loc_80134F98;
}

loc_80134EAC:
{
}

loc_80134EB0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(4))) {
        goto loc_80134F44;
    }
}

loc_80134EB4:
{
    r0 = 5;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
    r3 = (r13 + -24940);
    r3_addr_1 = (r3 + r30);
    r0 = MemoryInline::FlatRead8(r3_addr_1);
}

loc_80134EC8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80134EE0;
    }
}

loc_80134ECC:
{
}

loc_80134ED0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(1))) {
        goto loc_80134EEC;
    }
}

loc_80134ED4:
{
}

loc_80134ED8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(3))) {
        goto loc_80134EF8;
    }
}

loc_80134EDC:
{
    goto loc_80134F1C;
}

loc_80134EE0:
{
    r0 = 6;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134EEC:
{
    r0 = 7;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134EF8:
{
    r0 = MemoryInline::FlatRead32((r13 + -26808));
}

loc_80134F00:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80134F10;
    }
}

loc_80134F04:
{
    r0 = 7;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134F10:
{
    r0 = 250;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
    goto loc_80134F24;
}

loc_80134F1C:
{
    r0 = 250;
    MemoryInline::FlatWrite8((r31 + 2309), static_cast<uint8_t>(r0));
}

loc_80134F24:
{
    r12 = MemoryInline::FlatRead32((r31 + 2276));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80134F2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134F98;
    }
}

loc_80134F30:
{
    r3 = r30;
    r4 = MemoryInline::FlatRead8((r31 + 2309));
    ctr = r12;
    ctx->lr = 0x80134F40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_80134F98;
}

loc_80134F44:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
}

loc_80134F48:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80134F98;
    }
}

loc_80134F4C:
{
    r3 = (r31 + 1516);
    r4 = 2;
    ctx->lr = 0x80134F58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F4B0u, func_8012F4B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80134F5C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80134F98;
    }
}

loc_80134F60:
{
    r30 = 77856768;
    r3 = (r31 + 1516);
    r5 = (r30 + 243);
    r4 = 1;
    r6 = 0;
    ctx->lr = 0x80134F78u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012EF80u, func_8012EF80, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r31 + 1516);
    r4 = (r31 + 2980);
    r6 = (r30 + 243);
    r5 = 1;
    r7 = 0;
    ctx->lr = 0x80134F90u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F300u, func_8012F300, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r12 = ctx->gpr[12];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 7;
    MemoryInline::FlatWrite8((r31 + 2365), static_cast<uint8_t>(r0));
}

loc_80134F98:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[12] = r12;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80134FB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80134FB0(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r30_rot_0 = 0;
    uint32_t r31_addr_0 = 0;
    uint32_t r31_addr_1 = 0;
    uint32_t r31_addr_2 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r4_rot_4 = 0;
    uint32_t r4_rot_5 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80134FB0;

loc_80134FB0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r31 = 0x80370000u;
    r30_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r30 = (r30_rot_0 & -4);
    r31 = (r31 + 17040);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r4);
    r31_addr_0 = (r31 + r30);
    r29 = MemoryInline::FlatRead32(r31_addr_0);
    r25 = r3;
    r26 = r6;
    r27 = r7;
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r28 = r4;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(-1));
}

loc_80134FF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013501C;
    }
}

loc_80134FF8:
{
    r0 = MemoryInline::FlatRead8((r4 + 41));
    r4 = r26;
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r0));
    r5 = r27;
    r3 = (r29 + 3008);
    r0 = MemoryInline::FlatRead8((r29 + 2309));
    MemoryInline::FlatWrite8((r29 + 3003), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 3002), static_cast<uint8_t>(r7));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
}

loc_8013501C:
{
    r0 = MemoryInline::FlatRead8((r28 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801350C0;
    }
}

loc_80135028:
{
    r4 = 0x802E0000u;
    r3 = r26;
    r5 = r27;
    r4 = (r4 + -3344);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80135040:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135050;
    }
}

loc_80135044:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    goto loc_801350C0;
}

loc_80135050:
{
    r4 = 0x802E0000u;
    r3 = r26;
    r5 = r27;
    r4 = (r4 + -3368);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80135068:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80135080;
    }
}

loc_8013506C:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r0 = 3;
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
    goto loc_801350C0;
}

loc_80135080:
{
    r0 = MemoryInline::FlatRead32((r29 + 2112));
}

loc_80135088:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801350A0;
    }
}

loc_8013508C:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r0 = 3;
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
    goto loc_801350C0;
}

loc_801350A0:
{
    r0 = MemoryInline::FlatRead8((r29 + 3000));
}

loc_801350A8:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_801350C0;
    }
}

loc_801350AC:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead8((r29 + 3000));
    r0 = (r3 + -1);
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
}

loc_801350C0:
{
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801350E4;
    }
}

loc_801350CC:
{
    r0 = MemoryInline::FlatRead8((r28 + 41));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_801350D8:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(-7))) {
        goto loc_801350E4;
    }
}

loc_801350DC:
{
    r0 = -7;
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r0));
}

loc_801350E4:
{
    r3 = MemoryInline::FlatRead8((r29 + 3003));
    r0 = MemoryInline::FlatRead8((r29 + 2309));
}

loc_801350F0:
{
    if ((static_cast<uint32_t>(r3) == static_cast<uint32_t>(r0))) {
        goto loc_801350FC;
    }
}

loc_801350F4:
{
    r0 = -4;
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r0));
}

loc_801350FC:
{
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135510;
    }
}

loc_80135108:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r29 + 3000), static_cast<uint8_t>(r0));
    r3 = r25;
    r4 = (r29 + 3008);
    r5 = MemoryInline::FlatRead8((r29 + 3002));
    r6 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801369E0u, func_801369E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r29 + 2309));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(16));
}

loc_8013512C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80135414;
    }
}

loc_80135130:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135164;
    }
}

loc_80135134:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80135138:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801354BC;
    }
}

loc_8013513C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135150;
    }
}

loc_80135140:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80135144:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80135188;
    }
}

loc_80135148:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135310;
    }
}

loc_8013514C:
{
    goto loc_80135510;
}

loc_80135150:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_80135154:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80135510;
    }
}

loc_80135158:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_8013515C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801354F8;
    }
}

loc_80135160:
{
    goto loc_801354D8;
}

loc_80135164:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
}

loc_80135168:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80135448;
    }
}

loc_8013516C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013517C;
    }
}

loc_80135170:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(21));
}

loc_80135174:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013532C;
    }
}

loc_80135178:
{
    goto loc_80135310;
}

loc_8013517C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(250));
}

loc_80135180:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801354F8;
    }
}

loc_80135184:
{
    goto loc_80135510;
}

loc_80135188:
{
    r31_addr_1 = (r31 + r30);
    r3 = MemoryInline::FlatRead32(r31_addr_1);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    guest_range_1 = MemoryInline::ResolveRangeHost((r29 + 3008), 0, 6u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_1, 0u, (r29 + 3008));
    MemoryInline::FlatWrite8((r4 + 48), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 1u, (r29 + 3009));
    MemoryInline::FlatWrite8((r4 + 49), static_cast<uint8_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 2u, (r29 + 3010));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r7 = MemoryInline::FlatRead16((r3 + 2192));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r6 = (r4 & -4);
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(30));
    r0 = (r0_rot_2 & 3);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r6 | r0);
    r5 = (static_cast<int32_t>(r5) >> 2);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r4 + 42), static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 3u, (r29 + 3011));
    r5 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_3 & -4);
    r7 = MemoryInline::FlatRead16((r3 + 2194));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r6 = (r4 & -4);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(28));
    r0 = (r0_rot_4 & 3);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r6 | r0);
    r5 = (static_cast<int32_t>(r5) >> 4);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r4 + 44), static_cast<uint16_t>(r0));
    r4 = MemoryInline::ReadResolved8(guest_range_1, 4u, (r29 + 3012));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r6 = MemoryInline::FlatRead16((r3 + 2196));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r0);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(6) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r0 = (static_cast<int32_t>(r0) >> 6);
    r5 = (r4 & -4);
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r5)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r5 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r6);
    MemoryInline::FlatWrite16((r4 + 46), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::ReadResolved8(guest_range_1, 5u, (r29 + 3013));
    r4 = MemoryInline::FlatRead16(r5);
    r0 = ~(r0 | r0);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
    r0 = (r0_rot_5 & 24576);
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r3 + 2825));
}

loc_80135270:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8013529C;
    }
}

loc_80135274:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 2825), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r4 + 48));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r3 + 2180), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r4 + 49));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    MemoryInline::FlatWrite16((r3 + 2186), static_cast<uint16_t>(r0));
}

loc_8013529C:
{
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r4 = MemoryInline::FlatRead16((r3 + 2180));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = MemoryInline::FlatRead8((r5 + 48));
    r4 = (r4 & 255);
    r0 = (r0 - r4);
    r4 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_801352B8:
{
    r0 = r4;
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(-128))) {
        goto loc_801352C4;
    }
}

loc_801352C0:
{
    r0 = -128;
}

loc_801352C4:
{
}

loc_801352C8:
{
    if ((static_cast<int32_t>(r4) <= static_cast<int32_t>(127))) {
        goto loc_801352D0;
    }
}

loc_801352CC:
{
    r0 = 127;
}

loc_801352D0:
{
    MemoryInline::FlatWrite8((r5 + 48), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r3 = MemoryInline::FlatRead16((r3 + 2186));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = MemoryInline::FlatRead8((r4 + 49));
    r3 = (r3 & 255);
    r0 = (r0 - r3);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
}

loc_801352F0:
{
    r0 = r3;
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(-128))) {
        goto loc_801352FC;
    }
}

loc_801352F8:
{
    r0 = -128;
}

loc_801352FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(127));
}

loc_80135300:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80135308;
    }
}

loc_80135304:
{
    r0 = 127;
}

loc_80135308:
{
    MemoryInline::FlatWrite8((r4 + 49), static_cast<uint8_t>(r0));
    goto loc_80135510;
}

loc_80135310:
{
    r5 = MemoryInline::FlatRead8((r29 + 2310));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r6 = (r29 + 3008);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80133EE0u, func_80133EE0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80135510;
}

loc_8013532C:
{
    r3 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80135338:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80135510;
    }
}

loc_8013533C:
{
}

loc_80135340:
{
    r5 = (r3 + -8);
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(8))) {
        goto loc_80135404;
    }
}

loc_80135348:
{
    goto loc_801353D8;
}

loc_8013534C:
{
    r0 = (r4 & 65535);
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + 8), 0, 4u, true, false);
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r6 = (r29 + r0);
    r4 = (r4 + 8);
    r7 = (r7 + r0);
    guest_range_3 = MemoryInline::ResolveRangeHost((r6 + 3008), 0, 8u, true, false);
    r8 = MemoryInline::ReadResolved8(guest_range_3, 0u, (r6 + 3008));
    MemoryInline::FlatWrite8((r7 + 42), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 1u, (r6 + 3009));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 43), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 2u, (r6 + 3010));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 44), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 3u, (r6 + 3011));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 45), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 4u, (r6 + 3012));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 46), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 5u, (r6 + 3013));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 47), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 6u, (r6 + 3014));
    r7 = (r7 + r0);
    MemoryInline::FlatWrite8((r7 + 48), static_cast<uint8_t>(r8));
    r7 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r1 + 8));
    r8 = MemoryInline::ReadResolved8(guest_range_3, 7u, (r6 + 3015));
    r6 = (r7 + r0);
    MemoryInline::FlatWrite8((r6 + 49), static_cast<uint8_t>(r8));
}

loc_801353D8:
{
    r0 = (r4 & 65535);
}

loc_801353E0:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(r5))) {
        goto loc_8013534C;
    }
}

loc_801353E4:
{
    goto loc_80135404;
}

loc_801353E8:
{
    r5 = (r4 & 65535);
    r0 = MemoryInline::FlatRead32((r1 + 8));
    r6 = (r29 + r5);
    r4 = (r4 + 1);
    r5 = (r0 + r5);
    r0 = MemoryInline::FlatRead8((r6 + 3008));
    MemoryInline::FlatWrite8((r5 + 42), static_cast<uint8_t>(r0));
}

loc_80135404:
{
    r0 = (r4 & 65535);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(r3));
}

loc_8013540C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_801353E8;
    }
}

loc_80135410:
{
    goto loc_80135510;
}

loc_80135414:
{
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r29 + 3010));
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r29 + 3011));
    MemoryInline::FlatWrite8((r3 + 45), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead8((r29 + 3014));
    r0 = MemoryInline::FlatRead8((r29 + 3015));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_1 = (r0_rot_7 & 65280);
    r0_mdest_1 = (r0 & -65281);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r0 ^ 65535);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    goto loc_80135510;
}

loc_80135448:
{
    r4 = MemoryInline::FlatRead8((r29 + 3010));
    r0 = MemoryInline::FlatRead8((r29 + 3008));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r4 = (r4_rot_2 & 3840);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16((r3 + 42), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead8((r29 + 3010));
    r0 = MemoryInline::FlatRead8((r29 + 3009));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r4 = (r4_rot_3 & 3840);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16((r3 + 44), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead8((r29 + 3013));
    r0 = MemoryInline::FlatRead8((r29 + 3011));
    r3 = MemoryInline::FlatRead32((r1 + 8));
    r4_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(6));
    r4 = (r4_rot_4 & 768);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r4 | r0);
    MemoryInline::FlatWrite16((r3 + 46), static_cast<uint16_t>(r0));
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r0 = MemoryInline::FlatRead8((r29 + 3013));
    r3 = MemoryInline::FlatRead16(r4);
    r0 = ~(r0 | r0);
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
    r0 = (r0_rot_6 & 24576);
    r0 = (r3 | r0);
    MemoryInline::FlatWrite16(r4, static_cast<uint16_t>(r0));
    goto loc_80135510;
}

loc_801354BC:
{
    r5 = MemoryInline::FlatRead8((r29 + 2310));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r6 = (r29 + 3008);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80134430u, func_80134430, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    goto loc_80135510;
}

loc_801354D8:
{
    r0 = MemoryInline::FlatRead32((r29 + 2300));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r5 = (r0 & 255);
    r6 = (r29 + 3008);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80134530u, func_80134530, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r5 = ctx->gpr[5];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80135510;
}

loc_801354F8:
{
    r5 = MemoryInline::FlatRead8((r29 + 2310));
    r3 = r25;
    r7 = MemoryInline::FlatRead8((r29 + 3002));
    r4 = (r1 + 8);
    r6 = (r29 + 3008);
    ctx->lr = 0x80135510u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x801346B0u, func_801346B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80135510:
{
    r6 = MemoryInline::FlatRead8((r28 + 41));
    r4 = r26;
    r0 = MemoryInline::FlatRead8((r29 + 3001));
    r5 = r27;
    MemoryInline::FlatWrite8((r28 + 41), static_cast<uint8_t>(r0));
    r3 = (r29 + 3008);
    MemoryInline::FlatWrite8((r29 + 3001), static_cast<uint8_t>(r6));
    r0 = MemoryInline::FlatRead8((r29 + 2309));
    MemoryInline::FlatWrite8((r29 + 3003), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 3002), static_cast<uint8_t>(r27));
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r11 = (r1 + 48);
    // inline leaf 0x80104080 (8 guest instruction(s))
    guest_range_4 = MemoryInline::ResolveRangeHost((r11 + -28), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_4, 0u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_4, 4u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_4, 8u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_4, 12u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_4, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_4, 16u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_4, 20u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_4, 24u, (r11 + -4));
    // end of inlined leaf 0x80104080
    r0 = MemoryInline::ReadResolved32(guest_range_4, 32u, (r1 + 52));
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
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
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
#line 1 "func_80135560.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135560(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r7_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80135560;

loc_80135560:
{
    r6 = MemoryInline::FlatRead8((r4 + 2));
    r7 = 0x80370000u;
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & 1020);
    r7 = (r7 + 17040);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r7_addr_0 = (r7 + r3);
    r3 = MemoryInline::FlatRead32(r7_addr_0);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135580:
{
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r3 + 2120), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000039 gpr_write=0x000000C9 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801355A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801355A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r8_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801355A0;

loc_801355A0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 1), 0, 5u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r7 = 0x80370000u;
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r8 = (r8_rot_0 & 1020);
    r7 = (r7 + 17040);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r7_addr_0 = (r7 + r8);
    r3 = MemoryInline::FlatRead32(r7_addr_0);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801355C0:
{
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r3 + 2120), r0);
    r3 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r4 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r6 = (r6_rot_0 & -4);
    r7_addr_1 = (r7 + r8);
    r3 = MemoryInline::FlatRead32(r7_addr_1);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_2 & 3);
    r6 = (r6 & -4);
    r7 = MemoryInline::FlatRead16((r3 + 2164));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r0 = (r6 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r0));
    r6 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r4 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r6 = (r6_rot_1 & -4);
    r7 = MemoryInline::FlatRead16((r3 + 2166));
    r7 = (r7 << 16);
    r7 = (static_cast<int32_t>(r7) >> 16);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_3 & 2);
    r6 = (r6 & -4);
    r6 = (static_cast<int32_t>(static_cast<int16_t>(r6)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r6 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r7);
    MemoryInline::FlatWrite16((r5 + 4), static_cast<uint16_t>(r0));
    r6 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 5));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r6 = MemoryInline::FlatRead16((r3 + 2168));
    r6 = (r6 << 16);
    r6 = (static_cast<int32_t>(r6) >> 16);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r4)));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 2);
    r3 = (r3 & -4);
    r3 = (static_cast<int32_t>(static_cast<int16_t>(r3)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r3 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r6);
    MemoryInline::FlatWrite16((r5 + 6), static_cast<uint16_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000001B9 gpr_write=0x000001D9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80135670.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135670(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r8_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80135670;

loc_80135670:
{
    r6 = MemoryInline::FlatRead8((r4 + 2));
    r7 = 0x80370000u;
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r8 = (r8_rot_0 & 1020);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r7 = (r7 + 17040);
    r7_addr_0 = (r7 + r8);
    r8 = MemoryInline::FlatRead32(r7_addr_0);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135690:
{
    r6 = (r4 + 3);
    r7 = 8;
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r4 = r5;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r8 + 2120), r0);
    r5 = MemoryInline::FlatRead8((r8 + 2310));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80134FB0u, func_80134FB0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF3F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801356C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801356C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r10_addr_1 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801356C0;

loc_801356C0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r10 = 0x80370000u;
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r11 = (r11_rot_0 & 1020);
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r10 = (r10 + 17040);
    r7 = 12;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r10_addr_0 = (r10 + r11);
    r8 = MemoryInline::FlatRead32(r10_addr_0);
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 1), 0, 5u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r6 = (r4 + 6);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801356F8:
{
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r8 + 2120), r0);
    r5 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r4 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r9 = (r9_rot_0 & -4);
    r10_addr_1 = (r10 + r11);
    r5 = MemoryInline::FlatRead32(r10_addr_1);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_2 & 3);
    r9 = (r9 & -4);
    r11 = MemoryInline::FlatRead16((r5 + 2164));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r9 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r10 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r11);
    MemoryInline::FlatWrite16((r9 + 2), static_cast<uint16_t>(r0));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r4 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_1 & -4);
    r11 = MemoryInline::FlatRead16((r5 + 2166));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_3 & 2);
    r10 = (r9 & -4);
    r9 = MemoryInline::FlatRead32((r1 + 8));
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r10 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r11);
    MemoryInline::FlatWrite16((r9 + 4), static_cast<uint16_t>(r0));
    r9 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 5));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r4 = (r1 + 8);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(2));
    r9 = (r9_rot_2 & -4);
    r10 = MemoryInline::FlatRead16((r5 + 2168));
    r10 = (r10 << 16);
    r10 = (static_cast<int32_t>(r10) >> 16);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 2);
    r9 = (r5 & -4);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r9 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r10);
    MemoryInline::FlatWrite16((r5 + 6), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead8((r8 + 2319));
    ctx->lr = 0x801357BCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    InvokeDirectCpu<0x801337C0u>(ctx);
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
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFDDFF gpr_write=0xFFFFDFFB gpr_return=0x00000018 fpr_read=0xFF8003FF fpr_write=0xFF8003FF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=0
#line 1 "func_801357D0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801357D0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r8_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801357D0;

loc_801357D0:
{
    r6 = MemoryInline::FlatRead8((r4 + 2));
    r7 = 0x80370000u;
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r8 = (r8_rot_0 & 1020);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r7 = (r7 + 17040);
    r7_addr_0 = (r7 + r8);
    r8 = MemoryInline::FlatRead32(r7_addr_0);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801357F0:
{
    r6 = (r4 + 3);
    r7 = 19;
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r4 = r5;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r8 + 2120), r0);
    r5 = MemoryInline::FlatRead8((r8 + 2310));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80134FB0u, func_80134FB0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF3F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80135820.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135820(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r11_addr_0 = 0;
    uint32_t r11_addr_1 = 0;
    uint32_t r12_rot_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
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
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80135820;

loc_80135820:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 1), 0, 5u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r11 = 0x80370000u;
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r12_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r12 = (r12_rot_0 & 1020);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r11 = (r11 + 17040);
    r11_addr_0 = (r11 + r12);
    r9 = MemoryInline::FlatRead32(r11_addr_0);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135840:
{
    r6 = (r4 + 6);
    r7 = 16;
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r9 + 2120), r0);
    r8 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r4 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r10 = (r10_rot_0 & -4);
    r11_addr_1 = (r11 + r12);
    r8 = MemoryInline::FlatRead32(r11_addr_1);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_2 & 3);
    r10 = (r10 & -4);
    r11 = MemoryInline::FlatRead16((r8 + 2164));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (r10 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r11);
    MemoryInline::FlatWrite16((r5 + 2), static_cast<uint16_t>(r0));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r4 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_1 & -4);
    r11 = MemoryInline::FlatRead16((r8 + 2166));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_3 & 2);
    r10 = (r10 & -4);
    r10 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r10 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r11);
    MemoryInline::FlatWrite16((r5 + 4), static_cast<uint16_t>(r0));
    r10 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 5));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r4 = r5;
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(2));
    r10 = (r10_rot_2 & -4);
    r11 = MemoryInline::FlatRead16((r8 + 2168));
    r11 = (r11 << 16);
    r11 = (static_cast<int32_t>(r11) >> 16);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r10)));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 2);
    r8 = (r8 & -4);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r8 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r11);
    MemoryInline::FlatWrite16((r5 + 6), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead8((r9 + 2310));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80134FB0u, func_80134FB0, ctx);
    r0 = ctx->gpr[0];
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
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFA3F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80135900.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135900(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r8_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80135900;

loc_80135900:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r7 = 0x80370000u;
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r8 = (r8_rot_0 & 1020);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r7 = (r7 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r7_addr_0 = (r7 + r8);
    r31 = MemoryInline::FlatRead32(r7_addr_0);
    r7 = 10;
    r6 = MemoryInline::FlatRead8((r4 + 2));
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r6 = (r29 + 3);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135954:
{
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r4 + 1));
    r4 = (r1 + 8);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r31 + 2120), r0);
    r5 = MemoryInline::FlatRead8((r31 + 2319));
    ctx->lr = 0x80135970u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801337C0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead8((r31 + 2310));
    r3 = r28;
    r4 = r30;
    r6 = (r29 + 13);
    r7 = 9;
    ctx->lr = 0x80135988u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80134FB0u, func_80134FB0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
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
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801359B0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801359B0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r9_addr_0 = 0;
    uint32_t r9_addr_1 = 0;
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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801359B0;

loc_801359B0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    r9 = 0x80370000u;
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r10 = (r10_rot_0 & 1020);
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r9 = (r9 + 17040);
    r7 = 10;
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    MemoryInline::FlatWriteRam32((r1 + 8), r5);
    r9_addr_0 = (r9 + r10);
    r31 = MemoryInline::FlatRead32(r9_addr_0);
    guest_range_0 = MemoryInline::ResolveRangeHost((r4 + 1), 0, 5u, true, false);
    r6 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_0 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r6 = (r29 + 6);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135A04:
{
    MemoryInline::FlatWrite16(r5, static_cast<uint16_t>(r0));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(25));
    r0 = (r0_rot_1 & 1);
    MemoryInline::FlatWrite32((r31 + 2120), r0);
    r5 = MemoryInline::ReadResolved8(guest_range_0, 2u, (r4 + 3));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 0u, (r4 + 1));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r8 = (r8_rot_0 & -4);
    r9_addr_1 = (r9 + r10);
    r5 = MemoryInline::FlatRead32(r9_addr_1);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_2 & 3);
    r8 = (r8 & -4);
    r10 = MemoryInline::FlatRead16((r5 + 2164));
    r10 = (r10 << 16);
    r10 = (static_cast<int32_t>(r10) >> 16);
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r8 = MemoryInline::FlatRead32((r1 + 8));
    r0 = (r9 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r10);
    MemoryInline::FlatWrite16((r8 + 2), static_cast<uint16_t>(r0));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 3u, (r4 + 4));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_1 & -4);
    r10 = MemoryInline::FlatRead16((r5 + 2166));
    r10 = (r10 << 16);
    r10 = (static_cast<int32_t>(r10) >> 16);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(28));
    r0 = (r0_rot_3 & 2);
    r9 = (r8 & -4);
    r8 = MemoryInline::FlatRead32((r1 + 8));
    r9 = (static_cast<int32_t>(static_cast<int16_t>(r9)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r9 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r10);
    MemoryInline::FlatWrite16((r8 + 4), static_cast<uint16_t>(r0));
    r8 = MemoryInline::ReadResolved8(guest_range_0, 4u, (r4 + 5));
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1u, (r4 + 2));
    r4 = (r1 + 8);
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_2 & -4);
    r9 = MemoryInline::FlatRead16((r5 + 2168));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r5 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 2);
    r8 = (r5 & -4);
    r5 = MemoryInline::FlatRead32((r1 + 8));
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r8 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r9);
    MemoryInline::FlatWrite16((r5 + 6), static_cast<uint16_t>(r0));
    r5 = MemoryInline::FlatRead8((r31 + 2319));
    ctx->lr = 0x80135AC8u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x801337C0u>(ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = MemoryInline::FlatRead8((r31 + 2310));
    r3 = r28;
    r4 = r30;
    r6 = (r29 + 16);
    r7 = 6;
    ctx->lr = 0x80135AE0u;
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
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80134FB0u, func_80134FB0, ctx);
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
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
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
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFEFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80135B00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135B00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r6_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];

    goto loc_80135B00;

loc_80135B00:
{
    r6 = 0x80370000u;
    r7 = r4;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = r5;
    r6 = (r6 + 17040);
    r6_addr_0 = (r6 + r0);
    r5 = MemoryInline::FlatRead32(r6_addr_0);
    r6 = (r7 + 1);
    r7 = 21;
    r5 = MemoryInline::FlatRead8((r5 + 2310));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    MKW_STATIC_TRANSLATED_CALL(0x80134FB0u, func_80134FB0, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFF3E gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80135B30.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135B30(CpuContext* MKW_RESTRICT ctx)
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
    uint32_t r10_rot_0 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r9_addr_0 = 0;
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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80135B30;

loc_80135B30:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r6 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & 1020);
    r6 = (r6 + 17040);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r5);
    r6_addr_0 = (r6 + r0);
    r29 = MemoryInline::FlatRead32(r6_addr_0);
    r27 = r3;
    r28 = r4;
    r30 = r5;
    r0 = MemoryInline::FlatRead8((r29 + 2983));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135B6C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135B80;
    }
}

loc_80135B70:
{
    r3 = r30;
    r4 = 0;
    r5 = 96;
    ctx->lr = 0x80135B80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80135B80:
{
    r3 = MemoryInline::FlatRead8((r28 + 2));
    r9 = 0x80370000u;
    r0 = MemoryInline::FlatRead8((r28 + 1));
    r31 = 0;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_1 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r10 = (r10_rot_0 & 1020);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135B9C:
{
    r9 = (r9 + 17040);
    r3 = r27;
    r4 = (r1 + 8);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    r6 = (r28 + 4);
    r5 = 0;
    r7 = 0;
    MemoryInline::FlatWrite32((r29 + 2120), r31);
    r8 = MemoryInline::FlatRead8((r28 + 3));
    r0 = MemoryInline::FlatRead8((r28 + 1));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_0 & -4);
    r9_addr_0 = (r9 + r10);
    r9 = MemoryInline::FlatRead32(r9_addr_0);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r0 = (r0_rot_2 & 2);
    r8 = (r8 & -4);
    r9 = MemoryInline::FlatRead16((r9 + 2164));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r8 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r9);
    MemoryInline::FlatWrite16((r30 + 2), static_cast<uint16_t>(r0));
    r8 = MemoryInline::FlatRead8((r28 + 2));
    r0 = MemoryInline::FlatRead8((r28 + 1));
    r8_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(3));
    r8 = (r8_rot_1 & -8);
    r9 = MemoryInline::FlatRead16((r30 + 6));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r0 = (r0_rot_3 & 192);
    r8 = (r8 & -256);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0 = (r8 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r30 + 6), static_cast<uint16_t>(r0));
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
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80133C60u, func_80133C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r27;
    r4 = (r1 + 8);
    r6 = (r28 + 13);
    r5 = 1;
    r7 = 0;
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
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80133C60u, func_80133C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x80135C44u;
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r29 + 2983));
    r0 = (r0 | 1);
    MemoryInline::FlatWrite8((r29 + 2983), static_cast<uint8_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80135C54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135C7C;
    }
}

loc_80135C58:
{
    r4 = MemoryInline::FlatRead16((r29 + 2168));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r30 + 6), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r29 + 2316));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_4 & 255);
    MemoryInline::FlatWrite8((r29 + 2316), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 2983), static_cast<uint8_t>(r31));
}

loc_80135C7C:
{
    ctx->lr = 0x80135C80u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80135CA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135CA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r6_addr_0 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r9_addr_0 = 0;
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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80135CA0;

loc_80135CA0:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010403C (6 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r6 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & 1020);
    r6 = (r6 + 17040);
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r1 + 8), r5);
    r6_addr_0 = (r6 + r0);
    r29 = MemoryInline::FlatRead32(r6_addr_0);
    r27 = r3;
    r28 = r4;
    r30 = r5;
    r0 = MemoryInline::FlatRead8((r29 + 2983));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135CDC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135CF0;
    }
}

loc_80135CE0:
{
    r3 = r30;
    r4 = 0;
    r5 = 96;
    ctx->lr = 0x80135CF0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80135CF0:
{
    r3 = MemoryInline::FlatRead8((r28 + 2));
    r9 = 0x80370000u;
    r0 = MemoryInline::FlatRead8((r28 + 1));
    r31 = 0;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r0_mrot_0 = (r0_rot_1 & 65280);
    r0_mdest_0 = (r0 & -65281);
    r0 = (r0_mdest_0 | r0_mrot_0);
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r10 = (r10_rot_0 & 1020);
    r0 = (r0 & 40735);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80135D0C:
{
    r9 = (r9 + 17040);
    r3 = r27;
    r4 = (r1 + 8);
    MemoryInline::FlatWrite16(r30, static_cast<uint16_t>(r0));
    r6 = (r28 + 4);
    r5 = 2;
    r7 = 0;
    MemoryInline::FlatWrite32((r29 + 2120), r31);
    r8 = MemoryInline::FlatRead8((r28 + 3));
    r0 = MemoryInline::FlatRead8((r28 + 1));
    r8_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(2));
    r8 = (r8_rot_0 & -4);
    r9_addr_0 = (r9 + r10);
    r9 = MemoryInline::FlatRead32(r9_addr_0);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(26));
    r0 = (r0_rot_2 & 2);
    r8 = (r8 & -4);
    r9 = MemoryInline::FlatRead16((r9 + 2166));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r8 = (static_cast<int32_t>(static_cast<int16_t>(r8)));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r8 | r0);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r0 - r9);
    MemoryInline::FlatWrite16((r30 + 4), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r28 + 1));
    r8 = MemoryInline::FlatRead8((r28 + 2));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_3 & 12);
    r9 = MemoryInline::FlatRead16((r30 + 6));
    r9 = (r9 << 16);
    r9 = (static_cast<int32_t>(r9) >> 16);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(31));
    r0_mrot_1 = (r0_rot_4 & 48);
    r0_mdest_1 = (r0 & -49);
    r0 = (r0_mdest_1 | r0_mrot_1);
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    r0 = (r9 | r0);
    MemoryInline::FlatWrite16((r30 + 6), static_cast<uint16_t>(r0));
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
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80133C60u, func_80133C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r27;
    r4 = (r1 + 8);
    r6 = (r28 + 13);
    r5 = 3;
    r7 = 0;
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
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80133C60u, func_80133C60, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x80135DA4u;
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
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r29 + 2983));
    r0 = (r0 | 2);
    MemoryInline::FlatWrite8((r29 + 2983), static_cast<uint8_t>(r0));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
}

loc_80135DB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80135DDC;
    }
}

loc_80135DB8:
{
    r4 = MemoryInline::FlatRead16((r29 + 2168));
    r4 = (r4 << 16);
    r4 = (static_cast<int32_t>(r4) >> 16);
    r0 = MemoryInline::FlatRead16((r30 + 6));
    r0 = (r0 << 16);
    r0 = (static_cast<int32_t>(r0) >> 16);
    r0 = (r0 - r4);
    MemoryInline::FlatWrite16((r30 + 6), static_cast<uint16_t>(r0));
    r0 = MemoryInline::FlatRead8((r29 + 2316));
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_5 & 255);
    MemoryInline::FlatWrite8((r29 + 2316), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r29 + 2983), static_cast<uint8_t>(r31));
}

loc_80135DDC:
{
    ctx->lr = 0x80135DE0u;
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
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80135E00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135E00(CpuContext* MKW_RESTRICT ctx)
{
    goto loc_80135E00;

loc_80135E00:
{
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000000 gpr_return=0x00000000 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80135E10.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80135E10(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_subfic_ra_0 = 0;
    uint32_t r0_subfic_ra_1 = 0;
    uint32_t r10_addr_0 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r12_addr_0 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r14_addr_0 = 0;
    uint32_t r14_rot_0 = 0;
    uint32_t r14_rot_1 = 0;
    uint32_t r15_addr_0 = 0;
    uint32_t r15_addr_1 = 0;
    uint32_t r15_rot_0 = 0;
    uint32_t r15_rot_1 = 0;
    uint32_t r15_subfic_ra_0 = 0;
    uint32_t r16_addr_0 = 0;
    uint32_t r16_addr_1 = 0;
    uint32_t r16_rot_0 = 0;
    uint32_t r17_addr_0 = 0;
    uint32_t r18_addr_0 = 0;
    uint32_t r18_rot_0 = 0;
    uint32_t r18_rot_1 = 0;
    uint32_t r19_addr_0 = 0;
    uint32_t r19_addr_1 = 0;
    uint32_t r19_rot_0 = 0;
    uint32_t r19_rot_1 = 0;
    uint32_t r19_subfic_ra_0 = 0;
    uint32_t r20_addr_0 = 0;
    uint32_t r23_addr_0 = 0;
    uint32_t r23_rot_0 = 0;
    uint32_t r24_addr_0 = 0;
    uint32_t r25_rot_0 = 0;
    uint32_t r25_rot_1 = 0;
    uint32_t r26_addr_0 = 0;
    uint32_t r27_addr_0 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_subfic_ra_0 = 0;
    uint32_t r3_subfic_ra_1 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint32_t r5_addr_6 = 0;
    uint32_t r5_addr_7 = 0;
    uint32_t r5_addr_8 = 0;
    uint32_t r5_addr_9 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r7_addr_1 = 0;
    uint32_t r7_addr_2 = 0;
    uint32_t r7_addr_3 = 0;
    uint32_t r7_addr_4 = 0;
    uint32_t r7_addr_5 = 0;
    uint32_t r7_addr_6 = 0;
    uint32_t r7_addr_7 = 0;
    uint32_t r7_addr_8 = 0;
    uint32_t r7_addr_9 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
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
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80135E10;

loc_80135E10:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r11 = (r1 + 144);
    // inline leaf 0x80104008 (19 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -72), r14);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -68), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104008
    r4 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + 17040);
    r4_addr_0 = (r4 + r0);
    r31 = MemoryInline::FlatRead32(r4_addr_0);
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_1 & 255);
    MemoryInline::FlatWrite8((r13 + -24925), static_cast<uint8_t>(r0));
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0 = (r0_rot_2 & 63);
    MemoryInline::FlatWrite8((r13 + -24926), static_cast<uint8_t>(r0));
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r6 = MemoryInline::FlatRead8((r13 + -24926));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 255);
    r0 = MemoryInline::FlatRead8((r13 + -24925));
    r4 = (r3 & 76);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80135E60:
{
    r5 = 0x92490000u;
    r3 = 0x80310000u;
    r9 = (r0 * r6);
    r7 = 0x80810000u;
    r8 = (r5 + 9363);
    MemoryInline::FlatWrite8((r13 + -24927), static_cast<uint8_t>(r4));
    r0 = (r7 + -32639);
    r11 = 255;
    r10 = (r4 + r9);
    r5 = 2;
    r9 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r10)) >> 32));
    MemoryInline::FlatWrite8((r13 + -24928), static_cast<uint8_t>(r11));
    r3 = (r3 + -30368);
    r7 = 0;
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(25));
    r9 = (r9_rot_0 & 33554431);
    r9 = (r9 * 255);
    r9 = (r10 - r9);
    r10 = (r9 & 255);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r8)) * static_cast<int64_t>(static_cast<int32_t>(r10))) >> 32));
    r8 = (r8 + r10);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r8);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r8) >> 2);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_1 & 1);
    r8 = (r8 + r9);
    r8 = (r8 * 7);
    r8 = (r10 - r8);
    r30 = (r8 & 255);
    r8 = (r30 * 6);
    r14 = (r8 & 255);
    ctr = r5;
}

loc_80135ED4:
{
    r5 = (r10 & 255);
    r8 = (r7 & 255);
    r9 = (r5 * r6);
    r7 = (r7 + 5);
    r5 = (r1 + 24);
    r5 = (r5 + r8);
    r9 = (r4 + r9);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_2 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_2 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_2);
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_3 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_3 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_3);
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_4 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_4 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_4);
    MemoryInline::FlatWrite8((r5 + 2), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_5 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_5 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_5);
    MemoryInline::FlatWrite8((r5 + 3), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_6 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r10 = (r8 & 255);
    r3_addr_6 = (r3 + r10);
    r8 = MemoryInline::FlatRead8(r3_addr_6);
    MemoryInline::FlatWrite8((r5 + 4), static_cast<uint8_t>(r8));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80135ED4;
    }
}

loc_80135FA0:
{
    MemoryInline::FlatWrite8((r13 + -24925), static_cast<uint8_t>(r10));
    ctx->lr = 0x80135FA8u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = 0x80310000u;
    r7 = MemoryInline::FlatRead8((r1 + 26));
    r5 = (r5 + -30368);
    r20 = MemoryInline::FlatRead8((r1 + 24));
    r5_addr_0 = (r5 + r7);
    r8 = MemoryInline::FlatRead8(r5_addr_0);
    r16 = 0x80310000u;
    r5_addr_1 = (r5 + r20);
    r9 = MemoryInline::FlatRead8(r5_addr_1);
    r16 = (r16 + -30416);
    r0 = MemoryInline::FlatRead8((r1 + 29));
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(29));
    r6 = (r6_rot_0 & -536870912);
    r15_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r15 = (r15_rot_0 & 1);
    r4 = (r14 + r16);
    r6 = (r6 - r15);
    r28 = MemoryInline::FlatRead8((r1 + 25));
    r12_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(3));
    r12 = (r12_rot_0 & -1);
    r16_addr_0 = (r16 + r14);
    r16 = MemoryInline::FlatRead8(r16_addr_0);
    r5_addr_2 = (r5 + r0);
    r6 = MemoryInline::FlatRead8(r5_addr_2);
    r12 = (r12 + r15);
    r15 = (r12 & 255);
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r10 = (r10_rot_0 & -536870912);
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r11 = (r11_rot_0 & 1);
    r18 = (r16 ^ r6);
    r10 = (r10 - r11);
    r5_addr_3 = (r5 + r28);
    r27 = MemoryInline::FlatRead8(r5_addr_3);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(3));
    r10 = (r10_rot_1 & -1);
    r14 = MemoryInline::FlatRead8((r4 + 1));
    r11 = (r10 + r11);
    r17 = PPC_Sraw(static_cast<uint32_t>(r18), static_cast<uint32_t>(r15));
    r16 = (8 - r15);
    r24 = MemoryInline::FlatRead8((r1 + 33));
    r12 = MemoryInline::FlatRead8((r1 + 31));
    r16 = PPC_Slw(static_cast<uint32_t>(r18), static_cast<uint32_t>(r16));
    r26 = MemoryInline::FlatRead8((r1 + 30));
    r16 = (r17 | r16);
    r19 = (r14 ^ r27);
    r11 = (r11 & 255);
    r15 = PPC_Sraw(static_cast<uint32_t>(r19), static_cast<uint32_t>(r11));
    r10 = MemoryInline::FlatRead8((r1 + 28));
    r14 = (8 - r11);
    r5_addr_4 = (r5 + r24);
    r23 = MemoryInline::FlatRead8(r5_addr_4);
    r14 = PPC_Slw(static_cast<uint32_t>(r19), static_cast<uint32_t>(r14));
    r17 = (r16 & 255);
    r14 = (r15 | r14);
    r5_addr_5 = (r5 + r10);
    r11 = MemoryInline::FlatRead8(r5_addr_5);
    r16 = (r14 & 255);
    r14 = MemoryInline::FlatRead8((r1 + 32));
    MemoryInline::FlatWriteRam8((r1 + 40), static_cast<uint8_t>(r14));
    r17 = (r17 - r23);
    r14 = (r16 - r6);
    r5_addr_6 = (r5 + r12);
    r29 = MemoryInline::FlatRead8(r5_addr_6);
    r16 = (r11 ^ r17);
    r5_addr_7 = (r5 + r26);
    r25 = MemoryInline::FlatRead8(r5_addr_7);
    r14 = (r29 ^ r14);
    r15 = MemoryInline::FlatRead8((r4 + 2));
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r22 = (r16 & 255);
    r3 = (r15 ^ r25);
    r21 = (r14 & 255);
    r14 = MemoryInline::FlatRead8((r1 + 40));
    r15_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(29));
    r15 = (r15_rot_1 & -536870912);
    r18_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r29), static_cast<uint32_t>(1));
    r18 = (r18_rot_0 & 1);
    r17 = MemoryInline::FlatRead8((r4 + 3));
    r5_addr_8 = (r5 + r14);
    r16 = MemoryInline::FlatRead8(r5_addr_8);
    r14 = (r30 + 2);
    MemoryInline::FlatWriteRam32((r1 + 48), r14);
    r15 = (r15 - r18);
    r14_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r16), static_cast<uint32_t>(29));
    r14 = (r14_rot_0 & -536870912);
    r16_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r16), static_cast<uint32_t>(1));
    r16 = (r16_rot_0 & 1);
    r14 = (r14 - r16);
    r17 = (r17 ^ r11);
    r14_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r14 = (r14_rot_1 & -1);
    r19_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r15), static_cast<uint32_t>(3));
    r19 = (r19_rot_0 & -1);
    r14 = (r14 + r16);
    r16 = (r3 & 255);
    r15 = (r14 & 255);
    r14 = MemoryInline::FlatRead8((r4 + 4));
    r3 = PPC_Sraw(static_cast<uint32_t>(r16), static_cast<uint32_t>(r15));
    MemoryInline::FlatWriteRam32((r1 + 44), r3);
    r3 = (r19 + r18);
    r18 = (8 - r15);
    MemoryInline::FlatWriteRam32((r1 + 60), r18);
    r19_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(29));
    r19 = (r19_rot_1 & -536870912);
    r18_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(1));
    r18 = (r18_rot_1 & 1);
    r4 = MemoryInline::FlatRead8((r4 + 5));
    r25 = (r19 - r18);
    r19 = (r3 & 255);
    r14 = (r14 ^ r27);
    r17 = (r17 & 255);
    r25_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r25), static_cast<uint32_t>(3));
    r25 = (r25_rot_0 & -1);
    r27 = (r4 ^ r29);
    r18 = (r25 + r18);
    r25 = MemoryInline::FlatRead32((r1 + 60));
    r4 = PPC_Sraw(static_cast<uint32_t>(r17), static_cast<uint32_t>(r19));
    r14 = (r14 & 255);
    r19_subfic_ra_0 = r19;
    r19 = (8 - r19_subfic_ra_0);
    r16 = PPC_Slw(static_cast<uint32_t>(r16), static_cast<uint32_t>(r25));
    r25 = MemoryInline::FlatRead32((r1 + 44));
    r19 = PPC_Slw(static_cast<uint32_t>(r17), static_cast<uint32_t>(r19));
    r18 = (r18 & 255);
    r3 = MemoryInline::FlatRead8((r1 + 27));
    r17 = PPC_Sraw(static_cast<uint32_t>(r14), static_cast<uint32_t>(r18));
    r25 = (r25 | r16);
    r16 = (8 - r18);
    r18 = (r27 & 255);
    r27 = PPC_Sraw(static_cast<uint32_t>(r18), static_cast<uint32_t>(r15));
    r4 = (r4 | r19);
    r19 = PPC_Slw(static_cast<uint32_t>(r14), static_cast<uint32_t>(r16));
    r15_subfic_ra_0 = r15;
    r15 = (8 - r15_subfic_ra_0);
    r16 = PPC_Slw(static_cast<uint32_t>(r18), static_cast<uint32_t>(r15));
    r5_addr_9 = (r5 + r3);
    r15 = MemoryInline::FlatRead8(r5_addr_9);
    r17 = (r17 | r19);
    r14 = (r25 & 255);
    r16 = (r27 | r16);
    r18 = (r4 & 255);
    r4 = (r16 & 255);
    r17 = (r17 & 255);
    r19 = (r14 - r8);
    r16 = (r18 - r15);
    r14 = (r17 - r15);
    r4 = (r4 - r6);
    r15 = (r9 ^ r19);
    r8 = (r8 ^ r16);
    r9 = (r11 ^ r14);
    r11 = (r23 ^ r4);
    r4 = MemoryInline::FlatRead32((r1 + 48));
    r6 = (r15 & 255);
    r8 = (r8 & 255);
    r9 = (r9 & 255);
    r23_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r23 = (r23_rot_0 & -256);
    r11 = (r11 & 255);
    r14 = (r30 + 1);
    r4 = (r3 + r23);
    r25_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(8));
    r25 = (r25_rot_1 & -256);
    MemoryInline::FlatWriteRam32((r1 + 52), r4);
    r30 = (r0 + r23);
    r0 = (r7 + r23);
    MemoryInline::FlatWriteRam32((r1 + 56), r0);
    r29 = (r26 + r23);
    r17 = (r12 + r23);
    r14 = (r10 + r23);
    r10 = (r24 + r23);
    r24 = (r28 + r25);
    r0 = MemoryInline::FlatRead8((r1 + 40));
    r16 = (r11 + r25);
    r12 = (r21 + r25);
    r18 = (r6 + r25);
    r27 = (r20 + r25);
    r20 = (r20 + r23);
    r3 = (r3 + r25);
    r19 = (r9 + r25);
    r26 = (r0 + r23);
    r19_addr_0 = (r19 + r5);
    r0 = MemoryInline::FlatRead8(r19_addr_0);
    r19 = MemoryInline::FlatRead32((r1 + 52));
    r28 = (r28 + r23);
    r23 = (r7 + r25);
    r15 = (r22 + r25);
    r4 = (r8 + r25);
    r19_addr_1 = (r19 + r5);
    r19 = MemoryInline::FlatRead8(r19_addr_1);
    r26_addr_0 = (r26 + r5);
    r25 = MemoryInline::FlatRead8(r26_addr_0);
    r7 = (r1 + 24);
    r24_addr_0 = (r24 + r5);
    r24 = MemoryInline::FlatRead8(r24_addr_0);
    r19 = (r0 ^ r19);
    r17_addr_0 = (r17 + r5);
    r17 = MemoryInline::FlatRead8(r17_addr_0);
    r24 = (r24 ^ r25);
    r16_addr_1 = (r16 + r5);
    r16 = MemoryInline::FlatRead8(r16_addr_1);
    r0 = (r0 ^ r17);
    r14_addr_0 = (r14 + r5);
    r14 = MemoryInline::FlatRead8(r14_addr_0);
    r17 = (r16 ^ r17);
    r12_addr_0 = (r12 + r5);
    r12 = MemoryInline::FlatRead8(r12_addr_0);
    r16 = (r16 ^ r14);
    r30_addr_0 = (r30 + r5);
    r26 = MemoryInline::FlatRead8(r30_addr_0);
    r14 = (r12 ^ r14);
    r12 = (r12 ^ r25);
    r3_addr_7 = (r3 + r5);
    r3 = MemoryInline::FlatRead8(r3_addr_7);
    r18_addr_0 = (r18 + r5);
    r18 = MemoryInline::FlatRead8(r18_addr_0);
    r4_addr_1 = (r4 + r5);
    r25 = MemoryInline::FlatRead8(r4_addr_1);
    r3 = (r3 ^ r26);
    r4 = (r18 ^ r26);
    r10_addr_0 = (r10 + r5);
    r10 = MemoryInline::FlatRead8(r10_addr_0);
    r20_addr_0 = (r20 + r5);
    r20 = MemoryInline::FlatRead8(r20_addr_0);
    r18 = (r18 ^ r10);
    r10 = (r25 ^ r10);
    r20 = (r25 ^ r20);
    r15_addr_0 = (r15 + r5);
    r25 = MemoryInline::FlatRead8(r15_addr_0);
    r15 = MemoryInline::FlatRead32((r1 + 56));
    r28_addr_0 = (r28 + r5);
    r26 = MemoryInline::FlatRead8(r28_addr_0);
    r15_addr_1 = (r15 + r5);
    r15 = MemoryInline::FlatRead8(r15_addr_1);
    r29_addr_0 = (r29 + r5);
    r29 = MemoryInline::FlatRead8(r29_addr_0);
    r28 = (r25 ^ r15);
    r27_addr_0 = (r27 + r5);
    r15 = MemoryInline::FlatRead8(r27_addr_0);
    r23_addr_0 = (r23 + r5);
    r5 = MemoryInline::FlatRead8(r23_addr_0);
    r25 = (r25 ^ r26);
    r15 = (r15 ^ r29);
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r19));
    r5 = (r5 ^ r29);
    MemoryInline::FlatWriteRam8((r1 + 17), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 18), static_cast<uint8_t>(r17));
    MemoryInline::FlatWriteRam8((r1 + 19), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam8((r1 + 20), static_cast<uint8_t>(r14));
    MemoryInline::FlatWriteRam8((r1 + 21), static_cast<uint8_t>(r10));
    MemoryInline::FlatWriteRam8((r1 + 22), static_cast<uint8_t>(r15));
    MemoryInline::FlatWriteRam8((r1 + 23), static_cast<uint8_t>(r24));
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r25));
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r16));
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r20));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r18));
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r12));
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 15), static_cast<uint8_t>(r5));
    r5 = 0;
    r3 = 1;
    r4 = (9 - r5);
    r0 = 2;
    r7_addr_0 = (r7 + r4);
    r4 = MemoryInline::FlatRead8(r7_addr_0);
    r3_subfic_ra_0 = r3;
    r3 = (9 - r3_subfic_ra_0);
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 2828), 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r31 + 2828), static_cast<uint8_t>(r4));
    r4 = (9 - r0);
    r7_addr_1 = (r7 + r3);
    r3 = MemoryInline::FlatRead8(r7_addr_1);
    r0 = 3;
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r31 + 2829), static_cast<uint8_t>(r3));
    r3 = (9 - r0);
    r7_addr_2 = (r7 + r4);
    r4 = MemoryInline::FlatRead8(r7_addr_2);
    r0 = 4;
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r31 + 2830), static_cast<uint8_t>(r4));
    r0_subfic_ra_0 = r0;
    r0 = (9 - r0_subfic_ra_0);
    r7_addr_3 = (r7 + r3);
    r4 = MemoryInline::FlatRead8(r7_addr_3);
    r5 = 5;
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r31 + 2831), static_cast<uint8_t>(r4));
    r4 = (9 - r5);
    r7_addr_4 = (r7 + r0);
    r0 = MemoryInline::FlatRead8(r7_addr_4);
    r3 = 6;
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r31 + 2832), static_cast<uint8_t>(r0));
    r3_subfic_ra_1 = r3;
    r3 = (9 - r3_subfic_ra_1);
    r7_addr_5 = (r7 + r4);
    r4 = MemoryInline::FlatRead8(r7_addr_5);
    r0 = 7;
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r31 + 2833), static_cast<uint8_t>(r4));
    r4 = (9 - r0);
    r7_addr_6 = (r7 + r3);
    r3 = MemoryInline::FlatRead8(r7_addr_6);
    r0 = 8;
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r31 + 2834), static_cast<uint8_t>(r3));
    r3 = (9 - r0);
    r7_addr_7 = (r7 + r4);
    r4 = MemoryInline::FlatRead8(r7_addr_7);
    r0 = 9;
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r31 + 2835), static_cast<uint8_t>(r4));
    r0_subfic_ra_1 = r0;
    r0 = (9 - r0_subfic_ra_1);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(9) >= static_cast<uint32_t>(r0_subfic_ra_1) ? 1u : 0u) << 29);
    r7_addr_8 = (r7 + r3);
    r4 = MemoryInline::FlatRead8(r7_addr_8);
    r3 = (r31 + 2844);
    MemoryInline::WriteResolved8(guest_range_1, 8u, (r31 + 2836), static_cast<uint8_t>(r4));
    r4 = (r1 + 16);
    r7_addr_9 = (r7 + r0);
    r0 = MemoryInline::FlatRead8(r7_addr_9);
    r5 = 8;
    MemoryInline::WriteResolved8(guest_range_1, 9u, (r31 + 2837), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_1, 10u, (r31 + 2838), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_1, 11u, (r31 + 2839), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_1, 12u, (r31 + 2840), static_cast<uint8_t>(r8));
    MemoryInline::WriteResolved8(guest_range_1, 13u, (r31 + 2841), static_cast<uint8_t>(r6));
    MemoryInline::WriteResolved8(guest_range_1, 14u, (r31 + 2842), static_cast<uint8_t>(r21));
    MemoryInline::WriteResolved8(guest_range_1, 15u, (r31 + 2843), static_cast<uint8_t>(r22));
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = (r31 + 2852);
    r4 = (r1 + 8);
    r5 = 8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = 0x801363D0u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 144);
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_2, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_2, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_2, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_2, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_2, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_2, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 148));
    ctx->lr = r0;
    r1 = (r1 + 144);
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFF85F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801363F0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801363F0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r12_addr_0 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r14_addr_0 = 0;
    uint32_t r14_rot_0 = 0;
    uint32_t r14_rot_1 = 0;
    uint32_t r14_rot_2 = 0;
    uint32_t r15_addr_0 = 0;
    uint32_t r15_rot_0 = 0;
    uint32_t r16_addr_0 = 0;
    uint32_t r17_addr_0 = 0;
    uint32_t r18_addr_0 = 0;
    uint32_t r19_addr_0 = 0;
    uint32_t r19_addr_1 = 0;
    uint32_t r19_addr_10 = 0;
    uint32_t r19_addr_2 = 0;
    uint32_t r19_addr_3 = 0;
    uint32_t r19_addr_4 = 0;
    uint32_t r19_addr_5 = 0;
    uint32_t r19_addr_6 = 0;
    uint32_t r19_addr_7 = 0;
    uint32_t r19_addr_8 = 0;
    uint32_t r19_addr_9 = 0;
    uint32_t r20_addr_0 = 0;
    uint32_t r21_addr_0 = 0;
    uint32_t r22_rot_0 = 0;
    uint32_t r23_addr_0 = 0;
    uint32_t r24_rot_0 = 0;
    uint32_t r24_rot_1 = 0;
    uint32_t r25_addr_0 = 0;
    uint32_t r26_addr_0 = 0;
    uint32_t r27_addr_0 = 0;
    uint32_t r27_addr_1 = 0;
    uint32_t r27_addr_2 = 0;
    uint32_t r27_addr_3 = 0;
    uint32_t r27_addr_4 = 0;
    uint32_t r27_addr_5 = 0;
    uint32_t r27_addr_6 = 0;
    uint32_t r27_addr_7 = 0;
    uint32_t r27_addr_8 = 0;
    uint32_t r27_addr_9 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r29_addr_0 = 0;
    uint32_t r30_addr_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_subfic_ra_0 = 0;
    uint32_t r4_subfic_ra_1 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r8_addr_0 = 0;
    uint32_t r8_addr_1 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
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
    uint32_t r14 = ctx->gpr[14];
    uint32_t r15 = ctx->gpr[15];
    uint32_t r16 = ctx->gpr[16];
    uint32_t r17 = ctx->gpr[17];
    uint32_t r18 = ctx->gpr[18];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801363F0;

loc_801363F0:
{
    MemoryInline::FlatWriteRam32((r1 + -144), r1);
    r1 = (r1 + -144);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 148), r0);
    r11 = (r1 + 144);
    // inline leaf 0x80104008 (19 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r14)) << 32) | static_cast<uint32_t>(r15)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -72), r14);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -68), r15);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r16)) << 32) | static_cast<uint32_t>(r17)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -64), r16);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -60), r17);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r18)) << 32) | static_cast<uint32_t>(r19)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -56), r18);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -52), r19);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r20)) << 32) | static_cast<uint32_t>(r21)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -48), r20);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -44), r21);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 64u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 68u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104008
    r4 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r4 + 17040);
    r4_addr_0 = (r4 + r0);
    r31 = MemoryInline::FlatRead32(r4_addr_0);
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(24));
    r0 = (r0_rot_1 & 255);
    MemoryInline::FlatWrite8((r13 + -24925), static_cast<uint8_t>(r0));
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r0 = (r0_rot_2 & 63);
    MemoryInline::FlatWrite8((r13 + -24926), static_cast<uint8_t>(r0));
    // inline leaf 0x800E3D50 (2 guest instruction(s))
    r3 = PPC_Mftb();
    // end of inlined leaf 0x800E3D50
    r6 = MemoryInline::FlatRead8((r13 + -24926));
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(8));
    r3 = (r3_rot_0 & 255);
    r0 = MemoryInline::FlatRead8((r13 + -24925));
    r4 = (r3 & 76);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80136440:
{
    r5 = 0x92490000u;
    r3 = 0x80310000u;
    r9 = (r0 * r6);
    r7 = 0x80810000u;
    r8 = (r5 + 9363);
    MemoryInline::FlatWrite8((r13 + -24927), static_cast<uint8_t>(r4));
    r0 = (r7 + -32639);
    r11 = 255;
    r10 = (r4 + r9);
    r5 = 2;
    r9 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r10)) >> 32));
    MemoryInline::FlatWrite8((r13 + -24928), static_cast<uint8_t>(r11));
    r3 = (r3 + -28016);
    r7 = 0;
    r9_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(25));
    r9 = (r9_rot_0 & 33554431);
    r9 = (r9 * 255);
    r9 = (r10 - r9);
    r10 = (r9 & 255);
    r8 = (static_cast<int32_t>((static_cast<int64_t>(static_cast<int32_t>(r8)) * static_cast<int64_t>(static_cast<int32_t>(r10))) >> 32));
    r8 = (r8 + r10);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r8);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(2) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r8 = (static_cast<int32_t>(r8) >> 2);
    r9_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(1));
    r9 = (r9_rot_1 & 1);
    r8 = (r8 + r9);
    r8 = (r8 * 7);
    r8 = (r10 - r8);
    r30 = (r8 & 255);
    r8 = (r30 * 6);
    r14 = (r8 & 255);
    ctr = r5;
}

loc_801364B4:
{
    r5 = (r10 & 255);
    r8 = (r7 & 255);
    r9 = (r5 * r6);
    r7 = (r7 + 5);
    r5 = (r1 + 24);
    r5 = (r5 + r8);
    r9 = (r4 + r9);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_2 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_2 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_2);
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_3 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_3 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_3);
    MemoryInline::FlatWrite8((r5 + 1), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_4 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_4 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_4);
    MemoryInline::FlatWrite8((r5 + 2), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_5 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r9 = (r8 & 255);
    r8 = (r9 * r6);
    r3_addr_5 = (r3 + r9);
    r9 = MemoryInline::FlatRead8(r3_addr_5);
    MemoryInline::FlatWrite8((r5 + 3), static_cast<uint8_t>(r9));
    r9 = (r4 + r8);
    r8 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r9)) >> 32));
    r8_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(25));
    r8 = (r8_rot_6 & 33554431);
    r8 = (r8 * 255);
    r8 = (r9 - r8);
    r10 = (r8 & 255);
    r3_addr_6 = (r3 + r10);
    r8 = MemoryInline::FlatRead8(r3_addr_6);
    MemoryInline::FlatWrite8((r5 + 4), static_cast<uint8_t>(r8));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801364B4;
    }
}

loc_80136580:
{
    MemoryInline::FlatWrite8((r13 + -24925), static_cast<uint8_t>(r10));
    ctx->lr = 0x80136588u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = 0x80310000u;
    r23 = MemoryInline::FlatRead8((r1 + 25));
    r27 = (r27 + -28016);
    r21 = MemoryInline::FlatRead8((r1 + 26));
    r27_addr_0 = (r27 + r23);
    r22 = MemoryInline::FlatRead8(r27_addr_0);
    r7 = 0x80310000u;
    r7 = (r7 + -28064);
    r27_addr_1 = (r27 + r21);
    r12 = MemoryInline::FlatRead8(r27_addr_1);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(29));
    r0 = (r0_rot_3 & -536870912);
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r22), static_cast<uint32_t>(1));
    r5 = (r5_rot_0 & 1);
    r0 = (r0 - r5);
    r8 = MemoryInline::FlatRead8((r1 + 24));
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r4 = (r4_rot_0 & -1);
    r6_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(1));
    r6 = (r6_rot_0 & 1);
    r4 = (r4 + r5);
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(29));
    r0 = (r0_rot_4 & -536870912);
    r5 = (r0 - r6);
    r27_addr_2 = (r27 + r8);
    r16 = MemoryInline::FlatRead8(r27_addr_2);
    r7_addr_0 = (r7 + r14);
    r9 = MemoryInline::FlatRead8(r7_addr_0);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(3));
    r5 = (r5_rot_1 & -1);
    r20 = MemoryInline::FlatRead8((r1 + 28));
    r6 = (r5 + r6);
    r5 = MemoryInline::FlatRead8((r1 + 30));
    r10 = (r9 ^ r16);
    r0 = MemoryInline::FlatRead8((r1 + 32));
    r4 = (r4 & 255);
    r28 = (r14 + r7);
    MemoryInline::FlatWriteRam8((r1 + 41), static_cast<uint8_t>(r5));
    r7 = (8 - r4);
    r9 = (r6 & 255);
    r7 = PPC_Sraw(static_cast<uint32_t>(r10), static_cast<uint32_t>(r7));
    r4 = PPC_Slw(static_cast<uint32_t>(r10), static_cast<uint32_t>(r4));
    r14 = (r4 | r7);
    MemoryInline::FlatWriteRam8((r1 + 40), static_cast<uint8_t>(r0));
    r27_addr_3 = (r27 + r0);
    r0 = MemoryInline::FlatRead8(r27_addr_3);
    r17 = (8 - r9);
    r6 = MemoryInline::FlatRead8((r1 + 41));
    r4 = MemoryInline::FlatRead8((r28 + 2));
    r10_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r10 = (r10_rot_0 & -536870912);
    r27_addr_4 = (r27 + r6);
    r11 = MemoryInline::FlatRead8(r27_addr_4);
    r6 = (r14 & 255);
    r15_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r15 = (r15_rot_0 & 1);
    r27_addr_5 = (r27 + r20);
    r19 = MemoryInline::FlatRead8(r27_addr_5);
    r7 = MemoryInline::FlatRead8((r28 + 1));
    r14 = (r10 - r15);
    r5 = MemoryInline::FlatRead8((r1 + 27));
    r24 = (r11 + r6);
    r7 = (r7 ^ r19);
    r18 = MemoryInline::FlatRead8((r1 + 31));
    r9 = PPC_Slw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r9));
    r27_addr_6 = (r27 + r5);
    r10 = MemoryInline::FlatRead8(r27_addr_6);
    r7 = PPC_Sraw(static_cast<uint32_t>(r7), static_cast<uint32_t>(r17));
    r27_addr_7 = (r27 + r18);
    r17 = MemoryInline::FlatRead8(r27_addr_7);
    r7 = (r9 | r7);
    r14_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r14 = (r14_rot_0 & -1);
    r9 = (r14 + r15);
    MemoryInline::FlatWriteRam32((r1 + 36), r3);
    r6 = (r7 & 255);
    r14 = (r17 ^ r24);
    r6 = (r10 + r6);
    r4 = (r4 ^ r12);
    r7 = (r22 ^ r6);
    r26 = (r9 & 255);
    r6 = (r14 & 255);
    r7 = (r7 & 255);
    r3 = MemoryInline::FlatRead8((r1 + 33));
    r29 = (r4 & 255);
    r9 = (8 - r26);
    r14 = MemoryInline::FlatRead8((r28 + 3));
    r27_addr_8 = (r27 + r3);
    r4 = MemoryInline::FlatRead8(r27_addr_8);
    r12 = (r30 + 2);
    r25 = (r14 ^ r11);
    r9 = PPC_Sraw(static_cast<uint32_t>(r29), static_cast<uint32_t>(r9));
    r11_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(29));
    r11 = (r11_rot_0 & -536870912);
    r24_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r24 = (r24_rot_0 & 1);
    MemoryInline::FlatWriteRam32((r1 + 56), r12);
    r12 = (r11 - r24);
    r14_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r12), static_cast<uint32_t>(3));
    r14 = (r14_rot_1 & -1);
    r11 = MemoryInline::FlatRead8((r28 + 5));
    r14 = (r14 + r24);
    MemoryInline::FlatWriteRam32((r1 + 44), r9);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r9 = (r9_rot_2 & -536870912);
    r10_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r10 = (r10_rot_1 & 1);
    r24 = (r14 & 255);
    MemoryInline::FlatWriteRam32((r1 + 52), r11);
    r14 = (r9 - r10);
    r11_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r19), static_cast<uint32_t>(29));
    r11 = (r11_rot_1 & -536870912);
    r9 = (8 - r24);
    r12_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r19), static_cast<uint32_t>(1));
    r12 = (r12_rot_0 & 1);
    r14_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r14), static_cast<uint32_t>(3));
    r14 = (r14_rot_2 & -1);
    r25 = (r25 & 255);
    r11 = (r11 - r12);
    MemoryInline::FlatWriteRam32((r1 + 48), r9);
    r10 = (r14 + r10);
    r15 = MemoryInline::FlatRead8((r1 + 29));
    r14 = MemoryInline::FlatRead32((r1 + 48));
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(3));
    r11 = (r11_rot_2 & -1);
    r11 = (r11 + r12);
    r12 = MemoryInline::FlatRead8((r28 + 4));
    r27_addr_9 = (r27 + r15);
    r9 = MemoryInline::FlatRead8(r27_addr_9);
    r28 = (r11 & 255);
    r14 = PPC_Sraw(static_cast<uint32_t>(r25), static_cast<uint32_t>(r14));
    r24 = PPC_Slw(static_cast<uint32_t>(r25), static_cast<uint32_t>(r24));
    r11 = (r12 ^ r9);
    r12 = (8 - r28);
    r12 = PPC_Sraw(static_cast<uint32_t>(r11), static_cast<uint32_t>(r12));
    r25 = MemoryInline::FlatRead32((r1 + 44));
    r26 = PPC_Slw(static_cast<uint32_t>(r29), static_cast<uint32_t>(r26));
    r11 = PPC_Slw(static_cast<uint32_t>(r11), static_cast<uint32_t>(r28));
    r25 = (r26 | r25);
    r26 = MemoryInline::FlatRead32((r1 + 52));
    r14 = (r24 | r14);
    r11 = (r11 | r12);
    r10 = (r10 & 255);
    r4 = (r26 ^ r4);
    r26 = (8 - r10);
    r12 = (r14 & 255);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r10));
    r24 = (r25 & 255);
    r4 = PPC_Sraw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r26));
    r4 = (r10 | r4);
    r10 = (r11 & 255);
    r11 = (r17 + r12);
    r14 = (r19 + r24);
    r10 = (r0 + r10);
    r4 = (r4 & 255);
    r0 = (r0 + r4);
    r11 = (r16 ^ r11);
    r10 = (r22 ^ r10);
    r12 = (r9 ^ r14);
    r4 = (r9 ^ r0);
    r9 = (r11 & 255);
    r11 = (r4 & 255);
    r4 = MemoryInline::FlatRead32((r1 + 56));
    r0 = (r12 & 255);
    r10 = (r10 & 255);
    r22_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r22 = (r22_rot_0 & -256);
    r28 = (r3 + r22);
    r3 = MemoryInline::FlatRead8((r1 + 41));
    r4 = (r30 + 1);
    r29 = (r15 + r22);
    r25 = (r3 + r22);
    r3 = MemoryInline::FlatRead8((r1 + 40));
    r24_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r24 = (r24_rot_1 & -256);
    r16 = (r18 + r22);
    r4 = (r21 + r22);
    r12 = (r20 + r22);
    r18 = (r3 + r22);
    r3 = (r23 + r24);
    r30 = (r5 + r22);
    r15 = (r11 + r24);
    MemoryInline::FlatWriteRam32((r1 + 60), r4);
    r4 = (r7 + r24);
    r17 = (r0 + r24);
    r14 = (r6 + r24);
    r20 = (r8 + r24);
    r23 = (r23 + r22);
    r8 = (r8 + r22);
    r19 = (r10 + r24);
    r5 = (r5 + r24);
    r19_addr_0 = (r19 + r27);
    r22 = MemoryInline::FlatRead8(r19_addr_0);
    r26 = (r9 + r24);
    r21 = (r21 + r24);
    r30_addr_0 = (r30 + r27);
    r24 = MemoryInline::FlatRead8(r30_addr_0);
    r19 = (r1 + 24);
    r16_addr_0 = (r16 + r27);
    r16 = MemoryInline::FlatRead8(r16_addr_0);
    r24 = (r22 ^ r24);
    r15_addr_0 = (r15 + r27);
    r15 = MemoryInline::FlatRead8(r15_addr_0);
    r22 = (r22 ^ r16);
    r12_addr_0 = (r12 + r27);
    r12 = MemoryInline::FlatRead8(r12_addr_0);
    r16 = (r15 ^ r16);
    r4_addr_1 = (r4 + r27);
    r4 = MemoryInline::FlatRead8(r4_addr_1);
    r15 = (r15 ^ r12);
    r18_addr_0 = (r18 + r27);
    r18 = MemoryInline::FlatRead8(r18_addr_0);
    r12 = (r4 ^ r12);
    r3_addr_7 = (r3 + r27);
    r3 = MemoryInline::FlatRead8(r3_addr_7);
    r4 = (r4 ^ r18);
    r29_addr_0 = (r29 + r27);
    r29 = MemoryInline::FlatRead8(r29_addr_0);
    r18 = (r3 ^ r18);
    r28_addr_0 = (r28 + r27);
    r3 = MemoryInline::FlatRead8(r28_addr_0);
    r5_addr_0 = (r5 + r27);
    r5 = MemoryInline::FlatRead8(r5_addr_0);
    r17_addr_0 = (r17 + r27);
    r17 = MemoryInline::FlatRead8(r17_addr_0);
    r26_addr_0 = (r26 + r27);
    r28 = MemoryInline::FlatRead8(r26_addr_0);
    r5 = (r5 ^ r29);
    r26 = (r17 ^ r29);
    r17 = (r17 ^ r3);
    r3 = (r28 ^ r3);
    r8_addr_0 = (r8 + r27);
    r8 = MemoryInline::FlatRead8(r8_addr_0);
    r14_addr_0 = (r14 + r27);
    r14 = MemoryInline::FlatRead8(r14_addr_0);
    r28 = (r28 ^ r8);
    r8 = MemoryInline::FlatRead32((r1 + 60));
    r23_addr_0 = (r23 + r27);
    r23 = MemoryInline::FlatRead8(r23_addr_0);
    r8_addr_1 = (r8 + r27);
    r8 = MemoryInline::FlatRead8(r8_addr_1);
    r25_addr_0 = (r25 + r27);
    r25 = MemoryInline::FlatRead8(r25_addr_0);
    r29 = (r14 ^ r8);
    r20_addr_0 = (r20 + r27);
    r8 = MemoryInline::FlatRead8(r20_addr_0);
    r20 = (r14 ^ r23);
    r21_addr_0 = (r21 + r27);
    r14 = MemoryInline::FlatRead8(r21_addr_0);
    r21 = (r8 ^ r25);
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r24));
    r8 = (r14 ^ r25);
    MemoryInline::FlatWriteRam8((r1 + 17), static_cast<uint8_t>(r26));
    MemoryInline::FlatWriteRam8((r1 + 18), static_cast<uint8_t>(r16));
    MemoryInline::FlatWriteRam8((r1 + 19), static_cast<uint8_t>(r29));
    MemoryInline::FlatWriteRam8((r1 + 20), static_cast<uint8_t>(r12));
    MemoryInline::FlatWriteRam8((r1 + 21), static_cast<uint8_t>(r3));
    MemoryInline::FlatWriteRam8((r1 + 22), static_cast<uint8_t>(r21));
    MemoryInline::FlatWriteRam8((r1 + 23), static_cast<uint8_t>(r18));
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r20));
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r15));
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r28));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r17));
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r22));
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r1 + 15), static_cast<uint8_t>(r8));
    r3 = 0;
    r4 = 1;
    r12 = (9 - r3);
    r19_addr_1 = (r19 + r12);
    r5 = MemoryInline::FlatRead8(r19_addr_1);
    r4_subfic_ra_0 = r4;
    r4 = (9 - r4_subfic_ra_0);
    guest_range_1 = MemoryInline::ResolveRangeHost((r31 + 2828), 0, 16u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r31 + 2828), static_cast<uint8_t>(r5));
    r3 = 2;
    r19_addr_2 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_2);
    r5 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 1u, (r31 + 2829), static_cast<uint8_t>(r4));
    r3 = 3;
    r19_addr_3 = (r19 + r5);
    r5 = MemoryInline::FlatRead8(r19_addr_3);
    r4 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 2u, (r31 + 2830), static_cast<uint8_t>(r5));
    r3 = 4;
    r19_addr_4 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_4);
    r5 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 3u, (r31 + 2831), static_cast<uint8_t>(r4));
    r3 = 5;
    r19_addr_5 = (r19 + r5);
    r8 = MemoryInline::FlatRead8(r19_addr_5);
    r12 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 4u, (r31 + 2832), static_cast<uint8_t>(r8));
    r4 = 6;
    r19_addr_6 = (r19 + r12);
    r5 = MemoryInline::FlatRead8(r19_addr_6);
    r4_subfic_ra_1 = r4;
    r4 = (9 - r4_subfic_ra_1);
    MemoryInline::WriteResolved8(guest_range_1, 5u, (r31 + 2833), static_cast<uint8_t>(r5));
    r3 = 7;
    r19_addr_7 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_7);
    r5 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 6u, (r31 + 2834), static_cast<uint8_t>(r4));
    r3 = 8;
    r19_addr_8 = (r19 + r5);
    r5 = MemoryInline::FlatRead8(r19_addr_8);
    r4 = (9 - r3);
    MemoryInline::WriteResolved8(guest_range_1, 7u, (r31 + 2835), static_cast<uint8_t>(r5));
    r3 = 9;
    r19_addr_9 = (r19 + r4);
    r4 = MemoryInline::FlatRead8(r19_addr_9);
    r5 = (9 - r3);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(9) >= static_cast<uint32_t>(r3) ? 1u : 0u) << 29);
    MemoryInline::WriteResolved8(guest_range_1, 8u, (r31 + 2836), static_cast<uint8_t>(r4));
    r3 = (r31 + 2844);
    r19_addr_10 = (r19 + r5);
    r8 = MemoryInline::FlatRead8(r19_addr_10);
    r4 = (r1 + 16);
    MemoryInline::WriteResolved8(guest_range_1, 9u, (r31 + 2837), static_cast<uint8_t>(r8));
    r5 = 8;
    MemoryInline::WriteResolved8(guest_range_1, 10u, (r31 + 2838), static_cast<uint8_t>(r11));
    MemoryInline::WriteResolved8(guest_range_1, 11u, (r31 + 2839), static_cast<uint8_t>(r10));
    MemoryInline::WriteResolved8(guest_range_1, 12u, (r31 + 2840), static_cast<uint8_t>(r9));
    MemoryInline::WriteResolved8(guest_range_1, 13u, (r31 + 2841), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_1, 14u, (r31 + 2842), static_cast<uint8_t>(r7));
    MemoryInline::WriteResolved8(guest_range_1, 15u, (r31 + 2843), static_cast<uint8_t>(r6));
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = (r31 + 2852);
    r4 = (r1 + 8);
    r5 = 8;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = 0x801369C8u;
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r14 = ctx->gpr[14];
    r15 = ctx->gpr[15];
    r16 = ctx->gpr[16];
    r17 = ctx->gpr[17];
    r18 = ctx->gpr[18];
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r11 = (r1 + 144);
    // inline leaf 0x80104054 (19 guest instruction(s))
    guest_range_2 = MemoryInline::ResolveRangeHost((r11 + -72), 0, 72u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 0u);
        if (resolved_pair.valid) {
            r14 = resolved_pair.first;
            r15 = resolved_pair.second;
        } else {
            r14 = MemoryInline::ReadResolved32(guest_range_2, 0u, (r11 + -72));
            r15 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r11 + -68));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 8u);
        if (resolved_pair.valid) {
            r16 = resolved_pair.first;
            r17 = resolved_pair.second;
        } else {
            r16 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r11 + -64));
            r17 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r11 + -60));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 16u);
        if (resolved_pair.valid) {
            r18 = resolved_pair.first;
            r19 = resolved_pair.second;
        } else {
            r18 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r11 + -56));
            r19 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r11 + -52));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 24u);
        if (resolved_pair.valid) {
            r20 = resolved_pair.first;
            r21 = resolved_pair.second;
        } else {
            r20 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r11 + -48));
            r21 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r11 + -44));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 32u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_2, 32u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_2, 36u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 40u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_2, 40u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_2, 44u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 48u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_2, 48u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_2, 52u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 56u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_2, 56u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_2, 60u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_2, 64u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_2, 64u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_2, 68u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104054
    r0 = MemoryInline::FlatRead32((r1 + 148));
    ctx->lr = r0;
    r1 = (r1 + 144);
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
    ctx->gpr[14] = r14;
    ctx->gpr[15] = r15;
    ctx->gpr[16] = r16;
    ctx->gpr[17] = r17;
    ctx->gpr[18] = r18;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFF85F gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801369E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801369E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r10_rot_0 = 0;
    uint32_t r10_rot_1 = 0;
    uint32_t r10_rot_2 = 0;
    uint32_t r10_rot_3 = 0;
    uint32_t r10_rot_4 = 0;
    uint32_t r10_rot_5 = 0;
    uint32_t r10_rot_6 = 0;
    uint32_t r10_rot_7 = 0;
    uint32_t r10_rot_8 = 0;
    uint32_t r11_rot_0 = 0;
    uint32_t r11_rot_1 = 0;
    uint32_t r11_rot_2 = 0;
    uint32_t r11_rot_3 = 0;
    uint32_t r11_rot_4 = 0;
    uint32_t r11_rot_5 = 0;
    uint32_t r11_rot_6 = 0;
    uint32_t r11_rot_7 = 0;
    uint32_t r12_rot_0 = 0;
    uint32_t r12_rot_1 = 0;
    uint32_t r12_rot_2 = 0;
    uint32_t r12_rot_3 = 0;
    uint32_t r12_rot_4 = 0;
    uint32_t r12_rot_5 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r4_addr_3 = 0;
    uint32_t r4_addr_4 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r7_addr_0 = 0;
    uint32_t r9_rot_0 = 0;
    uint32_t r9_rot_1 = 0;
    uint32_t r9_rot_2 = 0;
    uint32_t r9_rot_3 = 0;
    uint32_t r9_rot_4 = 0;
    uint32_t r9_rot_5 = 0;
    uint32_t r9_rot_6 = 0;
    uint32_t r9_rot_7 = 0;
    uint32_t r9_rot_8 = 0;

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
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801369E0;

loc_801369E0:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r7 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r7 = (r7 + 17040);
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r7_addr_0 = (r7 + r0);
    r7 = MemoryInline::FlatRead32(r7_addr_0);
    r3 = MemoryInline::FlatRead8((r7 + 2949));
    r0 = (r3 + 254);
    r0 = (r0 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80136A14:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80136CAC;
    }
}

loc_80136A18:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80136A1C:
{
    r8 = 0;
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80136CAC;
    }
}

loc_80136A24:
{
}

loc_80136A28:
{
    r3 = (r5 + 65536);
    r3 = (r3 + -8);
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(8))) {
        goto loc_80136C54;
    }
}

loc_80136A34:
{
    r3 = (r3 & 65535);
    r0 = (r3 + 7);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    ctr = r0;
}

loc_80136A48:
{
    if ((static_cast<uint32_t>(r3) <= static_cast<uint32_t>(0))) {
        goto loc_80136C54;
    }
}

loc_80136A4C:
{
    r29 = (r8 & 65535);
    r3 = (r8 + 1);
    r11 = (r6 + r29);
    r0 = (r8 + 2);
    r10_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(29));
    r10 = (r10_rot_2 & -536870912);
    r9 = (r3 & 65535);
    r12_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(1));
    r12 = (r12_rot_2 & 1);
    r3 = (r4 + r29);
    r10 = (r10 - r12);
    r11 = (r6 + r9);
    r10_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(3));
    r10 = (r10_rot_3 & -1);
    r9 = (r0 & 65535);
    r10 = (r10 + r12);
    r0 = (r8 + 3);
    r12 = (r10 & 255);
    r31 = MemoryInline::FlatRead8(r3);
    r29 = (r7 + r12);
    r10_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(29));
    r10 = (r10_rot_4 & -536870912);
    r30 = MemoryInline::FlatRead8((r29 + 2852));
    r12_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r11), static_cast<uint32_t>(1));
    r12 = (r12_rot_3 & 1);
    r10 = (r10 - r12);
    r29 = MemoryInline::FlatRead8((r29 + 2844));
    r11_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(3));
    r11 = (r11_rot_2 & -1);
    r30 = (r31 ^ r30);
    r10 = (r6 + r9);
    r0 = (r0 & 65535);
    r9 = (r11 + r12);
    r11 = (r29 + r30);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r11));
    r11 = (r9 & 255);
    r29 = (r7 + r11);
    r9_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r9 = (r9_rot_2 & -536870912);
    r11_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r11 = (r11_rot_3 & 1);
    r30 = MemoryInline::FlatRead8((r3 + 1));
    r10 = (r9 - r11);
    r9 = (r6 + r0);
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(3));
    r0 = (r0_rot_3 & -1);
    r12 = MemoryInline::FlatRead8((r29 + 2852));
    r10 = (r0 + r11);
    r31 = MemoryInline::FlatRead8((r29 + 2844));
    r0 = (r8 + 4);
    r11 = (r30 ^ r12);
    r28 = (r10 & 255);
    r0 = (r0 & 65535);
    r10 = (r6 + r0);
    r29 = (r7 + r28);
    r0 = (r31 + r11);
    MemoryInline::FlatWrite8((r3 + 1), static_cast<uint8_t>(r0));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0 = (r0_rot_4 & -536870912);
    r11_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r11 = (r11_rot_4 & 1);
    r9 = (r0 - r11);
    r30 = MemoryInline::FlatRead8((r3 + 2));
    r0 = (r8 + 5);
    r12 = MemoryInline::FlatRead8((r29 + 2852));
    r9_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(3));
    r9 = (r9_rot_3 & -1);
    r9 = (r9 + r11);
    r0 = (r0 & 65535);
    r31 = (r9 & 255);
    r11 = MemoryInline::FlatRead8((r29 + 2844));
    r9 = (r6 + r0);
    r0 = (r30 ^ r12);
    r0 = (r11 + r0);
    MemoryInline::FlatWrite8((r3 + 2), static_cast<uint8_t>(r0));
    r29 = (r7 + r31);
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & -536870912);
    r10_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r10 = (r10_rot_5 & 1);
    r0 = (r0 - r10);
    r12 = MemoryInline::FlatRead8((r3 + 3));
    r11 = MemoryInline::FlatRead8((r29 + 2852));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_6 & -1);
    r10 = (r0 + r10);
    r30 = MemoryInline::FlatRead8((r29 + 2844));
    r11 = (r12 ^ r11);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0 = (r0_rot_7 & -536870912);
    r11 = (r30 + r11);
    MemoryInline::FlatWrite8((r3 + 3), static_cast<uint8_t>(r11));
    r10 = (r10 & 255);
    r9_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r9 = (r9_rot_4 & 1);
    r12 = (r7 + r10);
    r11 = MemoryInline::FlatRead8((r3 + 4));
    r10 = MemoryInline::FlatRead8((r12 + 2852));
    r0 = (r0 - r9);
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_8 & -1);
    r12 = MemoryInline::FlatRead8((r12 + 2844));
    r10 = (r11 ^ r10);
    r10 = (r12 + r10);
    r0 = (r0 + r9);
    MemoryInline::FlatWrite8((r3 + 4), static_cast<uint8_t>(r10));
    r9 = (r0 & 255);
    r0 = (r8 + 6);
    r29 = (r7 + r9);
    r9 = (r0 & 65535);
    r31 = MemoryInline::FlatRead8((r3 + 5));
    r10 = (r6 + r9);
    r0 = (r8 + 7);
    r9_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(29));
    r9 = (r9_rot_5 & -536870912);
    r12 = MemoryInline::FlatRead8((r29 + 2852));
    r11_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r10), static_cast<uint32_t>(1));
    r11 = (r11_rot_5 & 1);
    r0 = (r0 & 65535);
    r9 = (r9 - r11);
    r30 = MemoryInline::FlatRead8((r29 + 2844));
    r10_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(3));
    r10 = (r10_rot_6 & -1);
    r12 = (r31 ^ r12);
    r9 = (r6 + r0);
    r8 = (r8 + 8);
    r0 = (r10 + r11);
    r10 = (r30 + r12);
    MemoryInline::FlatWrite8((r3 + 5), static_cast<uint8_t>(r10));
    r10 = (r0 & 255);
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(29));
    r0 = (r0_rot_9 & -536870912);
    r9_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r9), static_cast<uint32_t>(1));
    r9 = (r9_rot_6 & 1);
    r12 = (r7 + r10);
    r11 = MemoryInline::FlatRead8((r3 + 6));
    r0 = (r0 - r9);
    r10 = MemoryInline::FlatRead8((r12 + 2852));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_10 & -1);
    r12 = MemoryInline::FlatRead8((r12 + 2844));
    r0 = (r0 + r9);
    r9 = (r11 ^ r10);
    r9 = (r12 + r9);
    MemoryInline::FlatWrite8((r3 + 6), static_cast<uint8_t>(r9));
    r0 = (r0 & 255);
    r10 = (r7 + r0);
    r9 = MemoryInline::FlatRead8((r3 + 7));
    r0 = MemoryInline::FlatRead8((r10 + 2852));
    r10 = MemoryInline::FlatRead8((r10 + 2844));
    r0 = (r9 ^ r0);
    r0 = (r10 + r0);
    MemoryInline::FlatWrite8((r3 + 7), static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136A4C;
    }
}

loc_80136C54:
{
    r3 = (r8 & 65535);
    r0 = (r5 - r3);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
}

loc_80136C64:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80136CAC;
    }
}

loc_80136C68:
{
    r9 = (r8 & 65535);
    r8 = (r8 + 1);
    r5 = (r6 + r9);
    r4_addr_2 = (r4 + r9);
    r3 = MemoryInline::FlatRead8(r4_addr_2);
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(29));
    r0 = (r0_rot_13 & -536870912);
    r5_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(1));
    r5 = (r5_rot_2 & 1);
    r0 = (r0 - r5);
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(3));
    r0 = (r0_rot_14 & -1);
    r0 = (r0 + r5);
    r0 = (r0 & 255);
    r5 = (r7 + r0);
    r0 = MemoryInline::FlatRead8((r5 + 2852));
    r5 = MemoryInline::FlatRead8((r5 + 2844));
    r0 = (r3 ^ r0);
    r0 = (r5 + r0);
    r4_addr_3 = (r4 + r9);
    MemoryInline::FlatWrite8(r4_addr_3, static_cast<uint8_t>(r0));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136C68;
    }
}

loc_80136CAC:
{
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[5] = r5;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF0001FFB gpr_write=0xF0001FAB gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80136CD0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80136CD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3_rot_0 = 0;
    uint32_t r4_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];

    goto loc_80136CD0;

loc_80136CD0:
{
    r4 = 0x80370000u;
    r3_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r3 = (r3_rot_0 & -4);
    r4 = (r4 + 17040);
    r0 = 0;
    r4_addr_0 = (r4 + r3);
    r3 = MemoryInline::FlatRead32(r4_addr_0);
    MemoryInline::FlatWrite32((r3 + 2956), r0);
    MemoryInline::FlatWrite32((r3 + 2960), r0);
    MemoryInline::FlatWrite16((r3 + 2964), static_cast<uint16_t>(r0));
    MemoryInline::FlatWrite32((r3 + 2968), r0);
    MemoryInline::FlatWrite32((r3 + 2972), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80136D00.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80136D00(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r27_mdest_0 = 0;
    uint32_t r27_mdest_1 = 0;
    uint32_t r27_mdest_2 = 0;
    uint32_t r27_mrot_0 = 0;
    uint32_t r27_mrot_1 = 0;
    uint32_t r27_mrot_2 = 0;
    uint32_t r27_rot_0 = 0;
    uint32_t r27_rot_1 = 0;
    uint32_t r27_rot_2 = 0;
    uint32_t r9_addr_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80136D00;

loc_80136D00:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x8010402C (10 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -4), r31);
    // end of inlined leaf 0x8010402C
    r9 = 0x80370000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r9 = (r9 + 17040);
    r23 = r3;
    r9_addr_0 = (r9 + r0);
    r31 = MemoryInline::FlatRead32(r9_addr_0);
    r24 = r4;
    r25 = r5;
    r26 = r6;
    r27 = r7;
    r28 = r8;
    ctx->lr = 0x80136D40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r29 = MemoryInline::FlatRead32((r31 + 2304));
    r30 = MemoryInline::FlatRead32((r31 + 2336));
    ctx->lr = 0x80136D4Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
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
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80136D50:
{
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(-1))) {
        goto loc_80136D94;
    }
}

loc_80136D54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80136D58:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80136D64;
    }
}

loc_80136D5C:
{
    r29 = -2;
    goto loc_80136D94;
}

loc_80136D64:
{
    r27_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r26), static_cast<uint32_t>(16));
    r27_mrot_1 = (r27_rot_1 & 16711680);
    r27_mdest_1 = (r27 & -16711681);
    r27 = (r27_mdest_1 | r27_mrot_1);
    r4 = r24;
    r5 = r25;
    r7 = r28;
    r3 = (r31 + 352);
    r6 = (r27 | 67108864);
    ctx->lr = 0x80136D80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8012F140u, func_8012F140, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = (0 - r3);
    r0 = -2;
    r3 = (r4 | r3);
    {
        const uint32_t ppcCarryValue = static_cast<uint32_t>(r3);
        const uint32_t ppcCarryShift = static_cast<uint32_t>(31) & 0x3Fu;
        const bool ppcCarryNegative = (ppcCarryValue & 0x80000000u) != 0;
        const uint32_t ppcCarry = ppcCarryShift == 0 ? 0u : (ppcCarryShift >= 32 ? (ppcCarryNegative && ppcCarryValue != 0 ? 1u : 0u) : (ppcCarryNegative && (ppcCarryValue & ((1u << ppcCarryShift) - 1u)) != 0 ? 1u : 0u));
        xer = (xer & 0xDFFFFFFFu) | (ppcCarry << 29);
    }
    r3 = (static_cast<int32_t>(r3) >> 31);
    r29 = (r0 & ~r3);
}

loc_80136D94:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_80136D98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80136DB8;
    }
}

loc_80136D9C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80136DA0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80136DB8;
    }
}

loc_80136DA4:
{
    r12 = r28;
    r3 = r23;
    r4 = r29;
    ctr = r12;
    ctx->lr = 0x80136DB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r11 = ctx->gpr[11];
    r12 = ctx->gpr[12];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80136DB8:
{
    r11 = (r1 + 48);
    r3 = r29;
    // inline leaf 0x80104078 (10 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -36), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r23 = resolved_pair.first;
            r24 = resolved_pair.second;
        } else {
            r23 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -36));
            r24 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -28));
            r26 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -20));
            r28 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -16));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -12));
            r30 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -8));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -4));
    // end of inlined leaf 0x80104078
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
    ctx->gpr[9] = r9;
    ctx->gpr[11] = r11;
    ctx->gpr[12] = r12;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80136DE0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80136DE0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r5_addic_src_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80136DE0;

loc_80136DE0:
{
    r5 = MemoryInline::FlatRead32(r3);
    r6 = (r3 + 4);
    r0 = MemoryInline::FlatRead32(r4);
    r3 = (r4 + 4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80136DF4:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80136E00;
    }
}

loc_80136DF8:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80136E00:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80136E0C;
    }
}

loc_80136E04:
{
    r3 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80136E0C:
{
    r5_addic_src_0 = r5;
    r5 = (r5_addic_src_0 + -1);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r5_addic_src_0)) + static_cast<uint64_t>(static_cast<uint32_t>(-1)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80136E10:
{
    r4_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(2));
    r4 = (r4_rot_0 & -4);
    r0 = (r5 + 1);
    r3 = (r3 + r4);
    r4 = (r6 + r4);
    ctr = r0;
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80136E58;
    }
}

loc_80136E28:
{
    r0 = MemoryInline::FlatRead32(r3);
    r5 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r5), static_cast<uint32_t>(r0));
}

loc_80136E34:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80136E40;
    }
}

loc_80136E38:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80136E40:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80136E4C;
    }
}

loc_80136E44:
{
    r3 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

loc_80136E4C:
{
    r3 = (r3 + -4);
    r4 = (r4 + -4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136E28;
    }
}

loc_80136E58:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000079 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80136E60.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80136E60(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r21_rot_0 = 0;
    uint32_t r22_addr_0 = 0;
    uint32_t r25_adde_left_0 = 0;
    uint32_t r25_adde_left_1 = 0;
    uint32_t r25_adde_left_2 = 0;
    uint32_t r25_adde_left_3 = 0;
    uint32_t r25_adde_left_4 = 0;
    uint32_t r25_adde_left_5 = 0;
    uint32_t r25_adde_left_6 = 0;
    uint32_t r25_adde_left_7 = 0;
    uint32_t r25_ca_0 = 0;
    uint32_t r25_ca_1 = 0;
    uint32_t r25_ca_2 = 0;
    uint32_t r25_ca_3 = 0;
    uint32_t r25_ca_4 = 0;
    uint32_t r25_ca_5 = 0;
    uint32_t r25_ca_6 = 0;
    uint32_t r25_ca_7 = 0;
    uint32_t r26_adde_left_0 = 0;
    uint32_t r26_adde_left_1 = 0;
    uint32_t r26_adde_left_2 = 0;
    uint32_t r26_adde_left_3 = 0;
    uint32_t r26_adde_left_4 = 0;
    uint32_t r26_adde_left_5 = 0;
    uint32_t r26_adde_left_6 = 0;
    uint32_t r26_adde_left_7 = 0;
    uint32_t r26_adde_left_8 = 0;
    uint32_t r26_adde_left_9 = 0;
    uint32_t r26_ca_0 = 0;
    uint32_t r26_ca_1 = 0;
    uint32_t r26_ca_2 = 0;
    uint32_t r26_ca_3 = 0;
    uint32_t r26_ca_4 = 0;
    uint32_t r26_ca_5 = 0;
    uint32_t r26_ca_6 = 0;
    uint32_t r26_ca_7 = 0;
    uint32_t r26_ca_8 = 0;
    uint32_t r26_ca_9 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;
    uint32_t r3_rot_4 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r19 = ctx->gpr[19];
    uint32_t r20 = ctx->gpr[20];
    uint32_t r21 = ctx->gpr[21];
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80136E60;

loc_80136E60:
{
    MemoryInline::FlatWriteRam32((r1 + -64), r1);
    r1 = (r1 + -64);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 68), r0);
    r11 = (r1 + 64);
    // inline leaf 0x8010401C (14 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -52), 0, 52u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r19)) << 32) | static_cast<uint32_t>(r20)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -52), r19);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -48), r20);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r21)) << 32) | static_cast<uint32_t>(r22)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -44), r21);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -40), r22);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r23)) << 32) | static_cast<uint32_t>(r24)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -36), r23);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -32), r24);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 48u, (r11 + -4), r31);
    // end of inlined leaf 0x8010401C
    r21_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(27));
    r21 = (r21_rot_0 & 134217727);
}

loc_80136E78:
{
    r24 = MemoryInline::FlatRead32(r4);
    r19 = r3;
    r23 = (r4 + 4);
    r22 = (r3 + 4);
    r20 = (r5 & 31);
    r6 = 0;
    if ((static_cast<int32_t>(r21) == static_cast<int32_t>(0))) {
        goto loc_80136F10;
    }
}

loc_80136E94:
{
}

loc_80136E98:
{
    r4 = (r21 + -8);
    if ((static_cast<uint32_t>(r21) <= static_cast<uint32_t>(8))) {
        goto loc_80136EE8;
    }
}

loc_80136EA0:
{
    r0 = (r4 + 7);
    r5 = r22;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_1 & 536870911);
    r3 = 0;
    ctr = r0;
}

loc_80136EB8:
{
    if ((static_cast<uint32_t>(r4) <= static_cast<uint32_t>(0))) {
        goto loc_80136EE8;
    }
}

loc_80136EBC:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r5, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r5, r3);
    r6 = (r6 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 4u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 4u, (r5 + 4), r3);
        MemoryInline::WriteResolved32(guest_range_1, 8u, (r5 + 8), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 12u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 12u, (r5 + 12), r3);
        MemoryInline::WriteResolved32(guest_range_1, 16u, (r5 + 16), r3);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_1, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r3)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_1, 20u, (r5 + 20), r3);
        MemoryInline::WriteResolved32(guest_range_1, 24u, (r5 + 24), r3);
    }
    MemoryInline::WriteResolved32(guest_range_1, 28u, (r5 + 28), r3);
    r5 = (r5 + 32);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136EBC;
    }
}

loc_80136EE8:
{
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r3 = (r3_rot_1 & -4);
    r0 = (r21 - r6);
    r4 = (r22 + r3);
    r3 = 0;
    ctr = r0;
}

loc_80136F00:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r21))) {
        goto loc_80136F10;
    }
}

loc_80136F04:
{
    MemoryInline::FlatWrite32(r4, r3);
    r4 = (r4 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80136F04;
    }
}

loc_80136F10:
{
}

loc_80136F14:
{
    r25 = 0;
    r26 = 0;
    r27 = 0;
    if ((static_cast<int32_t>(r24) == static_cast<int32_t>(0))) {
        goto loc_801370F0;
    }
}

loc_80136F24:
{
}

loc_80136F28:
{
    r30 = (r24 + -8);
    if ((static_cast<uint32_t>(r24) <= static_cast<uint32_t>(8))) {
        goto loc_80137098;
    }
}

loc_80136F30:
{
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r21), static_cast<uint32_t>(2));
    r0 = (r0_rot_4 & -4);
    r29 = r23;
    r28 = (r22 + r0);
    r31 = -1;
    goto loc_80137090;
}

loc_80136F44:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r29, 0, 32u, true, false);
    r4 = MemoryInline::ReadResolved32(guest_range_2, 0u, r29);
    r5 = r20;
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    guest_range_3 = MemoryInline::ResolveRangeHost(r28, 0, 32u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 0u, r28, r0);
    r26_adde_left_2 = r26;
    r26_ca_2 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_2 + r3);
    r26 = (r26 + r26_ca_2);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r29 + 4));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 4u, (r28 + 4), r0);
    r25_adde_left_2 = r25;
    r25_ca_2 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_2 + r3);
    r25 = (r25 + r25_ca_2);
    r26 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r29 + 8));
    r25 = (r25 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 8u, (r28 + 8), r0);
    r26_adde_left_3 = r26;
    r26_ca_3 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_3 + r3);
    r26 = (r26 + r26_ca_3);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r29 + 12));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 12u, (r28 + 12), r0);
    r25_adde_left_3 = r25;
    r25_ca_3 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_3 + r3);
    r25 = (r25 + r25_ca_3);
    r26 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r29 + 16));
    r25 = (r25 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 16u, (r28 + 16), r0);
    r26_adde_left_4 = r26;
    r26_ca_4 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_4 + r3);
    r26 = (r26 + r26_ca_4);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r29 + 20));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 20u, (r28 + 20), r0);
    r25_adde_left_4 = r25;
    r25_ca_4 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_4 + r3);
    r25 = (r25 + r25_ca_4);
    r26 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r29 + 24));
    r25 = (r25 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = r20;
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 24u, (r28 + 24), r0);
    r26_adde_left_5 = r26;
    r26_ca_5 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_5 + r3);
    r26 = (r26 + r26_ca_5);
    r25 = 0;
    r4 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r29 + 28));
    r26 = (r26 & r31);
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r26 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r26 = 0;
    r25_adde_left_5 = r25;
    r25_ca_5 = (xer >> 29) & 1u;
    r25 = (r25_adde_left_5 + r3);
    r25 = (r25 + r25_ca_5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25_adde_left_5)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r25_ca_5)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r29 = (r29 + 32);
    r0 = (r0 & r31);
    MemoryInline::WriteResolved32(guest_range_3, 28u, (r28 + 28), r0);
    r25 = (r25 & r31);
    r27 = (r27 + 8);
    r28 = (r28 + 32);
}

loc_80137090:
{
}

loc_80137094:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(r30))) {
        goto loc_80136F44;
    }
}

loc_80137098:
{
    r4_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r27), static_cast<uint32_t>(2));
    r4 = (r4_rot_1 & -4);
    r3_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r21), static_cast<uint32_t>(2));
    r3 = (r3_rot_3 & -4);
    r0 = (r4 + r22);
    r28 = -1;
    r23 = (r23 + r4);
    r29 = (r3 + r0);
    goto loc_801370E8;
}

loc_801370B4:
{
    r4 = MemoryInline::FlatRead32(r23);
    r5 = r20;
    r3 = 0;
    // inline leaf 0x801044B4 (9 guest instruction(s))
    r8 = (32 - r5);
    r9 = (r5 + -32);
    r3 = PPC_Slw(static_cast<uint32_t>(r3), static_cast<uint32_t>(r5));
    r10 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r8));
    r3 = (r3 | r10);
    r10 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r9));
    r3 = (r3 | r10);
    r4 = PPC_Slw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r5));
    // end of inlined leaf 0x801044B4
    r0 = (r25 + r4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r25)) + static_cast<uint64_t>(static_cast<uint32_t>(r4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (r23 + 4);
    r26_adde_left_8 = r26;
    r26_ca_8 = (xer >> 29) & 1u;
    r26 = (r26_adde_left_8 + r3);
    r26 = (r26 + r26_ca_8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r26_adde_left_8)) + static_cast<uint64_t>(static_cast<uint32_t>(r3)) + (static_cast<uint64_t>(static_cast<uint32_t>(r26_ca_8)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r27 = (r27 + 1);
    r0 = (r0 & r28);
    MemoryInline::FlatWrite32(r29, r0);
    r25 = (r26 & r28);
    r26 = 0;
    r29 = (r29 + 4);
}

loc_801370E8:
{
}

loc_801370EC:
{
    if ((static_cast<uint32_t>(r27) < static_cast<uint32_t>(r24))) {
        goto loc_801370B4;
    }
}

loc_801370F0:
{
    r0 = (r25 | r26);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    r3 = (r27 + r21);
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_7 & -4);
    r3 = (r24 + r21);
    r22_addr_0 = (r22 + r0);
    MemoryInline::FlatWrite32(r22_addr_0, r25);
    MemoryInline::FlatWrite32(r19, r3);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137114;
    }
}

loc_8013710C:
{
    r0 = (r3 + 1);
    MemoryInline::FlatWrite32(r19, r0);
}

loc_80137114:
{
    r11 = (r1 + 64);
    ctx->gpr[1] = r1;
    ctx->gpr[11] = r11;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80104068u, func_80104068, ctx);
    r19 = ctx->gpr[19];
    r20 = ctx->gpr[20];
    r21 = ctx->gpr[21];
    r22 = ctx->gpr[22];
    r23 = ctx->gpr[23];
    r24 = ctx->gpr[24];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    r0 = MemoryInline::FlatRead32((r1 + 68));
    ctx->lr = r0;
    r1 = (r1 + 64);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[11] = r11;
    ctx->gpr[19] = r19;
    ctx->gpr[20] = r20;
    ctx->gpr[21] = r21;
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFF8077B gpr_write=0xFFF80F7B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80137130.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137130(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r5_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80137130;

loc_80137130:
{
    r7 = MemoryInline::FlatRead32(r3);
    r0 = 4;
    r8 = 32;
    r6 = 0;
    r5_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r5 = (r5_rot_0 & -4);
    r4 = 0x80000000u;
    r3_addr_0 = (r3 + r5);
    r3 = MemoryInline::FlatRead32(r3_addr_0);
    ctr = r0;
}

loc_80137150:
{
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_8013715C:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_80137170:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_80137184:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_80137198:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371AC:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371C0:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371D4:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    r0 = PPC_Srw(static_cast<uint32_t>(r4), static_cast<uint32_t>(r6));
    r0 = (r0 & r3);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801371F4;
    }
}

loc_801371E8:
{
    r6 = (r6 + 1);
    r8 = (r8 + -1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80137150;
    }
}

loc_801371F4:
{
    r0 = (r7 + -1);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
    r0 = (r0_rot_0 & -32);
    r3 = (r8 + r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000098 gpr_write=0x000001F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80137210.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137210(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r27_addc_left_0 = 0;
    uint32_t r27_addc_left_1 = 0;
    uint32_t r27_addc_left_2 = 0;
    uint32_t r27_addc_left_3 = 0;
    uint32_t r27_addc_left_4 = 0;
    uint32_t r27_ca_0 = 0;
    uint32_t r27_ca_1 = 0;
    uint32_t r27_ca_2 = 0;
    uint32_t r27_ca_3 = 0;
    uint32_t r27_ca_4 = 0;
    uint32_t r27_not_0 = 0;
    uint32_t r27_not_1 = 0;
    uint32_t r27_not_2 = 0;
    uint32_t r27_not_3 = 0;
    uint32_t r27_not_4 = 0;
    uint32_t r28_adde_left_0 = 0;
    uint32_t r28_adde_left_1 = 0;
    uint32_t r28_adde_left_2 = 0;
    uint32_t r28_adde_left_3 = 0;
    uint32_t r28_adde_left_4 = 0;
    uint32_t r28_ca_0 = 0;
    uint32_t r28_ca_1 = 0;
    uint32_t r28_ca_2 = 0;
    uint32_t r28_ca_3 = 0;
    uint32_t r28_ca_4 = 0;
    uint32_t r4_subfc_sub_0 = 0;
    uint32_t r4_subfc_sub_1 = 0;
    uint32_t r4_subfc_sub_2 = 0;
    uint32_t r4_subfc_sub_3 = 0;
    uint32_t r4_subfic_ra_0 = 0;
    uint32_t r4_subfic_ra_1 = 0;
    uint32_t r4_subfic_ra_2 = 0;
    uint32_t r4_subfic_ra_3 = 0;
    uint32_t r5_ca_0 = 0;
    uint32_t r5_ca_1 = 0;
    uint32_t r5_ca_2 = 0;
    uint32_t r5_ca_3 = 0;
    uint32_t r5_not_0 = 0;
    uint32_t r5_not_1 = 0;
    uint32_t r5_not_2 = 0;
    uint32_t r5_not_3 = 0;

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
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80137210;

loc_80137210:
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
    r31 = MemoryInline::FlatRead32(r4);
    r29 = (r3 + 4);
    r10 = r29;
    r9 = (r4 + 4);
    r11 = (r5 + 4);
    r30 = MemoryInline::FlatRead32(r5);
    r27 = 0;
    r28 = 0;
    r12 = 0;
    r8 = 0;
    r7 = -1;
    r0 = 1;
    ctr = r31;
}

loc_8013725C:
{
    if ((static_cast<uint32_t>(r31) <= static_cast<uint32_t>(0))) {
        goto loc_801372D0;
    }
}

loc_80137260:
{
    r4 = MemoryInline::FlatRead32(r9);
    r6 = (r7 - r27);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r27) ? 1u : 0u) << 29);
    r5_not_2 = ~(r28);
    r5_ca_2 = (xer >> 29) & 1u;
    r5 = (r5_not_2 + r8);
    r5 = (r5 + r5_ca_2);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r12), static_cast<uint32_t>(r30));
}

loc_80137270:
{
    r4 = (r4 - r27);
    MemoryInline::FlatWrite32(r10, r4);
    r4_subfc_sub_2 = r4;
    r4 = (r6 - r4_subfc_sub_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r4_subfc_sub_2) ? 1u : 0u) << 29);
    r27_not_2 = ~(r8);
    r27_ca_2 = (xer >> 29) & 1u;
    r27 = (r27_not_2 + r5);
    r27 = (r27 + r27_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r27_not_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r5)) + (static_cast<uint64_t>(static_cast<uint32_t>(r27_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r27_not_3 = ~(r6);
    r27_ca_3 = (xer >> 29) & 1u;
    r27 = (r27_not_3 + r6);
    r27 = (r27 + r27_ca_3);
    r27 = (0 - r27);
    r28 = (static_cast<int32_t>(r27) >> 31);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801372A0;
    }
}

loc_80137290:
{
    r5 = MemoryInline::FlatRead32(r11);
    r4 = MemoryInline::FlatRead32(r10);
    r4 = (r4 - r5);
    MemoryInline::FlatWrite32(r10, r4);
}

loc_801372A0:
{
    r4 = MemoryInline::FlatRead32(r11);
    r5 = MemoryInline::FlatRead32(r10);
    r4_subfic_ra_2 = r4;
    r4 = (-1 - r4_subfic_ra_2);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(-1) >= static_cast<uint32_t>(r4_subfic_ra_2) ? 1u : 0u) << 29);
}

loc_801372B0:
{
    if ((static_cast<uint32_t>(r5) <= static_cast<uint32_t>(r4))) {
        goto loc_801372BC;
    }
}

loc_801372B4:
{
    r27_addc_left_2 = r27;
    r27 = (r27_addc_left_2 + r0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r27_addc_left_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r0)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r28_adde_left_2 = r28;
    r28_ca_2 = (xer >> 29) & 1u;
    r28 = (r28_adde_left_2 + r8);
    r28 = (r28 + r28_ca_2);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r28_adde_left_2)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(r28_ca_2)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
}

loc_801372BC:
{
    r9 = (r9 + 4);
    r10 = (r10 + 4);
    r11 = (r11 + 4);
    r12 = (r12 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80137260;
    }
}

loc_801372D0:
{
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r31), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r4 = (r29 + r0);
    goto loc_801372E8;
}

loc_801372E0:
{
    r4 = (r4 + -4);
    r31 = (r31 + -1);
}

loc_801372E8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801372EC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801372FC;
    }
}

loc_801372F0:
{
    r0 = MemoryInline::FlatRead32(r4);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801372F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801372E0;
    }
}

loc_801372FC:
{
    r0 = (r31 + 1);
    MemoryInline::FlatWrite32(r3, r0);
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
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xF8001FFB gpr_write=0xF8001FF3 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80137320.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137320(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r11_ca_0 = 0;
    uint32_t r11_ca_1 = 0;
    uint32_t r11_ca_2 = 0;
    uint32_t r11_ca_3 = 0;
    uint32_t r11_ca_4 = 0;
    uint32_t r11_ca_5 = 0;
    uint32_t r22_ca_0 = 0;
    uint32_t r22_ca_1 = 0;
    uint32_t r22_ca_10 = 0;
    uint32_t r22_ca_11 = 0;
    uint32_t r22_ca_2 = 0;
    uint32_t r22_ca_3 = 0;
    uint32_t r22_ca_4 = 0;
    uint32_t r22_ca_5 = 0;
    uint32_t r22_ca_6 = 0;
    uint32_t r22_ca_7 = 0;
    uint32_t r22_ca_8 = 0;
    uint32_t r22_ca_9 = 0;
    uint32_t r23_addc_left_0 = 0;
    uint32_t r23_addc_left_1 = 0;
    uint32_t r23_addc_left_10 = 0;
    uint32_t r23_addc_left_11 = 0;
    uint32_t r23_addc_left_12 = 0;
    uint32_t r23_addc_left_2 = 0;
    uint32_t r23_addc_left_3 = 0;
    uint32_t r23_addc_left_4 = 0;
    uint32_t r23_addc_left_5 = 0;
    uint32_t r23_addc_left_6 = 0;
    uint32_t r23_addc_left_7 = 0;
    uint32_t r23_addc_left_8 = 0;
    uint32_t r23_addc_left_9 = 0;
    uint32_t r23_addc_right_0 = 0;
    uint32_t r23_addc_right_1 = 0;
    uint32_t r23_addc_right_2 = 0;
    uint32_t r23_addc_right_3 = 0;
    uint32_t r23_addc_right_4 = 0;
    uint32_t r23_addc_right_5 = 0;
    uint32_t r23_addc_right_6 = 0;
    uint32_t r25_addr_0 = 0;
    uint32_t r25_addr_1 = 0;
    uint32_t r25_addr_2 = 0;
    uint32_t r25_addr_3 = 0;
    uint32_t r30_ca_0 = 0;
    uint32_t r30_ca_1 = 0;
    uint32_t r30_ca_10 = 0;
    uint32_t r30_ca_11 = 0;
    uint32_t r30_ca_12 = 0;
    uint32_t r30_ca_13 = 0;
    uint32_t r30_ca_2 = 0;
    uint32_t r30_ca_3 = 0;
    uint32_t r30_ca_4 = 0;
    uint32_t r30_ca_5 = 0;
    uint32_t r30_ca_6 = 0;
    uint32_t r30_ca_7 = 0;
    uint32_t r30_ca_8 = 0;
    uint32_t r30_ca_9 = 0;
    uint32_t r31_ca_0 = 0;
    uint32_t r31_ca_1 = 0;
    uint32_t r31_ca_2 = 0;
    uint32_t r31_ca_3 = 0;
    uint32_t r31_ca_4 = 0;
    uint32_t r31_ca_5 = 0;
    uint32_t r31_ca_6 = 0;
    uint32_t r31_ca_7 = 0;
    uint32_t r31_ca_8 = 0;
    uint32_t r4_addc_right_0 = 0;
    uint32_t r4_addc_right_1 = 0;
    uint32_t r4_addc_right_2 = 0;
    uint32_t r4_addc_right_3 = 0;
    uint32_t r4_addc_right_4 = 0;
    uint32_t r4_addc_right_5 = 0;
    uint32_t r4_rot_0 = 0;
    uint32_t r4_rot_1 = 0;
    uint32_t r4_rot_2 = 0;
    uint32_t r4_rot_3 = 0;
    uint32_t r8_addc_right_0 = 0;
    uint32_t r8_addc_right_1 = 0;
    uint32_t r8_addc_right_10 = 0;
    uint32_t r8_addc_right_11 = 0;
    uint32_t r8_addc_right_12 = 0;
    uint32_t r8_addc_right_13 = 0;
    uint32_t r8_addc_right_2 = 0;
    uint32_t r8_addc_right_3 = 0;
    uint32_t r8_addc_right_4 = 0;
    uint32_t r8_addc_right_5 = 0;
    uint32_t r8_addc_right_6 = 0;
    uint32_t r8_addc_right_7 = 0;
    uint32_t r8_addc_right_8 = 0;
    uint32_t r8_addc_right_9 = 0;
    uint32_t r8_ca_0 = 0;
    uint32_t r8_ca_1 = 0;
    uint32_t r8_ca_2 = 0;
    uint32_t r8_ca_3 = 0;
    uint32_t r8_ca_4 = 0;
    uint32_t r8_ca_5 = 0;
    uint32_t r8_ca_6 = 0;
    uint32_t r8_rot_0 = 0;
    uint32_t r8_rot_1 = 0;
    uint32_t r8_rot_2 = 0;
    uint32_t r8_rot_3 = 0;
    uint32_t r8_rot_4 = 0;
    uint32_t r8_rot_5 = 0;
    uint32_t r8_rot_6 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;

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
    uint32_t r22 = ctx->gpr[22];
    uint32_t r23 = ctx->gpr[23];
    uint32_t r24 = ctx->gpr[24];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80137320;

loc_80137320:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104028 (11 guest instruction(s))
    guest_range_0 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, false, true);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 0u, ((static_cast<uint64_t>(static_cast<uint32_t>(r22)) << 32) | static_cast<uint32_t>(r23)))) {
        MemoryInline::WriteResolved32(guest_range_0, 0u, (r11 + -40), r22);
        MemoryInline::WriteResolved32(guest_range_0, 4u, (r11 + -36), r23);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 8u, ((static_cast<uint64_t>(static_cast<uint32_t>(r24)) << 32) | static_cast<uint32_t>(r25)))) {
        MemoryInline::WriteResolved32(guest_range_0, 8u, (r11 + -32), r24);
        MemoryInline::WriteResolved32(guest_range_0, 12u, (r11 + -28), r25);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 16u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 16u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104028
    r29 = MemoryInline::FlatRead32(r4);
    r25 = (r3 + 4);
    r28 = MemoryInline::FlatRead32(r5);
    r0 = 1;
    r24 = r3;
    r23 = r4;
    MemoryInline::FlatWrite32(r3, r0);
    r27 = (r4 + 4);
    r22 = r5;
    r26 = (r5 + 4);
    r3 = r25;
    r30 = 0;
    r31 = 0;
    r4 = 0;
    r5 = 128;
    ctx->lr = 0x80137374u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32(r23);
}

loc_8013737C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_8013738C;
    }
}

loc_80137380:
{
    r0 = MemoryInline::FlatRead32((r23 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137388:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137634;
    }
}

loc_8013738C:
{
    r0 = MemoryInline::FlatRead32(r22);
}

loc_80137394:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(1))) {
        goto loc_801373A8;
    }
}

loc_80137398:
{
    r0 = MemoryInline::FlatRead32((r22 + 4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801373A0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801373A8;
    }
}

loc_801373A4:
{
    goto loc_80137634;
}

loc_801373A8:
{
    r6 = 0;
    r9 = 0;
    r3 = r6;
    r10 = -1;
    r0 = r6;
    goto loc_8013760C;
}

loc_801373C0:
{
}

loc_801373C4:
{
    r30 = 0;
    r31 = 0;
    r7 = 0;
    if ((static_cast<int32_t>(r29) == static_cast<int32_t>(0))) {
        goto loc_801375F4;
    }
}

loc_801373D4:
{
}

loc_801373D8:
{
    r11 = (r29 + -8);
    if ((static_cast<uint32_t>(r29) <= static_cast<uint32_t>(8))) {
        goto loc_80137590;
    }
}

loc_801373E0:
{
    r8 = (r11 + 7);
    r4 = r27;
    r8_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r8), static_cast<uint32_t>(29));
    r8 = (r8_rot_2 & 536870911);
    r5 = (r25 + r9);
    ctr = r8;
}

loc_801373F8:
{
    if ((static_cast<uint32_t>(r11) <= static_cast<uint32_t>(0))) {
        goto loc_80137590;
    }
}

loc_801373FC:
{
    guest_range_2 = MemoryInline::ResolveRangeHost(r4, 0, 32u, true, false);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 0u, r4);
    r7 = (r7 + 8);
    guest_range_3 = MemoryInline::ResolveRangeHost(r26, 0, 4u, true, false);
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r23 = MemoryInline::FlatRead32(r5);
    r8 = (r12 * r11);
    r23_addc_right_3 = r23;
    r23 = (r30 + r23_addc_right_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_right_3)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r30_ca_3 = (xer >> 29) & 1u;
    r30 = (r31 + r30_ca_3);
    r8_addc_right_3 = r8;
    r8 = (r23 + r8_addc_right_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_3)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32(r5, r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 4u, (r4 + 4));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 4));
    r31_ca_3 = (xer >> 29) & 1u;
    r31 = (r30 + r23);
    r31 = (r31 + r31_ca_3);
    r23 = (r31 & r10);
    r23_addc_left_3 = r23;
    r23 = (r23_addc_left_3 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_3)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r31 = 0;
    r8 = (r12 * r11);
    r30_ca_4 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_4);
    r8_addc_right_4 = r8;
    r8 = (r23 + r8_addc_right_4);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_4)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 4), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 8u, (r4 + 8));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 8));
    r22_ca_3 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_3);
    r23 = (r22 & r10);
    r23_addc_left_4 = r23;
    r23 = (r23_addc_left_4 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_4)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_5 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_5);
    r8_addc_right_5 = r8;
    r8 = (r23 + r8_addc_right_5);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_5)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 8), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 12u, (r4 + 12));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 12));
    r22_ca_4 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_4);
    r23 = (r22 & r10);
    r23_addc_left_5 = r23;
    r23 = (r23_addc_left_5 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_5)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_6 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_6);
    r8_addc_right_6 = r8;
    r8 = (r23 + r8_addc_right_6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_6)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 12), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 16u, (r4 + 16));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 16));
    r22_ca_5 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_5);
    r23 = (r22 & r10);
    r23_addc_left_6 = r23;
    r23 = (r23_addc_left_6 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_6)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_7 = (xer >> 29) & 1u;
    r30 = (r3 + r30_ca_7);
    r8_addc_right_7 = r8;
    r8 = (r23 + r8_addc_right_7);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_7)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 16), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 20u, (r4 + 20));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 20));
    r22_ca_6 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_6);
    r23 = (r22 & r10);
    r23_addc_left_7 = r23;
    r23 = (r23_addc_left_7 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_7)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_8 = (xer >> 29) & 1u;
    r30 = (r0 + r30_ca_8);
    r8_addc_right_8 = r8;
    r8 = (r23 + r8_addc_right_8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 20), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 24u, (r4 + 24));
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r8 = MemoryInline::FlatRead32((r5 + 24));
    r22_ca_7 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_7);
    r23 = (r22 & r10);
    r23_addc_left_8 = r23;
    r23 = (r23_addc_left_8 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_8)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_9 = (xer >> 29) & 1u;
    r30 = (r0 + r30_ca_9);
    r8_addc_right_9 = r8;
    r8 = (r23 + r8_addc_right_9);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_9)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r23 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 24), r8);
    r12 = MemoryInline::ReadResolved32(guest_range_2, 28u, (r4 + 28));
    r4 = (r4 + 32);
    r11 = MemoryInline::ReadResolved32(guest_range_3, 0u, r26);
    r22_ca_8 = (xer >> 29) & 1u;
    r22 = (r30 + r23);
    r22 = (r22 + r22_ca_8);
    r8 = MemoryInline::FlatRead32((r5 + 28));
    r23 = (r22 & r10);
    r23_addc_left_9 = r23;
    r23 = (r23_addc_left_9 + r8);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23_addc_left_9)) + static_cast<uint64_t>(static_cast<uint32_t>(r8)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r12 * r11);
    r30_ca_10 = (xer >> 29) & 1u;
    r30 = (r0 + r30_ca_10);
    r8_addc_right_10 = r8;
    r8 = (r23 + r8_addc_right_10);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r23)) + static_cast<uint64_t>(static_cast<uint32_t>(r8_addc_right_10)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r8 = (r8 & r10);
    MemoryInline::FlatWrite32((r5 + 28), r8);
    r11 = (static_cast<uint32_t>((static_cast<uint64_t>(r12) * static_cast<uint64_t>(r11)) >> 32));
    r5 = (r5 + 32);
    r8_ca_3 = (xer >> 29) & 1u;
    r8 = (r30 + r11);
    r8 = (r8 + r8_ca_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(r11)) + (static_cast<uint64_t>(static_cast<uint32_t>(r8_ca_3)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r30 = (r8 & r10);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801373FC;
    }
}

loc_80137590:
{
    r8_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
    r8 = (r8_rot_4 & -4);
    r4 = (r29 - r7);
    r5 = (r8 + r25);
    r23 = (r27 + r8);
    r22 = (r9 + r5);
    ctr = r4;
}

loc_801375AC:
{
    if ((static_cast<uint32_t>(r7) >= static_cast<uint32_t>(r29))) {
        goto loc_801375F4;
    }
}

loc_801375B0:
{
    r8 = MemoryInline::FlatRead32(r23);
    r23 = (r23 + 4);
    r5 = MemoryInline::FlatRead32(r26);
    r7 = (r7 + 1);
    r11 = MemoryInline::FlatRead32(r22);
    r4 = (r8 * r5);
    r12 = (r30 + r11);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(r11)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r11_ca_3 = (xer >> 29) & 1u;
    r11 = (r31 + r11_ca_3);
    r4_addc_right_3 = r4;
    r4 = (r12 + r4_addc_right_3);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r12)) + static_cast<uint64_t>(static_cast<uint32_t>(r4_addc_right_3)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r5 = (static_cast<uint32_t>((static_cast<uint64_t>(r8) * static_cast<uint64_t>(r5)) >> 32));
    r4 = (r4 & r10);
    MemoryInline::FlatWrite32(r22, r4);
    r22 = (r22 + 4);
    r31_ca_6 = (xer >> 29) & 1u;
    r31 = (r11 + r5);
    r31 = (r31 + r31_ca_6);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r11)) + static_cast<uint64_t>(static_cast<uint32_t>(r5)) + (static_cast<uint64_t>(static_cast<uint32_t>(r31_ca_6)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    r30 = (r31 & r10);
    r31 = 0;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801375B0;
    }
}

loc_801375F4:
{
    r4 = (r6 + r7);
    r9 = (r9 + 4);
    r4_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r4 = (r4_rot_2 & -4);
    r26 = (r26 + 4);
    r25_addr_2 = (r25 + r4);
    MemoryInline::FlatWrite32(r25_addr_2, r30);
    r6 = (r6 + 1);
}

loc_8013760C:
{
}

loc_80137610:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r28))) {
        goto loc_801373C0;
    }
}

loc_80137614:
{
    r0 = (r30 | r31);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013762C;
    }
}

loc_8013761C:
{
    r3 = (r29 + r28);
    r0 = (r3 + -1);
    MemoryInline::FlatWrite32(r24, r0);
    goto loc_80137634;
}

loc_8013762C:
{
    r0 = (r29 + r28);
    MemoryInline::FlatWrite32(r24, r0);
}

loc_80137634:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104074 (11 guest instruction(s))
    guest_range_1 = MemoryInline::ResolveRangeHost((r11 + -40), 0, 40u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 0u);
        if (resolved_pair.valid) {
            r22 = resolved_pair.first;
            r23 = resolved_pair.second;
        } else {
            r22 = MemoryInline::ReadResolved32(guest_range_1, 0u, (r11 + -40));
            r23 = MemoryInline::ReadResolved32(guest_range_1, 4u, (r11 + -36));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 8u);
        if (resolved_pair.valid) {
            r24 = resolved_pair.first;
            r25 = resolved_pair.second;
        } else {
            r24 = MemoryInline::ReadResolved32(guest_range_1, 8u, (r11 + -32));
            r25 = MemoryInline::ReadResolved32(guest_range_1, 12u, (r11 + -28));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 16u);
        if (resolved_pair.valid) {
            r26 = resolved_pair.first;
            r27 = resolved_pair.second;
        } else {
            r26 = MemoryInline::ReadResolved32(guest_range_1, 16u, (r11 + -24));
            r27 = MemoryInline::ReadResolved32(guest_range_1, 20u, (r11 + -20));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 24u);
        if (resolved_pair.valid) {
            r28 = resolved_pair.first;
            r29 = resolved_pair.second;
        } else {
            r28 = MemoryInline::ReadResolved32(guest_range_1, 24u, (r11 + -16));
            r29 = MemoryInline::ReadResolved32(guest_range_1, 28u, (r11 + -12));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_1, 32u);
        if (resolved_pair.valid) {
            r30 = resolved_pair.first;
            r31 = resolved_pair.second;
        } else {
            r30 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r11 + -8));
            r31 = MemoryInline::ReadResolved32(guest_range_1, 36u, (r11 + -4));
        }
    }
    // end of inlined leaf 0x80104074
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
    ctx->gpr[22] = r22;
    ctx->gpr[23] = r23;
    ctx->gpr[24] = r24;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFC01FFB gpr_write=0xFFC01FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
#line 1 "func_80137650.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137650(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];

    goto loc_80137650;

loc_80137650:
{
    r3 = MemoryInline::FlatRead32((r13 + -24896));
    ctx->gpr[3] = r3;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
#line 1 "func_80137660.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137660(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_80137660;

loc_80137660:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r12 = MemoryInline::FlatRead32((r4 + 1780));
    ctr = r12;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFEF gpr_write=0x00001010 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_80137680.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137680(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r4 = ctx->gpr[4];
    uint32_t r12 = ctx->gpr[12];
    uint32_t ctr = ctx->ctr;

    goto loc_80137680;

loc_80137680:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r12 = MemoryInline::FlatRead32((r4 + 1784));
    ctr = r12;
    ctx->gpr[4] = r4;
    ctx->gpr[12] = r12;
    ctx->ctr = ctr;
    InvokeIndirectJump(ctr, ctx);
    return;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFEF gpr_write=0x00001010 gpr_return=0x00000010 fpr_read=0xFFFFFFFF fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0xFF cr_write=0x00 xer_read=1 xer_write=0 fence=1
#line 1 "func_801376A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801376A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801376A0;

loc_801376A0:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801376B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_return;
    }
}

loc_801376B4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801376B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801376C8;
    }
}

loc_801376BC:
{
    r0 = 23;
    MemoryInline::FlatWriteRam8((r4 + 12), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_801376C8:
{
    r0 = 255;
    MemoryInline::FlatWriteRam8((r4 + 12), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000018 gpr_write=0x00000011 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_801376E0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801376E0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801376E0;

loc_801376E0:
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
    r31 = 0x80380000u;
    r31 = (r31 + -32096);
    ctx->lr = 0x80137700u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 0;
    MemoryInline::FlatWriteRam8((r31 + 1771), static_cast<uint8_t>(r0));
    MemoryInline::FlatWriteRam8((r31 + 1770), static_cast<uint8_t>(r0));
    ctx->lr = 0x80137710u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    r4 = 0;
    ctx->lr = 0x8013771Cu;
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
    MKW_STATIC_TRANSLATED_CALL(0x801436DCu, func_801436DC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r31 + 1768));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137730;
    }
}

loc_80137728:
{
    r3 = 14;
    goto loc_80137820;
}

loc_80137730:
{
    ctx->lr = 0x80137734u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = MemoryInline::FlatRead8((r31 + 1765));
    ctx->lr = 0x8013773Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(4));
}

loc_80137740:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137760;
    }
}

loc_80137744:
{
    ctx->lr = 0x80137748u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r30 = MemoryInline::FlatRead8((r31 + 1764));
    ctx->lr = 0x80137750u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(4));
}

loc_80137754:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137760;
    }
}

loc_80137758:
{
    r3 = 14;
    goto loc_80137820;
}

loc_80137760:
{
    r0 = MemoryInline::FlatRead8((r31 + 1767));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137768:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137800;
    }
}

loc_8013776C:
{
    r29 = 0x80380000u;
    r27 = 0;
    r29 = (r29 + -32096);
    r28 = 0;
}

loc_8013777C:
{
    ctx->lr = 0x80137780u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(9));
}

loc_80137784:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80137794;
    }
}

loc_80137788:
{
    r4 = (r29 + r28);
    r30 = (r4 + 228);
    goto loc_801377A4;
}

loc_80137794:
{
    r0 = (r27 + -10);
    r0 = (r0 * 96);
    r4 = (r29 + r0);
    r30 = (r4 + 1188);
}

loc_801377A4:
{
    ctx->lr = 0x801377A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r30 + 89));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_801377B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801377F0;
    }
}

loc_801377B4:
{
    r3 = 0x80380000u;
    r6 = 0;
    r3 = (r3 + -32096);
    r0 = 1;
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r6));
    r4 = (r30 + 64);
    r3 = MemoryInline::FlatRead8((r3 + 1802));
    r5 = (r1 + 8);
    MemoryInline::FlatWriteRam16((r1 + 8), static_cast<uint16_t>(r6));
    MemoryInline::FlatWriteRam16((r1 + 10), static_cast<uint16_t>(r6));
    MemoryInline::FlatWriteRam16((r1 + 12), static_cast<uint16_t>(r0));
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r6));
    ctx->lr = 0x801377E8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8014C3FCu, func_8014C3FC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 1;
    goto loc_80137820;
}

loc_801377F0:
{
    r27 = (r27 + 1);
    r28 = (r28 + 96);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(16));
}

loc_801377FC:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8013777C;
    }
}

loc_80137800:
{
    r3 = MemoryInline::FlatRead8((r31 + 1768));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80137814;
    }
}

loc_8013780C:
{
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam8((r31 + 1768), static_cast<uint8_t>(r0));
}

loc_80137814:
{
    r0 = 50;
    MemoryInline::FlatWriteRam8((r31 + 1865), static_cast<uint8_t>(r0));
    r3 = 29;
}

loc_80137820:
{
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80137840.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137840(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80137840;

loc_80137840:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104034 (8 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_0, 20u, (r11 + -28), r25);
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r11 + -24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r11 + -20), r27);
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r11 + -16), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r11 + -12), r29);
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r11 + -8), r30);
    }
    MemoryInline::WriteResolved32(guest_range_0, 44u, (r11 + -4), r31);
    // end of inlined leaf 0x80104034
    r30 = 0x80380000u;
    r4 = 0x80310000u;
    r30 = (r30 + -32096);
    r25 = 255;
    r3 = (r30 + 1872);
    r4 = (r4 + -25172);
    r3 = (r3 + 6);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8013787C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801378A0;
    }
}

loc_80137880:
{
    r3 = (r30 + 2136);
    r0 = 2;
    MemoryInline::FlatWriteRam8((r3 + 89), static_cast<uint8_t>(r0));
    r3 = (r3 + 64);
    r4 = 0;
    r5 = 18;
    ctx->lr = 0x8013789Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80145DD4u, func_80145DD4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r25 = 6;
}

loc_801378A0:
{
    r0 = MemoryInline::FlatRead32((r13 + -24896));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801378A8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013797C;
    }
}

loc_801378AC:
{
    r3 = (r30 + 1872);
    r31 = 0x80310000u;
    r3 = (r3 + 6);
    r5 = 16;
    r4 = (r31 + -25152);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801378C8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013797C;
    }
}

loc_801378CC:
{
    r27 = 0;
    ctx->lr = 0x801378D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = (r30 + 0);
    r29 = r3;
    r28 = MemoryInline::FlatRead32((r4 + 100));
    goto loc_80137908;
}

loc_801378E4:
{
    r26 = MemoryInline::FlatRead32(r28);
    r4 = (r31 + -25152);
    r5 = 16;
    r3 = r26;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801378FC:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80137904;
    }
}

loc_80137900:
{
    r27 = r26;
}

loc_80137904:
{
    r28 = MemoryInline::FlatRead32((r28 + 8));
}

loc_80137908:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_8013790C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801378E4;
    }
}

loc_80137910:
{
    r3 = r29;
    ctx->lr = 0x80137918u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_8013791C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013795C;
    }
}

loc_80137920:
{
    r0 = MemoryInline::FlatRead8((r27 + 89));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
}

loc_80137928:
{
    if (((cr & 0x40000000u) == 0)) {
        goto loc_80137934;
    }
}

loc_8013792C:
{
    r3 = r25;
    goto loc_80137980;
}

loc_80137934:
{
    r3 = (r30 + 1872);
    r4 = (r27 + 64);
    r5 = 6;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80137948:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013795C;
    }
}

loc_8013794C:
{
    r3 = r27;
    ctx->lr = 0x80137954u;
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
    MKW_STATIC_TRANSLATED_CALL(0x8013BB50u, func_8013BB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r27 + 64);
    ctx->lr = 0x8013795Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013795C:
{
    r3 = (r30 + 2136);
    r0 = 2;
    MemoryInline::FlatWriteRam8((r3 + 89), static_cast<uint8_t>(r0));
    r3 = (r3 + 64);
    r4 = 0;
    r5 = 18;
    ctx->lr = 0x80137978u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80145DD4u, func_80145DD4, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r25 = ctx->gpr[25];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r25 = 6;
}

loc_8013797C:
{
    r3 = r25;
}

loc_80137980:
{
    r11 = (r1 + 48);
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
    r0 = MemoryInline::ReadResolved32(guest_range_1, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_801379A0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801379A0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;
    uint32_t r5_rot_0 = 0;
    uint32_t r5_rot_1 = 0;
    uint32_t r5_rot_2 = 0;
    uint32_t r5_rot_3 = 0;
    uint32_t r6_mdest_0 = 0;
    uint32_t r6_mdest_1 = 0;
    uint32_t r6_mdest_2 = 0;
    uint32_t r6_mdest_3 = 0;
    uint32_t r6_mrot_0 = 0;
    uint32_t r6_mrot_1 = 0;
    uint32_t r6_mrot_2 = 0;
    uint32_t r6_mrot_3 = 0;
    uint32_t r6_rot_0 = 0;
    uint32_t r6_rot_1 = 0;
    uint32_t r6_rot_2 = 0;
    uint32_t r6_rot_3 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801379A0;

loc_801379A0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_2, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_2, 24u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_2, 28u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_2, 32u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_2, 36u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_2, 40u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_2, 44u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r0 = MemoryInline::FlatRead32((r13 + -24896));
    r31 = 0x80380000u;
    r31 = (r31 + -32096);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801379C4:
{
    r26 = (r31 + 0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137A6C;
    }
}

loc_801379CC:
{
    r4 = 0x80310000u;
    r3 = (r31 + 2136);
    r4 = (r4 + -25172);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801379E4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137A6C;
    }
}

loc_801379E8:
{
    r27 = 0;
    ctx->lr = 0x801379F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead32((r26 + 100));
    r30 = r3;
    r29 = 0x80310000u;
    goto loc_80137A20;
}

loc_80137A00:
{
    r3 = MemoryInline::FlatRead32(r28);
    r4 = (r29 + -25152);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80137A14:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80137A1C;
    }
}

loc_80137A18:
{
    r27 = MemoryInline::FlatRead32(r28);
}

loc_80137A1C:
{
    r28 = MemoryInline::FlatRead32((r28 + 8));
}

loc_80137A20:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_80137A24:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137A00;
    }
}

loc_80137A28:
{
    r3 = r30;
    ctx->lr = 0x80137A30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r27), static_cast<int32_t>(0));
}

loc_80137A34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137A6C;
    }
}

loc_80137A38:
{
    r27 = (r31 + 0);
    ctx->lr = 0x80137A40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = MemoryInline::FlatRead8((r27 + 18));
    ctx->lr = 0x80137A48u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(10));
}

loc_80137A4C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137A6C;
    }
}

loc_80137A50:
{
    r3 = MemoryInline::FlatRead32((r26 + 104));
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r30 = MemoryInline::FlatRead32(r3);
    r3 = r30;
    ctx->lr = 0x80137A64u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8013BB50u, func_8013BB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r30 + 64);
    ctx->lr = 0x80137A6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80137A6C:
{
    r28 = (r31 + 0);
    ctx->lr = 0x80137A74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r27 = MemoryInline::FlatRead8((r28 + 18));
    ctx->lr = 0x80137A7Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r27), static_cast<uint32_t>(10));
}

loc_80137A80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137A94;
    }
}

loc_80137A84:
{
    r3 = MemoryInline::FlatRead32((r28 + 104));
    r3 = MemoryInline::FlatRead32(r3);
    r3 = (r3 + 64);
    ctx->lr = 0x80137A94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80137A94:
{
    r27 = (r31 + 0);
    ctx->lr = 0x80137A9Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r27 + 24), 0, 1746u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1745u, (r27 + 1769));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137AA4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B74;
    }
}

loc_80137AA8:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 293u, (r27 + 317));
    r30 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137AB4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137AC0;
    }
}

loc_80137AB8:
{
    r30 = (r27 + 228);
    goto loc_80137B7C;
}

loc_80137AC0:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 389u, (r27 + 413));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137AC8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137AD4;
    }
}

loc_80137ACC:
{
    r30 = (r27 + 324);
    goto loc_80137B7C;
}

loc_80137AD4:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 485u, (r27 + 509));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137ADC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137AE8;
    }
}

loc_80137AE0:
{
    r30 = (r27 + 420);
    goto loc_80137B7C;
}

loc_80137AE8:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 581u, (r27 + 605));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137AF0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137AFC;
    }
}

loc_80137AF4:
{
    r30 = (r27 + 516);
    goto loc_80137B7C;
}

loc_80137AFC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 677u, (r27 + 701));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137B04:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B10;
    }
}

loc_80137B08:
{
    r30 = (r27 + 612);
    goto loc_80137B7C;
}

loc_80137B10:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 773u, (r27 + 797));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137B18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B24;
    }
}

loc_80137B1C:
{
    r30 = (r27 + 708);
    goto loc_80137B7C;
}

loc_80137B24:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 869u, (r27 + 893));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137B2C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B38;
    }
}

loc_80137B30:
{
    r30 = (r27 + 804);
    goto loc_80137B7C;
}

loc_80137B38:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 965u, (r27 + 989));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137B40:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B4C;
    }
}

loc_80137B44:
{
    r30 = (r27 + 900);
    goto loc_80137B7C;
}

loc_80137B4C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1061u, (r27 + 1085));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137B54:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B60;
    }
}

loc_80137B58:
{
    r30 = (r27 + 996);
    goto loc_80137B7C;
}

loc_80137B60:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1157u, (r27 + 1181));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137B68:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B7C;
    }
}

loc_80137B6C:
{
    r30 = (r27 + 1092);
    goto loc_80137B7C;
}

loc_80137B74:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r27 + 24));
    r30 = MemoryInline::FlatRead32(r4);
}

loc_80137B7C:
{
    ctx->lr = 0x80137B80u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80137B84:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137B90;
    }
}

loc_80137B88:
{
    r3 = 255;
    goto loc_80137D74;
}

loc_80137B90:
{
    r0 = MemoryInline::FlatRead8((r30 + 89));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137B98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137BA4;
    }
}

loc_80137B9C:
{
    r3 = 255;
    goto loc_80137D74;
}

loc_80137BA4:
{
    r3 = r30;
    r4 = (r31 + 2136);
    r5 = 96;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = (r30 + 64);
    ctx->lr = 0x80137BBCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8013B360u, func_8013B360, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x80137BC4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8013BA30u, func_8013BA30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r13 + -24896));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137BCC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137D5C;
    }
}

loc_80137BD0:
{
    r4 = 0x80310000u;
    r3 = r30;
    r4 = (r4 + -25152);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80137BE8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137D5C;
    }
}

loc_80137BEC:
{
    r3 = r30;
    ctx->lr = 0x80137BF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x8013BE00u, func_8013BE00, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r29 = (r31 + 2232);
    r4 = 0;
    r3 = (r29 + 981);
    r5 = 70;
    ctx->lr = 0x80137C08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r29 + 981);
    r4 = (r30 + 64);
    r5 = 6;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = r30;
    r3 = (r29 + 987);
    r5 = 64;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r3 = (r29 + 1007);
    r4 = (r30 + 70);
    r5 = 16;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
    r4 = (r30 + 64);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(64)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80137C3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137C4C;
    }
}

loc_80137C40:
{
    r3 = (r31 + 3360);
    r5 = 6;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80137C4C:
{
    r4 = (r30 + 70);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r30)) + static_cast<uint64_t>(static_cast<uint32_t>(70)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_80137C50:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137C64;
    }
}

loc_80137C54:
{
    r3 = (r31 + 3360);
    r5 = 16;
    r3 = (r3 + 6);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80137C64:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_80137C68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137C80;
    }
}

loc_80137C6C:
{
    r3 = (r31 + 3360);
    r4 = r30;
    r3 = (r3 + 22);
    r5 = 64;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80137C80:
{
    r3 = MemoryInline::FlatRead32((r13 + -24892));
    r0 = 8;
    r4 = (r31 + 3360);
    r5_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(16));
    r5 = (r5_rot_1 & 65535);
    r6 = (r3 & 65535);
    ctr = r0;
}

loc_80137C98:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 16u, true, false);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 0u, r4);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 2u, (r4 + 2));
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 4u, (r4 + 4));
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 6u, (r4 + 6));
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 8u, (r4 + 8));
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 10u, (r4 + 10));
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 12u, (r4 + 12));
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r3 = MemoryInline::ReadResolved16(guest_range_1, 14u, (r4 + 14));
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    r4 = (r4 + 16);
    r0 = ~(r3 | r3);
    r5 = (r5 + r3);
    r0 = (r6 + r0);
    r6 = (r0 & 65535);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80137C98;
    }
}

loc_80137D40:
{
    r6_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r5), static_cast<uint32_t>(16));
    r6_mrot_1 = (r6_rot_1 & -65536);
    r6_mdest_1 = (r6 & 65535);
    r6 = (r6_mdest_1 | r6_mrot_1);
    r3 = (r31 + 3360);
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    r3 = (r3 + 128);
    r4 = (r1 + 8);
    r5 = 4;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    ctr = ctx->ctr;
}

loc_80137D5C:
{
    r0 = MemoryInline::FlatRead8((r30 + 86));
    r4 = (r31 + 3520);
    r5 = (r30 + 64);
    r3 = 7;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4_addr_1 = (r4 + r0);
    MemoryInline::FlatWrite32(r4_addr_1, r5);
}

loc_80137D74:
{
    r11 = (r1 + 48);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80137D90.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137D90(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80137D90;

loc_80137D90:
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
    r29 = 0x80380000u;
    r29 = (r29 + -32096);
    ctx->lr = 0x80137DB0u;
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
    InvokeDirectCpu<0x80122B30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 + -1);
    r0 = PPC_CntlzwInline(static_cast<uint32_t>(r0));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(27));
    r0 = (r0_rot_0 & 134217727);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137DBC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137DC8;
    }
}

loc_80137DC0:
{
    r3 = 22;
    goto loc_80137E98;
}

loc_80137DC8:
{
    r30 = (r29 + 2232);
    r4 = 0;
    r3 = (r30 + 1);
    r5 = 700;
    ctx->lr = 0x80137DDCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x80137DE0u;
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
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r31 = (r29 + 0);
    r28 = MemoryInline::FlatRead8((r31 + 18));
    ctx->lr = 0x80137DECu;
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
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r29 + 2232), static_cast<uint8_t>(r28));
    r27 = 0;
    r31 = MemoryInline::FlatRead32((r31 + 100));
    goto loc_80137E38;
}

loc_80137DFC:
{
    r0 = (r27 & 255);
    r3 = MemoryInline::FlatRead32(r31);
    r28 = (r0 * 70);
    r5 = 6;
    r4 = (r3 + 64);
    r3 = (r30 + r28);
    r3 = (r3 + 1);
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r3 = (r30 + r28);
    r4 = MemoryInline::FlatRead32(r31);
    r3 = (r3 + 7);
    r5 = 64;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    cr = ctx->cr;
    r31 = MemoryInline::FlatRead32((r31 + 8));
    r27 = (r27 + 1);
}

loc_80137E38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_80137E3C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137DFC;
    }
}

loc_80137E40:
{
    r3 = (r29 + 2232);
    ctx->lr = 0x80137E48u;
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
    MKW_STATIC_TRANSLATED_CALL(0x80124750u, func_80124750, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80137E4C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137E58;
    }
}

loc_80137E50:
{
    r3 = 22;
    goto loc_80137E98;
}

loc_80137E58:
{
    r0 = MemoryInline::FlatRead32((r13 + -24896));
    r28 = 25;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137E64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137E94;
    }
}

loc_80137E68:
{
    r4 = 0x80310000u;
    r3 = (r29 + 2136);
    r4 = (r4 + -25152);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80137E80:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137E94;
    }
}

loc_80137E84:
{
    ctx->lr = 0x80137E88u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80124B30u, func_80124B30, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137E94;
    }
}

loc_80137E90:
{
    r28 = 100;
}

loc_80137E94:
{
    r3 = r28;
}

loc_80137E98:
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

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#line 1 "func_80137EB0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137EB0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80137EB0;

loc_80137EB0:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 12));
}

loc_80137EC0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80137EE0;
    }
}

loc_80137EC4:
{
}

loc_80137EC8:
{
    r0 = 25;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80137ED4;
    }
}

loc_80137ED0:
{
    r0 = 101;
}

loc_80137ED4:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    MemoryInline::FlatWriteRam8((r4 + 12), static_cast<uint8_t>(r0));
}

loc_80137EE0:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 13));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137EF0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137F10;
    }
}

loc_80137EF4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80137EF8:
{
    r0 = 5;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137F04;
    }
}

loc_80137F00:
{
    r0 = 101;
}

loc_80137F04:
{
    r3 = 0x80380000u;
    r3 = (r3 + -32096);
    MemoryInline::FlatWriteRam8((r3 + 13), static_cast<uint8_t>(r0));
}

loc_80137F10:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80137F20.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137F20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80137F20;

loc_80137F20:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 12));
}

loc_80137F30:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80137F54;
    }
}

loc_80137F34:
{
    r0 = (r3 + -262144);
    r5 = 25;
}

loc_80137F40:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(44824))) {
        goto loc_80137F48;
    }
}

loc_80137F44:
{
    r5 = 102;
}

loc_80137F48:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    MemoryInline::FlatWriteRam8((r4 + 12), static_cast<uint8_t>(r5));
}

loc_80137F54:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 13));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137F64:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80137F88;
    }
}

loc_80137F68:
{
    r0 = (r3 + -262144);
    r4 = 5;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(44824));
}

loc_80137F74:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137F7C;
    }
}

loc_80137F78:
{
    r4 = 102;
}

loc_80137F7C:
{
    r3 = 0x80380000u;
    r3 = (r3 + -32096);
    MemoryInline::FlatWriteRam8((r3 + 13), static_cast<uint8_t>(r4));
}

loc_80137F88:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002039 gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80137FA0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80137FA0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80137FA0;

loc_80137FA0:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 12));
}

loc_80137FB0:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80137FD0;
    }
}

loc_80137FB4:
{
}

loc_80137FB8:
{
    r0 = 25;
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(132))) {
        goto loc_80137FC4;
    }
}

loc_80137FC0:
{
    r0 = 103;
}

loc_80137FC4:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    MemoryInline::FlatWriteRam8((r4 + 12), static_cast<uint8_t>(r0));
}

loc_80137FD0:
{
    r4 = 0x80380000u;
    r4 = (r4 + -32096);
    r0 = MemoryInline::FlatRead8((r4 + 13));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80137FE0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138000;
    }
}

loc_80137FE4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(132));
}

loc_80137FE8:
{
    r0 = 5;
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80137FF4;
    }
}

loc_80137FF0:
{
    r0 = 103;
}

loc_80137FF4:
{
    r3 = 0x80380000u;
    r3 = (r3 + -32096);
    MemoryInline::FlatWriteRam8((r3 + 13), static_cast<uint8_t>(r0));
}

loc_80138000:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002019 gpr_write=0x00000019 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80138010.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80138010(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80138010;

loc_80138010:
{
    r3 = 0x80380000u;
    r3 = (r3 + -32096);
    r0 = MemoryInline::FlatRead8((r3 + 12));
}

loc_80138020:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8013802C;
    }
}

loc_80138024:
{
    r0 = 25;
    MemoryInline::FlatWriteRam8((r3 + 12), static_cast<uint8_t>(r0));
}

loc_8013802C:
{
    r3 = 0x80380000u;
    r3 = (r3 + -32096);
    r0 = MemoryInline::FlatRead8((r3 + 13));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013803C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138048;
    }
}

loc_80138040:
{
    r0 = 5;
    MemoryInline::FlatWriteRam8((r3 + 13), static_cast<uint8_t>(r0));
}

loc_80138048:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002009 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
#line 1 "func_80138060.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80138060(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80138060;

loc_80138060:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    r3 = 0x80380000u;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = (r3 + -32096);
    MemoryInline::FlatWriteRam32((r1 + 32), r28);
    r0 = MemoryInline::FlatRead8((r29 + 1767));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013808C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138124;
    }
}

loc_80138090:
{
    r28 = 0;
    r30 = 0;
}

loc_80138098:
{
    ctx->lr = 0x8013809Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(9));
}

loc_801380A0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_801380B0;
    }
}

loc_801380A4:
{
    r4 = (r29 + r30);
    r31 = (r4 + 228);
    goto loc_801380C0;
}

loc_801380B0:
{
    r0 = (r28 + -10);
    r0 = (r0 * 96);
    r4 = (r29 + r0);
    r31 = (r4 + 1188);
}

loc_801380C0:
{
    ctx->lr = 0x801380C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r31 + 89));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(8));
}

loc_801380CC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138114;
    }
}

loc_801380D0:
{
    r3 = 0x80380000u;
    r7 = 8;
    r3 = (r3 + -32096);
    r4 = 2;
    r6 = 1;
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 16), static_cast<uint8_t>(r4));
    r4 = (r31 + 64);
    r3 = MemoryInline::FlatRead8((r3 + 1802));
    r5 = (r1 + 8);
    MemoryInline::FlatWriteRam16((r1 + 8), static_cast<uint16_t>(r7));
    MemoryInline::FlatWriteRam16((r1 + 10), static_cast<uint16_t>(r7));
    MemoryInline::FlatWriteRam16((r1 + 12), static_cast<uint16_t>(r6));
    MemoryInline::FlatWriteRam16((r1 + 14), static_cast<uint16_t>(r0));
    ctx->lr = 0x8013810Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    MKW_STATIC_TRANSLATED_CALL(0x8014C3FCu, func_8014C3FC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 14;
    goto loc_80138198;
}

loc_80138114:
{
    r28 = (r28 + 1);
    r30 = (r30 + 96);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(16));
}

loc_80138120:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80138098;
    }
}

loc_80138124:
{
    r3 = (r29 + 1808);
    ctx->lr = 0x8013812Cu;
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
    MKW_STATIC_TRANSLATED_CALL(0x800DA760u, func_800DA760, ctx);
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
    r0 = MemoryInline::FlatRead32((r13 + -24912));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138134:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138164;
    }
}

loc_80138138:
{
    ctx->lr = 0x8013813Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = 0x80380000u;
    r5 = 0;
    r4 = (r4 + -32096);
    r0 = 1;
    MemoryInline::FlatWriteRam8((r4 + 1771), static_cast<uint8_t>(r5));
    MemoryInline::FlatWriteRam8((r4 + 1770), static_cast<uint8_t>(r0));
    ctx->lr = 0x80138158u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = 0;
    r4 = 1;
    ctx->lr = 0x80138164u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801436DCu, func_801436DC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80138164:
{
    r0 = MemoryInline::FlatRead8((r29 + 1769));
}

loc_8013816C:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80138178;
    }
}

loc_80138170:
{
    r12 = MemoryInline::FlatRead32(r29);
    goto loc_8013817C;
}

loc_80138178:
{
    r12 = MemoryInline::FlatRead32((r29 + 4));
}

loc_8013817C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r12), static_cast<int32_t>(0));
}

loc_80138180:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138194;
    }
}

loc_80138184:
{
    r4 = MemoryInline::FlatRead8((r29 + 1766));
    r3 = 1;
    ctr = r12;
    ctx->lr = 0x80138194u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
    r7 = ctx->gpr[7];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80138194:
{
    r3 = 0;
}

loc_80138198:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r28 = MemoryInline::FlatRead32((r1 + 32));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[12] = r12;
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
#line 1 "func_801381C0.cpp"
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801381C0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801381C0;

loc_801381C0:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = 0x80380000u;
    r31 = (r31 + -32096);
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = (r31 + 0);
    MemoryInline::FlatWriteRam32((r1 + 32), r28);
    r28 = 0x80310000u;
    r28 = (r28 + -25712);
    r0 = MemoryInline::FlatRead8((r29 + 12));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(19));
}

loc_801381F8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801386CC;
    }
}

loc_801381FC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013827C;
    }
}

loc_80138200:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(9));
}

loc_80138204:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138B6C;
    }
}

loc_80138208:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138248;
    }
}

loc_8013820C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_80138210:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138428;
    }
}

loc_80138214:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138230;
    }
}

loc_80138218:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8013821C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138364;
    }
}

loc_80138220:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138A10;
    }
}

loc_80138224:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80138228:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801382EC;
    }
}

loc_8013822C:
{
    goto loc_80138B6C;
}

loc_80138230:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_80138234:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138870;
    }
}

loc_80138238:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801388FC;
    }
}

loc_8013823C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_80138240:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138B6C;
    }
}

loc_80138244:
{
    goto loc_80138514;
}

loc_80138248:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(15));
}

loc_8013824C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138650;
    }
}

loc_80138250:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013826C;
    }
}

loc_80138254:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(13));
}

loc_80138258:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138B6C;
    }
}

loc_8013825C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138A04;
    }
}

loc_80138260:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(11));
}

loc_80138264:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138B6C;
    }
}

loc_80138268:
{
    goto loc_8013895C;
}

loc_8013826C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(17));
}

loc_80138270:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801385E8;
    }
}

loc_80138274:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013865C;
    }
}

loc_80138278:
{
    goto loc_80138544;
}

loc_8013827C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(29));
}

loc_80138280:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801382F8;
    }
}

loc_80138284:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801382BC;
    }
}

loc_80138288:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(24));
}

loc_8013828C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138A50;
    }
}

loc_80138290:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801382AC;
    }
}

loc_80138294:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(22));
}

loc_80138298:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138930;
    }
}

loc_8013829C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138998;
    }
}

loc_801382A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(21));
}

loc_801382A4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8013884C;
    }
}

loc_801382A8:
{
    goto loc_80138840;
}

loc_801382AC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(26));
}

loc_801382B0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138B6C;
    }
}

loc_801382B4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138B6C;
    }
}

loc_801382B8:
{
    goto loc_8013893C;
}

loc_801382BC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(103));
}

loc_801382C0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138B44;
    }
}

loc_801382C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801382E0;
    }
}

loc_801382C8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(101));
}

loc_801382CC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138AD8;
    }
}

loc_801382D0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138B10;
    }
}

loc_801382D4:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(100));
}

loc_801382D8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138AA4;
    }
}

loc_801382DC:
{
    goto loc_80138B6C;
}

loc_801382E0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(255));
}

loc_801382E4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801389D4;
    }
}

loc_801382E8:
{
    goto loc_80138B6C;
}

loc_801382EC:
{
    ctx->lr = 0x801382F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801376E0u, func_801376E0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r3));
    goto loc_80138B6C;
}

loc_801382F8:
{
    r0 = MemoryInline::FlatRead8((r29 + 1768));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013830C;
    }
}

loc_80138304:
{
    r0 = 14;
    goto loc_8013835C;
}

loc_8013830C:
{
    ctx->lr = 0x80138310u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1765));
    ctx->lr = 0x80138318u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(4));
}

loc_8013831C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013833C;
    }
}

loc_80138320:
{
    ctx->lr = 0x80138324u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1764));
    ctx->lr = 0x8013832Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(4));
}

loc_80138330:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013833C;
    }
}

loc_80138334:
{
    r0 = 14;
    goto loc_8013835C;
}

loc_8013833C:
{
    r3 = MemoryInline::FlatRead8((r29 + 1865));
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam8((r29 + 1865), static_cast<uint8_t>(r0));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138358;
    }
}

loc_80138350:
{
    r0 = 2;
    goto loc_8013835C;
}

loc_80138358:
{
    r0 = 29;
}

loc_8013835C:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_80138364:
{
    r0 = MemoryInline::FlatRead8((r29 + 1767));
    r4 = 1;
    r3 = 0;
    MemoryInline::FlatWriteRam8((r1 + 8), static_cast<uint8_t>(r4));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138378:
{
    MemoryInline::FlatWriteRam8((r1 + 10), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r1 + 11), static_cast<uint8_t>(r3));
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138390;
    }
}

loc_80138384:
{
    r0 = 3;
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    goto loc_801383F0;
}

loc_80138390:
{
    r0 = MemoryInline::FlatRead8((r29 + 1769));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138398:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801383CC;
    }
}

loc_8013839C:
{
    ctx->lr = 0x801383A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1765));
    ctx->lr = 0x801383A8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(3));
}

loc_801383AC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801383B8;
    }
}

loc_801383B0:
{
    r3 = 10;
    goto loc_801383BC;
}

loc_801383B8:
{
    r3 = 5;
}

loc_801383BC:
{
    r0 = MemoryInline::FlatRead8((r29 + 1768));
    r0 = (r3 - r0);
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
    goto loc_801383F0;
}

loc_801383CC:
{
    ctx->lr = 0x801383D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1765));
    ctx->lr = 0x801383D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(3));
}

loc_801383DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801383E8;
    }
}

loc_801383E0:
{
    r0 = 8;
    goto loc_801383EC;
}

loc_801383E8:
{
    r0 = 3;
}

loc_801383EC:
{
    MemoryInline::FlatWriteRam8((r1 + 9), static_cast<uint8_t>(r0));
}

loc_801383F0:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r13 + -24865), static_cast<uint8_t>(r0));
    r3 = (r31 + 1872);
    r4 = 0;
    r5 = 264;
    ctx->lr = 0x80138408u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r5 = 0x80140000u;
    r3 = (r1 + 8);
    r5 = (r5 + -15424);
    r4 = 0;
    ctx->lr = 0x8013841Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80143734u, func_80143734, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = 3;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_80138428:
{
    r0 = MemoryInline::FlatRead8((r13 + -24865));
    r30 = 1;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138434:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801384A4;
    }
}

loc_80138438:
{
    r3 = (r31 + 1872);
    r4 = (r28 + 540);
    r3 = (r3 + 6);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80138450:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80138458;
    }
}

loc_80138454:
{
    r30 = 5;
}

loc_80138458:
{
    r0 = MemoryInline::FlatRead32((r13 + -24896));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138460:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138484;
    }
}

loc_80138464:
{
    r3 = (r31 + 1872);
    r4 = (r28 + 560);
    r3 = (r3 + 6);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_8013847C:
{
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80138484;
    }
}

loc_80138480:
{
    r30 = 5;
}

loc_80138484:
{
    r3 = (r31 + 0);
    r4 = MemoryInline::FlatRead8((r13 + -24866));
    r0 = MemoryInline::FlatRead8((r3 + 1803));
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
}

loc_8013849C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r0))) {
        goto loc_801384A4;
    }
}

loc_801384A0:
{
    r30 = 1;
}

loc_801384A4:
{
    r28 = (r31 + 0);
    r0 = MemoryInline::FlatRead8((r28 + 1769));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801384B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013850C;
    }
}

loc_801384B4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r30), static_cast<uint32_t>(1));
}

loc_801384B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013850C;
    }
}

loc_801384BC:
{
    r30 = 24;
    ctx->lr = 0x801384C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r28 + 1765));
    ctx->lr = 0x801384CCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(3));
}

loc_801384D0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801384DC;
    }
}

loc_801384D4:
{
    r0 = 200;
    goto loc_801384E0;
}

loc_801384DC:
{
    r0 = 100;
}

loc_801384E0:
{
    r31 = (r31 + 0);
    MemoryInline::FlatWriteRam16((r31 + 1866), static_cast<uint16_t>(r0));
    ctx->lr = 0x801384ECu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0;
    r0 = 1;
    MemoryInline::FlatWriteRam8((r31 + 1771), static_cast<uint8_t>(r4));
    MemoryInline::FlatWriteRam8((r31 + 1770), static_cast<uint8_t>(r0));
    ctx->lr = 0x80138500u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    r4 = 1;
    ctx->lr = 0x8013850Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801436DCu, func_801436DC, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8013850C:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r30));
    goto loc_80138B6C;
}

loc_80138514:
{
    r3 = (r31 + 1872);
    r28 = 17;
    ctx->lr = 0x80138520u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B5A0u, func_8013B5A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80138524:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8013853C;
    }
}

loc_80138528:
{
    r4 = r3;
    r3 = (r31 + 2136);
    r5 = 96;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r28 = 16;
}

loc_8013853C:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r28));
    goto loc_80138B6C;
}

loc_80138544:
{
    r28 = (r31 + 2136);
    r3 = 1;
    r0 = MemoryInline::FlatRead8((r28 + 91));
    MemoryInline::FlatWriteRam8((r28 + 89), static_cast<uint8_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_80138558:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138584;
    }
}

loc_8013855C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138570;
    }
}

loc_80138560:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138564:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138584;
    }
}

loc_80138568:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801385B8;
    }
}

loc_8013856C:
{
    goto loc_801385DC;
}

loc_80138570:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(6));
}

loc_80138574:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801385DC;
    }
}

loc_80138578:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(4));
}

loc_8013857C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138584;
    }
}

loc_80138580:
{
    goto loc_801385B8;
}

loc_80138584:
{
    r3 = (r31 + 0);
    r0 = MemoryInline::FlatRead8((r3 + 1769));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138590:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801385AC;
    }
}

loc_80138594:
{
    r3 = r28;
    ctx->lr = 0x8013859Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013BB50u, func_8013BB50, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r28 + 64);
    ctx->lr = 0x801385A4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 17;
    goto loc_801385E0;
}

loc_801385AC:
{
    r0 = 4;
    MemoryInline::FlatWriteRam8((r28 + 91), static_cast<uint8_t>(r0));
    goto loc_801385DC;
}

loc_801385B8:
{
    r3 = r28;
    ctx->lr = 0x801385C0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B7A0u, func_8013B7A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = (r31 + 0);
    r3 = MemoryInline::FlatRead32((r3 + 24));
    r3 = MemoryInline::FlatRead32(r3);
    r3 = (r3 + 64);
    ctx->lr = 0x801385D4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 17;
    goto loc_801385E0;
}

loc_801385DC:
{
    r0 = 15;
}

loc_801385E0:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_801385E8:
{
    r0 = MemoryInline::FlatRead8((r29 + 1769));
    r28 = (r31 + 2136);
    r3 = 1;
    MemoryInline::FlatWriteRam8((r28 + 89), static_cast<uint8_t>(r3));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801385FC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138608;
    }
}

loc_80138600:
{
    r0 = 0;
    goto loc_8013860C;
}

loc_80138608:
{
    r0 = 1;
}

loc_8013860C:
{
    MemoryInline::FlatWriteRam8((r28 + 91), static_cast<uint8_t>(r0));
    r3 = (r28 + 64);
    r4 = (r31 + 1872);
    r5 = 6;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r4 = (r31 + 1872);
    r3 = r28;
    r4 = (r4 + 6);
    r5 = 64;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r3 = (r28 + 70);
    r4 = 0;
    r5 = 16;
    ctx->lr = 0x80138644u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 15;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_80138650:
{
    ctx->lr = 0x80138654u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80137840u, func_80137840, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r3));
    goto loc_80138B6C;
}

loc_8013865C:
{
    r3 = (r31 + 2136);
    r0 = MemoryInline::FlatRead8((r3 + 91));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(3));
}

loc_80138668:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801386B0;
    }
}

loc_8013866C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138688;
    }
}

loc_80138670:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_80138674:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138698;
    }
}

loc_80138678:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801386C0;
    }
}

loc_8013867C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138680:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801386A0;
    }
}

loc_80138684:
{
    goto loc_801386C4;
}

loc_80138688:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8013868C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801386A8;
    }
}

loc_80138690:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801386C4;
    }
}

loc_80138694:
{
    goto loc_801386B8;
}

loc_80138698:
{
    r0 = 19;
    goto loc_801386C4;
}

loc_801386A0:
{
    r0 = 20;
    goto loc_801386C4;
}

loc_801386A8:
{
    r0 = 21;
    goto loc_801386C4;
}

loc_801386B0:
{
    r0 = 23;
    goto loc_801386C4;
}

loc_801386B8:
{
    r0 = 7;
    goto loc_801386C4;
}

loc_801386C0:
{
    r0 = 7;
}

loc_801386C4:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_801386CC:
{
    ctx->lr = 0x801386D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 19));
    ctx->lr = 0x801386D8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(6));
}

loc_801386DC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801386F0;
    }
}

loc_801386E0:
{
    r3 = MemoryInline::FlatRead32((r29 + 24));
    r3 = MemoryInline::FlatRead32(r3);
    r3 = (r3 + 64);
    ctx->lr = 0x801386F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801386F0:
{
    r28 = (r31 + 0);
    ctx->lr = 0x801386F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    guest_range_0 = MemoryInline::ResolveRangeHost((r28 + 24), 0, 1746u, true, false);
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1745u, (r28 + 1769));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138700:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801387D0;
    }
}

loc_80138704:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 293u, (r28 + 317));
    r30 = 0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138710:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013871C;
    }
}

loc_80138714:
{
    r30 = (r28 + 228);
    goto loc_801387D8;
}

loc_8013871C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 389u, (r28 + 413));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138724:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138730;
    }
}

loc_80138728:
{
    r30 = (r28 + 324);
    goto loc_801387D8;
}

loc_80138730:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 485u, (r28 + 509));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138738:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138744;
    }
}

loc_8013873C:
{
    r30 = (r28 + 420);
    goto loc_801387D8;
}

loc_80138744:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 581u, (r28 + 605));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013874C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138758;
    }
}

loc_80138750:
{
    r30 = (r28 + 516);
    goto loc_801387D8;
}

loc_80138758:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 677u, (r28 + 701));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138760:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8013876C;
    }
}

loc_80138764:
{
    r30 = (r28 + 612);
    goto loc_801387D8;
}

loc_8013876C:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 773u, (r28 + 797));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138774:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138780;
    }
}

loc_80138778:
{
    r30 = (r28 + 708);
    goto loc_801387D8;
}

loc_80138780:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 869u, (r28 + 893));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138788:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138794;
    }
}

loc_8013878C:
{
    r30 = (r28 + 804);
    goto loc_801387D8;
}

loc_80138794:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 965u, (r28 + 989));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013879C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801387A8;
    }
}

loc_801387A0:
{
    r30 = (r28 + 900);
    goto loc_801387D8;
}

loc_801387A8:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1061u, (r28 + 1085));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801387B0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801387BC;
    }
}

loc_801387B4:
{
    r30 = (r28 + 996);
    goto loc_801387D8;
}

loc_801387BC:
{
    r0 = MemoryInline::ReadResolved8(guest_range_0, 1157u, (r28 + 1181));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801387C4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801387D8;
    }
}

loc_801387C8:
{
    r30 = (r28 + 1092);
    goto loc_801387D8;
}

loc_801387D0:
{
    r4 = MemoryInline::ReadResolved32(guest_range_0, 0u, (r28 + 24));
    r30 = MemoryInline::FlatRead32(r4);
}

loc_801387D8:
{
    ctx->lr = 0x801387DCu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r30), static_cast<int32_t>(0));
}

loc_801387E0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801387EC;
    }
}

loc_801387E4:
{
    r5 = 255;
    goto loc_80138838;
}

loc_801387EC:
{
    r0 = MemoryInline::FlatRead8((r30 + 89));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801387F4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138800;
    }
}

loc_801387F8:
{
    r5 = 255;
    goto loc_80138838;
}

loc_80138800:
{
    r3 = r30;
    r4 = (r31 + 2136);
    r5 = 96;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x800043C4u, func_800043C4, ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    r3 = (r30 + 64);
    ctx->lr = 0x80138818u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B360u, func_8013B360, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = r30;
    ctx->lr = 0x80138820u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B680u, func_8013B680, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r30 + 86));
    r3 = (r31 + 3520);
    r4 = (r30 + 64);
    r5 = 23;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3_addr_1 = (r3 + r0);
    MemoryInline::FlatWrite32(r3_addr_1, r4);
}

loc_80138838:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r5));
    goto loc_80138B6C;
}

loc_80138840:
{
    ctx->lr = 0x80138844u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801379A0u, func_801379A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r3));
    goto loc_80138B6C;
}

loc_8013884C:
{
    r3 = (r31 + 2136);
    ctx->lr = 0x80138854u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B7A0u, func_8013B7A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r29 + 24));
    r3 = MemoryInline::FlatRead32(r3);
    r3 = (r3 + 64);
    ctx->lr = 0x80138864u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    ctx->lr = 0x80138868u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801379A0u, func_801379A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r3));
    goto loc_80138B6C;
}

loc_80138870:
{
    r0 = MemoryInline::FlatRead8((r29 + 14));
}

loc_80138878:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80138884;
    }
}

loc_8013887C:
{
    r0 = 1;
    goto loc_80138888;
}

loc_80138884:
{
    r0 = 0;
}

loc_80138888:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013888C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80138898;
    }
}

loc_80138890:
{
    r0 = 7;
    goto loc_801388F4;
}

loc_80138898:
{
    r0 = MemoryInline::FlatRead32((r13 + -24896));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801388A0:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801388C4;
    }
}

loc_801388A4:
{
    r3 = (r31 + 2136);
    r4 = (r28 + 560);
    r5 = 16;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80107870u, func_80107870, ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_801388B8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801388C4;
    }
}

loc_801388BC:
{
    r0 = 22;
    goto loc_801388F4;
}

loc_801388C4:
{
    r3 = (r31 + 2136);
    r3 = (r3 + 64);
    ctx->lr = 0x801388D0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B5A0u, func_8013B5A0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 2;
    r6 = 0x80140000u;
    MemoryInline::FlatWriteRam8((r29 + 14), static_cast<uint8_t>(r0));
    r4 = (r3 + 64);
    r5 = (r3 + 70);
    r6 = (r6 + -14416);
    r3 = 1;
    ctx->lr = 0x801388F0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8014A28Cu, func_8014A28C, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 8;
}

loc_801388F4:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_801388FC:
{
    r0 = MemoryInline::FlatRead8((r29 + 14));
}

loc_80138904:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80138910;
    }
}

loc_80138908:
{
    r0 = 1;
    goto loc_80138914;
}

loc_80138910:
{
    r0 = 0;
}

loc_80138914:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138918:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138924;
    }
}

loc_8013891C:
{
    r0 = 22;
    goto loc_80138928;
}

loc_80138924:
{
    r0 = 8;
}

loc_80138928:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_80138930:
{
    ctx->lr = 0x80138934u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80137D90u, func_80137D90, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r3));
    goto loc_80138B6C;
}

loc_8013893C:
{
    ctx->lr = 0x80138940u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = 13;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    ctx->lr = 0x8013894Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0x80130000u;
    r3 = (r3 + 30368);
    ctx->lr = 0x80138958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80123EC0u, func_80123EC0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80138B6C;
}

loc_8013895C:
{
    r0 = MemoryInline::FlatRead8((r29 + 14));
    r28 = 10;
}

loc_80138968:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80138974;
    }
}

loc_8013896C:
{
    r0 = 1;
    goto loc_80138978;
}

loc_80138974:
{
    r0 = 0;
}

loc_80138978:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8013897C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138990;
    }
}

loc_80138980:
{
    r3 = (r31 + 0);
    r28 = 20;
    r3 = (r3 + 1788);
    ctx->lr = 0x80138990u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8013B490u, func_8013B490, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80138990:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r28));
    goto loc_80138B6C;
}

loc_80138998:
{
    r6 = MemoryInline::FlatRead8((r29 + 1766));
    r3 = (r31 + 2136);
    r4 = 0;
    r5 = 96;
    r0 = (r6 + 1);
    MemoryInline::FlatWriteRam8((r29 + 1766), static_cast<uint8_t>(r0));
    ctx->lr = 0x801389B4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r29 + 1769));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801389BC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801389C8;
    }
}

loc_801389C0:
{
    r0 = 14;
    goto loc_801389CC;
}

loc_801389C8:
{
    r0 = 1;
}

loc_801389CC:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_801389D4:
{
    r3 = (r31 + 2136);
    r4 = 0;
    r5 = 96;
    ctx->lr = 0x801389E4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80004714u, func_80004714, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead8((r29 + 1769));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_801389EC:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801389F8;
    }
}

loc_801389F0:
{
    r0 = 14;
    goto loc_801389FC;
}

loc_801389F8:
{
    r0 = 1;
}

loc_801389FC:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_80138A04:
{
    ctx->lr = 0x80138A08u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x80138060u, func_80138060, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r3));
    goto loc_80138B6C;
}

loc_80138A10:
{
    ctx->lr = 0x80138A14u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1765));
    ctx->lr = 0x80138A1Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(4));
}

loc_80138A20:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138A44;
    }
}

loc_80138A24:
{
    ctx->lr = 0x80138A28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1764));
    ctx->lr = 0x80138A30u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(4));
}

loc_80138A34:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138A44;
    }
}

loc_80138A38:
{
    ctx->lr = 0x80138A3Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801437B8u, func_801437B8, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = 26;
    goto loc_80138A48;
}

loc_80138A44:
{
    r0 = 3;
}

loc_80138A48:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r0));
    goto loc_80138B6C;
}

loc_80138A50:
{
    r30 = 24;
    ctx->lr = 0x80138A58u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1765));
    ctx->lr = 0x80138A60u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r28), static_cast<uint32_t>(4));
}

loc_80138A64:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138A80;
    }
}

loc_80138A68:
{
    ctx->lr = 0x80138A6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r28 = MemoryInline::FlatRead8((r29 + 1764));
    ctx->lr = 0x80138A74u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80138A78:
{
    if ((static_cast<uint32_t>(r28) != static_cast<uint32_t>(4))) {
        goto loc_80138A80;
    }
}

loc_80138A7C:
{
    r30 = 14;
}

loc_80138A80:
{
    r4 = (r31 + 0);
    r3 = MemoryInline::FlatRead16((r4 + 1866));
    r3 = (r3 << 16);
    r3 = (static_cast<int32_t>(r3) >> 16);
    r0 = (r3 + -1);
    MemoryInline::FlatWriteRam16((r4 + 1866), static_cast<uint16_t>(r0));
    r0 = (static_cast<int32_t>(static_cast<int16_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80138A9C;
    }
}

loc_80138A98:
{
    r30 = 1;
}

loc_80138A9C:
{
    MemoryInline::FlatWriteRam8((r29 + 12), static_cast<uint8_t>(r30));
    goto loc_80138B6C;
}

loc_80138AA4:
{
    r0 = MemoryInline::FlatRead8((r13 + -24884));
    r3 = (r28 + 580);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138AB0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138B6C;
    }
}

loc_80138AB4:
{
    r0 = 1;
    r6 = 0x80130000u;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    r4 = (r31 + 3584);
    r6 = (r6 + 32432);
    r7 = (r31 + 3724);
    r5 = 2;
    ctx->lr = 0x80138AD4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801203C0u, func_801203C0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80138B6C;
}

loc_80138AD8:
{
    r0 = MemoryInline::FlatRead8((r13 + -24884));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138AE0:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138B6C;
    }
}

loc_80138AE4:
{
    r0 = 1;
    r4 = 327680;
    r6 = 0x80130000u;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    r3 = (r31 + 3584);
    r4 = (r4 + -20712);
    r6 = (r6 + 32544);
    r7 = (r31 + 3724);
    r5 = 0;
    ctx->lr = 0x80138B0Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011F3B0u, func_8011F3B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80138B6C;
}

loc_80138B10:
{
    r0 = MemoryInline::FlatRead8((r13 + -24884));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138B18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138B6C;
    }
}

loc_80138B1C:
{
    r0 = 1;
    r6 = 0x80130000u;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    r3 = (r31 + 3584);
    r4 = (r31 + 3360);
    r6 = (r6 + 32672);
    r7 = (r31 + 3724);
    r5 = 132;
    ctx->lr = 0x80138B40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x8011F290u, func_8011F290, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_80138B6C;
}

loc_80138B44:
{
    r0 = MemoryInline::FlatRead8((r13 + -24884));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80138B4C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80138B6C;
    }
}

loc_80138B50:
{
    r0 = 1;
    r4 = 0x80140000u;
    MemoryInline::FlatWrite8((r13 + -24884), static_cast<uint8_t>(r0));
    r3 = (r31 + 3584);
    r4 = (r4 + -32752);
    r5 = (r31 + 3724);
    ctx->lr = 0x80138B6Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    MKW_STATIC_TRANSLATED_CALL(0x801205B0u, func_801205B0, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_80138B6C:
{
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    r28 = MemoryInline::FlatRead32((r1 + 32));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
#undef MKW_STATIC_TRANSLATED_CALL
