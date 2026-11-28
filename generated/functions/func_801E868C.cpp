#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801E868C(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t r6_stbu_ea_0 = 0;
    uint32_t r6_stbu_ea_1 = 0;
    uint32_t r6_stbu_ea_2 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f0 = ctx->fpr[0];
    uint32_t ctr = ctx->ctr;

    goto loc_801E868C;

loc_801E868C:
{
    MemoryInline::FlatWriteRam32((r1 + -16), r1);
    r1 = (r1 + -16);
    r0 = ctx->lr;
    r4 = 0x801E0000u;
    r5 = 0;
    MemoryInline::FlatWriteRam32((r1 + 20), r0);
    r0 = 2;
    r4 = (r4 + 32744);
    MemoryInline::FlatWriteRam32((r1 + 12), r31);
    r31 = r3;
    r6 = r31;
    MemoryInline::FlatWriteRam32((r1 + 8), r30);
    guest_range_0 = MemoryInline::ResolveRangeHost((r3 + 12), 0, 1145u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r3 + 12), r5);
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 1032u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_0, 1036u, (r3 + 1048), r5);
        MemoryInline::WriteResolved32(guest_range_0, 1032u, (r3 + 1044), r4);
    }
    MemoryInline::WriteResolved32(guest_range_0, 1028u, (r3 + 1040), r5);
    ctr = r0;
}

loc_801E86CC:
{
    guest_range_1 = MemoryInline::ResolveRangeHost((r6 + 16), 0, 497u, false, true);
    MemoryInline::WriteResolved8(guest_range_1, 0u, (r6 + 16), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 16u, (r6 + 32), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 32u, (r6 + 48), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 48u, (r6 + 64), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 64u, (r6 + 80), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 80u, (r6 + 96), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 96u, (r6 + 112), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 112u, (r6 + 128), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 128u, (r6 + 144), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 144u, (r6 + 160), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 160u, (r6 + 176), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 176u, (r6 + 192), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 192u, (r6 + 208), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 208u, (r6 + 224), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 224u, (r6 + 240), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 240u, (r6 + 256), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 256u, (r6 + 272), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 272u, (r6 + 288), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 288u, (r6 + 304), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 304u, (r6 + 320), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 320u, (r6 + 336), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 336u, (r6 + 352), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 352u, (r6 + 368), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 368u, (r6 + 384), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 384u, (r6 + 400), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 400u, (r6 + 416), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 416u, (r6 + 432), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 432u, (r6 + 448), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 448u, (r6 + 464), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 464u, (r6 + 480), static_cast<uint8_t>(r5));
    MemoryInline::WriteResolved8(guest_range_1, 480u, (r6 + 496), static_cast<uint8_t>(r5));
    r6_stbu_ea_2 = (r6 + 512);
    MemoryInline::WriteResolved8(guest_range_1, 496u, r6_stbu_ea_2, static_cast<uint8_t>(r5));
    r6 = r6_stbu_ea_2;
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E86CC;
    }
}

loc_801E8750:
{
    r0 = 1;
    r30 = 0;
    MemoryInline::WriteResolved8(guest_range_0, 1040u, (r3 + 1052), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 1053u, (r3 + 1065), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1058u, (r3 + 1070), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 1144u, (r3 + 1156), static_cast<uint8_t>(r30));
    MemoryInline::WriteResolved8(guest_range_0, 1054u, (r3 + 1066), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1055u, (r3 + 1067), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1056u, (r3 + 1068), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1057u, (r3 + 1069), static_cast<uint8_t>(r0));
    MemoryInline::WriteResolved8(guest_range_0, 1059u, (r3 + 1071), static_cast<uint8_t>(r0));
    r3 = r31;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->fpr[0] = f0;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E94DCu>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    f0 = ctx->fpr[0];
    ctr = ctx->ctr;
    f0.d = MemoryInline::FlatReadFloat32((r2 + 1880));
    r0 = 8;
    r10 = r31;
    MemoryInline::FlatWrite8((r31 + 1180), static_cast<uint8_t>(r30));
    r9 = 0;
    MemoryInline::FlatWriteFloat32((r31 + 1184), f0.d);
    ctr = r0;
}

loc_801E87A0:
{
    guest_range_2 = MemoryInline::ResolveRangeHost((r10 + 1188), 0, 128u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 0u, (r10 + 1188), r9);
    r8 = (r9 + 1);
    r7 = (r9 + 2);
    r6 = (r9 + 3);
    MemoryInline::WriteResolved32(guest_range_2, 4u, (r10 + 1192), r8);
    r5 = (r9 + 4);
    r4 = (r9 + 5);
    r3 = (r9 + 6);
    MemoryInline::WriteResolved32(guest_range_2, 8u, (r10 + 1196), r7);
    r0 = (r9 + 7);
    r8 = (r9 + 9);
    r7 = (r9 + 10);
    MemoryInline::WriteResolved32(guest_range_2, 12u, (r10 + 1200), r6);
    r6 = (r9 + 11);
    MemoryInline::WriteResolved32(guest_range_2, 16u, (r10 + 1204), r5);
    r5 = (r9 + 12);
    MemoryInline::WriteResolved32(guest_range_2, 20u, (r10 + 1208), r4);
    r4 = (r9 + 13);
    MemoryInline::WriteResolved32(guest_range_2, 24u, (r10 + 1212), r3);
    r3 = (r9 + 14);
    MemoryInline::WriteResolved32(guest_range_2, 28u, (r10 + 1216), r0);
    r0 = (r9 + 15);
    r9 = (r9 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 32u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_2, 32u, (r10 + 1220), r9);
        MemoryInline::WriteResolved32(guest_range_2, 36u, (r10 + 1224), r8);
    }
    r8 = (r9 + 9);
    MemoryInline::WriteResolved32(guest_range_2, 40u, (r10 + 1228), r7);
    r7 = (r9 + 10);
    MemoryInline::WriteResolved32(guest_range_2, 44u, (r10 + 1232), r6);
    r6 = (r9 + 11);
    MemoryInline::WriteResolved32(guest_range_2, 48u, (r10 + 1236), r5);
    r5 = (r9 + 12);
    MemoryInline::WriteResolved32(guest_range_2, 52u, (r10 + 1240), r4);
    r4 = (r9 + 13);
    MemoryInline::WriteResolved32(guest_range_2, 56u, (r10 + 1244), r3);
    r3 = (r9 + 14);
    MemoryInline::WriteResolved32(guest_range_2, 60u, (r10 + 1248), r0);
    r0 = (r9 + 15);
    r9 = (r9 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 64u, ((static_cast<uint64_t>(static_cast<uint32_t>(r9)) << 32) | static_cast<uint32_t>(r8)))) {
        MemoryInline::WriteResolved32(guest_range_2, 64u, (r10 + 1252), r9);
        MemoryInline::WriteResolved32(guest_range_2, 68u, (r10 + 1256), r8);
    }
    r8 = (r9 + 9);
    MemoryInline::WriteResolved32(guest_range_2, 72u, (r10 + 1260), r7);
    r7 = (r9 + 10);
    MemoryInline::WriteResolved32(guest_range_2, 76u, (r10 + 1264), r6);
    r6 = (r9 + 11);
    MemoryInline::WriteResolved32(guest_range_2, 80u, (r10 + 1268), r5);
    r5 = (r9 + 12);
    MemoryInline::WriteResolved32(guest_range_2, 84u, (r10 + 1272), r4);
    r4 = (r9 + 13);
    MemoryInline::WriteResolved32(guest_range_2, 88u, (r10 + 1276), r3);
    r3 = (r9 + 14);
    MemoryInline::WriteResolved32(guest_range_2, 92u, (r10 + 1280), r0);
    r0 = (r9 + 15);
    r9 = (r9 + 8);
    MemoryInline::WriteResolved32(guest_range_2, 96u, (r10 + 1284), r9);
    r9 = (r9 + 8);
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 100u, ((static_cast<uint64_t>(static_cast<uint32_t>(r8)) << 32) | static_cast<uint32_t>(r7)))) {
        MemoryInline::WriteResolved32(guest_range_2, 100u, (r10 + 1288), r8);
        MemoryInline::WriteResolved32(guest_range_2, 104u, (r10 + 1292), r7);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 108u, ((static_cast<uint64_t>(static_cast<uint32_t>(r6)) << 32) | static_cast<uint32_t>(r5)))) {
        MemoryInline::WriteResolved32(guest_range_2, 108u, (r10 + 1296), r6);
        MemoryInline::WriteResolved32(guest_range_2, 112u, (r10 + 1300), r5);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 116u, ((static_cast<uint64_t>(static_cast<uint32_t>(r4)) << 32) | static_cast<uint32_t>(r3)))) {
        MemoryInline::WriteResolved32(guest_range_2, 116u, (r10 + 1304), r4);
        MemoryInline::WriteResolved32(guest_range_2, 120u, (r10 + 1308), r3);
    }
    MemoryInline::WriteResolved32(guest_range_2, 124u, (r10 + 1312), r0);
    r10 = (r10 + 128);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801E87A0;
    }
}

loc_801E88A8:
{
    r3 = 0x801F0000u;
    r0 = 0;
    r3 = (r3 + -31620);
    MemoryInline::FlatWrite32((r31 + 2212), r3);
    MemoryInline::FlatWrite8((r31 + 1164), static_cast<uint8_t>(r0));
    MemoryInline::FlatWrite8((r31 + 1165), static_cast<uint8_t>(r0));
    r31 = MemoryInline::FlatRead32((r1 + 12));
    r30 = MemoryInline::FlatRead32((r1 + 8));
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
    ctx->gpr[8] = r8;
    ctx->gpr[9] = r9;
    ctx->gpr[10] = r10;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[0] = f0;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC000003E gpr_write=0xC00007FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000001 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x801E868C func_801E868C preserves=true fpr_mask=0x00000000
