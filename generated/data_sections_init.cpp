// AUTO-GENERATED - DO NOT EDIT
// Data section initializer for Rhythm World Wii KOR SOMK01
// This file embeds the DOL and REL data sections directly in the binary.
#include "memory.h"
#include <cstring>
#include <cstddef>
#include <cstdint>
#include <iostream>

extern "C" {
extern const uint8_t kData__init[];
extern const uint8_t kData__text[];
extern const uint8_t kData_extab[];
extern const uint8_t kData_extabindex[];
extern const uint8_t kData__ctors[];
extern const uint8_t kData__dtors[];
extern const uint8_t kData__rodata[];
extern const uint8_t kData__data[];
extern const uint8_t kData__sdata[];
extern const uint8_t kData__sdata2[];
} // extern "C"

namespace {
bool g_dataInitialized = false;
} // namespace

extern "C" void InitializeDataSections() {
    if (g_dataInitialized) return;
    g_dataInitialized = true;

    std::cout << "[runtime] Initializing embedded data sections..." << std::endl;

    // DOL section: _init @ 0x80004000
    constexpr size_t kSize__init = 10016u;
    if (Memory::Contains(0x80004000u, kSize__init)) {
        std::memcpy(Memory::GetPointer(0x80004000u, kSize__init),
                    kData__init, kSize__init);
        std::cout << "[runtime]   Loaded _init (10016 bytes) @ 0x80004000" << std::endl;
    }

    // DOL section: _text @ 0x80006F00
    constexpr size_t kSize__text = 2032576u;
    if (Memory::Contains(0x80006F00u, kSize__text)) {
        std::memcpy(Memory::GetPointer(0x80006F00u, kSize__text),
                    kData__text, kSize__text);
        std::cout << "[runtime]   Loaded _text (2032576 bytes) @ 0x80006F00" << std::endl;
    }

    // DOL section: extab @ 0x80006720
    constexpr size_t kSize_extab = 832u;
    if (Memory::Contains(0x80006720u, kSize_extab)) {
        std::memcpy(Memory::GetPointer(0x80006720u, kSize_extab),
                    kData_extab, kSize_extab);
        std::cout << "[runtime]   Loaded extab (832 bytes) @ 0x80006720" << std::endl;
    }

    // DOL section: extabindex @ 0x80006A60
    constexpr size_t kSize_extabindex = 1184u;
    if (Memory::Contains(0x80006A60u, kSize_extabindex)) {
        std::memcpy(Memory::GetPointer(0x80006A60u, kSize_extabindex),
                    kData_extabindex, kSize_extabindex);
        std::cout << "[runtime]   Loaded extabindex (1184 bytes) @ 0x80006A60" << std::endl;
    }

    // DOL section: _ctors @ 0x801F72C0
    constexpr size_t kSize__ctors = 160u;
    if (Memory::Contains(0x801F72C0u, kSize__ctors)) {
        std::memcpy(Memory::GetPointer(0x801F72C0u, kSize__ctors),
                    kData__ctors, kSize__ctors);
        std::cout << "[runtime]   Loaded _ctors (160 bytes) @ 0x801F72C0" << std::endl;
    }

    // DOL section: _dtors @ 0x801F7360
    constexpr size_t kSize__dtors = 32u;
    if (Memory::Contains(0x801F7360u, kSize__dtors)) {
        std::memcpy(Memory::GetPointer(0x801F7360u, kSize__dtors),
                    kData__dtors, kSize__dtors);
        std::cout << "[runtime]   Loaded _dtors (32 bytes) @ 0x801F7360" << std::endl;
    }

    // DOL section: _rodata @ 0x801F7380
    constexpr size_t kSize__rodata = 975360u;
    if (Memory::Contains(0x801F7380u, kSize__rodata)) {
        std::memcpy(Memory::GetPointer(0x801F7380u, kSize__rodata),
                    kData__rodata, kSize__rodata);
        std::cout << "[runtime]   Loaded _rodata (975360 bytes) @ 0x801F7380" << std::endl;
    }

    // DOL section: _data @ 0x802E5580
    constexpr size_t kSize__data = 219008u;
    if (Memory::Contains(0x802E5580u, kSize__data)) {
        std::memcpy(Memory::GetPointer(0x802E5580u, kSize__data),
                    kData__data, kSize__data);
        std::cout << "[runtime]   Loaded _data (219008 bytes) @ 0x802E5580" << std::endl;
    }

    // DOL section: _sdata @ 0x8031AD00
    constexpr size_t kSize__sdata = 4768u;
    if (Memory::Contains(0x8031AD00u, kSize__sdata)) {
        std::memcpy(Memory::GetPointer(0x8031AD00u, kSize__sdata),
                    kData__sdata, kSize__sdata);
        std::cout << "[runtime]   Loaded _sdata (4768 bytes) @ 0x8031AD00" << std::endl;
    }

    // DOL section: _sdata2 @ 0x8031CE40
    constexpr size_t kSize__sdata2 = 35136u;
    if (Memory::Contains(0x8031CE40u, kSize__sdata2)) {
        std::memcpy(Memory::GetPointer(0x8031CE40u, kSize__sdata2),
                    kData__sdata2, kSize__sdata2);
        std::cout << "[runtime]   Loaded _sdata2 (35136 bytes) @ 0x8031CE40" << std::endl;
    }

    // BSS section @ 0x8031BFA0 (744552 bytes) - memory already zero-initialized
}

extern "C" bool IsDataSectionsInitialized() {
    return g_dataInitialized;
}
