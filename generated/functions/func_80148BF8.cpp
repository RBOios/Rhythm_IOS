#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_80148BF8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r6 = ctx->gpr[6];
    uint32_t r7 = ctx->gpr[7];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_80148BF8;

loc_80148BF8:
{
    r3 = 0x803A0000u;
    r0 = 4;
    r3 = (r3 + 27896);
    r6 = -1;
    r5 = (r3 + 7984);
    r7 = 0;
    r3 = r5;
    ctr = r0;
}

loc_80148C18:
{
    r4 = MemoryInline::FlatRead8((r5 + 118));
    r0 = (r4 & 128);
}

loc_80148C20:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80148C40;
    }
}

loc_80148C24:
{
    r0 = (r4 & 16);
}

loc_80148C28:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80148C40;
    }
}

loc_80148C2C:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_80148C34:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r6))) {
        goto loc_80148C40;
    }
}

loc_80148C38:
{
    r3 = r5;
    r6 = r0;
}

loc_80148C40:
{
    r4 = MemoryInline::FlatRead8((r5 + 254));
    r5 = (r5 + 136);
    r0 = (r4 & 128);
}

loc_80148C4C:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80148C6C;
    }
}

loc_80148C50:
{
    r0 = (r4 & 16);
}

loc_80148C54:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80148C6C;
    }
}

loc_80148C58:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_80148C60:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r6))) {
        goto loc_80148C6C;
    }
}

loc_80148C64:
{
    r3 = r5;
    r6 = r0;
}

loc_80148C6C:
{
    r4 = MemoryInline::FlatRead8((r5 + 254));
    r5 = (r5 + 136);
    r0 = (r4 & 128);
}

loc_80148C78:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80148C98;
    }
}

loc_80148C7C:
{
    r0 = (r4 & 16);
}

loc_80148C80:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80148C98;
    }
}

loc_80148C84:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_80148C8C:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r6))) {
        goto loc_80148C98;
    }
}

loc_80148C90:
{
    r3 = r5;
    r6 = r0;
}

loc_80148C98:
{
    r4 = MemoryInline::FlatRead8((r5 + 254));
    r5 = (r5 + 136);
    r0 = (r4 & 128);
}

loc_80148CA4:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80148CC4;
    }
}

loc_80148CA8:
{
    r0 = (r4 & 16);
}

loc_80148CAC:
{
    if ((static_cast<int32_t>(r0) != static_cast<int32_t>(0))) {
        goto loc_80148CC4;
    }
}

loc_80148CB0:
{
    r0 = MemoryInline::FlatRead32((r5 + 12));
}

loc_80148CB8:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r6))) {
        goto loc_80148CC4;
    }
}

loc_80148CBC:
{
    r3 = r5;
    r6 = r0;
}

loc_80148CC4:
{
    r7 = (r7 + 3);
    r5 = (r5 + 136);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80148C18;
    }
}

loc_80148CD0:
{
    r0 = (r6 + 65536);
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(65535));
}

loc_80148CD8:
{
    if (((cr & 0x20000000u) == 0)) {
        goto loc_return;
    }
}

loc_80148CDC:
{
    r4 = 0x803A0000u;
    r0 = 4;
    r4 = (r4 + 27896);
    r5 = 0;
    r4 = (r4 + 7984);
    ctr = r0;
}

loc_80148CF4:
{
    r0 = MemoryInline::FlatRead8((r4 + 118));
    r0 = (r0 & 128);
}

loc_80148CFC:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80148D14;
    }
}

loc_80148D00:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_80148D08:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r6))) {
        goto loc_80148D14;
    }
}

loc_80148D0C:
{
    r3 = r4;
    r6 = r0;
}

loc_80148D14:
{
    r0 = MemoryInline::FlatRead8((r4 + 254));
    r4 = (r4 + 136);
    r0 = (r0 & 128);
}

loc_80148D20:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80148D38;
    }
}

loc_80148D24:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_80148D2C:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r6))) {
        goto loc_80148D38;
    }
}

loc_80148D30:
{
    r3 = r4;
    r6 = r0;
}

loc_80148D38:
{
    r0 = MemoryInline::FlatRead8((r4 + 254));
    r4 = (r4 + 136);
    r0 = (r0 & 128);
}

loc_80148D44:
{
    if ((static_cast<int32_t>(r0) == static_cast<int32_t>(0))) {
        goto loc_80148D5C;
    }
}

loc_80148D48:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
}

loc_80148D50:
{
    if ((static_cast<uint32_t>(r0) >= static_cast<uint32_t>(r6))) {
        goto loc_80148D5C;
    }
}

loc_80148D54:
{
    r3 = r4;
    r6 = r0;
}

loc_80148D5C:
{
    r0 = MemoryInline::FlatRead8((r4 + 254));
    r4 = (r4 + 136);
    r0 = (r0 & 128);
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_80148D68:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_80148D80;
    }
}

loc_80148D6C:
{
    r0 = MemoryInline::FlatRead32((r4 + 12));
    SetCRResident(cr, xer, 0, static_cast<uint32_t>(r0), static_cast<uint32_t>(r6));
}

loc_80148D74:
{
    if (((cr & 0x80000000u) == 0)) {
        goto loc_80148D80;
    }
}

loc_80148D78:
{
    r3 = r4;
    r6 = r0;
}

loc_80148D80:
{
    r5 = (r5 + 3);
    r4 = (r4 + 136);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_80148CF4;
    }
}

loc_80148D8C:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

loc_return:
{
    ctx->gpr[0] = r0;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[6] = r6;
    ctx->gpr[7] = r7;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0x000000F9 gpr_write=0x000000F9 gpr_return=0x00000018 fpr_read=0x00000000 fpr_write=0x00000000 fpr_return=0x00000000 cr_read=0x01 cr_write=0x01 xer_read=1 xer_write=0 fence=0
// RECOMP_REGISTRATION base 0x80148BF8 func_80148BF8 preserves=true fpr_mask=0x00000000
