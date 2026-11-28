// SOMK01 ARCConvertPathToEntrynum (0x80125230) natively. nw4r::lyt resolves every texture and
// animation resource by name through it (MultiArcResourceAccessor::GetResource tries each linked
// archive): a linear scan of a directory comparing names through the MSL locale's tolower table, one
// character at a time. Translated, those scans took ~225 ms of a minigame selection (the name popup
// and the load after it). Same algorithm as the SDK code, including its skip of "." entries (which,
// like the original, does not re-check the directory bound). The translation stays the reference and
// fallback: the first calls run both and compare.
//
// Even natively, a scene build spent ~145 ms here: the resource accessor tries each linked archive in
// turn, so most lookups are misses that scan a whole directory. A per-directory index of folded names
// (built by replaying the scan's visiting order, so it returns what the scan would) answers them in
// O(1); it is keyed by the FST address plus a fingerprint, so an archive reloaded elsewhere or
// replaced in place gets a fresh index, and a found entry's name is re-checked. Its first answers are
// compared with the scan.
//
// Only calls from other translation shards reach this wrapper (-Wl,--wrap=func_80125230); calls inside
// the ARC function's own shard (ARCChangeDir, ARCOpen...) stay translated.
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <ios>
#include <string>
#include <unordered_map>

#include "memory.h"
#include "ppc_runtime.h"
#include "platform/horizon/native_ports.h"
#include "runtime_log.h"

extern "C" void __real_func_80125230(CpuContext* ctx); // ARCConvertPathToEntrynum

namespace {

// MSL _current_locale; its ctype component (+56) holds the lower-case map (+16) tolower uses.
constexpr uint32_t kCurrentLocale = 0x80305A90u;

// ARCHandle fields.
constexpr uint32_t kFstStart = 4, kEntryNum = 12, kFstStringStart = 16, kFstLength = 20, kCurrDir = 24;

uint32_t LoadBE32(const uint8_t* p) {
    return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
           (static_cast<uint32_t>(p[2]) << 8) | p[3];
}

struct Archive {
    const uint8_t* fst = nullptr;      // entries: name word (dir flag << 24 | name offset), parent/offset, next/length
    uint32_t entryCount = 0;
    const uint8_t* strings = nullptr;
    uint32_t stringsLength = 0;
    const uint8_t* lower = nullptr;    // 256-byte map

    uint32_t Word(uint32_t entry, uint32_t word) const { return LoadBE32(fst + entry * 12 + word * 4); }
    bool IsDir(uint32_t entry) const { return (Word(entry, 0) & 0xFF000000u) != 0; }

    // The SDK's tolower: signed characters, the table only for 0..255 (high bytes stay negative).
    int32_t Fold(int32_t c) const { return static_cast<uint32_t>(c) <= 255 ? lower[c] : c; }

    // Name `offset` against the path element at guest address `path`: equal up to the name's end,
    // with the path element ending there too.
    bool Matches(uint32_t path, uint32_t offset, bool& ok) const {
        for (uint32_t k = offset;; ++k, ++path) {
            if (k >= stringsLength) {
                ok = false;
                return false;
            }
            const int32_t s = static_cast<int8_t>(strings[k]);
            if (s == 0) {
                const int32_t q = static_cast<int8_t>(Memory::Read8(path));
                return q == '/' || q == 0;
            }
            if (Fold(static_cast<int8_t>(Memory::Read8(path))) != Fold(s)) {
                return false;
            }
        }
    }
};

// The SDK's search of directory `dir` for the path element at `path`: entry index or -1. Only direct
// children are visited (a subdirectory's contents are skipped), "." entries are stepped into without
// re-checking the bound, and directories alone qualify while looking for a directory. `ok` = false:
// malformed data before a match.
int32_t ScanDir(const Archive& arc, uint32_t dir, uint32_t path, bool wantDir, bool& ok) {
    const uint32_t limit = arc.Word(dir, 2);
    uint32_t i = dir + 1;
    while (i < limit) {
        for (;;) {
            if (i >= arc.entryCount) {
                ok = false;
                return -1;
            }
            const uint32_t name = arc.Word(i, 0);
            if ((name & 0xFF000000u) == 0 && wantDir) {
                break;
            }
            const uint32_t offset = name & 0x00FFFFFFu;
            if (offset + 1 >= arc.stringsLength) {
                ok = false;
                return -1;
            }
            if (arc.strings[offset] == '.' && arc.strings[offset + 1] == 0) {
                ++i;
                continue;
            }
            if (arc.Matches(path, offset, ok)) {
                return static_cast<int32_t>(i);
            }
            if (!ok) {
                return -1;
            }
            break;
        }
        const uint32_t next = arc.IsDir(i) ? arc.Word(i, 2) : i + 1;
        if (next <= i) {
            ok = false;
            return -1;
        }
        i = next;
    }
    return -1;
}

// --- per-directory index ---------------------------------------------------------------------------

struct DirIndex {
    std::unordered_map<std::string, uint32_t> firstEntry; // first visited entry with the folded name
    std::unordered_map<std::string, uint32_t> firstDir;   // first visited directory with it
    bool truncated = false; // the scan meets malformed data after these entries
};
struct ArchiveIndex {
    uint64_t fingerprint = 0;
    std::unordered_map<uint32_t, DirIndex> dirs;
};
std::unordered_map<uint32_t, ArchiveIndex> s_archives; // by FST address
bool s_indexEnabled = true;

// A name in key form: each character folded as the SDK compares them (high bytes as themselves).
void AppendFolded(const Archive& arc, std::string& key, int32_t c) {
    key.push_back(static_cast<char>(static_cast<uint8_t>(arc.Fold(c))));
}

// Archive identity beyond its address: sizes, the locale table and its first entries and last names.
uint64_t Fingerprint(const Archive& arc, uint32_t fstAddr, uint32_t lowerAddr) {
    uint64_t h = 1469598103934665603ull;
    const auto mix = [&](uint64_t v) { h = (h ^ v) * 1099511628211ull; };
    mix(fstAddr);
    mix(arc.entryCount);
    mix(arc.stringsLength);
    mix(lowerAddr);
    const uint32_t nodeBytes = arc.entryCount * 12;
    for (uint32_t k = 0; k < nodeBytes && k < 96; ++k) {
        mix(arc.fst[k]);
    }
    for (uint32_t k = arc.stringsLength > 96 ? arc.stringsLength - 96 : 0; k < arc.stringsLength; ++k) {
        mix(arc.strings[k]);
    }
    return h;
}

// Replays ScanDir's visiting order once and records the first entry (and directory) per name.
DirIndex BuildDirIndex(const Archive& arc, uint32_t dir) {
    DirIndex index;
    const uint32_t limit = arc.Word(dir, 2);
    uint32_t i = dir + 1;
    std::string key;
    while (i < limit) {
        for (;;) {
            if (i >= arc.entryCount) {
                index.truncated = true;
                return index;
            }
            const uint32_t name = arc.Word(i, 0);
            const uint32_t offset = name & 0x00FFFFFFu;
            if (offset + 1 >= arc.stringsLength) {
                index.truncated = true;
                return index;
            }
            if (arc.strings[offset] == '.' && arc.strings[offset + 1] == 0) {
                ++i;
                continue;
            }
            key.clear();
            uint32_t k = offset;
            for (; k < arc.stringsLength && arc.strings[k] != 0; ++k) {
                AppendFolded(arc, key, static_cast<int8_t>(arc.strings[k]));
            }
            if (k >= arc.stringsLength) {
                index.truncated = true;
                return index;
            }
            index.firstEntry.emplace(key, i);
            if ((name & 0xFF000000u) != 0) {
                index.firstDir.emplace(key, i);
            }
            break;
        }
        const uint32_t next = arc.IsDir(i) ? arc.Word(i, 2) : i + 1;
        if (next <= i) {
            index.truncated = true;
            return index;
        }
        i = next;
    }
    return index;
}

int32_t FindIndexed(const Archive& arc, ArchiveIndex& archive, uint32_t dir, uint32_t path, bool wantDir, bool& ok) {
    auto it = archive.dirs.find(dir);
    if (it == archive.dirs.end()) {
        it = archive.dirs.emplace(dir, BuildDirIndex(arc, dir)).first;
    }
    const DirIndex& index = it->second;
    std::string key;
    for (uint32_t p = path;; ++p) {
        const int32_t c = static_cast<int8_t>(Memory::Read8(p));
        if (c == 0 || c == '/') {
            break;
        }
        AppendFolded(arc, key, c);
    }
    const auto& names = wantDir ? index.firstDir : index.firstEntry;
    const auto hit = names.find(key);
    if (hit == names.end()) {
        if (index.truncated) {
            ok = false; // the scan would have run into the malformed tail
        }
        return -1;
    }
    // Insurance against a stale index: the entry must still carry that name.
    if (!arc.Matches(path, arc.Word(hit->second, 0) & 0x00FFFFFFu, ok)) {
        ok = false;
        return -1;
    }
    return static_cast<int32_t>(hit->second);
}

// Entry index or -1 in `result`, and where the SDK code leaves its path pointer (r4). False when the
// archive looks malformed, so the caller runs the translation instead. With `useIndex`, directory
// searches go through the per-directory index.
bool LookupUnchecked(uint32_t handle, uint32_t path, int32_t& result, uint32_t& pathOut, bool useIndex) {
    Archive arc;
    const uint32_t fstAddr = Memory::Read32(handle + kFstStart);
    arc.entryCount = Memory::Read32(handle + kEntryNum);
    const uint32_t stringsAddr = Memory::Read32(handle + kFstStringStart);
    const uint32_t fstLength = Memory::Read32(handle + kFstLength);
    if (arc.entryCount == 0 || arc.entryCount > fstLength / 12 || stringsAddr != fstAddr + arc.entryCount * 12) {
        return false;
    }
    arc.stringsLength = fstLength - arc.entryCount * 12;
    arc.fst = Memory::GetPointer(fstAddr, arc.entryCount * 12);
    arc.strings = Memory::GetPointer(stringsAddr, arc.stringsLength);
    const uint32_t lowerAddr = Memory::Read32(Memory::Read32(kCurrentLocale + 56) + 16);
    arc.lower = Memory::GetPointer(lowerAddr, 256);

    ArchiveIndex* index = nullptr;
    if (useIndex) {
        const uint64_t fingerprint = Fingerprint(arc, fstAddr, lowerAddr);
        ArchiveIndex& archive = s_archives[fstAddr];
        if (archive.fingerprint != fingerprint) {
            archive.fingerprint = fingerprint;
            archive.dirs.clear();
        }
        index = &archive;
    }

    uint32_t dir = Memory::Read32(handle + kCurrDir);
    for (;;) {
        if (dir >= arc.entryCount) {
            return false;
        }
        const int32_t c = static_cast<int8_t>(Memory::Read8(path));
        if (c == 0) {
            result = static_cast<int32_t>(dir);
            pathOut = path;
            return true;
        }
        if (c == '/') {
            dir = 0;
            ++path;
            continue;
        }
        if (c == '.') {
            const int32_t c1 = static_cast<int8_t>(Memory::Read8(path + 1));
            if (c1 == '.') {
                const int32_t c2 = static_cast<int8_t>(Memory::Read8(path + 2));
                if (c2 == '/') {
                    dir = arc.Word(dir, 1);
                    path += 3;
                    continue;
                }
                if (c2 == 0) {
                    result = static_cast<int32_t>(arc.Word(dir, 1));
                    pathOut = path;
                    return true;
                }
            } else if (c1 == '/') {
                path += 2;
                continue;
            } else if (c1 == 0) {
                result = static_cast<int32_t>(dir);
                pathOut = path;
                return true;
            }
        }

        uint32_t end = path;
        for (int32_t e = static_cast<int8_t>(Memory::Read8(end)); e != 0 && e != '/';
             e = static_cast<int8_t>(Memory::Read8(++end))) {
        }
        const bool wantDir = Memory::Read8(end) == '/';
        bool ok = true;
        const int32_t found = index != nullptr ? FindIndexed(arc, *index, dir, path, wantDir, ok)
                                               : ScanDir(arc, dir, path, wantDir, ok);
        if (!ok) {
            return false;
        }
        if (found < 0) {
            result = -1;
            pathOut = path;
            return true;
        }
        if (!wantDir) {
            result = found;
            pathOut = path;
            return true;
        }
        dir = static_cast<uint32_t>(found);
        path = end + 1;
    }
}

constexpr uint32_t kIndexChecks = 500;
uint32_t s_indexChecks = 0;

bool Lookup(uint32_t handle, uint32_t path, int32_t& result, uint32_t& pathOut) {
    try {
        if (s_archives.size() > 128) {
            s_archives.clear();
        }
        if (!s_indexEnabled) {
            return LookupUnchecked(handle, path, result, pathOut, false);
        }
        if (!LookupUnchecked(handle, path, result, pathOut, true)) {
            return LookupUnchecked(handle, path, result, pathOut, false);
        }
        if (s_indexChecks < kIndexChecks && RhfNative::ValidationEnabled()) {
            ++s_indexChecks;
            int32_t scanResult = 0;
            uint32_t scanPathOut = 0;
            if (LookupUnchecked(handle, path, scanResult, scanPathOut, false) &&
                (scanResult != result || scanPathOut != pathOut)) {
                s_indexEnabled = false;
                RT_LOG(RT_TAG_RUNTIME) << "ARC lookup index mismatch (" << result << " vs scan " << scanResult
                                       << "); scanning from now on" << std::endl;
                result = scanResult;
                pathOut = scanPathOut;
            } else if (s_indexChecks == kIndexChecks) {
                RT_LOG(RT_TAG_RUNTIME) << "ARC lookup index: " << kIndexChecks << " lookups matched the scan"
                                       << std::endl;
            }
        }
        return true;
    } catch (const Memory::AccessViolation&) {
        return false;
    }
}

struct ValidationStats {
    uint32_t compared = 0;
    uint32_t mismatches = 0;
    uint32_t fallbacks = 0;
} s_stats;

uint64_t s_callCount = 0;

} // namespace

extern "C" void __wrap_func_80125230(CpuContext* ctx) {
    if (!RhfNative::PortsEnabled()) {
        __real_func_80125230(ctx);
        return;
    }
    const uint64_t call = s_callCount++;
    int32_t result = 0;
    uint32_t pathOut = 0;
    const bool native = Lookup(ctx->gpr[3], ctx->gpr[4], result, pathOut);
    // Compare the first 200 calls, then one in 1000 (the lookup has no side effects). Validation runs
    // the translation too, which doubled the lookups of the first scene loads.
    if (!native || (RhfNative::ValidationEnabled() && (call < 200 || call % 1000 == 0))) {
        CpuContext translated = *ctx;
        __real_func_80125230(&translated);
        if (!native) {
            ++s_stats.fallbacks;
            *ctx = translated;
            return;
        }
        ++s_stats.compared;
        if (static_cast<int32_t>(translated.gpr[3]) != result || translated.gpr[4] != pathOut) {
            if (++s_stats.mismatches <= 8) {
                RT_LOG(RT_TAG_RUNTIME) << "native ARC lookup mismatch: native " << result << " / 0x" << std::hex
                                       << pathOut << ", translated " << std::dec
                                       << static_cast<int32_t>(translated.gpr[3]) << " / 0x" << std::hex
                                       << translated.gpr[4] << std::dec << std::endl;
            }
            *ctx = translated;
            return;
        }
        if (s_stats.compared == 200 || s_stats.compared % 100 == 0) {
            RT_LOG(RT_TAG_RUNTIME) << "native ARC lookup check: " << s_stats.compared << " compared, "
                                   << s_stats.mismatches << " mismatches, " << s_stats.fallbacks
                                   << " fallbacks" << std::endl;
        }
    }
    ctx->gpr[3] = static_cast<uint32_t>(result);
    ctx->gpr[4] = pathOut;
}

#endif
