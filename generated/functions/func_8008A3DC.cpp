#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008A3DC(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r3_addr_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r13 = ctx->gpr[13];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8008A3DC;

loc_8008A3DC:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(64));
}

loc_8008A3E0:
{
    if (((cr & 0x40000000u) != 0)) {
        goto loc_return;
    }
}

loc_8008A3E4:
{
    r3 = 0x802F0000u;
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r3 = (r3 + -12716);
    r3_addr_0 = (r3 + r0);
    r3 = MemoryInline::FlatRead32(r3_addr_0);
    ctr = r3;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x8008A3FCu:
        goto loc_8008A3FC;
        break;
    case 0x8008A404u:
        goto loc_8008A404;
        break;
    case 0x8008A40Cu:
        goto loc_8008A40C;
        break;
    case 0x8008A414u:
        goto loc_8008A414;
        break;
    case 0x8008A41Cu:
        goto loc_8008A41C;
        break;
    case 0x8008A424u:
        goto loc_8008A424;
        break;
    case 0x8008A42Cu:
        goto loc_8008A42C;
        break;
    case 0x8008A434u:
        goto loc_8008A434;
        break;
    case 0x8008A43Cu:
        goto loc_8008A43C;
        break;
    case 0x8008A444u:
        goto loc_8008A444;
        break;
    case 0x8008A44Cu:
        goto loc_8008A44C;
        break;
    case 0x8008A454u:
        goto loc_8008A454;
        break;
    case 0x8008A45Cu:
        goto loc_8008A45C;
        break;
    case 0x8008A464u:
        goto loc_8008A464;
        break;
    case 0x8008A46Cu:
        goto loc_8008A46C;
        break;
    case 0x8008A474u:
        goto loc_8008A474;
        break;
    case 0x8008A47Cu:
        goto loc_8008A47C;
        break;
    case 0x8008A484u:
        goto loc_8008A484;
        break;
    case 0x8008A48Cu:
        goto loc_8008A48C;
        break;
    case 0x8008A494u:
        goto loc_8008A494;
        break;
    case 0x8008A49Cu:
        goto loc_8008A49C;
        break;
    case 0x8008A4A4u:
        goto loc_8008A4A4;
        break;
    case 0x8008A4ACu:
        goto loc_8008A4AC;
        break;
    case 0x8008A4B4u:
        goto loc_8008A4B4;
        break;
    case 0x8008A4BCu:
        goto loc_8008A4BC;
        break;
    case 0x8008A4C4u:
        goto loc_8008A4C4;
        break;
    case 0x8008A4CCu:
        goto loc_8008A4CC;
        break;
    case 0x8008A4D4u:
        goto loc_8008A4D4;
        break;
    case 0x8008A4DCu:
        goto loc_8008A4DC;
        break;
    case 0x8008A4E4u:
        goto loc_8008A4E4;
        break;
    case 0x8008A4ECu:
        goto loc_8008A4EC;
        break;
    case 0x8008A4F4u:
        goto loc_8008A4F4;
        break;
    case 0x8008A4FCu:
        goto loc_8008A4FC;
        break;
    case 0x8008A504u:
        goto loc_8008A504;
        break;
    case 0x8008A50Cu:
        goto loc_8008A50C;
        break;
    case 0x8008A514u:
        goto loc_8008A514;
        break;
    case 0x8008A51Cu:
        goto loc_8008A51C;
        break;
    case 0x8008A524u:
        goto loc_8008A524;
        break;
    case 0x8008A52Cu:
        goto loc_8008A52C;
        break;
    case 0x8008A534u:
        goto loc_8008A534;
        break;
    case 0x8008A53Cu:
        goto loc_8008A53C;
        break;
    case 0x8008A544u:
        goto loc_8008A544;
        break;
    case 0x8008A54Cu:
        goto loc_8008A54C;
        break;
    case 0x8008A554u:
        goto loc_8008A554;
        break;
    case 0x8008A55Cu:
        goto loc_8008A55C;
        break;
    case 0x8008A564u:
        goto loc_8008A564;
        break;
    case 0x8008A56Cu:
        goto loc_8008A56C;
        break;
    case 0x8008A574u:
        goto loc_8008A574;
        break;
    case 0x8008A57Cu:
        goto loc_8008A57C;
        break;
    case 0x8008A584u:
        goto loc_8008A584;
        break;
    case 0x8008A58Cu:
        goto loc_8008A58C;
        break;
    case 0x8008A594u:
        goto loc_8008A594;
        break;
    case 0x8008A59Cu:
        goto loc_8008A59C;
        break;
    case 0x8008A5A4u:
        goto loc_8008A5A4;
        break;
    case 0x8008A5ACu:
        goto loc_8008A5AC;
        break;
    case 0x8008A5B4u:
        goto loc_8008A5B4;
        break;
    case 0x8008A5BCu:
        goto loc_8008A5BC;
        break;
    case 0x8008A5C4u:
        goto loc_8008A5C4;
        break;
    case 0x8008A5CCu:
        goto loc_8008A5CC;
        break;
    case 0x8008A5D4u:
        goto loc_8008A5D4;
        break;
    case 0x8008A5DCu:
        goto loc_8008A5DC;
        break;
    case 0x8008A5E4u:
        goto loc_8008A5E4;
        break;
    case 0x8008A5ECu:
        goto loc_8008A5EC;
        break;
    case 0x8008A5F4u:
        goto loc_8008A5F4;
        break;
    case 0x8008A5FCu:
        goto loc_8008A5FC;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_8008A3FC:
{
    MemoryInline::FlatWrite32((r13 + -27996), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A404:
{
    MemoryInline::FlatWrite32((r13 + -27432), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A40C:
{
    MemoryInline::FlatWrite32((r13 + -27424), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A414:
{
    MemoryInline::FlatWrite32((r13 + -27544), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A41C:
{
    MemoryInline::FlatWrite32((r13 + -27636), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A424:
{
    MemoryInline::FlatWrite32((r13 + -27672), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A42C:
{
    MemoryInline::FlatWrite32((r13 + -27600), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A434:
{
    MemoryInline::FlatWrite32((r13 + -27624), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A43C:
{
    MemoryInline::FlatWrite32((r13 + -27512), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A444:
{
    MemoryInline::FlatWrite32((r13 + -27504), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A44C:
{
    MemoryInline::FlatWrite32((r13 + -27496), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A454:
{
    MemoryInline::FlatWrite32((r13 + -27488), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A45C:
{
    MemoryInline::FlatWrite32((r13 + -26984), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A464:
{
    MemoryInline::FlatWrite32((r13 + -27416), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A46C:
{
    MemoryInline::FlatWrite32((r13 + -27592), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A474:
{
    MemoryInline::FlatWrite32((r13 + -27632), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A47C:
{
    MemoryInline::FlatWrite32((r13 + -27480), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A484:
{
    MemoryInline::FlatWrite32((r13 + -27472), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A48C:
{
    MemoryInline::FlatWrite32((r13 + -27408), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A494:
{
    MemoryInline::FlatWrite32((r13 + -27616), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A49C:
{
    MemoryInline::FlatWrite32((r13 + -27464), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4A4:
{
    MemoryInline::FlatWrite32((r13 + -27376), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4AC:
{
    MemoryInline::FlatWrite32((r13 + -27456), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4B4:
{
    MemoryInline::FlatWrite32((r13 + -27608), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4BC:
{
    MemoryInline::FlatWrite32((r13 + -27584), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4C4:
{
    MemoryInline::FlatWrite32((r13 + -27448), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4CC:
{
    MemoryInline::FlatWrite32((r13 + -27400), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4D4:
{
    MemoryInline::FlatWrite32((r13 + -27440), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4DC:
{
    MemoryInline::FlatWrite32((r13 + -27392), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4E4:
{
    MemoryInline::FlatWrite32((r13 + -26936), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4EC:
{
    MemoryInline::FlatWrite32((r13 + -26976), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4F4:
{
    MemoryInline::FlatWrite32((r13 + -26816), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A4FC:
{
    MemoryInline::FlatWrite32((r13 + -26912), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A504:
{
    MemoryInline::FlatWrite32((r13 + -27516), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A50C:
{
    MemoryInline::FlatWrite32((r13 + -27664), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A514:
{
    MemoryInline::FlatWrite32((r13 + -26824), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A51C:
{
    MemoryInline::FlatWrite32((r13 + -27008), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A524:
{
    MemoryInline::FlatWrite32((r13 + -27688), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A52C:
{
    MemoryInline::FlatWrite32((r13 + -27136), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A534:
{
    MemoryInline::FlatWrite32((r13 + -27656), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A53C:
{
    MemoryInline::FlatWrite32((r13 + -27680), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A544:
{
    MemoryInline::FlatWrite32((r13 + -27072), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A54C:
{
    MemoryInline::FlatWrite32((r13 + -26904), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A554:
{
    MemoryInline::FlatWrite32((r13 + -26896), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A55C:
{
    MemoryInline::FlatWrite32((r13 + -27088), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A564:
{
    MemoryInline::FlatWrite32((r13 + -27032), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A56C:
{
    MemoryInline::FlatWrite32((r13 + -27040), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A574:
{
    MemoryInline::FlatWrite32((r13 + -27024), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A57C:
{
    MemoryInline::FlatWrite32((r13 + -27016), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A584:
{
    MemoryInline::FlatWrite32((r13 + -27364), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A58C:
{
    MemoryInline::FlatWrite32((r13 + -27360), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A594:
{
    MemoryInline::FlatWrite32((r13 + -27064), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A59C:
{
    MemoryInline::FlatWrite32((r13 + -27128), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5A4:
{
    MemoryInline::FlatWrite32((r13 + -27696), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5AC:
{
    MemoryInline::FlatWrite32((r13 + -27048), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5B4:
{
    MemoryInline::FlatWrite32((r13 + -27748), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5BC:
{
    MemoryInline::FlatWrite32((r13 + -27728), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5C4:
{
    MemoryInline::FlatWrite32((r13 + -27712), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5CC:
{
    MemoryInline::FlatWrite32((r13 + -26888), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5D4:
{
    MemoryInline::FlatWrite32((r13 + -27240), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5DC:
{
    MemoryInline::FlatWrite32((r13 + -27096), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5E4:
{
    MemoryInline::FlatWrite32((r13 + -27112), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5EC:
{
    MemoryInline::FlatWrite32((r13 + -27000), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5F4:
{
    MemoryInline::FlatWrite32((r13 + -26992), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_8008A5FC:
{
    MemoryInline::FlatWrite32((r13 + -26920), r5);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x00002030 gpr_write=0x00000009 gpr_return=0x00000008 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8008A3DC func_8008A3DC preserves=true fpr_mask=0x00000000
