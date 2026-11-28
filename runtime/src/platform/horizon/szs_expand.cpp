// CFileManager::expandTaskFunc (0x801D4688), the background task that unpacks an SZS (Yaz0) archive,
// with the decoding done natively. Translated, expandSZSImpl spent ~65 ms per menu archive on the
// game thread (guest threads share it), right while a scene was being built. The decoder follows
// the decompilation (conhlee/rhf CFileManager::expandSZSImpl); what follows the loop (deleting the
// source, the cache flush, marking the archive decompressed) still runs translated, by calling
// expandSZSImpl with nothing left to decode. The first archives are decoded both ways and compared.
//
// expandSZSImpl itself shares its translation shard with both callers, so -Wl,--wrap cannot reach
// it; the task function is started through OSCreateThread, i.e. through the dispatch registry.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>
#include <ios>
#include <vector>

#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_801D4688(CpuContext* ctx); // CFileManager::expandTaskFunc
extern "C" void func_801D46C8(CpuContext* ctx);        // CFileManager::expandSZSImpl
extern "C" void GxNotifyGuestRamDmaWrite(uint32_t addr, uint32_t size);
void OS_HLE_AudioServicePoint(); // os_interrupt.cpp

namespace {

// ExpandTaskParam: src, dst, expandSize, dstSize, s16 arcInfoIdx, u8 deleteSrc.
constexpr uint32_t kParamSrc = 0, kParamDst = 4, kParamExpandSize = 8, kParamDstSize = 12, kParamArcInfoIdx = 16,
                   kParamDeleteSrc = 18;
constexpr uint32_t kHeaderSize = 0x10;
constexpr uint32_t kCheckedArchives = 8;
constexpr uint32_t kSpotCheckEvery = 64; // once native: one archive in this many is decoded both ways
                                         // (the translated decode is ~65 ms of a scene load)

enum class Mode { Validating, Native, Translated };
Mode s_mode = Mode::Validating;
uint32_t s_checked = 0;

// Yaz0 as expandSZSImpl decodes it, into `dst` (expandSize bytes, runs may not overshoot dstSize).
// False on data that would read or write out of bounds; valid archives never do.
bool Decode(const uint8_t* src, uint32_t srcSize, uint8_t* dst, uint32_t expandSize, uint32_t dstSize) {
    uint32_t srcIdx = kHeaderSize;
    uint8_t opMask = 0;
    uint8_t opByte = 0;
    uint32_t nextService = 64u << 10;
    for (uint32_t dstIdx = 0; dstIdx < expandSize; opMask >>= 1) {
        if (dstIdx >= nextService) {
            // a big archive decodes for several ms: let audio be serviced on the way (Android)
            nextService = dstIdx + (64u << 10);
            OS_HLE_AudioServicePoint();
        }
        if (opMask == 0) {
            if (srcIdx >= srcSize) {
                return false;
            }
            opMask = 1u << 7;
            opByte = src[srcIdx++];
        }
        if (opByte & opMask) {
            if (srcIdx >= srcSize || dstIdx >= dstSize) {
                return false;
            }
            dst[dstIdx++] = src[srcIdx++];
            continue;
        }
        if (srcIdx + 2 > srcSize) {
            return false;
        }
        const uint32_t packed = (static_cast<uint32_t>(src[srcIdx]) << 8) | src[srcIdx + 1];
        srcIdx += 2;
        const uint32_t distance = (packed & 0x0FFFu) + 1;
        uint32_t runLen;
        if ((packed >> 12) == 0) {
            if (srcIdx >= srcSize) {
                return false;
            }
            runLen = src[srcIdx++] + 0xF + 3;
        } else {
            runLen = (packed >> 12) + 2;
        }
        if (distance > dstIdx || dstIdx + runLen > dstSize) {
            return false;
        }
        for (; runLen > 0; --runLen, ++dstIdx) {
            dst[dstIdx] = dst[dstIdx - distance];
        }
    }
    return true;
}

// Runs translated expandSZSImpl(src, dst, expandSize, dstSize, arcInfoIdx, deleteSrc).
void RunExpandSZSImpl(CpuContext* ctx, uint32_t param, uint32_t expandSize) {
    ctx->gpr[3] = Memory::Read32(param + kParamSrc);
    ctx->gpr[4] = Memory::Read32(param + kParamDst);
    ctx->gpr[5] = expandSize;
    ctx->gpr[6] = Memory::Read32(param + kParamDstSize);
    ctx->gpr[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(Memory::Read16(param + kParamArcInfoIdx))));
    ctx->gpr[8] = Memory::Read8(param + kParamDeleteSrc);
    func_801D46C8(ctx);
}

} // namespace

extern "C" void __wrap_func_801D4688(CpuContext* ctx) {
    if (s_mode == Mode::Translated || !RhfNative::PortsEnabled()) {
        __real_func_801D4688(ctx);
        return;
    }
    const uint32_t param = ctx->gpr[3];
    const uint32_t sp = ctx->gpr[1];
    uint32_t src = 0, dst = 0, expandSize = 0, dstSize = 0;
    const uint8_t* srcHost = nullptr;
    uint8_t* dstHost = nullptr;
    uint32_t srcSize = 0;
    try {
        src = Memory::Read32(param + kParamSrc);
        dst = Memory::Read32(param + kParamDst);
        expandSize = Memory::Read32(param + kParamExpandSize);
        dstSize = Memory::Read32(param + kParamDstSize);
        // Worst case Yaz0 size: every byte a literal, one op byte per eight.
        srcSize = kHeaderSize + expandSize + expandSize / 8 + 8;
        if (expandSize <= dstSize && Memory::Contains(src, srcSize) && Memory::Contains(dst, dstSize)) {
            srcHost = static_cast<const uint8_t*>(Memory::GetPointer(src, srcSize));
            dstHost = static_cast<uint8_t*>(Memory::GetPointer(dst, dstSize));
        }
    } catch (const Memory::AccessViolation&) {
        srcHost = nullptr;
    }
    if (srcHost == nullptr || dstHost == nullptr) {
        __real_func_801D4688(ctx);
        return;
    }

    static uint32_t archives = 0;
    if (RhfNative::ValidationEnabled() && (s_mode == Mode::Validating || ++archives % kSpotCheckEvery == 0)) {
        std::vector<uint8_t> native(dstSize);
        const bool decoded = Decode(srcHost, srcSize, native.data(), expandSize, dstSize);
        __real_func_801D4688(ctx); // decodes for real, then deletes the source
        if (!decoded || std::memcmp(native.data(), dstHost, expandSize) != 0) {
            s_mode = Mode::Translated;
            RT_LOG(RT_TAG_RUNTIME) << "native SZS expand mismatch on a " << expandSize << "-byte archive at 0x"
                                   << std::hex << dst << std::dec << " (decoded=" << decoded
                                   << "); keeping the translation" << std::endl;
            return;
        }
        if (++s_checked == kCheckedArchives) {
            s_mode = Mode::Native;
            RT_LOG(RT_TAG_RUNTIME) << "native SZS expand: " << kCheckedArchives
                                   << " archives matched the translation; native from now on" << std::endl;
        }
        return;
    }

    if (!Decode(srcHost, srcSize, dstHost, expandSize, dstSize)) {
        __real_func_801D4688(ctx);
        return;
    }
    // expandSZSImpl ends with DCFlushRange(dst, expandSize), which is what tells the GX caches the
    // bytes changed; called below with nothing to decode it flushes 0 bytes, so notify here. Without
    // it the next game's archive, unpacked to the same address, showed the previous game's textures.
    GxNotifyGuestRamDmaWrite(dst, expandSize);
    // The rest of expandSZSImpl: deleting the source, marking the archive done.
    RunExpandSZSImpl(ctx, param, 0);
    ctx->gpr[1] = sp;
    ctx->gpr[3] = 0;
}

#endif
