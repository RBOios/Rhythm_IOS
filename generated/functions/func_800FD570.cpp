#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800FD570(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_mdest_0 = 0;
    uint32_t r0_mdest_1 = 0;
    uint32_t r0_mdest_10 = 0;
    uint32_t r0_mdest_11 = 0;
    uint32_t r0_mdest_12 = 0;
    uint32_t r0_mdest_13 = 0;
    uint32_t r0_mdest_14 = 0;
    uint32_t r0_mdest_15 = 0;
    uint32_t r0_mdest_16 = 0;
    uint32_t r0_mdest_17 = 0;
    uint32_t r0_mdest_18 = 0;
    uint32_t r0_mdest_19 = 0;
    uint32_t r0_mdest_2 = 0;
    uint32_t r0_mdest_20 = 0;
    uint32_t r0_mdest_21 = 0;
    uint32_t r0_mdest_3 = 0;
    uint32_t r0_mdest_4 = 0;
    uint32_t r0_mdest_5 = 0;
    uint32_t r0_mdest_6 = 0;
    uint32_t r0_mdest_7 = 0;
    uint32_t r0_mdest_8 = 0;
    uint32_t r0_mdest_9 = 0;
    uint32_t r0_mrot_0 = 0;
    uint32_t r0_mrot_1 = 0;
    uint32_t r0_mrot_10 = 0;
    uint32_t r0_mrot_11 = 0;
    uint32_t r0_mrot_12 = 0;
    uint32_t r0_mrot_13 = 0;
    uint32_t r0_mrot_14 = 0;
    uint32_t r0_mrot_15 = 0;
    uint32_t r0_mrot_16 = 0;
    uint32_t r0_mrot_17 = 0;
    uint32_t r0_mrot_18 = 0;
    uint32_t r0_mrot_19 = 0;
    uint32_t r0_mrot_2 = 0;
    uint32_t r0_mrot_20 = 0;
    uint32_t r0_mrot_21 = 0;
    uint32_t r0_mrot_3 = 0;
    uint32_t r0_mrot_4 = 0;
    uint32_t r0_mrot_5 = 0;
    uint32_t r0_mrot_6 = 0;
    uint32_t r0_mrot_7 = 0;
    uint32_t r0_mrot_8 = 0;
    uint32_t r0_mrot_9 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_10 = 0;
    uint32_t r0_rot_11 = 0;
    uint32_t r0_rot_12 = 0;
    uint32_t r0_rot_13 = 0;
    uint32_t r0_rot_14 = 0;
    uint32_t r0_rot_15 = 0;
    uint32_t r0_rot_16 = 0;
    uint32_t r0_rot_17 = 0;
    uint32_t r0_rot_18 = 0;
    uint32_t r0_rot_19 = 0;
    uint32_t r0_rot_2 = 0;
    uint32_t r0_rot_20 = 0;
    uint32_t r0_rot_3 = 0;
    uint32_t r0_rot_4 = 0;
    uint32_t r0_rot_5 = 0;
    uint32_t r0_rot_6 = 0;
    uint32_t r0_rot_7 = 0;
    uint32_t r0_rot_8 = 0;
    uint32_t r0_rot_9 = 0;
    uint32_t r3_mdest_0 = 0;
    uint32_t r3_mdest_1 = 0;
    uint32_t r3_mdest_2 = 0;
    uint32_t r3_mrot_0 = 0;
    uint32_t r3_mrot_1 = 0;
    uint32_t r3_mrot_2 = 0;
    uint32_t r3_rot_0 = 0;
    uint32_t r3_rot_1 = 0;
    uint32_t r3_rot_2 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_800FD570;

loc_800FD570:
{
}

loc_800FD574:
{
    if ((static_cast<uint32_t>(r3) > static_cast<uint32_t>(25))) {
        goto loc_800FD784;
    }
}

loc_800FD578:
{
    r5 = 0x80300000u;
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r3), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r5 + 20464);
    r5_addr_1 = (r5 + r0);
    r5 = MemoryInline::FlatRead32(r5_addr_1);
    ctr = r5;
    switch (static_cast<uint32_t>(ctr)) {
    case 0x800FD590u:
        goto loc_800FD590;
        break;
    case 0x800FD5A4u:
        goto loc_800FD5A4;
        break;
    case 0x800FD5B8u:
        goto loc_800FD5B8;
        break;
    case 0x800FD5CCu:
        goto loc_800FD5CC;
        break;
    case 0x800FD5E0u:
        goto loc_800FD5E0;
        break;
    case 0x800FD5F4u:
        goto loc_800FD5F4;
        break;
    case 0x800FD608u:
        goto loc_800FD608;
        break;
    case 0x800FD61Cu:
        goto loc_800FD61C;
        break;
    case 0x800FD630u:
        goto loc_800FD630;
        break;
    case 0x800FD644u:
        goto loc_800FD644;
        break;
    case 0x800FD658u:
        goto loc_800FD658;
        break;
    case 0x800FD6C0u:
        goto loc_800FD6C0;
        break;
    case 0x800FD6D4u:
        goto loc_800FD6D4;
        break;
    case 0x800FD6E8u:
        goto loc_800FD6E8;
        break;
    case 0x800FD6FCu:
        goto loc_800FD6FC;
        break;
    case 0x800FD710u:
        goto loc_800FD710;
        break;
    case 0x800FD724u:
        goto loc_800FD724;
        break;
    case 0x800FD738u:
        goto loc_800FD738;
        break;
    case 0x800FD74Cu:
        goto loc_800FD74C;
        break;
    case 0x800FD760u:
        goto loc_800FD760;
        break;
    case 0x800FD774u:
        goto loc_800FD774;
        break;
    case 0x800FD784u:
        goto loc_800FD784;
        break;
    case 0x800FD68Cu:
        goto loc_800FD68C;
        break;
    default:
        ctx->gpr[0] = r0;
        ctx->gpr[3] = r3;
        ctx->gpr[4] = r4;
        ctx->gpr[5] = r5;
        ctx->cr = cr;
        ctx->ctr = ctr;
        InvokeIndirectJump(ctr, ctx);
        return;
    }
}

loc_800FD590:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_mrot_1 = (r4 & 1);
    r0_mdest_1 = (r0 & -2);
    r0 = (r0_mdest_1 | r0_mrot_1);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD5A4:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_2 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(1));
    r0_mrot_2 = (r0_rot_2 & 2);
    r0_mdest_2 = (r0 & -3);
    r0 = (r0_mdest_2 | r0_mrot_2);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD5B8:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_3 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_3 = (r0_rot_3 & 4);
    r0_mdest_3 = (r0 & -5);
    r0 = (r0_mdest_3 | r0_mrot_3);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD5CC:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_4 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(3));
    r0_mrot_4 = (r0_rot_4 & 8);
    r0_mdest_4 = (r0 & -9);
    r0 = (r0_mdest_4 | r0_mrot_4);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD5E0:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_5 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0_mrot_5 = (r0_rot_5 & 16);
    r0_mdest_5 = (r0 & -17);
    r0 = (r0_mdest_5 | r0_mrot_5);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD5F4:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_6 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(5));
    r0_mrot_6 = (r0_rot_6 & 32);
    r0_mdest_6 = (r0 & -33);
    r0 = (r0_mdest_6 | r0_mrot_6);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD608:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_7 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(6));
    r0_mrot_7 = (r0_rot_7 & 64);
    r0_mdest_7 = (r0 & -65);
    r0 = (r0_mdest_7 | r0_mrot_7);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD61C:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_8 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(7));
    r0_mrot_8 = (r0_rot_8 & 128);
    r0_mdest_8 = (r0 & -129);
    r0 = (r0_mdest_8 | r0_mrot_8);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD630:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_9 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_9 = (r0_rot_9 & 256);
    r0_mdest_9 = (r0 & -257);
    r0 = (r0_mdest_9 | r0_mrot_9);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD644:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_10 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(9));
    r0_mrot_10 = (r0_rot_10 & 1536);
    r0_mdest_10 = (r0 & -1537);
    r0 = (r0_mdest_10 | r0_mrot_10);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD658:
{
}

loc_800FD65C:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800FD67C;
    }
}

loc_800FD660:
{
    r5 = MemoryInline::FlatRead32((r2 + -1696));
    r3 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1316), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r5 + 1317), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r5 + 1312), r4);
    goto loc_800FD784;
}

loc_800FD67C:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 1316), static_cast<uint8_t>(r0));
    goto loc_800FD784;
}

loc_800FD68C:
{
}

loc_800FD690:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_800FD6B0;
    }
}

loc_800FD694:
{
    r5 = MemoryInline::FlatRead32((r2 + -1696));
    r3 = 1;
    r0 = 0;
    MemoryInline::FlatWrite8((r5 + 1317), static_cast<uint8_t>(r3));
    MemoryInline::FlatWrite8((r5 + 1316), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite32((r5 + 1312), r4);
    goto loc_800FD784;
}

loc_800FD6B0:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = 0;
    MemoryInline::FlatWrite8((r3 + 1317), static_cast<uint8_t>(r0));
    goto loc_800FD784;
}

loc_800FD6C0:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_11 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(13));
    r0_mrot_11 = (r0_rot_11 & 24576);
    r0_mdest_11 = (r0 & -24577);
    r0 = (r0_mdest_11 | r0_mrot_11);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD6D4:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 20));
    r0_rot_12 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(15));
    r0_mrot_12 = (r0_rot_12 & 98304);
    r0_mdest_12 = (r0 & -98305);
    r0 = (r0_mdest_12 | r0_mrot_12);
    MemoryInline::FlatWrite32((r3 + 20), r0);
    goto loc_800FD784;
}

loc_800FD6E8:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_mrot_13 = (r4 & 3);
    r0_mdest_13 = (r0 & -4);
    r0 = (r0_mdest_13 | r0_mrot_13);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    goto loc_800FD784;
}

loc_800FD6FC:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_13 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(2));
    r0_mrot_14 = (r0_rot_13 & 12);
    r0_mdest_14 = (r0 & -13);
    r0 = (r0_mdest_14 | r0_mrot_14);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    goto loc_800FD784;
}

loc_800FD710:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_14 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(4));
    r0_mrot_15 = (r0_rot_14 & 48);
    r0_mdest_15 = (r0 & -49);
    r0 = (r0_mdest_15 | r0_mrot_15);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    goto loc_800FD784;
}

loc_800FD724:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_15 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(6));
    r0_mrot_16 = (r0_rot_15 & 192);
    r0_mdest_16 = (r0 & -193);
    r0 = (r0_mdest_16 | r0_mrot_16);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    goto loc_800FD784;
}

loc_800FD738:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_16 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(8));
    r0_mrot_17 = (r0_rot_16 & 768);
    r0_mdest_17 = (r0 & -769);
    r0 = (r0_mdest_17 | r0_mrot_17);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    goto loc_800FD784;
}

loc_800FD74C:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_17 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(10));
    r0_mrot_18 = (r0_rot_17 & 3072);
    r0_mdest_18 = (r0 & -3073);
    r0 = (r0_mdest_18 | r0_mrot_18);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    goto loc_800FD784;
}

loc_800FD760:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_18 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(12));
    r0_mrot_19 = (r0_rot_18 & 12288);
    r0_mdest_19 = (r0 & -12289);
    r0 = (r0_mdest_19 | r0_mrot_19);
    MemoryInline::FlatWrite32((r3 + 24), r0);
    goto loc_800FD784;
}

loc_800FD774:
{
    r3 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r3 + 24));
    r0_rot_19 = PpcRotl32Inline(static_cast<uint32_t>(r4), static_cast<uint32_t>(14));
    r0_mrot_20 = (r0_rot_19 & 49152);
    r0_mdest_20 = (r0 & -49153);
    r0 = (r0_mdest_20 | r0_mrot_20);
    MemoryInline::FlatWrite32((r3 + 24), r0);
}

loc_800FD784:
{
    r4 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead8((r4 + 1316));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FD790:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_800FD7A0;
    }
}

loc_800FD794:
{
    r0 = MemoryInline::FlatRead8((r4 + 1317));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_800FD79C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800FD7B8;
    }
}

loc_800FD7A0:
{
    r5 = MemoryInline::FlatRead32((r2 + -1696));
    r0 = MemoryInline::FlatRead32((r5 + 1312));
    r3 = MemoryInline::FlatRead32((r5 + 20));
    r3_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(11));
    r3_mrot_1 = (r3_rot_1 & 6144);
    r3_mdest_1 = (r3 & -6145);
    r3 = (r3_mdest_1 | r3_mrot_1);
    MemoryInline::FlatWrite32((r5 + 20), r3);
    goto loc_800FD7C4;
}

loc_800FD7B8:
{
    r0 = MemoryInline::FlatRead32((r4 + 20));
    r0 = (r0 & -6145);
    MemoryInline::FlatWrite32((r4 + 20), r0);
}

loc_800FD7C4:
{
    r0 = MemoryInline::FlatRead32((r4 + 1532));
    r0 = (r0 | 8);
    MemoryInline::FlatWrite32((r4 + 1532), r0);
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000003D gpr_write=0x00000039 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800FD570 func_800FD570 preserves=true fpr_mask=0x00000000
