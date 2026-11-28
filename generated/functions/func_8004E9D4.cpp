#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8004E9D4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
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
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8004E9D4;

loc_8004E9D4:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r1 + 52), r0);
    r11 = (r1 + 48);
    // inline leaf 0x80104038 (7 guest instruction(s))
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
    // end of inlined leaf 0x80104038
    r31 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27924));
    r4 = 0;
    // inline leaf 0x801D5EC0 (4 guest instruction(s))
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + r0);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    // end of inlined leaf 0x801D5EC0
    r28 = r31;
    r27 = r31;
    r30 = (r31 + 164);
    r26 = 0;
    r29 = 0;
}

loc_8004EA0C:
{
    r3 = MemoryInline::FlatRead32((r28 + 148));
    r0 = MemoryInline::FlatRead8((r3 + 167));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004EA18:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004EA78;
    }
}

loc_8004EA1C:
{
    r3 = r30;
    r4 = 0;
    ctx->lr = 0x8004EA28u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f0.d = MemoryInline::FlatReadFloat32((r27 + 224));
    r3 = 0;
    f1.d = MemoryInline::FlatReadFloat32((r27 + 212));
    r4 = MemoryInline::FlatRead32((r28 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    r0 = MemoryInline::FlatRead8((r27 + 201));
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
}

loc_8004EA50:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004EA68;
    }
}

loc_8004EA54:
{
    f1.d = MemoryInline::FlatReadFloat32((r27 + 188));
    f0.d = MemoryInline::FlatReadFloat32((r27 + 192));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8004EA60:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004EA68;
    }
}

loc_8004EA64:
{
    r3 = 1;
}

loc_8004EA68:
{
}

loc_8004EA6C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8004EA78;
    }
}

loc_8004EA70:
{
    r3 = MemoryInline::FlatRead32((r28 + 148));
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r29));
}

loc_8004EA78:
{
    r26 = (r26 + 1);
    r30 = (r30 + 88);
}

loc_8004EA84:
{
    r27 = (r27 + 88);
    r28 = (r28 + 4);
    if ((static_cast<int32_t>(r26) < static_cast<int32_t>(4))) {
        goto loc_8004EA0C;
    }
}

loc_8004EA90:
{
    r0 = MemoryInline::FlatRead8((r31 + 568));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004EA98:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8004EBD0;
    }
}

loc_8004EA9C:
{
    r3 = (r31 + 516);
    r4 = 0;
    ctx->lr = 0x8004EAA8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E9CB8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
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
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    f2.d = MemoryInline::FlatReadFloat32((r31 + 556));
    r3 = 0;
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22448));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -22444));
    f3.d = PpcFmulsInline(f0.d, f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22440));
    f1.d = PpcFmulsInline(f2.d, f4.d);
    r4 = MemoryInline::FlatRead32((r31 + 60));
    f2.d = PpcFmulsInline(f0.d, f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -22504));
    f3.d = PpcFmulsInline(f3.d, f4.d);
    f2.d = PpcFmulsInline(f2.d, f4.d);
    MemoryInline::FlatWriteFloat32((r4 + 132), f3.d);
    r4 = MemoryInline::FlatRead32((r31 + 80));
    MemoryInline::FlatWriteFloat32((r4 + 132), f2.d);
    r4 = MemoryInline::FlatRead32((r31 + 100));
    MemoryInline::FlatWriteFloat32((r4 + 132), f1.d);
    r4 = MemoryInline::FlatRead32((r31 + 120));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
    r0 = MemoryInline::FlatRead8((r31 + 553));
}

loc_8004EAFC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_8004EB14;
    }
}

loc_8004EB00:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 540));
    f0.d = MemoryInline::FlatReadFloat32((r31 + 544));
    SetCRFloatResident(cr, 0, f1.d, f0.d);
}

loc_8004EB0C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004EB14;
    }
}

loc_8004EB10:
{
    r3 = 1;
}

loc_8004EB14:
{
}

loc_8004EB18:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8004EB24;
    }
}

loc_8004EB1C:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 568), static_cast<uint8_t>(r0));
}

loc_8004EB24:
{
    r0 = 3;
    r5 = (r31 + 4);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -22432));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -22436));
    ctr = r0;
}

loc_8004EB38:
{
    r4 = MemoryInline::FlatRead32((r5 + 60));
    r3 = MemoryInline::FlatRead32((r31 + 60));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_8004EB50:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004EB5C;
    }
}

loc_8004EB54:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
}

loc_8004EB5C:
{
    r4 = MemoryInline::FlatRead32((r5 + 80));
    r3 = MemoryInline::FlatRead32((r31 + 80));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_8004EB74:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004EB80;
    }
}

loc_8004EB78:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
}

loc_8004EB80:
{
    r4 = MemoryInline::FlatRead32((r5 + 100));
    r3 = MemoryInline::FlatRead32((r31 + 100));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_8004EB98:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004EBA4;
    }
}

loc_8004EB9C:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
}

loc_8004EBA4:
{
    r4 = MemoryInline::FlatRead32((r5 + 120));
    r3 = MemoryInline::FlatRead32((r31 + 120));
    f1.d = MemoryInline::FlatReadFloat32((r4 + 132));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 132));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    SetCRFloatResident(cr, 0, f0.d, f3.d);
}

loc_8004EBBC:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8004EBC8;
    }
}

loc_8004EBC0:
{
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f2.d));
    MemoryInline::FlatWriteFloat32((r4 + 132), f0.d);
}

loc_8004EBC8:
{
    r5 = (r5 + 4);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8004EB38;
    }
}

loc_8004EBD0:
{
    r26 = 0;
    r28 = 0;
    r29 = 0x803D0000u;
    r30 = 1;
    goto loc_8004EC2C;
}

loc_8004EBE4:
{
    r3 = MemoryInline::FlatRead32((r31 + 56));
    r3_addr_2 = (r3 + r28);
    r3 = MemoryInline::FlatRead32(r3_addr_2);
    r0 = MemoryInline::FlatRead8((r3 + 169));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8004EBF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8004EC24;
    }
}

loc_8004EBF8:
{
    r4 = 23;
    ctx->lr = 0x8004EC00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801DCD6Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -22484));
    r3 = (r29 + 7072);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    InvokeDirectCpu<0x801DA834u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 56));
    r3_addr_3 = (r3 + r28);
    r3 = MemoryInline::FlatRead32(r3_addr_3);
    MemoryInline::FlatWriteFloat32((r3 + 68), f1.d);
    r3 = MemoryInline::FlatRead32((r31 + 56));
    r3_addr_4 = (r3 + r28);
    r3 = MemoryInline::FlatRead32(r3_addr_4);
    MemoryInline::FlatWrite8((r3 + 169), static_cast<uint8_t>(r30));
}

loc_8004EC24:
{
    r28 = (r28 + 4);
    r26 = (r26 + 1);
}

loc_8004EC2C:
{
    r0 = MemoryInline::FlatRead32((r31 + 572));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r26), static_cast<int32_t>(r0));
}

loc_8004EC34:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8004EBE4;
    }
}

loc_8004EC38:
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
    ctx->gpr[11] = r11;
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
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFEFFF gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0x0000007F fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8004E9D4 func_8004E9D4 preserves=true fpr_mask=0x00000000
