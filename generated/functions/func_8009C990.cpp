#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009C990(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t fctiwzword0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8009C990;

loc_8009C990:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r6 = MemoryInline::FlatRead32((r3 + 808));
    r4 = (r3 + r6);
    r0 = MemoryInline::FlatRead8((r4 + 792));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8009C9A4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8009CA48;
    }
}

loc_8009C9A8:
{
    f0.d = MemoryInline::FlatReadFloat32((r2 + -14312));
    r4 = 1127219200;
    r5 = (r6 ^ -2147483648);
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r6), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    f1.d = PpcFmulsInline(f0.d, f1.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -14308));
    r3 = (r3 + r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r5);
    f4.d = MemoryInline::FlatReadFloat64((r2 + -14384));
    r0 = 0;
    f1.d = PpcFmulsInline(f1.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 24), r4);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -14436));
    f0.d = MemoryInline::FlatReadFloat64((r1 + 24));
    f1.d = PPC_Fctiwz(f1.d);
    MemoryInline::FlatWriteRam32((r1 + 32), r4);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f4.d));
    f0.d = MemoryInline::FlatReadFloat32((r13 + -27104));
    fctiwzword0 = PPC_FprLowWordInline(f1.d);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -14432));
    r6 = fctiwzword0;
    f3.d = PPC_Fmadds(f2.d, f3.d, f0.d);
    r5 = MemoryInline::FlatRead32((r3 + 600));
    r4 = (r6 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 36), r4);
    f0.d = MemoryInline::FlatReadFloat32((r13 + -27100));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(-6));
}

loc_8009CA14:
{
    f2.d = MemoryInline::FlatReadFloat64((r1 + 32));
    MemoryInline::FlatWriteFloat32((r5 + 132), f3.d);
    f2.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f4.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 8), f3.d);
    f0.d = PPC_Fmadds(f1.d, f2.d, f0.d);
    MemoryInline::FlatWriteFloat32((r5 + 136), f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 12), f0.d);
    r3 = MemoryInline::FlatRead32((r3 + 600));
    if (((cr & 0x40000000u) == 0)) {
        goto loc_8009CA44;
    }
}

loc_8009CA38:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(6));
}

loc_8009CA3C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8009CA44;
    }
}

loc_8009CA40:
{
    r0 = 1;
}

loc_8009CA44:
{
    MemoryInline::FlatWrite8((r3 + 167), static_cast<uint8_t>(r0));
}

loc_8009CA48:
{
    r1 = (r1 + 48);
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
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000207F gpr_write=0x0000007B gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000001F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8009C990 func_8009C990 preserves=true fpr_mask=0x00000000
