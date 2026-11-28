#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8000C6E8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r3_rot_3 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8000C6E8;

loc_8000C6E8:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
}

loc_8000C6F4:
{
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    if ((static_cast<uint32_t>(r4) == static_cast<uint32_t>(513))) {
        goto loc_8000C710;
    }
}

loc_8000C704:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(514));
}

loc_8000C708:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000C728;
    }
}

loc_8000C70C:
{
    goto loc_8000C7C0;
}

loc_8000C710:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8000C714:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000C7C8;
    }
}

loc_8000C718:
{
    r3 = MemoryInline::FlatRead32((r3 + 252));
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 52), static_cast<uint8_t>(r0));
    goto loc_8000C7C8;
}

loc_8000C728:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(0));
}

loc_8000C72C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000C7C8;
    }
}

loc_8000C730:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r3 + 36), r0);
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077D50 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 9));
    // end of inlined leaf 0x80077D50
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(7));
}

loc_8000C74C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8000C75C;
    }
}

loc_8000C750:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_8000C7C8;
}

loc_8000C75C:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077D90 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 162));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x80077D90
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_8000C76C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8000C7C8;
    }
}

loc_8000C770:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077D58 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 10));
    // end of inlined leaf 0x80077D58
    r3 = (static_cast<int32_t>(static_cast<int8_t>(r3)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(5));
}

loc_8000C784:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8000C7C8;
    }
}

loc_8000C788:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(55));
}

loc_8000C78C:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8000C7C8;
    }
}

loc_8000C790:
{
    // inline leaf 0x8000EBB0 (3 guest instruction(s))
    r0 = (r3 + -5);
    r3 = (r0 & 255);
    // end of inlined leaf 0x8000EBB0
    r0 = (r3 & 255);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(34));
}

loc_8000C79C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8000C7C8;
    }
}

loc_8000C7A0:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077DA4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 163));
    // end of inlined leaf 0x80077DA4
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(3));
}

loc_8000C7B0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8000C7C8;
    }
}

loc_8000C7B4:
{
    r0 = 1;
    MemoryInline::FlatWrite32((r31 + 36), r0);
    goto loc_8000C7C8;
}

loc_8000C7C0:
{
    ctx->lr = 0x8000C7C4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8008D268u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_8000C7CC;
}

loc_8000C7C8:
{
    r3 = 0;
}

loc_8000C7CC:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8000C6E8 func_8000C6E8 preserves=true fpr_mask=0x00000000
