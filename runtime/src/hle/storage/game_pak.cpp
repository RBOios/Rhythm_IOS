#include "game_pak.h"

#include "runtime_config.h"
#include "runtime_log.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdio>
#include <cstring>
#include <mutex>

namespace fs = std::filesystem;

namespace GamePak {
namespace {

constexpr char kMagic[8] = {'R', 'W', 'I', 'I', 'P', 'A', 'K', '\0'};
constexpr uint32_t kVersion = 1;
constexpr size_t kHeaderSize = 64;
constexpr size_t kEntryFixedSize = 24;
constexpr char kFileName[] = "rhythmwii.pak";

uint32_t Crc32(const uint8_t* data, size_t size) {
    static const std::array<uint32_t, 256> table = [] {
        std::array<uint32_t, 256> t{};
        for (uint32_t i = 0; i < 256; ++i) {
            uint32_t c = i;
            for (int k = 0; k < 8; ++k) {
                c = (c & 1u) ? 0xEDB88320u ^ (c >> 1) : c >> 1;
            }
            t[i] = c;
        }
        return t;
    }();
    uint32_t crc = 0xFFFFFFFFu;
    for (size_t i = 0; i < size; ++i) {
        crc = table[(crc ^ data[i]) & 0xFFu] ^ (crc >> 8);
    }
    return crc ^ 0xFFFFFFFFu;
}

uint32_t Le32(const uint8_t* p) {
    return uint32_t(p[0]) | (uint32_t(p[1]) << 8) | (uint32_t(p[2]) << 16) | (uint32_t(p[3]) << 24);
}
uint64_t Le64(const uint8_t* p) {
    return uint64_t(Le32(p)) | (uint64_t(Le32(p + 4)) << 32);
}
uint16_t Le16(const uint8_t* p) {
    return uint16_t(p[0] | (p[1] << 8));
}

bool IsExtractedDiscFolder(const fs::path& path) {
    std::error_code ec;
    return fs::is_directory(path / "files", ec) && !ec && fs::is_regular_file(path / "sys" / "fst.bin", ec) && !ec;
}

fs::path FindPak() {
    std::error_code ec;
    const fs::path configured = RuntimeConfigFile::ResolvedDvdRoot();
    if (!configured.empty()) {
        if (fs::is_regular_file(configured, ec) && !ec) {
            return configured;
        }
        if (IsExtractedDiscFolder(configured)) {
            return {}; // an extracted folder that is there keeps the folder layout
        }
    }
    if (const auto dir = RuntimeConfigFile::ExecutableDirectory()) {
        const fs::path candidate = *dir / kFileName;
        if (fs::is_regular_file(candidate, ec) && !ec) {
            return candidate;
        }
    }
    return {};
}

std::mutex g_fileMutex;
FILE* g_file = nullptr;

bool Load(const fs::path& path, Index& index) {
    FILE* f = std::fopen(RuntimeConfigFile::PathToUtf8(path).c_str(), "rb");
    if (f == nullptr) {
        RT_LOGF(RT_TAG_DVD, "ERROR: cannot open game pak %s\n", RuntimeConfigFile::PathToUtf8(path).c_str());
        return false;
    }
    uint8_t header[kHeaderSize];
    bool ok = std::fread(header, 1, sizeof(header), f) == sizeof(header) &&
              std::memcmp(header, kMagic, sizeof(kMagic)) == 0 && Le32(header + 8) == kVersion;
    const uint32_t count = ok ? Le32(header + 12) : 0;
    const uint64_t indexOffset = ok ? Le64(header + 16) : 0;
    const uint64_t indexSize = ok ? Le64(header + 24) : 0;
    const uint64_t totalSize = ok ? Le64(header + 40) : 0;
    const uint32_t indexCrc = ok ? Le32(header + 56) : 0;
    std::vector<uint8_t> raw;
    if (ok) {
        std::error_code ec;
        const uintmax_t actual = fs::file_size(path, ec);
        ok = !ec && actual == totalSize && indexSize < (64u << 20) && count < 0x10000u;
    }
    if (ok) {
        raw.resize(static_cast<size_t>(indexSize));
        ok = std::fseek(f, static_cast<long>(indexOffset), SEEK_SET) == 0 &&
             std::fread(raw.data(), 1, raw.size(), f) == raw.size() && Crc32(raw.data(), raw.size()) == indexCrc;
    }
    size_t pos = 0;
    for (uint32_t i = 0; ok && i < count; ++i) {
        if (pos + kEntryFixedSize > raw.size()) {
            ok = false;
            break;
        }
        Entry e;
        e.offset = Le64(&raw[pos]);
        e.size = Le32(&raw[pos + 8]);
        e.discOffsetWords = Le32(&raw[pos + 12]);
        const uint16_t pathLen = Le16(&raw[pos + 20]);
        pos += kEntryFixedSize;
        if (pos + pathLen > raw.size() || e.offset + e.size > totalSize || pathLen == 0) {
            ok = false;
            break;
        }
        e.dvdPath.assign(reinterpret_cast<const char*>(&raw[pos]), pathLen);
        pos += pathLen;
        pos = (pos + 3u) & ~size_t{3};
        index.entries.push_back(std::move(e));
    }
    if (!ok) {
        std::fclose(f);
        RT_LOGF(RT_TAG_DVD, "ERROR: %s is not a valid rhythmwii pak (or it is damaged)\n",
                RuntimeConfigFile::PathToUtf8(path).c_str());
        index.entries.clear();
        return false;
    }
    index.path = path;
    g_file = f;
    RT_LOGF(RT_TAG_DVD, "game data: %s (%u files, %llu bytes)\n", RuntimeConfigFile::PathToUtf8(path).c_str(),
            count, static_cast<unsigned long long>(totalSize));
    return true;
}

} // namespace

const Index* Get() {
    static Index index;
    static const bool loaded = [] {
        const fs::path path = FindPak();
        return !path.empty() && Load(path, index);
    }();
    return loaded ? &index : nullptr;
}

bool ReadAt(uint64_t offset, uint32_t length, std::vector<uint8_t>& out) {
    if (Get() == nullptr) {
        return false;
    }
    std::vector<uint8_t> staged(length);
    std::lock_guard<std::mutex> lock(g_fileMutex);
    if (g_file == nullptr || std::fseek(g_file, static_cast<long>(offset), SEEK_SET) != 0) {
        return false;
    }
    if (length != 0 && std::fread(staged.data(), 1, length, g_file) != length) {
        std::clearerr(g_file);
        return false;
    }
    out = std::move(staged);
    return true;
}

bool ReadFile(const std::string& dvdPath, std::vector<uint8_t>& out) {
    const Index* index = Get();
    if (index == nullptr) {
        return false;
    }
    for (const Entry& e : index->entries) {
        if (e.dvdPath.size() == dvdPath.size() &&
            std::equal(e.dvdPath.begin(), e.dvdPath.end(), dvdPath.begin(), [](char a, char b) {
                return std::tolower(static_cast<unsigned char>(a)) == std::tolower(static_cast<unsigned char>(b));
            })) {
            return ReadAt(e.offset, e.size, out);
        }
    }
    return false;
}

} // namespace GamePak
