#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801451BC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r12 = ctx->gpr[12];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_801451BC;

loc_801451BC:
{
    MemoryInline::FlatWriteRam32((r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 52), r0);
    MemoryInline::FlatWriteRam32((r1 + 44), r31);
    r31 = r3;
    MemoryInline::FlatWriteRam32((r1 + 40), r30);
    MemoryInline::FlatWriteRam32((r1 + 36), r29);
    r29 = 0x80310000u;
    r29 = (r29 + -23912);
    r4 = MemoryInline::FlatRead32((r4 + 12));
    r0 = MemoryInline::FlatRead8((r13 + -24816));
    MemoryInline::FlatWriteRam32((r1 + 8), r4);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_801451F0:
{
    r0 = MemoryInline::FlatRead16((r4 + 4));
    r30 = (r4 + r0);
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80145268;
    }
}

loc_801451FC:
{
    r0 = MemoryInline::FlatRead16((r3 + 16));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(9));
}

loc_80145204:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_80145258;
    }
}

loc_80145208:
{
    r3 = 0x80310000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r3 = (r3 + -23100);
    r3_addr_1 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_1);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x80145258u:
        goto loc_80145258;
        break;
    case 0x80145250u:
        goto loc_80145250;
        break;
    case 0x80145220u:
        goto loc_80145220;
        break;
    case 0x80145228u:
        goto loc_80145228;
        break;
    case 0x80145230u:
        goto loc_80145230;
        break;
    case 0x80145238u:
        goto loc_80145238;
        break;
    case 0x80145240u:
        goto loc_80145240;
        break;
    case 0x80145248u:
        goto loc_80145248;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[12] = r12;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80145220:
{
    r5 = (r29 + 364);
    goto loc_8014525C;
}

loc_80145228:
{
    r5 = (r29 + 384);
    goto loc_8014525C;
}

loc_80145230:
{
    r5 = (r29 + 404);
    goto loc_8014525C;
}

loc_80145238:
{
    r5 = (r29 + 428);
    goto loc_8014525C;
}

loc_80145240:
{
    r5 = (r29 + 452);
    goto loc_8014525C;
}

loc_80145248:
{
    r5 = (r29 + 472);
    goto loc_8014525C;
}

loc_80145250:
{
    r5 = (r29 + 496);
    goto loc_8014525C;
}

loc_80145258:
{
    r5 = (r29 + 512);
}

loc_8014525C:
{
    r4 = (r29 + 680);
    r3 = 1284;
    ctx->lr = 0x80145268u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_80145268:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 12), static_cast<uint8_t>(r0));
    r0 = MemoryInline::FlatRead8((r31 + 22));
    MemoryInline::FlatWriteRam8((r1 + 13), static_cast<uint8_t>(r0));
    r4 = MemoryInline::FlatRead16((r31 + 16));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(7));
}

loc_80145280:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801452D8;
    }
}

loc_80145284:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801452A0;
    }
}

loc_80145288:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(5));
}

loc_8014528C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801452D8;
    }
}

loc_80145290:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801452CC;
    }
}

loc_80145294:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(4));
}

loc_80145298:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801452B8;
    }
}

loc_8014529C:
{
    goto loc_801452D8;
}

loc_801452A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(9));
}

loc_801452A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801452D8;
    }
}

loc_801452A8:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_801452D8;
    }
}

loc_801452AC:
{
    r0 = MemoryInline::FlatRead8((r30 + 8));
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r0));
    goto loc_8014534C;
}

loc_801452B8:
{
    r4 = MemoryInline::FlatRead32((r1 + 8));
    r3 = (r1 + 14);
    r5 = 8;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800043C4u>(ctx);
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    cr = ctx->cr;
    ctr = ctx->ctr;
    goto loc_8014534C;
}

loc_801452CC:
{
    r0 = MemoryInline::FlatRead8((r30 + 8));
    MemoryInline::FlatWriteRam8((r1 + 14), static_cast<uint8_t>(r0));
    goto loc_8014534C;
}

loc_801452D8:
{
    r0 = MemoryInline::FlatRead8((r13 + -24816));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(5));
}

loc_801452E0:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_8014534C;
    }
}

loc_801452E4:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
}

loc_801452E8:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8014533C;
    }
}

loc_801452EC:
{
    r3 = 0x80310000u;
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_5 & -4);
    r3 = (r3 + -23140);
    r3_addr_5 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_5);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8014533Cu:
        goto loc_8014533C;
        break;
    case 0x80145334u:
        goto loc_80145334;
        break;
    case 0x80145304u:
        goto loc_80145304;
        break;
    case 0x8014530Cu:
        goto loc_8014530C;
        break;
    case 0x80145314u:
        goto loc_80145314;
        break;
    case 0x8014531Cu:
        goto loc_8014531C;
        break;
    case 0x80145324u:
        goto loc_80145324;
        break;
    case 0x8014532Cu:
        goto loc_8014532C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[1] = r1;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->gpr[12] = r12;
        ctx->gpr[29] = r29;
        ctx->gpr[30] = r30;
        ctx->gpr[31] = r31;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_80145304:
{
    r5 = (r29 + 364);
    goto loc_80145340;
}

loc_8014530C:
{
    r5 = (r29 + 384);
    goto loc_80145340;
}

loc_80145314:
{
    r5 = (r29 + 404);
    goto loc_80145340;
}

loc_8014531C:
{
    r5 = (r29 + 428);
    goto loc_80145340;
}

loc_80145324:
{
    r5 = (r29 + 452);
    goto loc_80145340;
}

loc_8014532C:
{
    r5 = (r29 + 472);
    goto loc_80145340;
}

loc_80145334:
{
    r5 = (r29 + 496);
    goto loc_80145340;
}

loc_8014533C:
{
    r5 = (r29 + 512);
}

loc_80145340:
{
    r4 = (r29 + 716);
    r3 = 1284;
    ctx->lr = 0x8014534Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140440u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8014534C:
{
    r4 = MemoryInline::FlatRead8((r31 + 21));
    r5 = (r31 + 8);
    r3 = 23;
    ctx->lr = 0x8014535Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140DA8u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r4 = MemoryInline::FlatRead8((r31 + 21));
    r5 = (r31 + 8);
    r3 = 23;
    ctx->lr = 0x8014536Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x80140D74u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r5 = 0x803A0000u;
    r4 = (r1 + 12);
    r5 = (r5 + 27336);
    r3 = MemoryInline::FlatRead16((r31 + 16));
    r12 = MemoryInline::FlatRead32((r5 + 548));
    ctr = r12;
    ctx->lr = 0x80145388u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeIndirectCpu(ctr, ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r12 = ctx->gpr[12];
    r13 = ctx->gpr[13];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r0 = 0;
    r3 = (r1 + 8);
    MemoryInline::FlatWrite16((r31 + 16), static_cast<uint16_t>(r0));
    ctx->lr = 0x80145398u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x80141200u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead32((r1 + 52));
    r31 = MemoryInline::FlatRead32((r1 + 44));
    r30 = MemoryInline::FlatRead32((r1 + 40));
    r29 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[12] = r12;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801451BC func_801451BC preserves=true fpr_mask=0x00000000
