#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008C630(CpuContext* MKW_RESTRICT ctx)
{
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;
    uint8_t* guest_range_2 = nullptr;
    uint8_t* guest_range_3 = nullptr;
    uint8_t* guest_range_4 = nullptr;
    uint8_t* guest_range_5 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r25 = ctx->gpr[25];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];

    goto loc_8008C630;

loc_8008C630:
{
    guest_range_4 = MemoryInline::ResolveRangeHost((r1 + -48), 0, 56u, false, true);
    MemoryInline::WriteResolved32(guest_range_4, 0u, (r1 + -48), r1);
    r1 = (r1 + -48);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_4, 52u, (r1 + 52), r0);
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 20u, ((static_cast<uint64_t>(static_cast<uint32_t>(r25)) << 32) | static_cast<uint32_t>(r26)))) {
        MemoryInline::WriteResolved32(guest_range_4, 20u, (r1 + 20), r25);
        MemoryInline::WriteResolved32(guest_range_4, 24u, (r1 + 24), r26);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 28u, ((static_cast<uint64_t>(static_cast<uint32_t>(r27)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_4, 28u, (r1 + 28), r27);
        MemoryInline::WriteResolved32(guest_range_4, 32u, (r1 + 32), r28);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_4, 36u, ((static_cast<uint64_t>(static_cast<uint32_t>(r29)) << 32) | static_cast<uint32_t>(r30)))) {
        MemoryInline::WriteResolved32(guest_range_4, 36u, (r1 + 36), r29);
        MemoryInline::WriteResolved32(guest_range_4, 40u, (r1 + 40), r30);
    }
    MemoryInline::WriteResolved32(guest_range_4, 44u, (r1 + 44), r31);
    r25 = r3;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    InvokeDirectCpu<0x801D4924u>(ctx);
    r0 = ctx->gpr[0];
    r4 = ctx->gpr[4];
    r3 = 0x802F0000u;
    r27 = (r25 + 5068);
    r3 = (r3 + -11976);
    MemoryInline::FlatWrite32(r25, r3);
    r3 = r27;
    ctx->lr = 0x8008C660u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8008B744u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    r4 = 0x802F0000u;
    r28 = 1;
    r30 = -1;
    r29 = 0;
    r31 = 2;
    r4 = (r4 + -11724);
    r26 = (r25 + 8392);
    guest_range_0 = MemoryInline::ResolveRangeHost(r27, 0, 3322u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 3156u, (r27 + 3156), r28);
    r3 = r26;
    MemoryInline::WriteResolved8(guest_range_0, 3181u, (r27 + 3181), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3160u, (r27 + 3160), r27);
    MemoryInline::WriteResolved8(guest_range_0, 3164u, (r27 + 3164), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_0, 3168u, (r27 + 3168), r30);
    MemoryInline::WriteResolved32(guest_range_0, 3184u, (r27 + 3184), r28);
    MemoryInline::WriteResolved8(guest_range_0, 3209u, (r27 + 3209), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3188u, (r27 + 3188), r27);
    MemoryInline::WriteResolved8(guest_range_0, 3192u, (r27 + 3192), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3196u, (r27 + 3196), r30);
    MemoryInline::WriteResolved32(guest_range_0, 3212u, (r27 + 3212), r28);
    MemoryInline::WriteResolved8(guest_range_0, 3237u, (r27 + 3237), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3216u, (r27 + 3216), r27);
    MemoryInline::WriteResolved8(guest_range_0, 3220u, (r27 + 3220), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_0, 3224u, (r27 + 3224), r30);
    MemoryInline::WriteResolved32(guest_range_0, 3240u, (r27 + 3240), r28);
    MemoryInline::WriteResolved8(guest_range_0, 3265u, (r27 + 3265), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3244u, (r27 + 3244), r27);
    MemoryInline::WriteResolved8(guest_range_0, 3248u, (r27 + 3248), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_0, 3252u, (r27 + 3252), r30);
    MemoryInline::WriteResolved32(guest_range_0, 3268u, (r27 + 3268), r28);
    MemoryInline::WriteResolved8(guest_range_0, 3293u, (r27 + 3293), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3272u, (r27 + 3272), r27);
    MemoryInline::WriteResolved8(guest_range_0, 3276u, (r27 + 3276), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3280u, (r27 + 3280), r30);
    MemoryInline::WriteResolved32(guest_range_0, 3296u, (r27 + 3296), r28);
    MemoryInline::WriteResolved8(guest_range_0, 3321u, (r27 + 3321), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_0, 3300u, (r27 + 3300), r27);
    MemoryInline::WriteResolved8(guest_range_0, 3304u, (r27 + 3304), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_0, 3308u, (r27 + 3308), r30);
    MemoryInline::WriteResolved32(guest_range_0, 0u, r27, r4);
    ctx->lr = 0x8008C700u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8008B744u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    r4 = 0x802F0000u;
    r27 = (r25 + 11716);
    r4 = (r4 + -11764);
    guest_range_1 = MemoryInline::ResolveRangeHost(r26, 0, 3322u, false, true);
    MemoryInline::WriteResolved32(guest_range_1, 3156u, (r26 + 3156), r28);
    r3 = r27;
    MemoryInline::WriteResolved8(guest_range_1, 3181u, (r26 + 3181), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3160u, (r26 + 3160), r26);
    MemoryInline::WriteResolved8(guest_range_1, 3164u, (r26 + 3164), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 3168u, (r26 + 3168), r30);
    MemoryInline::WriteResolved32(guest_range_1, 3184u, (r26 + 3184), r28);
    MemoryInline::WriteResolved8(guest_range_1, 3209u, (r26 + 3209), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3188u, (r26 + 3188), r26);
    MemoryInline::WriteResolved8(guest_range_1, 3192u, (r26 + 3192), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3196u, (r26 + 3196), r30);
    MemoryInline::WriteResolved32(guest_range_1, 3212u, (r26 + 3212), r28);
    MemoryInline::WriteResolved8(guest_range_1, 3237u, (r26 + 3237), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3216u, (r26 + 3216), r26);
    MemoryInline::WriteResolved8(guest_range_1, 3220u, (r26 + 3220), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_1, 3224u, (r26 + 3224), r30);
    MemoryInline::WriteResolved32(guest_range_1, 3240u, (r26 + 3240), r28);
    MemoryInline::WriteResolved8(guest_range_1, 3265u, (r26 + 3265), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3244u, (r26 + 3244), r26);
    MemoryInline::WriteResolved8(guest_range_1, 3248u, (r26 + 3248), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved32(guest_range_1, 3252u, (r26 + 3252), r30);
    MemoryInline::WriteResolved32(guest_range_1, 3268u, (r26 + 3268), r28);
    MemoryInline::WriteResolved8(guest_range_1, 3293u, (r26 + 3293), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3272u, (r26 + 3272), r26);
    MemoryInline::WriteResolved8(guest_range_1, 3276u, (r26 + 3276), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3280u, (r26 + 3280), r30);
    MemoryInline::WriteResolved32(guest_range_1, 3296u, (r26 + 3296), r28);
    MemoryInline::WriteResolved8(guest_range_1, 3321u, (r26 + 3321), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_1, 3300u, (r26 + 3300), r26);
    MemoryInline::WriteResolved8(guest_range_1, 3304u, (r26 + 3304), static_cast<uint8_t>(r31));
    MemoryInline::WriteResolved32(guest_range_1, 3308u, (r26 + 3308), r30);
    MemoryInline::WriteResolved32(guest_range_1, 0u, r26, r4);
    ctx->lr = 0x8008C790u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8008B744u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    r4 = 0x802F0000u;
    r26 = (r25 + 14896);
    r4 = (r4 + -11840);
    guest_range_2 = MemoryInline::ResolveRangeHost(r27, 0, 3178u, false, true);
    MemoryInline::WriteResolved32(guest_range_2, 3168u, (r27 + 3168), r30);
    r3 = r26;
    MemoryInline::WriteResolved32(guest_range_2, 3172u, (r27 + 3172), r30);
    MemoryInline::WriteResolved8(guest_range_2, 3164u, (r27 + 3164), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_2, 3165u, (r27 + 3165), static_cast<uint8_t>(r29));
    if (!MemoryInline::WriteResolvedPair32(guest_range_2, 3156u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_2, 3156u, (r27 + 3156), r28);
        MemoryInline::WriteResolved32(guest_range_2, 3160u, (r27 + 3160), r28);
    }
    MemoryInline::WriteResolved8(guest_range_2, 3176u, (r27 + 3176), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_2, 3177u, (r27 + 3177), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_2, 0u, r27, r4);
    ctx->lr = 0x8008C7C8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8008B744u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    r4 = 0x802F0000u;
    r27 = (r25 + 18076);
    r4 = (r4 + -11880);
    guest_range_3 = MemoryInline::ResolveRangeHost(r26, 0, 3178u, false, true);
    MemoryInline::WriteResolved32(guest_range_3, 3168u, (r26 + 3168), r30);
    r3 = r27;
    MemoryInline::WriteResolved32(guest_range_3, 3172u, (r26 + 3172), r30);
    MemoryInline::WriteResolved8(guest_range_3, 3164u, (r26 + 3164), static_cast<uint8_t>(r29));
    MemoryInline::WriteResolved8(guest_range_3, 3165u, (r26 + 3165), static_cast<uint8_t>(r29));
    if (!MemoryInline::WriteResolvedPair32(guest_range_3, 3156u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r28)))) {
        MemoryInline::WriteResolved32(guest_range_3, 3156u, (r26 + 3156), r28);
        MemoryInline::WriteResolved32(guest_range_3, 3160u, (r26 + 3160), r28);
    }
    MemoryInline::WriteResolved8(guest_range_3, 3176u, (r26 + 3176), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved8(guest_range_3, 3177u, (r26 + 3177), static_cast<uint8_t>(r28));
    MemoryInline::WriteResolved32(guest_range_3, 0u, r26, r4);
    ctx->lr = 0x8008C800u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[31] = r31;
    InvokeDirectCpu<0x8008B744u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r31 = ctx->gpr[31];
    r3 = 0x802F0000u;
    MemoryInline::FlatWrite32((r27 + 3156), r29);
    r3 = (r3 + -11792);
    MemoryInline::FlatWrite32(r27, r3);
    r3 = r25;
    MemoryInline::FlatWrite32((r27 + 3160), r29);
    guest_range_5 = MemoryInline::ResolveRangeHost((r1 + 20), 0, 36u, true, false);
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 0u);
        if (resolved_pair.valid) {
            r25 = resolved_pair.first;
            r26 = resolved_pair.second;
        } else {
            r25 = MemoryInline::ReadResolved32(guest_range_5, 0u, (r1 + 20));
            r26 = MemoryInline::ReadResolved32(guest_range_5, 4u, (r1 + 24));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 8u);
        if (resolved_pair.valid) {
            r27 = resolved_pair.first;
            r28 = resolved_pair.second;
        } else {
            r27 = MemoryInline::ReadResolved32(guest_range_5, 8u, (r1 + 28));
            r28 = MemoryInline::ReadResolved32(guest_range_5, 12u, (r1 + 32));
        }
    }
    {
        const auto resolved_pair = MemoryInline::ReadResolvedPair32(guest_range_5, 16u);
        if (resolved_pair.valid) {
            r29 = resolved_pair.first;
            r30 = resolved_pair.second;
        } else {
            r29 = MemoryInline::ReadResolved32(guest_range_5, 16u, (r1 + 36));
            r30 = MemoryInline::ReadResolved32(guest_range_5, 20u, (r1 + 40));
        }
    }
    r31 = MemoryInline::ReadResolved32(guest_range_5, 24u, (r1 + 44));
    r0 = MemoryInline::ReadResolved32(guest_range_5, 32u, (r1 + 52));
    ctx->lr = r0;
    r1 = (r1 + 48);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[25] = r25;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFE0001FE gpr_write=0xFE0001FB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000003 fpr_return=0x00000002 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x8008C630 func_8008C630 preserves=true fpr_mask=0x00000000
