#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80124F30(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r28_addr_0 = 0;
    uint32_t r28_addr_1 = 0;
    uint32_t r28_addr_10 = 0;
    uint32_t r28_addr_2 = 0;
    uint32_t r28_addr_3 = 0;
    uint32_t r28_addr_4 = 0;
    uint32_t r28_addr_5 = 0;
    uint32_t r28_addr_6 = 0;
    uint32_t r28_addr_7 = 0;
    uint32_t r28_addr_8 = 0;
    uint32_t r28_addr_9 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_10 = 0;
    uint32_t r3_addr_2 = 0;
    uint32_t r3_addr_3 = 0;
    uint32_t r3_addr_4 = 0;
    uint32_t r3_addr_5 = 0;
    uint32_t r3_addr_6 = 0;
    uint32_t r3_addr_7 = 0;
    uint32_t r3_addr_8 = 0;
    uint32_t r3_addr_9 = 0;
    uint32_t r5_addr_0 = 0;
    uint32_t r5_addr_1 = 0;
    uint32_t r5_addr_2 = 0;
    uint32_t r5_addr_3 = 0;
    uint32_t r5_addr_4 = 0;
    uint32_t r5_addr_5 = 0;
    uint8_t* guest_range_0 = nullptr;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r26 = ctx->gpr[26];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t xer = ctx->xer;

    goto loc_80124F30;

loc_80124F30:
{
    guest_range_0 = MemoryInline::ResolveRangeHost((r1 + -160), 0, 168u, false, true);
    MemoryInline::WriteResolved32(guest_range_0, 0u, (r1 + -160), r1);
    r1 = (r1 + -160);
    r0 = ctx->lr;
    MemoryInline::WriteResolved32(guest_range_0, 164u, (r1 + 164), r0);
    r11 = (r1 + 160);
    // inline leaf 0x80104038 (7 guest instruction(s))
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 136u, ((static_cast<uint64_t>(static_cast<uint32_t>(r26)) << 32) | static_cast<uint32_t>(r27)))) {
        MemoryInline::WriteResolved32(guest_range_0, 136u, (r11 + -24), r26);
        MemoryInline::WriteResolved32(guest_range_0, 140u, (r11 + -20), r27);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 144u, ((static_cast<uint64_t>(static_cast<uint32_t>(r28)) << 32) | static_cast<uint32_t>(r29)))) {
        MemoryInline::WriteResolved32(guest_range_0, 144u, (r11 + -16), r28);
        MemoryInline::WriteResolved32(guest_range_0, 148u, (r11 + -12), r29);
    }
    if (!MemoryInline::WriteResolvedPair32(guest_range_0, 152u, ((static_cast<uint64_t>(static_cast<uint32_t>(r30)) << 32) | static_cast<uint32_t>(r31)))) {
        MemoryInline::WriteResolved32(guest_range_0, 152u, (r11 + -8), r30);
        MemoryInline::WriteResolved32(guest_range_0, 156u, (r11 + -4), r31);
    }
    // end of inlined leaf 0x80104038
    r28 = MemoryInline::FlatRead32((r3 + 4));
    r26 = r3;
    r27 = r4;
    r29 = r5;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x80125230u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80124F5C:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(0))) {
        goto loc_80125190;
    }
}

loc_80124F60:
{
    r29 = MemoryInline::FlatRead32((r26 + 24));
    r28 = MemoryInline::FlatRead32((r26 + 4));
}

loc_80124F6C:
{
    if ((static_cast<int32_t>(r29) != static_cast<int32_t>(0))) {
        goto loc_80124F78;
    }
}

loc_80124F70:
{
    r4 = 0;
    goto loc_80125118;
}

loc_80124F78:
{
    r0 = (r29 * 12);
    r7 = MemoryInline::FlatRead32((r26 + 16));
    r3 = (r28 + r0);
    r28_addr_1 = (r28 + r0);
    r0 = MemoryInline::FlatRead32(r28_addr_1);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r0 & 16777215);
}

loc_80124F94:
{
    r30 = (r7 + r0);
    if ((static_cast<int32_t>(r3) != static_cast<int32_t>(0))) {
        goto loc_80124FA4;
    }
}

loc_80124F9C:
{
    r4 = 0;
    goto loc_801250B8;
}

loc_80124FA4:
{
    r0 = (r3 * 12);
    r3 = (r28 + r0);
    r28_addr_2 = (r28 + r0);
    r0 = MemoryInline::FlatRead32(r28_addr_2);
    r3 = MemoryInline::FlatRead32((r3 + 4));
    r0 = (r0 & 16777215);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r3), static_cast<int32_t>(0));
}

loc_80124FBC:
{
    r31 = (r7 + r0);
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80124FCC;
    }
}

loc_80124FC4:
{
    r4 = 0;
    goto loc_80125058;
}

loc_80124FCC:
{
    r4 = (r3 * 12);
    r3 = r26;
    r5 = (r1 + 8);
    r6 = 128;
    r28_addr_3 = (r28 + r4);
    r0 = MemoryInline::FlatRead32(r28_addr_3);
    r4 = (r28 + r4);
    r4 = MemoryInline::FlatRead32((r4 + 4));
    r0 = (r0 & 16777215);
    r26 = (r7 + r0);
    ctx->lr = 0x80124FF4u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x801254B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
}

loc_80124FF8:
{
    r4 = r3;
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(128))) {
        goto loc_80125004;
    }
}

loc_80125000:
{
    goto loc_80125058;
}

loc_80125004:
{
    r4 = (r3 + 1);
    r5 = (r1 + 8);
    r0 = 47;
    r5_addr_1 = (r5 + r3);
    MemoryInline::FlatWrite8(r5_addr_1, static_cast<uint8_t>(r0));
    r6 = (128 - r4);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(128) >= static_cast<uint32_t>(r4) ? 1u : 0u) << 29);
    r5 = (r5 + r4);
    r3 = r6;
    goto loc_8012503C;
}

loc_80125028:
{
    r0 = MemoryInline::FlatRead8(r26);
    r26 = (r26 + 1);
    MemoryInline::FlatWrite8(r5, static_cast<uint8_t>(r0));
    r5 = (r5 + 1);
    r3 = (r3 + -1);
}

loc_8012503C:
{
}

loc_80125040:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_80125050;
    }
}

loc_80125044:
{
    r0 = MemoryInline::FlatRead8(r26);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80125028;
    }
}

loc_80125050:
{
    r0 = (r6 - r3);
    r4 = (r4 + r0);
}

loc_80125058:
{
}

loc_8012505C:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(128))) {
        goto loc_80125064;
    }
}

loc_80125060:
{
    goto loc_801250B8;
}

loc_80125064:
{
    r5 = (r4 + 1);
    r3 = (r1 + 8);
    r0 = 47;
    r3_addr_1 = (r3 + r4);
    MemoryInline::FlatWrite8(r3_addr_1, static_cast<uint8_t>(r0));
    r6 = (128 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(128) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r3 = (r3 + r5);
    r4 = r6;
    goto loc_8012509C;
}

loc_80125088:
{
    r0 = MemoryInline::FlatRead8(r31);
    r31 = (r31 + 1);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r3 = (r3 + 1);
    r4 = (r4 + -1);
}

loc_8012509C:
{
}

loc_801250A0:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_801250B0;
    }
}

loc_801250A4:
{
    r0 = MemoryInline::FlatRead8(r31);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80125088;
    }
}

loc_801250B0:
{
    r0 = (r6 - r4);
    r4 = (r5 + r0);
}

loc_801250B8:
{
}

loc_801250BC:
{
    if ((static_cast<uint32_t>(r4) != static_cast<uint32_t>(128))) {
        goto loc_801250C4;
    }
}

loc_801250C0:
{
    goto loc_80125118;
}

loc_801250C4:
{
    r5 = (r4 + 1);
    r3 = (r1 + 8);
    r0 = 47;
    r3_addr_3 = (r3 + r4);
    MemoryInline::FlatWrite8(r3_addr_3, static_cast<uint8_t>(r0));
    r6 = (128 - r5);
    xer = (xer & 0xDFFFFFFFu) | ((static_cast<uint32_t>(128) >= static_cast<uint32_t>(r5) ? 1u : 0u) << 29);
    r3 = (r3 + r5);
    r4 = r6;
    goto loc_801250FC;
}

loc_801250E8:
{
    r0 = MemoryInline::FlatRead8(r30);
    r30 = (r30 + 1);
    MemoryInline::FlatWrite8(r3, static_cast<uint8_t>(r0));
    r3 = (r3 + 1);
    r4 = (r4 + -1);
}

loc_801250FC:
{
}

loc_80125100:
{
    if ((static_cast<int32_t>(r4) == static_cast<int32_t>(0))) {
        goto loc_80125110;
    }
}

loc_80125104:
{
    r0 = MemoryInline::FlatRead8(r30);
    r0 = (static_cast<int32_t>(static_cast<int8_t>(r0)));
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_801250E8;
    }
}

loc_80125110:
{
    r0 = (r6 - r4);
    r4 = (r5 + r0);
}

loc_80125118:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(128));
}

loc_8012511C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_8012512C;
    }
}

loc_80125120:
{
    r0 = 0;
    MemoryInline::FlatWriteRam8((r1 + 135), static_cast<uint8_t>(r0));
    goto loc_80125170;
}

loc_8012512C:
{
    r0 = (r29 * 12);
    r28_addr_7 = (r28 + r0);
    r0 = MemoryInline::FlatRead32(r28_addr_7);
    r0 = (r0 & -16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80125138:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80125164;
    }
}

loc_8012513C:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r4), static_cast<uint32_t>(127));
}

loc_80125140:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80125154;
    }
}

loc_80125144:
{
    r3 = (r1 + 8);
    r0 = 0;
    r3_addr_5 = (r3 + r4);
    MemoryInline::FlatWrite8(r3_addr_5, static_cast<uint8_t>(r0));
    goto loc_80125170;
}

loc_80125154:
{
    r3 = (r1 + 8);
    r0 = 47;
    r3_addr_6 = (r3 + r4);
    MemoryInline::FlatWrite8(r3_addr_6, static_cast<uint8_t>(r0));
    r4 = (r4 + 1);
}

loc_80125164:
{
    r3 = (r1 + 8);
    r0 = 0;
    r3_addr_8 = (r3 + r4);
    MemoryInline::FlatWrite8(r3_addr_8, static_cast<uint8_t>(r0));
}

loc_80125170:
{
    r3 = 0x80310000u;
    r4 = r27;
    r3 = (r3 + -31404);
    r5 = (r1 + 8);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x80125188u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r11 = ctx->gpr[11];
    r26 = ctx->gpr[26];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    xer = ctx->xer;
    r3 = 0;
    goto loc_801251C4;
}

loc_80125190:
{
    r3 = (r3 * 12);
    r28_addr_9 = (r28 + r3);
    r0 = MemoryInline::FlatRead32(r28_addr_9);
    r0 = (r0 & -16777216);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8012519C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_801251A8;
    }
}

loc_801251A0:
{
    r3 = 0;
    goto loc_801251C4;
}

loc_801251A8:
{
    MemoryInline::FlatWrite32(r29, r26);
    r4 = (r28 + r3);
    r3 = 1;
    r0 = MemoryInline::FlatRead32((r4 + 4));
    MemoryInline::FlatWrite32((r29 + 4), r0);
    r0 = MemoryInline::FlatRead32((r4 + 8));
    MemoryInline::FlatWrite32((r29 + 8), r0);
}

loc_801251C4:
{
    r11 = (r1 + 160);
    // inline leaf 0x80104084 (7 guest instruction(s))
    r26 = MemoryInline::FlatRead32((r11 + -24));
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104084
    r0 = MemoryInline::FlatRead32((r1 + 164));
    ctx->lr = r0;
    r1 = (r1 + 160);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[11] = r11;
    ctx->gpr[26] = r26;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->xer = xer;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x80124F30 func_80124F30 preserves=true fpr_mask=0x00000000
