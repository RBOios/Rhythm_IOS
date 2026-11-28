#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800A6BB4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];

    goto loc_800A6BB4;

loc_800A6BB4:
{
    f0.d = MemoryInline::FlatReadFloat32((r3 + 244));
    r4 = MemoryInline::FlatRead32((r3 + 236));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 244), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 256));
    r4 = MemoryInline::FlatRead32((r3 + 248));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 256), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 268));
    r4 = MemoryInline::FlatRead32((r3 + 260));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 268), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 280));
    r4 = MemoryInline::FlatRead32((r3 + 272));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 280), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 292));
    r4 = MemoryInline::FlatRead32((r3 + 284));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 292), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 304));
    r4 = MemoryInline::FlatRead32((r3 + 296));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 304), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 316));
    r4 = MemoryInline::FlatRead32((r3 + 308));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 316), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 328));
    r4 = MemoryInline::FlatRead32((r3 + 320));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 328), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 340));
    r4 = MemoryInline::FlatRead32((r3 + 332));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 340), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 352));
    r4 = MemoryInline::FlatRead32((r3 + 344));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 352), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 364));
    r4 = MemoryInline::FlatRead32((r3 + 356));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 364), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 376));
    r4 = MemoryInline::FlatRead32((r3 + 368));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f1.d));
    MemoryInline::FlatWriteFloat32((r3 + 376), f0.d);
    MemoryInline::FlatWriteFloat32((r4 + 136), f0.d);
    ctx->gpr[4] = r4;
    ctx->fpr[0] = f0;
    return;
}

}
extern "C" MKW_PPC_NO_INLINE MkwStateFreeResult2 func_800A6BB4_statefree(uint32_t native_r3, PPC_FPR native_f0, PPC_FPR native_f1)
{

    uint32_t cached_r3 = native_r3;
    uint32_t cached_r4 = 0;
    PPC_FPR cached_f0 = PPC_FPR{};
    PPC_FPR cached_f1 = native_f1;

    goto loc_800A6BB4;

loc_800A6BB4:
{
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 244));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 236));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d + cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 244), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 256));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 248));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d + cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 256), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 268));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 260));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d + cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 268), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 280));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 272));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d + cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 280), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 292));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 284));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d + cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 292), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 304));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 296));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d + cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 304), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 316));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 308));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d - cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 316), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 328));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 320));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d - cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 328), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 340));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 332));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d - cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 340), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 352));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 344));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d - cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 352), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 364));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 356));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d - cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 364), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
    cached_f0.d = MemoryInline::FlatReadFloat32((cached_r3 + 376));
    cached_r4 = MemoryInline::FlatRead32((cached_r3 + 368));
    cached_f0.d = static_cast<double>(PpcForceSingleValueInline(cached_f0.d - cached_f1.d));
    MemoryInline::FlatWriteFloat32((cached_r3 + 376), cached_f0.d);
    MemoryInline::FlatWriteFloat32((cached_r4 + 136), cached_f0.d);
return { static_cast<uint64_t>(cached_r4), cached_f0.raw };
}

}
// RECOMP_STATE_FREE_ABI address=0x800A6BB4 symbol=func_800A6BB4_statefree gpr_in=0x00000008 gpr_out=0x00000010 fpr_in=0x00000002 fpr_out=0x00000001 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=0


// RECOMP_GUEST_ABI gpr_read=0x00000008 gpr_write=0x00000010 gpr_return=0x00000010 fpr_read=0x00000002 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800A6BB4 func_800A6BB4 preserves=true fpr_mask=0x00000000

