// nw4r::lyt::MultiArcResourceAccessor::GetResource (0x801A6A10) with a memo of its answers. A menu
// build asks the same accessor for the same textures and animations over and over (the game-select
// grid builds a layout per icon), and every ask walked each attached archive's directories by name:
// ~100k path lookups, ~0.15 s of the ~0.4 s it took to build the game-select menu. The translation
// still answers every first ask; an answer is reused only while the accessor's archive list (each
// link's ARC handle including its current directory, its root directory name and samples of its FST
// and name table) is unchanged. The first reused answers are checked against the translation.
//
// Only calls from other translation shards reach the wrapper (-Wl,--wrap); GetResource is virtual,
// so the layout code's calls arrive through the dispatch registry.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>
#include <ios>
#include <string>
#include <unordered_map>

#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_801A6A10(CpuContext* ctx); // MultiArcResourceAccessor::GetResource

namespace {

// MultiArcResourceAccessor: vtable, then ut::LinkList<ArcResourceLink> mArcList (size, node).
constexpr uint32_t kArcListNode = 8;
// ArcResourceLink: ut::LinkListNode mLink, ARCHandle mArcHandle (7 words), char mResRootDir[128].
constexpr uint32_t kLinkHandle = 8, kLinkRootDir = 36, kRootDirMax = 128;
// ARCHandle: archiveStartAddr, FSTStart, fileStart, entryNum, FSTStringStart, FSTLength, currDir.
constexpr uint32_t kHandleFstStart = 4, kHandleStringStart = 16, kHandleFstLength = 20, kHandleWords = 7;
constexpr uint32_t kSample = 64, kMaxLinks = 64, kNameMax = 256;
constexpr uint32_t kCheckedHits = 2000;
constexpr uint64_t kSpotCheckEvery = 1000; // after that: one reused answer in this many is checked
constexpr size_t kMaxEntries = 20000;

struct Key {
    uint32_t accessor;
    uint32_t type;
    uint64_t list;
    std::string name;
    bool operator==(const Key&) const = default;
};

struct KeyHash {
    size_t operator()(const Key& k) const {
        return std::hash<std::string>()(k.name) ^ (k.list * 0x9E3779B97F4A7C15ull) ^ (uint64_t{k.accessor} << 32) ^
               k.type;
    }
};

struct Answer {
    uint32_t resource;
    uint32_t size;
};

std::unordered_map<Key, Answer, KeyHash> s_answers;
bool s_disabled = false;
uint32_t s_checked = 0;
uint64_t s_hits = 0, s_misses = 0;

// Eight bytes at a time (the byte-wise FNV this replaced cost ~20 us per ask on the Switch with several
// archives attached: ~60 ms of a popup's build); any tail bytes one by one.
void Mix(uint64_t& h, const uint8_t* p, size_t n) {
    size_t i = 0;
    for (; i + 8 <= n; i += 8) {
        uint64_t w;
        std::memcpy(&w, p + i, 8);
        h = (h ^ w) * 0x9E3779B97F4A7C15ull;
        h ^= h >> 29;
    }
    for (; i < n; ++i) {
        h = (h ^ p[i]) * 0x100000001B3ull;
    }
}

const uint8_t* Bytes(uint32_t addr, uint32_t size) {
    return static_cast<const uint8_t*>(Memory::GetPointer(addr, size));
}

// False when the accessor or an archive looks unusable; the caller then just runs the translation.
bool BuildKey(const CpuContext& ctx, Key& key) {
    key.accessor = ctx.gpr[3];
    key.type = ctx.gpr[4];
    const uint32_t namePtr = ctx.gpr[5];
    if (namePtr == 0) {
        return false;
    }
    key.name.clear();
    for (uint32_t i = 0; i < kNameMax; ++i) {
        const char c = static_cast<char>(Memory::Read8(namePtr + i));
        if (c == '\0') {
            break;
        }
        key.name.push_back(c);
        if (i + 1 == kNameMax) {
            return false;
        }
    }

    uint64_t h = 0xCBF29CE484222325ull;
    const uint32_t end = key.accessor + kArcListNode;
    uint32_t link = Memory::Read32(end);
    for (uint32_t n = 0; link != end; ++n, link = Memory::Read32(link)) {
        if (link == 0 || n == kMaxLinks) {
            return false;
        }
        Mix(h, reinterpret_cast<const uint8_t*>(&link), sizeof(link));
        const uint32_t handle = link + kLinkHandle;
        Mix(h, Bytes(handle, kHandleWords * 4), kHandleWords * 4);
        const uint8_t* rootDir = Bytes(link + kLinkRootDir, kRootDirMax);
        Mix(h, rootDir, strnlen(reinterpret_cast<const char*>(rootDir), kRootDirMax));
        const uint32_t fst = Memory::Read32(handle + kHandleFstStart);
        const uint32_t fstLength = Memory::Read32(handle + kHandleFstLength);
        const uint32_t strings = Memory::Read32(handle + kHandleStringStart);
        if (fstLength < kSample || strings < fst || strings - fst > fstLength) {
            return false;
        }
        Mix(h, Bytes(fst, kSample), kSample);
        Mix(h, Bytes(fst + fstLength - kSample, kSample), kSample);
    }
    key.list = h;
    return true;
}

} // namespace

extern "C" void __wrap_func_801A6A10(CpuContext* ctx) {
    if (s_disabled || !RhfNative::PortsEnabled()) {
        __real_func_801A6A10(ctx);
        return;
    }
    Key key;
    bool usable = false;
    try {
        usable = BuildKey(*ctx, key);
    } catch (const Memory::AccessViolation&) {
        usable = false;
    }
    if (!usable) {
        __real_func_801A6A10(ctx);
        return;
    }

    const uint32_t sizePtr = ctx->gpr[6];
    const auto it = s_answers.find(key);
    if (it == s_answers.end()) {
        __real_func_801A6A10(ctx);
        const uint32_t resource = ctx->gpr[3];
        const uint32_t size = resource != 0 && sizePtr != 0 ? Memory::Read32(sizePtr) : 0;
        if (s_answers.size() >= kMaxEntries) {
            s_answers.clear();
        }
        s_answers.emplace(std::move(key), Answer{resource, size});
        ++s_misses;
        return;
    }

    const Answer answer = it->second;
    if (RhfNative::ValidationEnabled() &&
        (s_checked < kCheckedHits || s_hits % kSpotCheckEvery == kSpotCheckEvery - 1)) {
        __real_func_801A6A10(ctx);
        const uint32_t resource = ctx->gpr[3];
        const uint32_t size = resource != 0 && sizePtr != 0 ? Memory::Read32(sizePtr) : 0;
        if (resource != answer.resource || size != answer.size) {
            s_disabled = true;
            s_answers.clear();
            RT_LOG(RT_TAG_RUNTIME) << "layout resource memo mismatch for \"" << key.name << "\" (0x" << std::hex
                                   << answer.resource << " vs translated 0x" << resource << std::dec
                                   << "); translation only from now on" << std::endl;
            return;
        }
        ++s_hits; // spot checks count as hits, so the next one comes kSpotCheckEvery later
        if (++s_checked == kCheckedHits) {
            RT_LOG(RT_TAG_RUNTIME) << "layout resource memo: " << kCheckedHits << " reused answers matched the "
                                   << "translation (" << s_misses << " asks so far went to it)" << std::endl;
        }
        return;
    }

    ctx->gpr[3] = answer.resource;
    if (answer.resource != 0 && sizePtr != 0) {
        Memory::Write32(sizePtr, answer.size);
    }
    if (++s_hits == 100000) {
        RT_LOG(RT_TAG_RUNTIME) << "layout resource memo: 100000 asks answered from memory, " << s_misses
                               << " went to the translation" << std::endl;
    }
}

#endif
