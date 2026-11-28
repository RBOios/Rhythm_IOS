#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800ACD20(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r0_rot_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_800ACD20;

loc_800ACD20:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = 1127219200;
    f1.d = MemoryInline::FlatReadFloat64((r2 + -10760));
    r3 = MemoryInline::FlatRead32((r3 + 840));
    MemoryInline::FlatWriteRam32((r1 + 8), r0);
    r0 = (0 - r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(6));
    r0 = (r0_rot_0 & -64);
    r0 = (r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((r1 + 12), r0);
    f0.d = MemoryInline::FlatReadFloat64((r1 + 8));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_800ACD20_statefree(uint32_t native_r1, uint32_t native_r2, uint32_t native_r3, PPC_FPR native_f1)
{

    uint32_t cached_r0 = 0;
    uint32_t cached_r1 = native_r1;
    uint32_t cached_r2 = native_r2;
    uint32_t cached_r3 = native_r3;
    PPC_FPR cached_f0 = PPC_FPR{};
    PPC_FPR cached_f1 = PPC_FPR{};

    uint32_t r0_rot_0 = 0;

    goto loc_800ACD20;

loc_800ACD20:
{
    MemoryInline::FlatWriteRam32((cached_r1 + -16), cached_r1);
    cached_r1 = (cached_r1 + -16);
    cached_r0 = 1127219200;
    cached_f1.d = MemoryInline::FlatReadFloat64((cached_r2 + -10760));
    cached_r3 = MemoryInline::FlatRead32((cached_r3 + 840));
    MemoryInline::FlatWriteRam32((cached_r1 + 8), cached_r0);
    cached_r0 = (0 - cached_r3);
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(cached_r0), static_cast<uint32_t>(6));
    cached_r0 = (r0_rot_0 & -64);
    cached_r0 = (cached_r0 ^ -2147483648);
    MemoryInline::FlatWriteRam32((cached_r1 + 12), cached_r0);
    cached_f0.d = MemoryInline::FlatReadFloat64((cached_r1 + 8));
    cached_f1.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d - cached_f1.d));
    cached_r1 = (cached_r1 + 16);


    return { static_cast<uint64_t>(cached_r1), cached_f1.raw };
}

}
// RECOMP_STATE_FREE_ABI address=0x800ACD20 symbol=func_800ACD20_statefree gpr_in=0x0000000E gpr_out=0x00000002 fpr_in=0x00000000 fpr_out=0x00000002 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x0000000E gpr_write=0x0000000B gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800ACD20 func_800ACD20 preserves=true fpr_mask=0x00000000

