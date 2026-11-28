#include <cstdint>
#include "ppc_runtime.h"
#include "abi_bridge.h"
#include "memory.h"
#include "recomp_mod_loader.h"

extern "C" void func_8008A7D8(CpuContext* MKW_RESTRICT ctx)
{
    uint32_t cr0_0 = 0;

    uint32_t r0 = ctx->gpr[0];
    uint32_t r1 = ctx->gpr[1];
    uint32_t r2 = ctx->gpr[2];
    uint32_t r3 = ctx->gpr[3];
    uint32_t r4 = ctx->gpr[4];
    uint32_t r5 = ctx->gpr[5];
    uint32_t r11 = ctx->gpr[11];
    uint32_t r13 = ctx->gpr[13];
    uint32_t r27 = ctx->gpr[27];
    uint32_t r28 = ctx->gpr[28];
    uint32_t r29 = ctx->gpr[29];
    uint32_t r30 = ctx->gpr[30];
    uint32_t r31 = ctx->gpr[31];
    PPC_FPR f1 = ctx->fpr[1];
    uint32_t cr = ctx->cr;
    uint32_t ctr = ctx->ctr;
    uint32_t xer = ctx->xer;

    goto loc_8008A7D8;

loc_8008A7D8:
{
    MemoryInline::FlatWriteRam32((r1 + -32), r1);
    r1 = (r1 + -32);
    r0 = ctx->lr;
    MemoryInline::FlatWriteRam32((r1 + 36), r0);
    r11 = (r1 + 32);
    // inline leaf 0x8010403C (6 guest instruction(s))
    MemoryInline::FlatWriteRam32((r11 + -20), r27);
    MemoryInline::FlatWriteRam32((r11 + -16), r28);
    MemoryInline::FlatWriteRam32((r11 + -12), r29);
    MemoryInline::FlatWriteRam32((r11 + -8), r30);
    MemoryInline::FlatWriteRam32((r11 + -4), r31);
    // end of inlined leaf 0x8010403C
    r27 = r3;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    ctx->lr = 0x8008A7F8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1D1Cu>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    r3 = MemoryInline::FlatRead32((r27 + 4));
    r31 = 0;
    r30 = 0;
    r29 = 0;
}

loc_8008A80C:
{
    r28 = 0;
    if ((static_cast<uint32_t>(r3) != static_cast<uint32_t>(60))) {
        goto loc_8008AB20;
    }
}

loc_8008A814:
{
    r0 = 32;
    r4 = r27;
    r3 = 0;
    ctr = r0;
}

loc_8008A824:
{
    r5 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8008A82C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A834;
    }
}

loc_8008A830:
{
    goto loc_8008A970;
}

loc_8008A834:
{
    r0 = (r5 + 65536);
}

loc_8008A83C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A848;
    }
}

loc_8008A840:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A848:
{
    r5 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8008A854:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A85C;
    }
}

loc_8008A858:
{
    goto loc_8008A970;
}

loc_8008A85C:
{
    r0 = (r5 + 65536);
}

loc_8008A864:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A870;
    }
}

loc_8008A868:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A870:
{
    r5 = MemoryInline::FlatRead32((r4 + 12));
    r3 = (r3 + 1);
}

loc_8008A87C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A884;
    }
}

loc_8008A880:
{
    goto loc_8008A970;
}

loc_8008A884:
{
    r0 = (r5 + 65536);
}

loc_8008A88C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A898;
    }
}

loc_8008A890:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A898:
{
    r5 = MemoryInline::FlatRead32((r4 + 16));
    r3 = (r3 + 1);
}

loc_8008A8A4:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A8AC;
    }
}

loc_8008A8A8:
{
    goto loc_8008A970;
}

loc_8008A8AC:
{
    r0 = (r5 + 65536);
}

loc_8008A8B4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A8C0;
    }
}

loc_8008A8B8:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A8C0:
{
    r5 = MemoryInline::FlatRead32((r4 + 20));
    r3 = (r3 + 1);
}

loc_8008A8CC:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A8D4;
    }
}

loc_8008A8D0:
{
    goto loc_8008A970;
}

loc_8008A8D4:
{
    r0 = (r5 + 65536);
}

loc_8008A8DC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A8E8;
    }
}

loc_8008A8E0:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A8E8:
{
    r5 = MemoryInline::FlatRead32((r4 + 24));
    r3 = (r3 + 1);
}

loc_8008A8F4:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A8FC;
    }
}

loc_8008A8F8:
{
    goto loc_8008A970;
}

loc_8008A8FC:
{
    r0 = (r5 + 65536);
}

loc_8008A904:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A910;
    }
}

loc_8008A908:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A910:
{
    r5 = MemoryInline::FlatRead32((r4 + 28));
    r3 = (r3 + 1);
}

loc_8008A91C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A924;
    }
}

loc_8008A920:
{
    goto loc_8008A970;
}

loc_8008A924:
{
    r0 = (r5 + 65536);
}

loc_8008A92C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A938;
    }
}

loc_8008A930:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A938:
{
    r5 = MemoryInline::FlatRead32((r4 + 32));
    r3 = (r3 + 1);
}

loc_8008A944:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008A94C;
    }
}

loc_8008A948:
{
    goto loc_8008A970;
}

loc_8008A94C:
{
    r0 = (r5 + 65536);
}

loc_8008A954:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A960;
    }
}

loc_8008A958:
{
    r3 = -1;
    goto loc_8008A970;
}

loc_8008A960:
{
    r4 = (r4 + 32);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008A824;
    }
}

loc_8008A96C:
{
    r3 = -1;
}

loc_8008A970:
{
    r0 = 32;
    r4 = 0;
    ctr = r0;
}

loc_8008A97C:
{
    r5 = MemoryInline::FlatRead32((r27 + 4));
}

loc_8008A984:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008A98C;
    }
}

loc_8008A988:
{
    goto loc_8008AAC8;
}

loc_8008A98C:
{
    r0 = (r5 + 65536);
}

loc_8008A994:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A9A0;
    }
}

loc_8008A998:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008A9A0:
{
    r5 = MemoryInline::FlatRead32((r27 + 8));
    r4 = (r4 + 1);
}

loc_8008A9AC:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008A9B4;
    }
}

loc_8008A9B0:
{
    goto loc_8008AAC8;
}

loc_8008A9B4:
{
    r0 = (r5 + 65536);
}

loc_8008A9BC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A9C8;
    }
}

loc_8008A9C0:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008A9C8:
{
    r5 = MemoryInline::FlatRead32((r27 + 12));
    r4 = (r4 + 1);
}

loc_8008A9D4:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008A9DC;
    }
}

loc_8008A9D8:
{
    goto loc_8008AAC8;
}

loc_8008A9DC:
{
    r0 = (r5 + 65536);
}

loc_8008A9E4:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008A9F0;
    }
}

loc_8008A9E8:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008A9F0:
{
    r5 = MemoryInline::FlatRead32((r27 + 16));
    r4 = (r4 + 1);
}

loc_8008A9FC:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008AA04;
    }
}

loc_8008AA00:
{
    goto loc_8008AAC8;
}

loc_8008AA04:
{
    r0 = (r5 + 65536);
}

loc_8008AA0C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AA18;
    }
}

loc_8008AA10:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008AA18:
{
    r5 = MemoryInline::FlatRead32((r27 + 20));
    r4 = (r4 + 1);
}

loc_8008AA24:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008AA2C;
    }
}

loc_8008AA28:
{
    goto loc_8008AAC8;
}

loc_8008AA2C:
{
    r0 = (r5 + 65536);
}

loc_8008AA34:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AA40;
    }
}

loc_8008AA38:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008AA40:
{
    r5 = MemoryInline::FlatRead32((r27 + 24));
    r4 = (r4 + 1);
}

loc_8008AA4C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008AA54;
    }
}

loc_8008AA50:
{
    goto loc_8008AAC8;
}

loc_8008AA54:
{
    r0 = (r5 + 65536);
}

loc_8008AA5C:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AA68;
    }
}

loc_8008AA60:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008AA68:
{
    r5 = MemoryInline::FlatRead32((r27 + 28));
    r4 = (r4 + 1);
}

loc_8008AA74:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008AA7C;
    }
}

loc_8008AA78:
{
    goto loc_8008AAC8;
}

loc_8008AA7C:
{
    r0 = (r5 + 65536);
}

loc_8008AA84:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AA90;
    }
}

loc_8008AA88:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008AA90:
{
    r5 = MemoryInline::FlatRead32((r27 + 32));
    r4 = (r4 + 1);
}

loc_8008AA9C:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(61))) {
        goto loc_8008AAA4;
    }
}

loc_8008AAA0:
{
    goto loc_8008AAC8;
}

loc_8008AAA4:
{
    r0 = (r5 + 65536);
}

loc_8008AAAC:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AAB8;
    }
}

loc_8008AAB0:
{
    r4 = -1;
    goto loc_8008AAC8;
}

loc_8008AAB8:
{
    r27 = (r27 + 32);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008A97C;
    }
}

loc_8008AAC4:
{
    r4 = -1;
}

loc_8008AAC8:
{
}

loc_8008AACC:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(1))) {
        goto loc_8008AAF8;
    }
}

loc_8008AAD0:
{
}

loc_8008AAD4:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(1))) {
        goto loc_8008AAF8;
    }
}

loc_8008AAD8:
{
}

loc_8008AADC:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r4))) {
        goto loc_8008AAE8;
    }
}

loc_8008AAE0:
{
    r31 = 1;
    goto loc_8008AE54;
}

loc_8008AAE8:
{
}

loc_8008AAEC:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_8008AE54;
    }
}

loc_8008AAF0:
{
    r29 = 1;
    goto loc_8008AE54;
}

loc_8008AAF8:
{
}

loc_8008AAFC:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(1))) {
        goto loc_8008AB08;
    }
}

loc_8008AB00:
{
    r31 = 1;
    goto loc_8008AE54;
}

loc_8008AB08:
{
}

loc_8008AB0C:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(1))) {
        goto loc_8008AB18;
    }
}

loc_8008AB10:
{
    r29 = 1;
    goto loc_8008AE54;
}

loc_8008AB18:
{
    r28 = 1;
    goto loc_8008AE54;
}

loc_8008AB20:
{
    r0 = (r3 + -52);
}

loc_8008AB28:
{
    if ((static_cast<uint32_t>(r0) > static_cast<uint32_t>(1))) {
        goto loc_8008AB34;
    }
}

loc_8008AB2C:
{
    r28 = 1;
    goto loc_8008AE54;
}

loc_8008AB34:
{
    // inline leaf 0x80009FB4 (2 guest instruction(s))
    r3 = MemoryInline::FlatRead8((r13 + -27871));
    // end of inlined leaf 0x80009FB4
}

loc_8008AB3C:
{
    if ((static_cast<int32_t>(r3) == static_cast<int32_t>(0))) {
        goto loc_8008AB48;
    }
}

loc_8008AB40:
{
    r29 = 1;
    goto loc_8008AE54;
}

loc_8008AB48:
{
    r0 = 32;
    r4 = r27;
    r3 = 0;
    ctr = r0;
}

loc_8008AB58:
{
    r5 = MemoryInline::FlatRead32((r4 + 4));
}

loc_8008AB60:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008AB68;
    }
}

loc_8008AB64:
{
    goto loc_8008ACA4;
}

loc_8008AB68:
{
    r0 = (r5 + 65536);
}

loc_8008AB70:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AB7C;
    }
}

loc_8008AB74:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008AB7C:
{
    r5 = MemoryInline::FlatRead32((r4 + 8));
    r3 = (r3 + 1);
}

loc_8008AB88:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008AB90;
    }
}

loc_8008AB8C:
{
    goto loc_8008ACA4;
}

loc_8008AB90:
{
    r0 = (r5 + 65536);
}

loc_8008AB98:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008ABA4;
    }
}

loc_8008AB9C:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008ABA4:
{
    r5 = MemoryInline::FlatRead32((r4 + 12));
    r3 = (r3 + 1);
}

loc_8008ABB0:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008ABB8;
    }
}

loc_8008ABB4:
{
    goto loc_8008ACA4;
}

loc_8008ABB8:
{
    r0 = (r5 + 65536);
}

loc_8008ABC0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008ABCC;
    }
}

loc_8008ABC4:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008ABCC:
{
    r5 = MemoryInline::FlatRead32((r4 + 16));
    r3 = (r3 + 1);
}

loc_8008ABD8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008ABE0;
    }
}

loc_8008ABDC:
{
    goto loc_8008ACA4;
}

loc_8008ABE0:
{
    r0 = (r5 + 65536);
}

loc_8008ABE8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008ABF4;
    }
}

loc_8008ABEC:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008ABF4:
{
    r5 = MemoryInline::FlatRead32((r4 + 20));
    r3 = (r3 + 1);
}

loc_8008AC00:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008AC08;
    }
}

loc_8008AC04:
{
    goto loc_8008ACA4;
}

loc_8008AC08:
{
    r0 = (r5 + 65536);
}

loc_8008AC10:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AC1C;
    }
}

loc_8008AC14:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008AC1C:
{
    r5 = MemoryInline::FlatRead32((r4 + 24));
    r3 = (r3 + 1);
}

loc_8008AC28:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008AC30;
    }
}

loc_8008AC2C:
{
    goto loc_8008ACA4;
}

loc_8008AC30:
{
    r0 = (r5 + 65536);
}

loc_8008AC38:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AC44;
    }
}

loc_8008AC3C:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008AC44:
{
    r5 = MemoryInline::FlatRead32((r4 + 28));
    r3 = (r3 + 1);
}

loc_8008AC50:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008AC58;
    }
}

loc_8008AC54:
{
    goto loc_8008ACA4;
}

loc_8008AC58:
{
    r0 = (r5 + 65536);
}

loc_8008AC60:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AC6C;
    }
}

loc_8008AC64:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008AC6C:
{
    r5 = MemoryInline::FlatRead32((r4 + 32));
    r3 = (r3 + 1);
}

loc_8008AC78:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(53))) {
        goto loc_8008AC80;
    }
}

loc_8008AC7C:
{
    goto loc_8008ACA4;
}

loc_8008AC80:
{
    r0 = (r5 + 65536);
}

loc_8008AC88:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AC94;
    }
}

loc_8008AC8C:
{
    r3 = -1;
    goto loc_8008ACA4;
}

loc_8008AC94:
{
    r4 = (r4 + 32);
    r3 = (r3 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008AB58;
    }
}

loc_8008ACA0:
{
    r3 = -1;
}

loc_8008ACA4:
{
    r0 = 32;
    r4 = 0;
    ctr = r0;
}

loc_8008ACB0:
{
    r5 = MemoryInline::FlatRead32((r27 + 4));
}

loc_8008ACB8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008ACC0;
    }
}

loc_8008ACBC:
{
    goto loc_8008ADFC;
}

loc_8008ACC0:
{
    r0 = (r5 + 65536);
}

loc_8008ACC8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008ACD4;
    }
}

loc_8008ACCC:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008ACD4:
{
    r5 = MemoryInline::FlatRead32((r27 + 8));
    r4 = (r4 + 1);
}

loc_8008ACE0:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008ACE8;
    }
}

loc_8008ACE4:
{
    goto loc_8008ADFC;
}

loc_8008ACE8:
{
    r0 = (r5 + 65536);
}

loc_8008ACF0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008ACFC;
    }
}

loc_8008ACF4:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008ACFC:
{
    r5 = MemoryInline::FlatRead32((r27 + 12));
    r4 = (r4 + 1);
}

loc_8008AD08:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008AD10;
    }
}

loc_8008AD0C:
{
    goto loc_8008ADFC;
}

loc_8008AD10:
{
    r0 = (r5 + 65536);
}

loc_8008AD18:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AD24;
    }
}

loc_8008AD1C:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008AD24:
{
    r5 = MemoryInline::FlatRead32((r27 + 16));
    r4 = (r4 + 1);
}

loc_8008AD30:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008AD38;
    }
}

loc_8008AD34:
{
    goto loc_8008ADFC;
}

loc_8008AD38:
{
    r0 = (r5 + 65536);
}

loc_8008AD40:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AD4C;
    }
}

loc_8008AD44:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008AD4C:
{
    r5 = MemoryInline::FlatRead32((r27 + 20));
    r4 = (r4 + 1);
}

loc_8008AD58:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008AD60;
    }
}

loc_8008AD5C:
{
    goto loc_8008ADFC;
}

loc_8008AD60:
{
    r0 = (r5 + 65536);
}

loc_8008AD68:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AD74;
    }
}

loc_8008AD6C:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008AD74:
{
    r5 = MemoryInline::FlatRead32((r27 + 24));
    r4 = (r4 + 1);
}

loc_8008AD80:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008AD88;
    }
}

loc_8008AD84:
{
    goto loc_8008ADFC;
}

loc_8008AD88:
{
    r0 = (r5 + 65536);
}

loc_8008AD90:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008AD9C;
    }
}

loc_8008AD94:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008AD9C:
{
    r5 = MemoryInline::FlatRead32((r27 + 28));
    r4 = (r4 + 1);
}

loc_8008ADA8:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008ADB0;
    }
}

loc_8008ADAC:
{
    goto loc_8008ADFC;
}

loc_8008ADB0:
{
    r0 = (r5 + 65536);
}

loc_8008ADB8:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008ADC4;
    }
}

loc_8008ADBC:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008ADC4:
{
    r5 = MemoryInline::FlatRead32((r27 + 32));
    r4 = (r4 + 1);
}

loc_8008ADD0:
{
    if ((static_cast<uint32_t>(r5) != static_cast<uint32_t>(54))) {
        goto loc_8008ADD8;
    }
}

loc_8008ADD4:
{
    goto loc_8008ADFC;
}

loc_8008ADD8:
{
    r0 = (r5 + 65536);
}

loc_8008ADE0:
{
    if ((static_cast<uint32_t>(r0) != static_cast<uint32_t>(65535))) {
        goto loc_8008ADEC;
    }
}

loc_8008ADE4:
{
    r4 = -1;
    goto loc_8008ADFC;
}

loc_8008ADEC:
{
    r27 = (r27 + 32);
    r4 = (r4 + 1);
    ctr = (ctr + -1);
    if ((ctr != 0)) {
        goto loc_8008ACB0;
    }
}

loc_8008ADF8:
{
    r4 = -1;
}

loc_8008ADFC:
{
}

loc_8008AE00:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(1))) {
        goto loc_8008AE2C;
    }
}

loc_8008AE04:
{
}

loc_8008AE08:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(1))) {
        goto loc_8008AE2C;
    }
}

loc_8008AE0C:
{
}

loc_8008AE10:
{
    if ((static_cast<int32_t>(r3) >= static_cast<int32_t>(r4))) {
        goto loc_8008AE1C;
    }
}

loc_8008AE14:
{
    r31 = 1;
    goto loc_8008AE54;
}

loc_8008AE1C:
{
}

loc_8008AE20:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(r3))) {
        goto loc_8008AE54;
    }
}

loc_8008AE24:
{
    r30 = 1;
    goto loc_8008AE54;
}

loc_8008AE2C:
{
}

loc_8008AE30:
{
    if ((static_cast<int32_t>(r3) < static_cast<int32_t>(1))) {
        goto loc_8008AE3C;
    }
}

loc_8008AE34:
{
    r31 = 1;
    goto loc_8008AE54;
}

loc_8008AE3C:
{
}

loc_8008AE40:
{
    if ((static_cast<int32_t>(r4) < static_cast<int32_t>(1))) {
        goto loc_8008AE48;
    }
}

loc_8008AE44:
{
    r30 = 1;
}

loc_8008AE48:
{
}

loc_8008AE4C:
{
    if ((static_cast<int32_t>(r4) >= static_cast<int32_t>(1))) {
        goto loc_8008AE54;
    }
}

loc_8008AE50:
{
    r28 = 1;
}

loc_8008AE54:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r31), static_cast<int32_t>(0));
}

loc_8008AE58:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008AE74;
    }
}

loc_8008AE5C:
{
    r4 = 0x80250000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -15540));
    r4 = (r4 + 15424);
    ctx->lr = 0x8008AE70u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8008AF40;
}

loc_8008AE74:
{
}

loc_8008AE78:
{
    if ((static_cast<int32_t>(r30) == static_cast<int32_t>(0))) {
        goto loc_8008AF04;
    }
}

loc_8008AE7C:
{
    r0 = MemoryInline::FlatRead32((r13 + -27048));
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(0));
}

loc_8008AE84:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008AEA4;
    }
}

loc_8008AE88:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(1));
}

loc_8008AE8C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008AEBC;
    }
}

loc_8008AE90:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(2));
}

loc_8008AE94:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008AED4;
    }
}

loc_8008AE98:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r0), static_cast<int32_t>(5));
}

loc_8008AE9C:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008AEEC;
    }
}

loc_8008AEA0:
{
    goto loc_8008AF40;
}

loc_8008AEA4:
{
    r4 = 0x80280000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -15540));
    r4 = (r4 + -16040);
    ctx->lr = 0x8008AEB8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8008AF40;
}

loc_8008AEBC:
{
    r4 = 0x80280000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -15540));
    r4 = (r4 + -15980);
    ctx->lr = 0x8008AED0u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8008AF40;
}

loc_8008AED4:
{
    r4 = 0x80280000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -15540));
    r4 = (r4 + -15920);
    ctx->lr = 0x8008AEE8u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8008AF40;
}

loc_8008AEEC:
{
    r4 = 0x80280000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -15540));
    r4 = (r4 + -15860);
    ctx->lr = 0x8008AF00u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8008AF40;
}

loc_8008AF04:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r29), static_cast<int32_t>(0));
}

loc_8008AF08:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008AF24;
    }
}

loc_8008AF0C:
{
    r4 = 0x80250000u;
    r3 = MemoryInline::FlatRead32((r13 + -27948));
    f1.d = MemoryInline::FlatReadFloat32((r2 + -15540));
    r4 = (r4 + 27880);
    ctx->lr = 0x8008AF20u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x801E1B90u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
    goto loc_8008AF40;
}

loc_8008AF24:
{
    SetCRResident(cr, xer, 0, static_cast<int32_t>(r28), static_cast<int32_t>(0));
}

loc_8008AF28:
{
    if (((cr & 0x20000000u) != 0)) {
        goto loc_8008AF40;
    }
}

loc_8008AF2C:
{
    r3 = 0x80250000u;
    r3 = (r3 + 21984);
    r3 = (r3 + 64);
    cr = PpcCrLogicalResident(cr, static_cast<uint32_t>(2), static_cast<uint32_t>(6), static_cast<uint32_t>(6), static_cast<uint32_t>(6));
    ctx->lr = 0x8008AF40u;
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    InvokeDirectCpu<0x800DC330u>(ctx);
    r0 = ctx->gpr[0];
    r1 = ctx->gpr[1];
    r2 = ctx->gpr[2];
    r3 = ctx->gpr[3];
    r4 = ctx->gpr[4];
    r5 = ctx->gpr[5];
    r11 = ctx->gpr[11];
    r13 = ctx->gpr[13];
    r27 = ctx->gpr[27];
    r28 = ctx->gpr[28];
    r29 = ctx->gpr[29];
    r30 = ctx->gpr[30];
    r31 = ctx->gpr[31];
    f1 = ctx->fpr[1];
    cr = ctx->cr;
    ctr = ctx->ctr;
    xer = ctx->xer;
}

loc_8008AF40:
{
    r11 = (r1 + 32);
    // inline leaf 0x80104088 (6 guest instruction(s))
    r27 = MemoryInline::FlatRead32((r11 + -20));
    r28 = MemoryInline::FlatRead32((r11 + -16));
    r29 = MemoryInline::FlatRead32((r11 + -12));
    r30 = MemoryInline::FlatRead32((r11 + -8));
    r31 = MemoryInline::FlatRead32((r11 + -4));
    // end of inlined leaf 0x80104088
    r0 = MemoryInline::FlatRead32((r1 + 36));
    ctx->lr = r0;
    r1 = (r1 + 32);
    ctx->gpr[0] = r0;
    ctx->gpr[1] = r1;
    ctx->gpr[3] = r3;
    ctx->gpr[4] = r4;
    ctx->gpr[5] = r5;
    ctx->gpr[11] = r11;
    ctx->gpr[27] = r27;
    ctx->gpr[28] = r28;
    ctx->gpr[29] = r29;
    ctx->gpr[30] = r30;
    ctx->gpr[31] = r31;
    ctx->fpr[1] = f1;
    ctx->cr = cr;
    ctx->ctr = ctr;
    return;
}

}

// RECOMP_GUEST_ABI gpr_read=0xFFFFFFFF gpr_write=0xFFFFFFFF gpr_return=0x00000018 fpr_read=0xFFFFFFFF fpr_write=0xFFFFFFFF fpr_return=0x00000002 cr_read=0xFF cr_write=0xFF xer_read=1 xer_write=1 fence=1
// RECOMP_REGISTRATION base 0x8008A7D8 func_8008A7D8 preserves=true fpr_mask=0x00000000
