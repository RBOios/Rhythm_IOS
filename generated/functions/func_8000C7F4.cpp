#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8000C7F4(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8000C7F4;

loc_8000C7F4:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    // inline leaf 0x801D98FC (8 guest instruction(s))
    r4 = 0x80310000u;
    r0 = 0;
    r4 = (r4 + 24856);
    MemoryInline::FlatWrite32(r3, r4);
    MemoryInline::FlatWrite32((r3 + 12), r0);
    MemoryInline::FlatWrite32((r3 + 4), r0);
    MemoryInline::FlatWrite32((r3 + 8), r0);
    // end of inlined leaf 0x801D98FC
    r6 = (r31 + 540);
    r3 = (r31 + 4860);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -32176));
    r5 = 0x802E0000u;
    r4 = 0x802F0000u;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r3));
}

loc_8000C824:
{
    r5 = (r5 + 22948);
    MemoryInline::FlatWrite32(r31, r5);
    r4 = (r4 + -15740);
    MemoryInline::FlatWrite32((r31 + 460), r4);
    MemoryInline::FlatWriteFloat32((r31 + 528), f0.d);
    MemoryInline::FlatWriteFloat32((r31 + 532), f0.d);
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8000C940;
    }
}

loc_8000C840:
{
    r0 = (r31 + 540);
    r5 = (r31 + 4220);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r3));
}

loc_8000C84C:
{
    r3 = 0;
    r0 = 0;
    if (((cr & 0x40000000u) != 0)) {
        goto loc_8000C85C;
    }
}

loc_8000C858:
{
    r3 = 1;
}

loc_8000C85C:
{
}

loc_8000C860:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8000C868;
    }
}

loc_8000C864:
{
    r0 = 1;
}

loc_8000C868:
{
}

loc_8000C86C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_8000C900;
    }
}

loc_8000C870:
{
    r3 = (r5 + 639);
    r4 = 0x802F0000u;
    r3 = (r3 - r6);
    r0 = 640;
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    r4 = (r4 + -15740);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -32176));
    ctr = r3;
}

loc_8000C894:
{
    if ((static_cast<uint32_t>(r6) >= static_cast<uint32_t>(r5))) {
        goto loc_8000C900;
    }
}

loc_8000C898:
{
    guest_range_0 = MemoryInline::ResolveRangeHost(r6, 0, 636u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r6, r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 68u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 68u, (r6 + 68), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 72u, (r6 + 72), f0.d);
    }
    MemoryInline::WriteResolved32(guest_range_0, 80u, (r6 + 80), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 148u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 148u, (r6 + 148), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 152u, (r6 + 152), f0.d);
    }
    MemoryInline::WriteResolved32(guest_range_0, 160u, (r6 + 160), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 228u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 228u, (r6 + 228), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 232u, (r6 + 232), f0.d);
    }
    MemoryInline::WriteResolved32(guest_range_0, 240u, (r6 + 240), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 308u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 308u, (r6 + 308), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 312u, (r6 + 312), f0.d);
    }
    MemoryInline::WriteResolved32(guest_range_0, 320u, (r6 + 320), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 388u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 388u, (r6 + 388), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 392u, (r6 + 392), f0.d);
    }
    MemoryInline::WriteResolved32(guest_range_0, 400u, (r6 + 400), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 468u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 468u, (r6 + 468), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 472u, (r6 + 472), f0.d);
    }
    MemoryInline::WriteResolved32(guest_range_0, 480u, (r6 + 480), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 548u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 548u, (r6 + 548), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 552u, (r6 + 552), f0.d);
    }
    MemoryInline::WriteResolved32(guest_range_0, 560u, (r6 + 560), r4);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 628u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f0.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f0.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 628u, (r6 + 628), f0.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 632u, (r6 + 632), f0.d);
    }
    r6 = (r6 + 640);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8000C898;
    }
}

loc_8000C900:
{
    r4 = (r31 + 4860);
    r5 = 0x802F0000u;
    r3 = (r4 + 79);
    r0 = 80;
    r3 = (r3 - r6);
    r5 = (r5 + -15740);
    r3 = PPC_Divwu(static_cast<uint32_t>(r3), static_cast<uint32_t>(r0));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -32176));
    ctr = r3;
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r6), static_cast<uint32_t>(r4));
}

loc_8000C928:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8000C940;
    }
}

loc_8000C92C:
{
    MemoryInline::FlatWrite32(r6, r5);
    MemoryInline::FlatWriteFloat32((r6 + 68), f0.d);
    MemoryInline::FlatWriteFloat32((r6 + 72), f0.d);
    r6 = (r6 + 80);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8000C92C;
    }
}

loc_8000C940:
{
    r4 = 0x802F0000u;
    r0 = 365;
    r4 = (r4 + -11184);
    MemoryInline::FlatWrite32((r31 + 4860), r4);
    r3 = r31;
    MemoryInline::FlatWrite32((r31 + 4916), r4);
    r4 = MemoryInline::FlatRead32((r13 + -27936));
    r4 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r31 + 5412), r4);
    MemoryInline::FlatWrite32((r31 + 12), r0);
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r0 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 16);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x8000207F gpr_write=0x8000007B gpr_return=0x00000018 fpr_read=0x00000001 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8000C7F4 func_8000C7F4 preserves=true fpr_mask=0x00000000
