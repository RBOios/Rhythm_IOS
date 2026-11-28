#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FCBD0(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_800FCBD0;

loc_800FCBD0:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r7 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = MemoryInline::FlatRead8((r13 + -25496));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FCBE8:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FCBF8;
    }
}

loc_800FCBEC:
{
    r0 = MemoryInline::FlatRead8((r13 + -25495));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FCBF4:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FCC00;
    }
}

loc_800FCBF8:
{
    r3 = 0;
    goto loc_800FCCB8;
}

loc_800FCC00:
{
    r4 = 0x80360000u;
    r3 = 0x80360000u;
    r6 = MemoryInline::FlatRead32((r4 + 19744));
    r4 = MemoryInline::FlatRead32((r3 + 19780));
}

loc_800FCC14:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(r6))) {
        goto loc_800FCC1C;
    }
}

loc_800FCC18:
{
    r7 = 1;
}

loc_800FCC1C:
{
    r5 = 0x80360000u;
    r3 = 0x80360000u;
    r5 = (r5 + 19744);
    r3 = (r3 + 19780);
    r0 = MemoryInline::FlatRead32((r5 + 4));
    r5 = MemoryInline::FlatRead32((r3 + 4));
}

loc_800FCC38:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(r0))) {
        goto loc_800FCC40;
    }
}

loc_800FCC3C:
{
    r7 = (r7 + 1);
}

loc_800FCC40:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r7), static_cast<uint32_t>(2));
}

loc_800FCC44:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FCC50;
    }
}

loc_800FCC48:
{
    r3 = 1;
    goto loc_800FCCB8;
}

loc_800FCC50:
{
    r3 = (r5 - r6);
    r6 = (r0 - r4);
    r0 = 0;
    if ((static_cast<int32_t>(r3) <= static_cast<int32_t>(0))) {
        goto loc_800FCC68;
    }
}

loc_800FCC60:
{
}

loc_800FCC64:
{
    if ((static_cast<int32_t>(r6) > static_cast<int32_t>(0))) {
        goto loc_800FCC78;
    }
}

loc_800FCC68:
{
}

loc_800FCC6C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_800FCC7C;
    }
}

loc_800FCC70:
{
}

loc_800FCC74:
{
    if ((static_cast<int32_t>(r6) >= static_cast<int32_t>(0))) {
        goto loc_800FCC7C;
    }
}

loc_800FCC78:
{
    r0 = 1;
}

loc_800FCC7C:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FCC80:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FCCB4;
    }
}

loc_800FCC84:
{
    r3 = 0x80300000u;
    r3 = (r3 + 20416);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800FCC94u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
    r4 = 0x80360000u;
    r3 = 0x80300000u;
    r5 = (r4 + 19744);
    r4 = MemoryInline::FlatRead32((r4 + 19744));
    r5 = MemoryInline::FlatRead32((r5 + 4));
    r3 = (r3 + 20440);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x800FCCB4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r13 = ctx->gpr[13];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_800FCCB4:
{
    r3 = 0;
}

loc_800FCCB8:
{
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x800FCBD0 func_800FCBD0 preserves=true fpr_mask=0x00000000
