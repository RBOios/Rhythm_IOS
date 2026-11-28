#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80078704(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80078704;

loc_80078704:
{
    r0 = 10;
    r5 = 0;
    r6 = 0;
    ctr = r0;
}

loc_80078714:
{
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078724:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_8007872C;
    }
}

loc_80078728:
{
    r5 = (r5 + 1);
}

loc_8007872C:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078740:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_80078748;
    }
}

loc_80078744:
{
    r5 = (r5 + 1);
}

loc_80078748:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_8007875C:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_80078764;
    }
}

loc_80078760:
{
    r5 = (r5 + 1);
}

loc_80078764:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078778:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_80078780;
    }
}

loc_8007877C:
{
    r5 = (r5 + 1);
}

loc_80078780:
{
    r6 = (r6 + 1);
    r0 = (r6 & 255);
    r4 = (r3 + r0);
    r0 = MemoryInline::FlatRead8((r4 + 11));
}

loc_80078794:
{
    if ((static_cast<int32_t>(r0) < static_cast<int32_t>(4))) {
        goto loc_8007879C;
    }
}

loc_80078798:
{
    r5 = (r5 + 1);
}

loc_8007879C:
{
    r6 = (r6 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80078714;
    }
}

loc_800787A4:
{
}

loc_800787A8:
{
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(49))) {
        goto loc_800787BC;
    }
}

loc_800787B4:
{
    r0 = 1;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
}

loc_800787BC:
{
}

loc_800787C0:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(46))) {
        goto loc_800787CC;
    }
}

loc_800787C4:
{
    r0 = 2;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
}

loc_800787CC:
{
}

loc_800787D0:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(40))) {
        goto loc_800787DC;
    }
}

loc_800787D4:
{
    r0 = 3;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
}

loc_800787DC:
{
}

loc_800787E0:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(30))) {
        goto loc_800787EC;
    }
}

loc_800787E4:
{
    r0 = 4;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
}

loc_800787EC:
{
}

loc_800787F0:
{
    if ((static_cast<int32_t>(r5) > static_cast<int32_t>(20))) {
        goto loc_800787FC;
    }
}

loc_800787F4:
{
    r0 = 5;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
}

loc_800787FC:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r5), static_cast<int32_t>(10));
}

loc_80078800:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_return;
    }
}

loc_80078804:
{
    r0 = 6;
    MemoryInline::FlatWrite8((r3 + 170), static_cast<uint8_t>(r0));
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00000079 gpr_write=0x00000071 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80078704 func_80078704 preserves=true fpr_mask=0x00000000
