#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80120000(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;
    uint32_t r3_addr_0 = 0;
    uint32_t r3_addr_1 = 0;
    uint32_t r3_addr_2 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t r8 = ctx->gpr[8];
    uint32_t r9 = ctx->gpr[9];
    uint32_t r10 = ctx->gpr[10];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80120000;

loc_80120000:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8012000C;
    }
}

loc_80120004:
{
    r0 = 0;
    r3_addr_1 = (r3 + r31);
    MemoryInline::FlatWrite8(r3_addr_1, static_cast<uint8_t>(r0));
}

loc_8012000C:
{
    r3 = (r1 + 8);
    r4 = (r1 + 24);
    ctx->lr = 0x80120018u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->gpr[8] = r8;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801211B0u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r6 = ctx->gpr[6];
    r7 = ctx->gpr[7];
    r8 = ctx->gpr[8];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = (r1 + 8);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->cr = cr;
    InvokeDirectCpu<0x801034D0u>(ctx);
    r0 = ctx->gpr[0];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    cr = ctx->cr;
    r4 = 0x802E0000u;
    r0 = 8;
    r4 = (r4 + -4664);
    r10 = (r1 + 8);
    r7 = (r1 + 152);
    r11 = 0;
    r5 = (r4 + -4);
    ctr = r0;
}

loc_80120040:
{
    r4 = MemoryInline::FlatRead32((r5 + 4));
    r5 = (r5 + 8);
    r0 = MemoryInline::FlatRead32(r5);
    MemoryInline::FlatWrite32((r7 + 4), r4);
    MemoryInline::FlatWrite32((r7 + 8), r0);
    r7 = (r7 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80120040;
    }
}

loc_80120054:
{
    r0 = MemoryInline::FlatRead16((r5 + 4));
    r6 = 8;
    MemoryInline::FlatWrite16((r7 + 4), static_cast<uint16_t>(r0));
    r0 = 11;
    goto loc_80120160;
}

loc_80120068:
{
    r4 = MemoryInline::FlatRead8(r10);
    r8 = (r1 + 220);
    r7 = (r1 + 152);
    r9 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
    ctr = r6;
    // nop
}

loc_80120080:
{
    r5 = MemoryInline::FlatRead32((r7 + 4));
    r7 = (r7 + 8);
    r4 = MemoryInline::FlatRead32(r7);
    MemoryInline::FlatWrite32((r8 + 4), r5);
    MemoryInline::FlatWrite32((r8 + 8), r4);
    r8 = (r8 + 8);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80120080;
    }
}

loc_80120094:
{
    r4 = MemoryInline::FlatRead16((r7 + 4));
    r7 = (r1 + 224);
    MemoryInline::FlatWrite16((r8 + 4), static_cast<uint16_t>(r4));
    r5 = 0;
    ctr = r0;
}

loc_801200A8:
{
    r4 = MemoryInline::FlatRead8(r7);
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_801200B4:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(r4))) {
        goto loc_801200C0;
    }
}

loc_801200B8:
{
    r4 = 1;
    goto loc_80120148;
}

loc_801200C0:
{
    r4 = MemoryInline::FlatRead8((r7 + 1));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_801200CC:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(r4))) {
        goto loc_801200D8;
    }
}

loc_801200D0:
{
    r4 = 1;
    goto loc_80120148;
}

loc_801200D8:
{
    r4 = MemoryInline::FlatRead8((r7 + 2));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_801200E4:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(r4))) {
        goto loc_801200F0;
    }
}

loc_801200E8:
{
    r4 = 1;
    goto loc_80120148;
}

loc_801200F0:
{
    r4 = MemoryInline::FlatRead8((r7 + 3));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_801200FC:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(r4))) {
        goto loc_80120108;
    }
}

loc_80120100:
{
    r4 = 1;
    goto loc_80120148;
}

loc_80120108:
{
    r4 = MemoryInline::FlatRead8((r7 + 4));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_80120114:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(r4))) {
        goto loc_80120120;
    }
}

loc_80120118:
{
    r4 = 1;
    goto loc_80120148;
}

loc_80120120:
{
    r4 = MemoryInline::FlatRead8((r7 + 5));
    r4 = (static_cast<int32_t>(static_cast<int8_t>(r4)));
}

loc_8012012C:
{
    if ((static_cast<int32_t>(r9) != static_cast<int32_t>(r4))) {
        goto loc_80120138;
    }
}

loc_80120130:
{
    r4 = 1;
    goto loc_80120148;
}

loc_80120138:
{
    r7 = (r7 + 6);
    r5 = (r5 + 5);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_801200A8;
    }
}

loc_80120144:
{
    r4 = 0;
}

loc_80120148:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r4), static_cast<int32_t>(0));
}

loc_8012014C:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_80120158;
    }
}

loc_80120150:
{
    r3 = 0;
    goto loc_8012016C;
}

loc_80120158:
{
    r10 = (r10 + 1);
    r11 = (r11 + 1);
}

loc_80120160:
{
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r11), static_cast<uint32_t>(r3));
}

loc_80120164:
{
    if (((cr & 0x80000000u) != 0)) {
        goto loc_80120068;
    }
}

loc_80120168:
{
    r3 = 1;
}

loc_8012016C:
{
    r0 = MemoryInline::FlatRead32((r1 + 372));
    r31 = MemoryInline::FlatRead32((r1 + 364));
    r30 = MemoryInline::FlatRead32((r1 + 360));
    ctx->lr = r0;
    r1 = (r1 + 368);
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
    ctx->gpr[11] = r11;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xC0002FFB gpr_write=0xC0000FFB gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=1 fence=0
// RECOMP_REGISTRATION base 0x80120000 func_80120000 preserves=true fpr_mask=0x00000000
