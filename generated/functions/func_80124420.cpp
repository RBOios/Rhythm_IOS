#include <cstdint>
extern "C" uint32_t RhfGameAspectRatio();
#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80124420(CpuContext* MKW_RESTRICT ctx) { ctx->gpr[3] = RhfGameAspectRatio(); }

// RECOMP_GUEST_ABI gpr_read=0xF0003FE3 gpr_write=0xF0001FFB gpr_return=0x00000018 fpr_read=0x0000001E fpr_write=0x0000001E fpr_return=0x00000002 cr_read=0x23 cr_write=0x23 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80124420 func_80124420 preserves=true fpr_mask=0x00000000
