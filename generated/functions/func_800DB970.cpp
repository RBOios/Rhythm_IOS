#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800DB970(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800DB970;

loc_800DB970:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    ctx->lr = 0x800DB984u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800D8CC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 32768);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DB988:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DB990;
    }
}

loc_800DB98C:
{
    ctx->lr = 0x800DB990u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB6B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800DB990:
{
    ctx->lr = 0x800DB994u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800D8CC0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = (r3 & 16384);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DB998:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DB9A0;
    }
}

loc_800DB99C:
{
    ctx->lr = 0x800DB9A0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DB550u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800DB9A0:
{
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r0 = (r3 & -2147483648);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DB9A8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DBA34;
    }
}

loc_800DB9AC:
{
    // inline leaf 0x800D8CA0 (2 guest instruction(s))
    r3 = ctx->msr;
    // end of inlined leaf 0x800D8CA0
    r31 = r3;
    // sync @ 0x800DB9B4 (no-op)
    r3 = 48;
    // inline leaf 0x800D8CB0 (2 guest instruction(s))
    ctx->msr = r3;
    // end of inlined leaf 0x800D8CB0
    // sync @ 0x800DB9C0 (no-op)
    // sync @ 0x800DB9C4 (no-op)
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r3 = (r3 & 2147483647);
    // inline leaf 0x800D8CF0 (2 guest instruction(s))
    // mtspr 1017 (privileged/OS register) @ 0x800D8CF0
    PPC_WriteSpr(1017, r3);
    // end of inlined leaf 0x800D8CF0
    // sync @ 0x800DB9D4 (no-op)
    // sync @ 0x800DB9D8 (no-op)
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r3 = (r3 & 2147483647);
    // inline leaf 0x800D8CF0 (2 guest instruction(s))
    // mtspr 1017 (privileged/OS register) @ 0x800D8CF0
    PPC_WriteSpr(1017, r3);
    // end of inlined leaf 0x800D8CF0
    // sync @ 0x800DB9E8 (no-op)
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r3 = (r3 | 2097152);
    // inline leaf 0x800D8CF0 (2 guest instruction(s))
    // mtspr 1017 (privileged/OS register) @ 0x800D8CF0
    PPC_WriteSpr(1017, r3);
    // end of inlined leaf 0x800D8CF0
}

loc_800DB9F8:
{
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r0 = (r3 & 1);
}

loc_800DBA00:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_800DB9F8;
    }
}

loc_800DBA04:
{
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r3 = (r3 & -2097153);
    // inline leaf 0x800D8CF0 (2 guest instruction(s))
    // mtspr 1017 (privileged/OS register) @ 0x800D8CF0
    PPC_WriteSpr(1017, r3);
    // end of inlined leaf 0x800D8CF0
}

loc_800DBA10:
{
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r0 = (r3 & 1);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800DBA18:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800DBA10;
    }
}

loc_800DBA1C:
{
    r3 = r31;
    // inline leaf 0x800D8CB0 (2 guest instruction(s))
    ctx->msr = r3;
    // end of inlined leaf 0x800D8CB0
    // inline leaf 0x800D8CE0 (2 guest instruction(s))
    // mfspr 1017 unsupported @ 0x800D8CE0
    r3 = PPC_ReadSpr(1017);
    // end of inlined leaf 0x800D8CE0
    r0 = (r3 | -2147483648);
    r3 = (r0 & -2097153);
    // inline leaf 0x800D8CF0 (2 guest instruction(s))
    // mtspr 1017 (privileged/OS register) @ 0x800D8CF0
    PPC_WriteSpr(1017, r3);
    // end of inlined leaf 0x800D8CF0
}

loc_800DBA34:
{
    r4 = 0x800E0000u;
    r3 = 1;
    r4 = (r4 + -18400);
    ctx->lr = 0x800DBA44u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC4F0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800DB970 func_800DB970 preserves=true fpr_mask=0x00000000
