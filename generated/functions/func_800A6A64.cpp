#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A6A64(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r4_addr_0 = 0;
    uint32_t r4_addr_1 = 0;
    uint32_t r4_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800A6A64;

loc_800A6A64:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 224));
    r3 = MemoryInline::FlatRead32((r3 + 148));
    f0.d = PPC_Fctiwz(f0.d);
    r0 = MemoryInline::FlatRead16((r3 + 14));
    MemoryInline::FlatWriteRamFloat64((r1 + 8), f0.d);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(13));
}

loc_800A6A88:
{
    r5 = MemoryInline::FlatRead32((r1 + 12));
    if (((cr & 0x40000000u) != 0)) {
        goto loc_800A6BA4;
    }
}

loc_800A6A90:
{
    r4 = 0x802F0000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r4 = (r4 + -3412);
    r4_addr_1 = (r4 + r0);
    r4 = MemoryInline::FlatRead32(r4_addr_1);
    ctr = r4;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800A6BA4u:
        goto loc_800A6BA4;
        break;
    case 0x800A6AA8u:
        goto loc_800A6AA8;
        break;
    case 0x800A6AE8u:
        goto loc_800A6AE8;
        break;
    case 0x800A6B28u:
        goto loc_800A6B28;
        break;
    case 0x800A6B68u:
        goto loc_800A6B68;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->fpr[0] = f0;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800A6AA8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800A6AAC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6AC4;
    }
}

loc_800A6AB0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_800A6AB4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6AD0;
    }
}

loc_800A6AB8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_800A6ABC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6ADC;
    }
}

loc_800A6AC0:
{
    goto loc_800A6BA4;
}

loc_800A6AC4:
{
    r4 = 2;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6AD0:
{
    r4 = 6;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6ADC:
{
    r4 = 10;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6AE8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800A6AEC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B04;
    }
}

loc_800A6AF0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_800A6AF4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B10;
    }
}

loc_800A6AF8:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_800A6AFC:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B1C;
    }
}

loc_800A6B00:
{
    goto loc_800A6BA4;
}

loc_800A6B04:
{
    r4 = 3;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B10:
{
    r4 = 7;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B1C:
{
    r4 = 11;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B28:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800A6B2C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B44;
    }
}

loc_800A6B30:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_800A6B34:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B50;
    }
}

loc_800A6B38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_800A6B3C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B5C;
    }
}

loc_800A6B40:
{
    goto loc_800A6BA4;
}

loc_800A6B44:
{
    r4 = 4;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B50:
{
    r4 = 8;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B5C:
{
    r4 = 12;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B68:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_800A6B6C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B84;
    }
}

loc_800A6B70:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(1));
}

loc_800A6B74:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B90;
    }
}

loc_800A6B78:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(2));
}

loc_800A6B7C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800A6B9C;
    }
}

loc_800A6B80:
{
    goto loc_800A6BA4;
}

loc_800A6B84:
{
    r4 = 5;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B90:
{
    r4 = 9;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
    goto loc_800A6BA4;
}

loc_800A6B9C:
{
    r4 = 13;
    // inline leaf 0x801DCDB0 (2 guest instruction(s))
    MemoryInline::FlatWrite16((r3 + 14), static_cast<uint16_t>(r4));
    // end of inlined leaf 0x801DCDB0
}

loc_800A6BA4:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003B gpr_write=0x0000003B gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800A6A64 func_800A6A64 preserves=true fpr_mask=0x00000000
