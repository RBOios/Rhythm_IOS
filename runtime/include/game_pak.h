#pragma once

// rhythmwii.pak: every file of the disc's file system in one file (tools/make_pak.py), read in
// place of an extracted disc folder so the device needs neither the disc image nor SOMK01/.
// Chosen by dvd_root when it names a file, else <data root>/rhythmwii.pak when dvd_root is not a
// usable extracted folder.

#include <cstdint>
#include <filesystem>
#include <string>
#include <vector>

namespace GamePak {

struct Entry {
    std::string dvdPath;          // "/KR/..."
    uint64_t offset = 0;          // data offset in the pak
    uint32_t size = 0;
    uint32_t discOffsetWords = 0; // the disc FST's offset for this file
};

struct Index {
    std::filesystem::path path;
    std::vector<Entry> entries;
};

// The pak in use, loaded once; nullptr when the game data comes from an extracted folder.
const Index* Get();

// Reads `length` bytes at `offset` in the pak (one shared handle, serialised).
bool ReadAt(uint64_t offset, uint32_t length, std::vector<uint8_t>& out);

// A whole disc file by path ("/contents/RFLRes01.arc"); false when there is no pak or no such file.
bool ReadFile(const std::string& dvdPath, std::vector<uint8_t>& out);

} // namespace GamePak
