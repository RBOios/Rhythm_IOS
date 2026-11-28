#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" uint64_t func_8013A570_statefree();

extern "C" void func_80128570(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r3 = ctx->gpr[3];

    goto loc_80128570;

loc_80128570:
{
    if (MkwStateFreeAbiEnabled(0x8013A570u) && KnownTranslatedCpuCall<0x8013A570u>::kAvailable && !KnownTranslatedCpuCall<0x8013A570u>::kMustRemainDynamicallyDispatchable && IsBaseTranslatedCpuTargetActive<0x8013A570u>()) {
        const auto state_free_result_8013A570_20E = func_8013A570_statefree();
        r3 = static_cast<uint32_t>(state_free_result_8013A570_20E);
    } else {
        ctx->gpr[3] = r3;
        InvokeDirectCpu<0x8013A570u>(ctx);
        r3 = ctx->gpr[3];
    }
    ctx->gpr[3] = r3;
    return;
}

}
extern "C" MKW_PPC_ALWAYS_INLINE_BODY uint64_t func_80128570_statefree_v0(uint32_t native_lr)
{

    uint32_t cached_r3{};

    goto loc_80128570;

loc_80128570:
{
    
        const auto state_free_result_8013A570_1EE = func_8013A570_statefree();
        cached_r3 = static_cast<uint32_t>(state_free_result_8013A570_1EE);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x80128570 symbol=func_80128570_statefree_v0 gpr_in=0x00000000 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=1

extern "C" MKW_PPC_NO_INLINE uint64_t func_80128570_statefree(uint32_t native_r3, uint32_t native_lr)
{

    uint32_t cached_r3 = native_r3;

    goto loc_80128570;

loc_80128570:
{
    
        const auto state_free_result_8013A570_1EE = func_8013A570_statefree();
        cached_r3 = static_cast<uint32_t>(state_free_result_8013A570_1EE);
return static_cast<uint64_t>(cached_r3);
}


    return static_cast<uint64_t>(cached_r3);
}
// RECOMP_STATE_FREE_ABI address=0x80128570 symbol=func_80128570_statefree gpr_in=0x00000008 gpr_out=0x00000008 fpr_in=0x00000000 fpr_out=0x00000000 cr_in=0x00 cr_out=0x00 gqr_in=0x00 hid_in=0x00 hid_out=0x00 xer_in=0 ctr_in=0 lr_in=1


// RECOMP_GUEST_ABI gpr_read=0x00000000 gpr_write=0x00000008 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80128570 func_80128570 preserves=true fpr_mask=0x00000000

