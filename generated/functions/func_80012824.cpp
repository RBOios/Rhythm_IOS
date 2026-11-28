#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80012824(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r0_rot_0 = 0;
    uint32_t r0_rot_1 = 0;
    uint32_t r0_rot_2 = 0;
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
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80012824;

loc_80012824:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(1));
}

loc_80012830:
{
    r6 = 1;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    MemoryInline::FlatWrite32((r3 + 412), r4);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80012854;
    }
}

loc_80012848:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(2));
}

loc_8001284C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80012854;
    }
}

loc_80012850:
{
    r6 = 0;
}

loc_80012854:
{
    MemoryInline::FlatWrite8((r3 + 425), static_cast<uint8_t>(r5));
    r0 = 0;
    r4 = 0;
    r5 = 18;
    MemoryInline::FlatWrite8((r3 + 424), static_cast<uint8_t>(r6));
    MemoryInline::FlatWriteFloat32((r3 + 416), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 420), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 84), f3.d);
    MemoryInline::FlatWrite32((r3 + 428), r0);
    r3 = MemoryInline::FlatRead32((r13 + -27944));
    ctx->lr = 0x80012880u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DBD4Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    MemoryInline::FlatWrite32((r31 + 128), r3);
    r4 = 2000;
    ctx->lr = 0x8001288Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCE64u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r0 = MemoryInline::FlatRead32((r31 + 412));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80012894:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800128AC;
    }
}

loc_80012898:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8001289C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800128BC;
    }
}

loc_800128A0:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_800128A4:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_800128CC;
    }
}

loc_800128A8:
{
    goto loc_800128D8;
}

loc_800128AC:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -31576));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_800128D8;
}

loc_800128BC:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -31520));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
    goto loc_800128D8;
}

loc_800128CC:
{
    r3 = MemoryInline::FlatRead32((r31 + 128));
    f0.d = MemoryInline::FlatReadFloat32((r2 + -31504));
    MemoryInline::FlatWriteFloat32((r3 + 68), f0.d);
}

loc_800128D8:
{
    r0 = 0;
    guest_range_0 = MemoryInline::ResolveRangeHost((r31 + 132), 0, 208u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r31 + 132), r0);
    f3.d = MemoryInline::FlatReadFloat32((r2 + -31576));
    r3 = (r31 + 324);
    MemoryInline::WriteResolved32(guest_range_0, 4u, (r31 + 136), r0);
    f6.d = f3.d;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31500));
    MemoryInline::WriteResolved32(guest_range_0, 8u, (r31 + 140), r0);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -31568));
    MemoryInline::WriteResolved32(guest_range_0, 12u, (r31 + 144), r0);
    f4.d = MemoryInline::FlatReadFloat32((r2 + -31584));
    MemoryInline::WriteResolved32(guest_range_0, 16u, (r31 + 148), r0);
    f5.d = MemoryInline::FlatReadFloat32((r2 + -31580));
    MemoryInline::WriteResolved32(guest_range_0, 20u, (r31 + 152), r0);
    f7.d = MemoryInline::FlatReadFloat32((r2 + -31548));
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 24u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 24u, (r31 + 156), r0);
        MemoryInline::WriteResolved32(guest_range_0, 28u, (r31 + 160), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 32u, (r31 + 164), r0);
        MemoryInline::WriteResolved32(guest_range_0, 36u, (r31 + 168), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 40u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 40u, (r31 + 172), r0);
        MemoryInline::WriteResolved32(guest_range_0, 44u, (r31 + 176), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 48u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 48u, (r31 + 180), r0);
        MemoryInline::WriteResolved32(guest_range_0, 52u, (r31 + 184), r0);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 56u, ((static_cast<uint64_t>(static_cast<uint32_t>(r0)) << 32) | static_cast<uint32_t>(r0)))) {
        MemoryInline::WriteResolved32(guest_range_0, 56u, (r31 + 188), r0);
        MemoryInline::WriteResolved32(guest_range_0, 60u, (r31 + 192), r0);
    }
    MemoryInline::WriteResolved32(guest_range_0, 204u, (r31 + 336), r0);
    ctx->lr = 0x80012944u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA7B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r2 + -31576));
    r3 = (r31 + 324);
    f2.d = MemoryInline::FlatReadFloat32((r31 + 416));
    r4 = 1;
    ctx->lr = 0x80012958u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA420u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    f1.d = MemoryInline::FlatReadFloat32((r31 + 84));
    r3 = (r31 + 324);
    ctx->lr = 0x80012964u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    InvokeDirectCpu<0x801EA3DCu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r13 = ctx->gpr[13];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    f1 = ctx->fpr[1];
    f2 = ctx->fpr[2];
    f3 = ctx->fpr[3];
    f4 = ctx->fpr[4];
    f5 = ctx->fpr[5];
    f6 = ctx->fpr[6];
    f7 = ctx->fpr[7];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r31 + 124));
    r4 = 11;
    r3 = MemoryInline::FlatRead32((r3 + 104));
    ctx->lr = 0x80012974u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->cr = cr;
    InvokeDirectCpu<0x801DCF7Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r31 = ctx->gpr[31];
    f0 = ctx->fpr[0];
    cr = ctx->cr;
    r0 = MemoryInline::FlatRead8((r31 + 424));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8001297C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8001299C;
    }
}

loc_80012980:
{
    r3 = r31;
    r4 = 6;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C3C (8 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 44));
    r0_rot_0 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_0 & -4);
    r5 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 12), r4);
    r4 = MemoryInline::FlatRead8((r3 + 44));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C3C
    goto loc_800129CC;
}

loc_8001299C:
{
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C2C (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 12), r4);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C2C
    r3 = r31;
    r4 = 6;
    // inline leaf 0x801E7C3C (8 guest instruction(s))
    r0 = MemoryInline::FlatRead8((r3 + 44));
    r0_rot_1 = PpcRotl32Inline(static_cast<uint32_t>(r0), static_cast<uint32_t>(2));
    r0 = (r0_rot_1 & -4);
    r5 = (r3 + r0);
    MemoryInline::FlatWrite32((r5 + 12), r4);
    r4 = MemoryInline::FlatRead8((r3 + 44));
    r0 = (r4 + 1);
    MemoryInline::FlatWrite8((r3 + 44), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C3C
    r3 = r31;
    r4 = 6;
    // inline leaf 0x801E7C68 (4 guest instruction(s))
    r0 = 1;
    MemoryInline::FlatWrite32((r3 + 48), r4);
    MemoryInline::FlatWrite8((r3 + 80), static_cast<uint8_t>(r0));
    // end of inlined leaf 0x801E7C68
    r3 = r31;
    r4 = 4;
    // inline leaf 0x801E7C84 (2 guest instruction(s))
    MemoryInline::FlatWrite8((r3 + 81), static_cast<uint8_t>(r4));
    // end of inlined leaf 0x801E7C84
}

loc_800129CC:
{
    f1.d = MemoryInline::FlatReadFloat32((r31 + 420));
    r3 = r31;
    f0.d = MemoryInline::FlatReadFloat32((r31 + 416));
    f2.d = MemoryInline::FlatReadFloat32((r2 + -31560));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -31496));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -31492));
    f5.d = MemoryInline::FlatReadFloat32((r2 + -31488));
    // inline leaf 0x801E7C8C (6 guest instruction(s))
    MemoryInline::FlatWriteFloat32((r3 + 88), f1.d);
    MemoryInline::FlatWriteFloat32((r3 + 92), f2.d);
    MemoryInline::FlatWriteFloat32((r3 + 96), f3.d);
    MemoryInline::FlatWriteFloat32((r3 + 100), f4.d);
    MemoryInline::FlatWriteFloat32((r3 + 104), f5.d);
    // end of inlined leaf 0x801E7C8C
    r0 = 0;
    MemoryInline::FlatWrite8((r31 + 112), static_cast<uint8_t>(r0));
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
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80012824 func_80012824 preserves=true fpr_mask=0x00000000
