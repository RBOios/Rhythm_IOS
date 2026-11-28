#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80043300(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t cr1_0 = 0;
    uint32_t r0_addc_right_0 = 0;
    uint32_t r0_addc_right_1 = 0;
    uint32_t r0_addc_right_2 = 0;
    uint32_t r0_adde_left_0 = 0;
    uint32_t r0_adde_left_1 = 0;
    uint32_t r0_adde_left_2 = 0;
    uint32_t r0_ca_0 = 0;
    uint32_t r0_ca_1 = 0;
    uint32_t r0_ca_2 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r1_psq_tmp_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;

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
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f31 = ctx->fpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80043300;

loc_80043300:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRamFloat64((r1 + 16), f31.d);
    // psq_store w=0 quant=0 (using PPC_PsqSt)
    r1_psq_tmp_0 = (r1 + 24);
    PPC_PsqStStackInline<0u, 0u>(ctx, r1_psq_tmp_0, PPC_PsFromScalarInline(f31.d));
    f31.d = MemoryInline::FlatReadFloat32((r2 + -23620));
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r0 = MemoryInline::FlatRead16((r3 + 104));
}

loc_80043328:
{
    if ((static_cast<uint32_t>(r0) < static_cast<uint32_t>(12))) {
        goto loc_80043340;
    }
}

loc_8004332C:
{
    r3 = 0x803D0000u;
    r4 = 11;
    r3 = (r3 + 7072);
    // inline leaf 0x801DA7D8 (23 guest instruction(s))
    r5 = -1293680640;
    r11 = MemoryInline::FlatRead32((r3 + 12));
    r8 = (r5 + -11215);
    r10 = MemoryInline::FlatRead32((r3 + 8));
    r5 = 5308416;
    r6 = 1761804288;
    r0 = (r5 + -28995);
    r7 = (static_cast<uint32_t>((static_cast<uint64_t>(r11) * static_cast<uint64_t>(r8)) >> 32));
    r9 = (r6 + 31154);
    r6 = 0;
    r5 = (r10 * r8);
    r8 = (r11 * r8);
    r7 = (r7 + r5);
    r0_addc_right_0 = r0;
    r0 = (r8 + r0_addc_right_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r8)) + static_cast<uint64_t>(static_cast<uint32_t>(r0_addc_right_0)) + (static_cast<uint64_t>(static_cast<uint32_t>(0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 12), r0);
    r5 = (r11 * r9);
    r0 = (r7 + r5);
    r0_adde_left_0 = r0;
    r0_ca_0 = (xer >> 29) & 1u;
    r0 = (r0_adde_left_0 + r6);
    r0 = (r0 + r0_ca_0);
    {
        const uint64_t ppcCarryWide = static_cast<uint64_t>(static_cast<uint32_t>(r0_adde_left_0)) + static_cast<uint64_t>(static_cast<uint32_t>(r6)) + (static_cast<uint64_t>(static_cast<uint32_t>(r0_ca_0)) & 1u);
        xer = (xer & 0xDFFFFFFFu) | (static_cast<uint32_t>((ppcCarryWide >> 32) & 1u) << 29);
    }
    MemoryInline::FlatWriteRam32((r3 + 8), r0);
    r0 = (static_cast<uint32_t>((static_cast<uint64_t>(r0) * static_cast<uint64_t>(r4)) >> 32));
    r3 = (r6 * r4);
    r3 = (r0 + r3);
    // end of inlined leaf 0x801DA7D8
    goto loc_80043350;
}

loc_80043340:
{
    r3 = 0x80240000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & 262140);
    r3 = (r3 + -6952);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
}

loc_80043350:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(6));
}

loc_80043354:
{
    MemoryInline::FlatWrite32((r31 + 84), r3);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80043400;
    }
}

loc_8004335C:
{
    r5 = (r3 + -5);
    r8 = 0;
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_80043368:
{
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80043498;
    }
}

loc_8004336C:
{
}

loc_80043370:
{
    r6 = (r3 + -13);
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(8))) {
        goto loc_800433DC;
    }
}

loc_80043378:
{
    r7 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80043394;
    }
}

loc_80043380:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_8004338C:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(r0))) {
        goto loc_80043394;
    }
}

loc_80043390:
{
    r7 = 1;
}

loc_80043394:
{
}

loc_80043398:
{
    if ((static_cast<int32_t>(r7) == static_cast<int32_t>(0))) {
        goto loc_800433DC;
    }
}

loc_8004339C:
{
    r0 = (r6 + 7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23288));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_3 & 536870911);
    ctr = r0;
}

loc_800433B0:
{
    if ((static_cast<int32_t>(r6) <= static_cast<int32_t>(0))) {
        goto loc_800433DC;
    }
}

loc_800433B4:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    r8 = (r8 + 8);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800433B4;
    }
}

loc_800433DC:
{
    r3 = (r3 + -5);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23288));
    r0 = (r3 - r8);
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r8), static_cast<int32_t>(r3));
}

loc_800433F0:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80043498;
    }
}

loc_800433F4:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d - f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_800433F4;
    }
}

loc_800433FC:
{
    goto loc_80043498;
}

loc_80043400:
{
    SetCRResident(cr, xer, 1, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80043404:
{
    r7 = 0;
    if (((cr & 0x04000000u) == 0)) {
        goto loc_80043498;
    }
}

loc_8004340C:
{
}

loc_80043410:
{
    r5 = (r3 + -8);
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(8))) {
        goto loc_8004347C;
    }
}

loc_80043418:
{
    r6 = 0;
    if (((cr & 0x08000000u) != 0)) {
        goto loc_80043434;
    }
}

loc_80043420:
{
    r4 = 0x80000000u;
    r0 = (r4 + -2);
}

loc_8004342C:
{
    if ((static_cast<int32_t>(r3) > static_cast<int32_t>(r0))) {
        goto loc_80043434;
    }
}

loc_80043430:
{
    r6 = 1;
}

loc_80043434:
{
}

loc_80043438:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_8004347C;
    }
}

loc_8004343C:
{
    r0 = (r5 + 7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23288));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(29));
    r0 = (r0_rot_5 & 536870911);
    ctr = r0;
}

loc_80043450:
{
    if ((static_cast<int32_t>(r5) <= static_cast<int32_t>(0))) {
        goto loc_8004347C;
    }
}

loc_80043454:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    r7 = (r7 + 8);
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80043454;
    }
}

loc_8004347C:
{
    r0 = (r3 - r7);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23288));
    ctr = r0;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r7), static_cast<int32_t>(r3));
}

loc_8004348C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80043498;
    }
}

loc_80043490:
{
    f31.d = static_cast<double>(PpcForceSingleValueInline(f31.d + f0.d));
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80043490;
    }
}

loc_80043498:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -23620));
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f31.d / f0.d));
    ctx->lr = 0x800434A8u;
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
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801E2AD4u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r9 = ctx->gpr[9];
    r10 = ctx->gpr[10];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f31 = ctx->fpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r1 + 36));
    // psq_load w=0 quant=0 (using PPC_PsqL)
    f31.d = MemoryInline::FlatReadFloat64((r1 + 16));
    r31 = MemoryInline::FlatRead32((r1 + 12));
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
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[31] = f31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFD fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80043300 func_80043300 preserves=false fpr_mask=0x80000000
