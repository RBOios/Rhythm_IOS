#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_800312AC(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    PPC_FPR f0 = ctx->fpr[0];
    PPC_FPR f1 = ctx->fpr[1];
    PPC_FPR f2 = ctx->fpr[2];
    PPC_FPR f3 = ctx->fpr[3];
    PPC_FPR f4 = ctx->fpr[4];
    PPC_FPR f5 = ctx->fpr[5];
    PPC_FPR f6 = ctx->fpr[6];
    PPC_FPR f7 = ctx->fpr[7];
    PPC_FPR f8 = ctx->fpr[8];
    PPC_FPR f9 = ctx->fpr[9];
    PPC_FPR f10 = ctx->fpr[10];
    PPC_FPR f11 = ctx->fpr[11];
    PPC_FPR f12 = ctx->fpr[12];
    PPC_FPR f13 = ctx->fpr[13];

    goto loc_800312AC;

loc_800312AC:
{
    MemoryInline::FlatWriteRam32((r1 + -208), r1);
    r1 = (r1 + -208);
    f8.d = MemoryInline::FlatReadFloat32((r2 + -26976));
    f2.d = MemoryInline::FlatReadFloat32((r3 + 176));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 184));
    f1.d = MemoryInline::FlatReadFloat32((r3 + 172));
    f11.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f0.d));
    f0.d = MemoryInline::FlatReadFloat32((r3 + 180));
    f6.d = MemoryInline::FlatReadFloat32((r2 + -26964));
    f10.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f0.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 116), f11.d);
    f5.d = MemoryInline::FlatReadFloat32((r3 + 188));
    MemoryInline::FlatWriteRamFloat32((r1 + 136), f10.d);
    r4 = MemoryInline::FlatRead32((r1 + 116));
    MemoryInline::FlatWriteRamFloat32((r1 + 88), f10.d);
    r5 = MemoryInline::FlatRead32((r1 + 136));
    MemoryInline::FlatWriteRam32((r1 + 128), r5);
    r0 = MemoryInline::FlatRead32((r1 + 88));
    MemoryInline::FlatWriteRamFloat32((r1 + 140), f11.d);
    f2.d = MemoryInline::FlatReadFloat32((r1 + 128));
    MemoryInline::FlatWriteRam32((r1 + 108), r4);
    f3.d = static_cast<double>(PpcForceSingleValueInline(f2.d + f5.d));
    r5 = MemoryInline::FlatRead32((r1 + 140));
    MemoryInline::FlatWriteRam32((r1 + 80), r0);
    f7.d = MemoryInline::FlatReadFloat32((r3 + 192));
    MemoryInline::FlatWriteRamFloat32((r1 + 112), f10.d);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 108));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 80));
    f4.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f7.d));
    MemoryInline::FlatWriteRamFloat32((r1 + 92), f11.d);
    r4 = MemoryInline::FlatRead32((r1 + 112));
    f13.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f5.d));
    MemoryInline::FlatWriteRam32((r1 + 132), r5);
    r0 = MemoryInline::FlatRead32((r1 + 92));
    MemoryInline::FlatWriteRamFloat32((r1 + 144), f3.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 132));
    r5 = MemoryInline::FlatRead32((r1 + 144));
    f9.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f7.d));
    MemoryInline::FlatWriteRam32((r1 + 104), r4);
    f1.d = MemoryInline::FlatReadFloat32((r2 + -26972));
    MemoryInline::FlatWriteRamFloat32((r1 + 124), f4.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 104));
    MemoryInline::FlatWriteRam32((r1 + 192), r5);
    r4 = MemoryInline::FlatRead32((r1 + 124));
    f12.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f5.d));
    MemoryInline::FlatWriteRam32((r1 + 84), r0);
    f4.d = MemoryInline::FlatReadFloat32((r1 + 192));
    MemoryInline::FlatWriteRamFloat32((r1 + 96), f13.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 84));
    f4.d = PPC_Fnmsubs(f8.d, f4.d, f1.d);
    r0 = MemoryInline::FlatRead32((r1 + 96));
    f13.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f7.d));
    MemoryInline::FlatWriteRam32((r1 + 188), r4);
    f2.d = MemoryInline::FlatReadFloat32((r2 + -26968));
    MemoryInline::FlatWriteRam32((r1 + 176), r0);
    f3.d = MemoryInline::FlatReadFloat32((r1 + 188));
    MemoryInline::FlatWriteRamFloat32((r1 + 148), f9.d);
    f2.d = PPC_Fnmsubs(f8.d, f3.d, f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r2 + -26960));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 176));
    MemoryInline::FlatWriteRamFloat32((r1 + 120), f12.d);
    f0.d = PPC_Fnmsubs(f6.d, f1.d, f0.d);
    r7 = MemoryInline::FlatRead32((r1 + 148));
    MemoryInline::FlatWriteRamFloat32((r1 + 100), f13.d);
    r6 = MemoryInline::FlatRead32((r1 + 120));
    MemoryInline::FlatWriteRamFloat32((r1 + 64), f10.d);
    r5 = MemoryInline::FlatRead32((r1 + 100));
    MemoryInline::FlatWriteRamFloat32((r1 + 68), f11.d);
    r4 = MemoryInline::FlatRead32((r1 + 64));
    r0 = MemoryInline::FlatRead32((r1 + 68));
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 1232), 0, 180u, false, true);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 144u, (r3 + 1376), f8.d);
    MemoryInline::FlatWriteRam32((r1 + 196), r7);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 148u, (r3 + 1380), f4.d);
    MemoryInline::FlatWriteRam32((r1 + 184), r6);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 152u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f6.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 152u, (r3 + 1384), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 156u, (r3 + 1388), f6.d);
    }
    MemoryInline::FlatWriteRam32((r1 + 180), r5);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 160u, (r3 + 1392), f0.d);
    MemoryInline::FlatWriteRam32((r1 + 56), r4);
    MemoryInline::FlatWriteRam32((r1 + 60), r0);
    MemoryInline::FlatWriteRamFloat32((r1 + 40), f10.d);
    r4 = 3;
    r0 = 2;
    f0.d = MemoryInline::FlatReadFloat32((r1 + 60));
    MemoryInline::FlatWriteRamFloat32((r1 + 20), f11.d);
    r6 = MemoryInline::FlatRead32((r1 + 40));
    f2.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f7.d));
    MemoryInline::FlatWriteRam32((r1 + 32), r6);
    r5 = MemoryInline::FlatRead32((r1 + 20));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 56));
    f1.d = MemoryInline::FlatReadFloat32((r1 + 32));
    f8.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f5.d));
    MemoryInline::FlatWriteRam32((r1 + 12), r5);
    f1.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f5.d));
    f3.d = MemoryInline::FlatReadFloat32((r2 + -27104));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 12));
    MemoryInline::FlatWriteRamFloat32((r1 + 44), f11.d);
    f0.d = static_cast<double>(PpcForceSingleValueInline(f0.d + f7.d));
    f4.d = MemoryInline::FlatReadFloat32((r2 + -26956));
    MemoryInline::FlatWriteRamFloat32((r1 + 48), f1.d);
    r8 = MemoryInline::FlatRead32((r1 + 44));
    MemoryInline::FlatWriteRamFloat32((r1 + 16), f10.d);
    r7 = MemoryInline::FlatRead32((r1 + 48));
    MemoryInline::FlatWriteRamFloat32((r1 + 28), f0.d);
    r6 = MemoryInline::FlatRead32((r1 + 16));
    MemoryInline::FlatWriteRam32((r1 + 36), r8);
    r5 = MemoryInline::FlatRead32((r1 + 28));
    MemoryInline::FlatWriteRam32((r1 + 160), r7);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 36));
    MemoryInline::FlatWriteRamFloat32((r1 + 76), f2.d);
    f0.d = MemoryInline::FlatReadFloat32((r1 + 160));
    f7.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f7.d));
    MemoryInline::FlatWriteRam32((r1 + 8), r6);
    r8 = MemoryInline::FlatRead32((r1 + 76));
    f2.d = PpcFmulsInline(f3.d, f0.d);
    MemoryInline::FlatWriteRam32((r1 + 156), r5);
    f1.d = MemoryInline::FlatReadFloat32((r1 + 8));
    f0.d = MemoryInline::FlatReadFloat32((r1 + 156));
    f9.d = static_cast<double>(PpcForceSingleValueInline(f1.d + f5.d));
    MemoryInline::FlatWriteRam32((r1 + 172), r8);
    f0.d = PpcFmulsInline(f3.d, f0.d);
    MemoryInline::FlatWriteRamFloat32((r1 + 72), f8.d);
    f1.d = (-(f2.d));
    f5.d = MemoryInline::FlatReadFloat32((r1 + 172));
    MemoryInline::FlatWriteRamFloat32((r1 + 52), f7.d);
    f0.d = (-(f0.d));
    f2.d = PPC_Fnmsubs(f6.d, f5.d, f4.d);
    r7 = MemoryInline::FlatRead32((r1 + 72));
    MemoryInline::FlatWriteRamFloat32((r1 + 24), f9.d);
    r6 = MemoryInline::FlatRead32((r1 + 52));
    r5 = MemoryInline::FlatRead32((r1 + 24));
    MemoryInline::FlatWriteRam32((r1 + 168), r7);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 164u, ((static_cast<uint64_t>(PpcBitCastToU32Inline(static_cast<float>(f2.d))) << 32) | PpcBitCastToU32Inline(static_cast<float>(f3.d))))) {
        MemoryInline::WriteResolvedFloat32(guest_range_0, 164u, (r3 + 1396), f2.d);
        MemoryInline::WriteResolvedFloat32(guest_range_0, 168u, (r3 + 1400), f3.d);
    }
    MemoryInline::FlatWriteRam32((r1 + 164), r6);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 172u, (r3 + 1404), f1.d);
    MemoryInline::FlatWriteRam32((r1 + 152), r5);
    MemoryInline::WriteResolvedFloat32(guest_range_0, 176u, (r3 + 1408), f0.d);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 1232), r4);
    MemoryInline::WriteResolved32(guest_range_0, 52u, (r3 + 1284), r4);
    MemoryInline::WriteResolved32(guest_range_0, 104u, (r3 + 1336), r4);
    MemoryInline::WriteResolved8(guest_range_0, 4u, (r3 + 1236), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 56u, (r3 + 1288), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 108u, (r3 + 1340), static_cast<uint8_t>(r0));
    r1 = (r1 + 208);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->fpr[0] = f0;
    ctx->fpr[1] = f1;
    ctx->fpr[2] = f2;
    ctx->fpr[3] = f3;
    ctx->fpr[4] = f4;
    ctx->fpr[5] = f5;
    ctx->fpr[6] = f6;
    ctx->fpr[7] = f7;
    ctx->fpr[8] = f8;
    ctx->fpr[9] = f9;
    ctx->fpr[10] = f10;
    ctx->fpr[11] = f11;
    ctx->fpr[12] = f12;
    ctx->fpr[13] = f13;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x0000000E gpr_write=0x000001F3 gpr_return=0x00000010 fpr_read=0x00000000 fpr_write=0x00003FFF fpr_return=0x00000002 cr_read=0x00 cr_write=0x00 xer_read=0 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x800312AC func_800312AC preserves=true fpr_mask=0x00000000
