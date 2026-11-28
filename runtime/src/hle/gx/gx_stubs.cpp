#include "gx_internal.h"
#include "runtime_log.h"

extern "C" void __GXSetSUTexRegs();

// ============================================================================
// FIFO Write Helpers
// ============================================================================

extern "C" void GX_HLE_FIFO_WriteFloat(float val) {
    u32 raw; std::memcpy(&raw, &val, 4);
    try { HleFifoWrite(raw, 4); } catch (...) { RT_LOGF(RT_TAG_GX, "FIFO write float failed\n"); }
}

extern "C" void GX_HLE_FIFO_Write32(uint32_t val) { HleFifoWrite(val, 4); }
extern "C" void GX_HLE_FIFO_Write16(uint16_t val) { HleFifoWrite(static_cast<u32>(val), 2); }
extern "C" void GX_HLE_FIFO_Write8(uint8_t val) { HleFifoWrite(static_cast<u32>(val), 1); }

extern "C" void GX__SetDrawSync_8016ed08(uint32_t token) {
    (void)token;
    try { uint32_t gd = Memory::Read32(kGXDataPtrAddr); if (gd) {
        if (Memory::Read32(gd + 0x5FCu)) GX__SetDirtyState_8016ee78();
        Memory::Write16(gd + 2, 0);
    } } catch (...) {}
}

extern "C" void GX__SetDrawSync_8016e9fc(uint32_t token) { GX__SetDrawSync_8016ed08(token); }
PPC_NATIVE_OVERRIDE_VOID(8016e9fc, GX__SetDrawSync_8016e9fc, (uint32_t token), (token));

extern "C" void GX__FinishInterruptHandler_8016ed94() {
    try {
        uint32_t gd = Memory::Read32(kGXDataPtrAddr);
        if (gd) Memory::Write16(gd + 0x0Au, static_cast<uint16_t>(Memory::Read16(gd + 0x0Au) | 0x0008u));
        Memory::Write8(kGxDrawDoneFlagAddr, 1);
    } catch (...) {}
}
PPC_NATIVE_OVERRIDE_VOID(8016ed94, GX__FinishInterruptHandler_8016ed94, (), ());

extern "C" void GX__DrawDone_8016eab0() {
    try { Memory::Write8(kGxDrawDoneFlagAddr, 0); } catch (...) {}
    GXDrawDone(); GX__FinishInterruptHandler_8016ed94();
}
PPC_NATIVE_OVERRIDE_VOID(8016eab0, GX__DrawDone_8016eab0, (), ());

extern "C" void GX__PixModeSync_8016eb70() {
    try { uint32_t gd = Memory::Read32(kGXDataPtrAddr); if (gd) Memory::Write16(gd + 2, 0); } catch (...) {}
    GXPixModeSync();
}
PPC_NATIVE_OVERRIDE_VOID(8016eb70, GX__PixModeSync_8016eb70, (), ());

// ============================================================================
// Hardware Revision / Thread Query - No-ops
// ============================================================================

extern "C" void __GX__InitRevisionBits_8016b720() {}
PPC_NATIVE_OVERRIDE_VOID(8016b720, __GX__InitRevisionBits_8016b720, (), ());

// ============================================================================
// Texture State Management - Aurora handles internally
// ============================================================================

extern "C" void __GX__SetSUTexRegs_801712f0() {
    __GXSetSUTexRegs();
    try { uint32_t gd = Memory::Read32(kGXDataPtrAddr); if (gd) Memory::Write16(gd + 2, 0); } catch (...) {}
}
PPC_NATIVE_OVERRIDE_VOID(801712f0, __GX__SetSUTexRegs_801712f0, (), ());

extern "C" void __GX__SetTmemConfig_80171458(uint32_t mode) {
    // TMEM layout configuration - Aurora manages internally
    (void)mode;
}
PPC_NATIVE_OVERRIDE_VOID(80171458, __GX__SetTmemConfig_80171458, (uint32_t mode), (mode));

extern "C" void __GX__FlushTextureState_80171c28() {
    // BP texture state flush - Aurora handles via API
    try { uint32_t gd = Memory::Read32(kGXDataPtrAddr); if (gd) Memory::Write16(gd + 2, 0); } catch (...) {}
}
PPC_NATIVE_OVERRIDE_VOID(80171c28, __GX__FlushTextureState_80171c28, (), ());

// ============================================================================
// Copy Configuration - No-ops for features Aurora doesn't use
// ============================================================================

extern "C" void GX__SetDispCopyFrame2Field_8016f5f8(uint32_t f) {
    GXSetDispCopyFrame2Field(f);
    try {
        const uint32_t gd = Memory::Read32(kGXDataPtrAddr);
        if (gd) {
            Memory::Write32(gd + 0x23Cu, (Memory::Read32(gd + 0x23Cu) & 0xFFFFCFFFu) | ((f & 3u) << 12));
            Memory::Write32(gd + 0x24Cu, Memory::Read32(gd + 0x24Cu) & 0xFFFFCFFFu);
        }
    } catch (...) {}
}
PPC_NATIVE_OVERRIDE_VOID(8016f5f8, GX__SetDispCopyFrame2Field_8016f5f8, (uint32_t f), (f));

extern "C" void GX__SetCopyClamp_8016f618(uint32_t c) {
    GXSetCopyClamp(static_cast<GXFBClamp>(c));
    try {
        const uint32_t gd = Memory::Read32(kGXDataPtrAddr);
        if (gd) {
            const uint32_t clamp = c & 3u;
            Memory::Write32(gd + 0x23Cu, (Memory::Read32(gd + 0x23Cu) & 0xFFFFFFFCu) | clamp);
            Memory::Write32(gd + 0x24Cu, (Memory::Read32(gd + 0x24Cu) & 0xFFFFFFFCu) | clamp);
        }
    } catch (...) {}
}
PPC_NATIVE_OVERRIDE_VOID(8016f618, GX__SetCopyClamp_8016f618, (uint32_t c), (c));

extern "C" void GX__ClearBoundingBox_8016fecc() {
    GXClearBoundingBox();
    try {
        const uint32_t gd = Memory::Read32(kGXDataPtrAddr);
        if (gd) Memory::Write16(gd + 2, 0);
    } catch (...) {}
}
PPC_NATIVE_OVERRIDE_VOID(8016fecc, GX__ClearBoundingBox_8016fecc, (), ());

// ============================================================================
// FIFO/State Management
// ============================================================================

extern "C" void GX__SetDirtyState_8016ee78() {
    // The flush's FIFO bytes are collected and written as one burst at the end: the stream the word
    // writes made one by one (GX_HLE_FIFO_WriteBurst behaves exactly as they do), without a parse
    // round trip per word. At most 469 bytes: 20 scale pairs, 4 channels, 8 coordinates, 2 banks.
    struct {
        uint8_t data[512];
        uint32_t size = 0;
        void Op(uint32_t v) { data[size++] = static_cast<uint8_t>(v); }
        void Word(uint32_t v) {
            BigEndian::Write32(data + size, v);
            size += 4;
        }
    } out;
    try {
        const uint32_t gd = Memory::Read32(kGXDataPtrAddr);
        if (!gd) {
            return;
        }

        const uint32_t dirty = Memory::Read32(gd + 0x5FCu);
        // Match the guest __GXSetSUTexRegs: indirect stages first, then
        // enabled TEV stages, preserving manually configured coordinates.
        if ((dirty & 1u) != 0) {
            const uint32_t manual = Memory::Read32(gd + 0x5E4u);
            const auto setScale = [gd, manual, &out](uint32_t map, uint32_t coord) {
                if (map >= 8u || coord >= 8u || (manual & (1u << coord))) return;
                const uint32_t image = Memory::Read32(gd + 0x564u + map * 4u);
                const uint32_t mode = Memory::Read32(gd + 0x584u + map * 4u);
                for (uint32_t axis = 0; axis < 2; ++axis) {
                    const uint32_t address = gd + 0x108u + axis * 0x20u + coord * 4u;
                    const uint32_t size = (image >> (axis * 10u)) & 1023u;
                    const uint32_t bias = ((mode >> (axis * 2u)) & 3u) == 1u;
                    const uint32_t value = (Memory::Read32(address) & ~0x1FFFFu) | size | (bias << 16u);
                    Memory::Write32(address, value);
                    out.Op(0x61u);
                    out.Word(value);
                }
            };
            const uint32_t genMode = Memory::Read32(gd + 0x254u);
            const uint32_t indirect = Memory::Read32(gd + 0x170u);
            for (uint32_t stage = 0; stage < std::min(4u, (genMode >> 16u) & 7u); ++stage) {
                setScale((indirect >> (stage * 6u)) & 7u, (indirect >> (stage * 6u + 3u)) & 7u);
            }
            const uint32_t valid = Memory::Read32(gd + 0x5E8u);
            for (uint32_t stage = 0; stage < ((genMode >> 10u) & 15u) + 1u; ++stage) {
                if ((valid & (1u << stage)) == 0) continue;
                const uint32_t map = Memory::Read32(gd + 0x5A4u + stage * 4u) & ~0x100u;
                const uint32_t order = Memory::Read32(gd + 0x150u + (stage / 2u) * 4u);
                setScale(map, (order >> ((stage & 1u) ? 15u : 3u)) & 7u);
            }
        }
        // GXSetCullMode is a cached setter: the guest changes GXData::genMode
        // and relies on __GXSetDirtyState at the next GXBegin to emit BP reg 0.
        // The old bridge merely cleared the dirty word, leaving Aurora at its
        // default GX_CULL_BACK and discarding most NW4R layout quads.
        if ((dirty & 4u) != 0) {
            out.Op(0x61u);
            out.Word(Memory::Read32(gd + 0x254u));
        }
        // Cached ambient/material colors and channel controls are emitted by
        // the original dirty-state routine too, including their alpha bytes.
        for (uint32_t channel = 0; channel < 4; ++channel) {
            if ((dirty & (0x100u << channel)) != 0) {
                out.Op(0x10u);
                out.Word(0x100Au + channel);
                out.Word(Memory::Read32(gd + 0xA8u + channel * 4u));
            }
            if ((dirty & (0x1000u << channel)) != 0) {
                out.Op(0x10u);
                out.Word(0x100Eu + channel);
                out.Word(Memory::Read32(gd + 0xB8u + channel * 4u));
            }
        }
        if ((dirty & 0x01000000u) != 0) {
            out.Op(0x10u);
            out.Word(0x1009u);
            out.Word((Memory::Read32(gd + 0x254u) >> 4u) & 7u);
        }
        // The translated setter also defers each texture-coordinate generator
        // and its post-transform configuration (GXData::texGen/dualTex).
        for (uint32_t coord = 0; coord < 8; ++coord) {
            if ((dirty & (0x00010000u << coord)) == 0) continue;
            out.Op(0x10u);
            out.Word(0x1040u + coord);
            out.Word(Memory::Read32(gd + 0xC8u + coord * 4u));
            out.Op(0x10u);
            out.Word(0x1050u + coord);
            out.Word(Memory::Read32(gd + 0xE8u + coord * 4u));
        }
        if ((dirty & 0x02000000u) != 0) {
            out.Op(0x10u);
            out.Word(0x103Fu);
            out.Word(Memory::Read32(gd + 0x254u) & 15u);
        }
        // Translated GXSetTexCoordGen2 caches matrix selectors in GXData.
        // Match __GXSetMatrixIndex for both CP and XF banks before clearing
        // the dirty flag; otherwise NW4R's mirrored corner matrices are ignored.
        if ((dirty & 0x04000000u) != 0) {
            for (uint32_t bank = 0; bank < 2; ++bank) {
                const uint32_t selectors = Memory::Read32(gd + 0x80u + bank * 4u);
                out.Op(0x08u);
                out.Op(0x30u + bank * 0x10u);
                out.Word(selectors);
                out.Op(0x10u);
                out.Word(0x1018u + bank);
                out.Word(selectors);
            }
            Memory::Write16(gd + 2u, 1);
        }
        Memory::Write32(gd + 0x5FCu, 0);
    } catch (...) {}
    if (out.size != 0) {
        GX_HLE_FIFO_WriteBurst(out.data, out.size);
    }
}
PPC_NATIVE_OVERRIDE_VOID(8016ee78, GX__SetDirtyState_8016ee78, (), ());

extern "C" void GX__ResetWriteGatherPipe_8016e6b0() {
    // WPAR reset - not needed on host
}
PPC_NATIVE_OVERRIDE_VOID(8016e6b0, GX__ResetWriteGatherPipe_8016e6b0, (), ());
