#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_801AB740(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint8_t* guest_range_0 = nullptr;
    uint8_t* guest_range_1 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_801AB740;

loc_801AB740:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    MemoryInline::FlatWriteRam32((r1 + 28), r31);
    r31 = r5;
    MemoryInline::FlatWriteRam32((r1 + 24), r30);
    r30 = r3;
    MemoryInline::FlatWriteRam32((r1 + 20), r29);
    r29 = r4;
    ctx->lr = 0x801AB768u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFCF0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r6 = MemoryInline::FlatRead32(r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r6), static_cast<int32_t>(0));
}

loc_801AB770:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_801AB77C;
    }
}

loc_801AB774:
{
    ctx->lr = 0x801AB778u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    goto loc_801AB99C;
}

loc_801AB77C:
{
    r4 = MemoryInline::FlatRead16(r29);
    r5 = (r6 + 62);
    MemoryInline::FlatWrite16((r6 + 60), static_cast<uint16_t>(r4));
    r0 = 0;
}

loc_801AB790:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801AB798;
    }
}

loc_801AB794:
{
    r0 = (r0 | 1);
}

loc_801AB798:
{
    r6 = MemoryInline::FlatRead16((r29 + 2));
    r4 = (r29 + 4);
    guest_range_0 = MemoryInline::ResolveRangeHost(r5, 0, 46u, false, true);
    MemoryInline::WriteResolved16(guest_range_0, 0u, r5, static_cast<uint16_t>(r6));
}

loc_801AB7A8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB7B0;
    }
}

loc_801AB7AC:
{
    r0 = (r0 | 5);
}

loc_801AB7B0:
{
    guest_range_1 = MemoryInline::ResolveRangeHost(r4, 0, 44u, true, false);
    r6 = MemoryInline::ReadResolved16(guest_range_1, 0u, r4);
    MemoryInline::WriteResolved16(guest_range_0, 2u, (r5 + 2), static_cast<uint16_t>(r6));
}

loc_801AB7BC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB7C4;
    }
}

loc_801AB7C0:
{
    r0 = (r0 | 2);
}

loc_801AB7C4:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 2u, (r4 + 2));
    MemoryInline::WriteResolved16(guest_range_0, 4u, (r5 + 4), static_cast<uint16_t>(r6));
}

loc_801AB7D0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB7D8;
    }
}

loc_801AB7D4:
{
    r0 = (r0 | 6);
}

loc_801AB7D8:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 4u, (r4 + 4));
    MemoryInline::WriteResolved16(guest_range_0, 6u, (r5 + 6), static_cast<uint16_t>(r6));
}

loc_801AB7E4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB7EC;
    }
}

loc_801AB7E8:
{
    r0 = (r0 | 65536);
}

loc_801AB7EC:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 6u, (r4 + 6));
    MemoryInline::WriteResolved16(guest_range_0, 8u, (r5 + 8), static_cast<uint16_t>(r6));
}

loc_801AB7F8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB800;
    }
}

loc_801AB7FC:
{
    r0 = (r0 | 327680);
}

loc_801AB800:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 8u, (r4 + 8));
    MemoryInline::WriteResolved16(guest_range_0, 10u, (r5 + 10), static_cast<uint16_t>(r6));
}

loc_801AB80C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB814;
    }
}

loc_801AB810:
{
    r0 = (r0 | 131072);
}

loc_801AB814:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 10u, (r4 + 10));
    MemoryInline::WriteResolved16(guest_range_0, 12u, (r5 + 12), static_cast<uint16_t>(r6));
}

loc_801AB820:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB828;
    }
}

loc_801AB824:
{
    r0 = (r0 | 393216);
}

loc_801AB828:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 12u, (r4 + 12));
    MemoryInline::WriteResolved16(guest_range_0, 14u, (r5 + 14), static_cast<uint16_t>(r6));
}

loc_801AB834:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB83C;
    }
}

loc_801AB838:
{
    r0 = (r0 | 2097152);
}

loc_801AB83C:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 14u, (r4 + 14));
    MemoryInline::WriteResolved16(guest_range_0, 16u, (r5 + 16), static_cast<uint16_t>(r6));
}

loc_801AB848:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB850;
    }
}

loc_801AB84C:
{
    r0 = (r0 | 10485760);
}

loc_801AB850:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 16u, (r4 + 16));
    MemoryInline::WriteResolved16(guest_range_0, 18u, (r5 + 18), static_cast<uint16_t>(r6));
}

loc_801AB85C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB864;
    }
}

loc_801AB860:
{
    r0 = (r0 | 4194304);
}

loc_801AB864:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 18u, (r4 + 18));
    MemoryInline::WriteResolved16(guest_range_0, 20u, (r5 + 20), static_cast<uint16_t>(r6));
}

loc_801AB870:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB878;
    }
}

loc_801AB874:
{
    r0 = (r0 | 12582912);
}

loc_801AB878:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 20u, (r4 + 20));
    MemoryInline::WriteResolved16(guest_range_0, 22u, (r5 + 22), static_cast<uint16_t>(r6));
}

loc_801AB884:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB88C;
    }
}

loc_801AB888:
{
    r0 = (r0 | 67108864);
}

loc_801AB88C:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 22u, (r4 + 22));
    MemoryInline::WriteResolved16(guest_range_0, 24u, (r5 + 24), static_cast<uint16_t>(r6));
}

loc_801AB898:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB8A0;
    }
}

loc_801AB89C:
{
    r0 = (r0 | 335544320);
}

loc_801AB8A0:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 24u, (r4 + 24));
    MemoryInline::WriteResolved16(guest_range_0, 26u, (r5 + 26), static_cast<uint16_t>(r6));
}

loc_801AB8AC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB8B4;
    }
}

loc_801AB8B0:
{
    r0 = (r0 | 134217728);
}

loc_801AB8B4:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 26u, (r4 + 26));
    MemoryInline::WriteResolved16(guest_range_0, 28u, (r5 + 28), static_cast<uint16_t>(r6));
}

loc_801AB8C0:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB8C8;
    }
}

loc_801AB8C4:
{
    r0 = (r0 | 402653184);
}

loc_801AB8C8:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 28u, (r4 + 28));
    MemoryInline::WriteResolved16(guest_range_0, 30u, (r5 + 30), static_cast<uint16_t>(r6));
}

loc_801AB8D4:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB8DC;
    }
}

loc_801AB8D8:
{
    r0 = (r0 | 8);
}

loc_801AB8DC:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 30u, (r4 + 30));
    MemoryInline::WriteResolved16(guest_range_0, 32u, (r5 + 32), static_cast<uint16_t>(r6));
}

loc_801AB8E8:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB8F0;
    }
}

loc_801AB8EC:
{
    r0 = (r0 | 24);
}

loc_801AB8F0:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 32u, (r4 + 32));
    MemoryInline::WriteResolved16(guest_range_0, 34u, (r5 + 34), static_cast<uint16_t>(r6));
}

loc_801AB8FC:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB904;
    }
}

loc_801AB900:
{
    r0 = (r0 | 524288);
}

loc_801AB904:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 34u, (r4 + 34));
    MemoryInline::WriteResolved16(guest_range_0, 36u, (r5 + 36), static_cast<uint16_t>(r6));
}

loc_801AB910:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB918;
    }
}

loc_801AB914:
{
    r0 = (r0 | 1572864);
}

loc_801AB918:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 36u, (r4 + 36));
    MemoryInline::WriteResolved16(guest_range_0, 38u, (r5 + 38), static_cast<uint16_t>(r6));
}

loc_801AB924:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB92C;
    }
}

loc_801AB928:
{
    r0 = (r0 | 16777216);
}

loc_801AB92C:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 38u, (r4 + 38));
    MemoryInline::WriteResolved16(guest_range_0, 40u, (r5 + 40), static_cast<uint16_t>(r6));
}

loc_801AB938:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB940;
    }
}

loc_801AB93C:
{
    r0 = (r0 | 50331648);
}

loc_801AB940:
{
    r6 = MemoryInline::ReadResolved16(guest_range_1, 40u, (r4 + 40));
    MemoryInline::WriteResolved16(guest_range_0, 42u, (r5 + 42), static_cast<uint16_t>(r6));
}

loc_801AB94C:
{
    if ((static_cast<int32_t>(r6) == static_cast<int32_t>(0))) {
        goto loc_801AB954;
    }
}

loc_801AB950:
{
    r0 = (r0 | 536870912);
}

loc_801AB954:
{
    r4 = MemoryInline::ReadResolved16(guest_range_1, 42u, (r4 + 42));
    MemoryInline::WriteResolved16(guest_range_0, 44u, (r5 + 44), static_cast<uint16_t>(r4));
}

loc_801AB960:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801AB968;
    }
}

loc_801AB964:
{
    r0 = (r0 | 1610612736);
}

loc_801AB968:
{
    r4 = MemoryInline::FlatRead32(r30);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_801AB970:
{
    MemoryInline::FlatWrite32((r4 + 52), r0);
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801AB98C;
    }
}

loc_801AB978:
{
    r4 = MemoryInline::FlatRead32(r30);
    r0 = MemoryInline::FlatRead32((r4 + 28));
    r0 = (r0 | 18);
    MemoryInline::FlatWrite32((r4 + 28), r0);
    goto loc_801AB998;
}

loc_801AB98C:
{
    r0 = MemoryInline::FlatRead32((r30 + 4));
    r0 = (r0 | 18);
    MemoryInline::FlatWrite32((r30 + 4), r0);
}

loc_801AB998:
{
    ctx->lr = 0x801AB99Cu;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    InvokeDirectCpu<0x800DFD30u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
}

loc_801AB99C:
{
    r0 = MemoryInline::FlatRead32((r1 + 36));
    r31 = MemoryInline::FlatRead32((r1 + 28));
    r30 = MemoryInline::FlatRead32((r1 + 24));
    r29 = MemoryInline::FlatRead32((r1 + 20));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x801AB740 func_801AB740 preserves=true fpr_mask=0x00000000
