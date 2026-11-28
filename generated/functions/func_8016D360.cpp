#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8016D360(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r13 = ctx->gpr[13];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_8016D360;

loc_8016D360:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28560));
    r6 = (r3 + 352);
    r0 = (r3 + 376);
    f4.d = PpcFmulsInline(f0.d, f0.d);
}

loc_8016D370:
{
    r4 = MemoryInline::FlatRead8((r6 + 8));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8016D3E0;
    }
}

loc_8016D37C:
{
    r4 = MemoryInline::FlatRead8((r6 + 9));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    if ((static_cast<int32_t>(r4) != static_cast<int32_t>(0))) {
        goto loc_8016D3E0;
    }
}

loc_8016D388:
{
    r7 = (r3 + 304);
    r4 = (r3 + 352);
}

loc_8016D390:
{
    r5 = MemoryInline::FlatRead8((r7 + 8));
    r5 = (static_cast<int32_t>(static_cast<int8_t>(r5)));
    if ((static_cast<int32_t>(r5) != static_cast<int32_t>(0))) {
        goto loc_8016D3D4;
    }
}

loc_8016D39C:
{
    f3.d = MemoryInline::FlatReadFloat32(r6);
    f2.d = MemoryInline::FlatReadFloat32(r7);
    f1.d = MemoryInline::FlatReadFloat32((r6 + 4));
    f0.d = MemoryInline::FlatReadFloat32((r7 + 4));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f3.d - f2.d));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d - f0.d));
    f1.d = PpcFmulsInline(f2.d, f2.d);
    f0.d = PpcFmulsInline(f0.d, f0.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    SetCRFloatResident(cr, 0, f0.d, f4.d);
}

loc_8016D3C4:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D3D4;
    }
}

loc_8016D3C8:
{
    f4.d = f0.d;
    r8 = r6;
    r9 = r7;
}

loc_8016D3D4:
{
    r7 = (r7 + 12);
}

loc_8016D3DC:
{
    if ((static_cast<uint32_t>(r7) < static_cast<uint32_t>(r4))) {
        goto loc_8016D390;
    }
}

loc_8016D3E0:
{
    r6 = (r6 + 12);
}

loc_8016D3E8:
{
    if ((static_cast<uint32_t>(r6) < static_cast<uint32_t>(r0))) {
        goto loc_8016D370;
    }
}

loc_8016D3EC:
{
    f0.d = MemoryInline::FlatReadFloat32((r13 + -28560));
    f0.d = PpcFmulsInline(f0.d, f0.d);
    SetCRFloatResident(cr, 0, f4.d, f0.d);
}

loc_8016D3F8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D404;
    }
}

loc_8016D3FC:
{
    r3 = 0;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

loc_8016D404:
{
    r4 = MemoryInline::FlatRead32((r9 + 4));
    r0 = (r3 + 352);
    r5 = MemoryInline::FlatRead32(r9);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r8), static_cast<uint32_t>(r0));
}

loc_8016D414:
{
    MemoryInline::FlatWrite32(r8, r5);
    MemoryInline::FlatWrite32((r8 + 4), r4);
    r0 = MemoryInline::FlatRead32((r9 + 8));
    MemoryInline::FlatWrite32((r8 + 8), r0);
    f5.d = MemoryInline::FlatReadFloat32((r3 + 284));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1488));
    f3.d = MemoryInline::FlatReadFloat32((r3 + 288));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 1492));
    f4.d = PpcFmulsInline(f5.d, f0.d);
    f2.d = PpcFmulsInline(f3.d, f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r3 + 1448));
    f3.d = PpcFmulsInline(f3.d, f1.d);
    f1.d = PpcFmulsInline(f5.d, f1.d);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f4.d + f3.d));
    f1.d = static_cast<double>(PpcForceSingleValueInline(f2.d - f1.d));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 352), 0, 1108u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 1100u, (r3 + 1452), f3.d);
    f2.d = PpcFmulsInline(f0.d, f3.d);
    f3.d = PpcFmulsInline(f0.d, f1.d);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 1104u, (r3 + 1456), f1.d);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8016D490;
    }
}

loc_8016D464:
{
    f0.d = MemoryInline::FlatReadFloat32(r8);
    r4 = 0;
    r0 = -1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 12u, (r3 + 364), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r8 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f3.d));
    MemoryInline::WriteResolved8(guest_range_0, 20u, (r3 + 372), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 16u, (r3 + 368), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 21u, (r3 + 373), static_cast<uint8_t>(r0));
    goto loc_8016D4B8;
}

loc_8016D490:
{
    f0.d = MemoryInline::FlatReadFloat32(r8);
    r4 = 0;
    r0 = -1;
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f2.d));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 0u, (r3 + 352), f0.d);
    f0.d = MemoryInline::FlatReadFloat32((r8 + 4));
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d - f3.d));
    MemoryInline::WriteResolved8(guest_range_0, 8u, (r3 + 360), static_cast<uint8_t>(r4));
    MemoryInline::WriteResolvedFloat32(guest_range_0, 4u, (r3 + 356), f0.d);
    MemoryInline::WriteResolved8(guest_range_0, 9u, (r3 + 361), static_cast<uint8_t>(r0));
}

loc_8016D4B8:
{
    r0 = MemoryInline::FlatRead8((r3 + 94));
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
    if (((cr & 0x80000000u) == 0)) {
        goto loc_8016D4CC;
    }
}

loc_8016D4C4:
{
    r3 = -1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

loc_8016D4CC:
{
    r3 = 1;
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000023F9 gpr_write=0x000003F9 gpr_return=0x00000018 fpr_read=0x0000001F fpr_write=0x0000003F fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x8016D360 func_8016D360 preserves=true fpr_mask=0x00000000
