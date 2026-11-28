#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8009A61C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8009A61C;

loc_8009A61C:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
}

loc_8009A628:
{
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = -1;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r5;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    MemoryInline::FlatWriteRam32((r1 + 16), r28);
    r28 = r3;
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(2))) {
        goto loc_8009A66C;
    }
}

loc_8009A650:
{
}

loc_8009A654:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(3))) {
        goto loc_8009A6A0;
    }
}

loc_8009A658:
{
}

loc_8009A65C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(4))) {
        goto loc_8009A6D4;
    }
}

loc_8009A660:
{
}

loc_8009A664:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(5))) {
        goto loc_8009A708;
    }
}

loc_8009A668:
{
    goto loc_8009A758;
}

loc_8009A66C:
{
}

loc_8009A670:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_8009A688;
    }
}

loc_8009A674:
{
}

loc_8009A678:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(4))) {
        goto loc_8009A690;
    }
}

loc_8009A67C:
{
}

loc_8009A680:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(5))) {
        goto loc_8009A698;
    }
}

loc_8009A684:
{
    goto loc_8009A758;
}

loc_8009A688:
{
    r31 = 4;
    goto loc_8009A758;
}

loc_8009A690:
{
    r31 = 2;
    goto loc_8009A758;
}

loc_8009A698:
{
    r31 = 1;
    goto loc_8009A758;
}

loc_8009A6A0:
{
}

loc_8009A6A4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_8009A6BC;
    }
}

loc_8009A6A8:
{
}

loc_8009A6AC:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(4))) {
        goto loc_8009A6C4;
    }
}

loc_8009A6B0:
{
}

loc_8009A6B4:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(5))) {
        goto loc_8009A6CC;
    }
}

loc_8009A6B8:
{
    goto loc_8009A758;
}

loc_8009A6BC:
{
    r31 = 3;
    goto loc_8009A758;
}

loc_8009A6C4:
{
    r31 = 2;
    goto loc_8009A758;
}

loc_8009A6CC:
{
    r31 = 1;
    goto loc_8009A758;
}

loc_8009A6D4:
{
}

loc_8009A6D8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(2))) {
        goto loc_8009A6F0;
    }
}

loc_8009A6DC:
{
}

loc_8009A6E0:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(4))) {
        goto loc_8009A6F8;
    }
}

loc_8009A6E4:
{
}

loc_8009A6E8:
{
    if ((static_cast<int32_t>(r5) == static_cast<int32_t>(5))) {
        goto loc_8009A700;
    }
}

loc_8009A6EC:
{
    goto loc_8009A758;
}

loc_8009A6F0:
{
    r31 = 3;
    goto loc_8009A758;
}

loc_8009A6F8:
{
    r31 = 2;
    goto loc_8009A758;
}

loc_8009A700:
{
    r31 = 1;
    goto loc_8009A758;
}

loc_8009A708:
{
    r3 = MemoryInline::FlatRead32((r13 + -27980));
    // inline leaf 0x80078F54 (5 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 5188));
    r0 = (r0 * 640);
    r3 = (r3 + r0);
    r3 = (r3 + 4);
    // end of inlined leaf 0x80078F54
    // inline leaf 0x80077EF8 (5 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r3 + 594));
    r0 = (0 - r3);
    r0 = (r0 | r3);
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(1));
    r3 = (r3_rot_1 & 1);
    // end of inlined leaf 0x80077EF8
}

loc_8009A718:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8009A728;
    }
}

loc_8009A71C:
{
    r0 = 0;
    MemoryInline::FlatWrite32((r28 + 64), r0);
    goto loc_8009A758;
}

loc_8009A728:
{
}

loc_8009A72C:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(2))) {
        goto loc_8009A744;
    }
}

loc_8009A730:
{
}

loc_8009A734:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(3))) {
        goto loc_8009A74C;
    }
}

loc_8009A738:
{
}

loc_8009A73C:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(4))) {
        goto loc_8009A754;
    }
}

loc_8009A740:
{
    goto loc_8009A758;
}

loc_8009A744:
{
    r31 = 0;
    goto loc_8009A758;
}

loc_8009A74C:
{
    r31 = 0;
    goto loc_8009A758;
}

loc_8009A754:
{
    r31 = 0;
}

loc_8009A758:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8009A75C:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8009A770;
    }
}

loc_8009A760:
{
    r3 = r28;
    r4 = r29;
    r5 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x8009A790u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r6 = ctx->gpr[6];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_8009A770:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    r28 = MemoryInline::FlatRead32((r1 + 16));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFC003FFB gpr_write=0xFC001FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8009A61C func_8009A61C preserves=true fpr_mask=0x00000000
