// 3x4 matrices on the host in the guest's byte format (big-endian floats), for native ports of SOMK01
// code that must match the translation bit for bit. HostMtxConcat is PSMTXConcat (0x800E6850)
// instruction for instruction: the same psq load/store bit rules and paired-single operations in the
// same order, only on host memory instead of guest memory.
#pragma once
#if defined(__SWITCH__) || defined(RHF_NATIVE_PORTS) // RHF_NATIVE_PORTS: the Linux test build
#include <cstdint>
#include <cstring>

#include "memory.h"
#include "ppc_runtime.h"

namespace RhfNative {

struct HostMtx {
    uint8_t b[48];
};

inline void HostMtxSet(HostMtx& m, const float (&v)[12]) {
    for (uint32_t i = 0; i < 12; ++i) {
        uint32_t bits;
        std::memcpy(&bits, &v[i], 4);
        m.b[4 * i] = static_cast<uint8_t>(bits >> 24);
        m.b[4 * i + 1] = static_cast<uint8_t>(bits >> 16);
        m.b[4 * i + 2] = static_cast<uint8_t>(bits >> 8);
        m.b[4 * i + 3] = static_cast<uint8_t>(bits);
    }
}
inline void HostMtxIdentity(HostMtx& m) { HostMtxSet(m, {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0}); }
inline void HostMtxTrans(HostMtx& m, float x, float y, float z) { HostMtxSet(m, {1, 0, 0, x, 0, 1, 0, y, 0, 0, 1, z}); }
inline void HostMtxScale(HostMtx& m, float x, float y, float z) { HostMtxSet(m, {x, 0, 0, 0, 0, y, 0, 0, 0, 0, z, 0}); }
inline void HostFromGuest(uint32_t guest, HostMtx& m) { std::memcpy(m.b, Memory::GetPointer(guest, 48), 48); }
inline void GuestFromHost(const HostMtx& m, uint32_t guest) { std::memcpy(Memory::GetPointer(guest, 48), m.b, 48); }

// PSMTXConcat's constant row pair (0, 1) at 0x8031B940, as its psq load reads it.
inline double UnitPair() {
    static const double unit = PpcLoadPairPsqFloatFromHostInline(
        static_cast<const uint8_t*>(Memory::GetPointer(0x8031B940u, 8)));
    return unit;
}

// ab = a * b; ab may be a or b (every load comes before the first store, as in the original).
inline void HostMtxConcat(const HostMtx& a, const HostMtx& b, HostMtx& ab) {
    const double f0 = PpcLoadPairPsqFloatFromHostInline(a.b + 0);
    const double f6 = PpcLoadPairPsqFloatFromHostInline(b.b + 0);
    const double f7 = PpcLoadPairPsqFloatFromHostInline(b.b + 8);
    const double f8 = PpcLoadPairPsqFloatFromHostInline(b.b + 16);
    double f12 = PPC_PsMuls0Inline(f6, f0);
    double f2 = PpcLoadPairPsqFloatFromHostInline(a.b + 16);
    double f13 = PPC_PsMuls0Inline(f7, f0);
    const double f31 = UnitPair();
    double f14 = PPC_PsMuls0Inline(f6, f2);
    const double f9 = PpcLoadPairPsqFloatFromHostInline(b.b + 24);
    double f15 = PPC_PsMuls0Inline(f7, f2);
    const double f1 = PpcLoadPairPsqFloatFromHostInline(a.b + 8);
    f12 = PPC_PsMadds1Inline(f8, f0, f12);
    const double f3 = PpcLoadPairPsqFloatFromHostInline(a.b + 24);
    f14 = PPC_PsMadds1Inline(f8, f2, f14);
    const double f10 = PpcLoadPairPsqFloatFromHostInline(b.b + 32);
    f13 = PPC_PsMadds1Inline(f9, f0, f13);
    const double f11 = PpcLoadPairPsqFloatFromHostInline(b.b + 40);
    f15 = PPC_PsMadds1Inline(f9, f2, f15);
    const double f4 = PpcLoadPairPsqFloatFromHostInline(a.b + 32);
    const double f5 = PpcLoadPairPsqFloatFromHostInline(a.b + 40);
    f12 = PPC_PsMadds0Inline(f10, f1, f12);
    f13 = PPC_PsMadds0Inline(f11, f1, f13);
    f14 = PPC_PsMadds0Inline(f10, f3, f14);
    f15 = PPC_PsMadds0Inline(f11, f3, f15);
    PpcStorePairPsqFloatToHostInline(ab.b + 0, f12);
    f2 = PPC_PsMuls0Inline(f6, f4);
    f13 = PPC_PsMadds1Inline(f31, f1, f13);
    double f0b = PPC_PsMuls0Inline(f7, f4);
    PpcStorePairPsqFloatToHostInline(ab.b + 16, f14);
    f15 = PPC_PsMadds1Inline(f31, f3, f15);
    PpcStorePairPsqFloatToHostInline(ab.b + 8, f13);
    f2 = PPC_PsMadds1Inline(f8, f4, f2);
    f0b = PPC_PsMadds1Inline(f9, f4, f0b);
    f2 = PPC_PsMadds0Inline(f10, f5, f2);
    PpcStorePairPsqFloatToHostInline(ab.b + 24, f15);
    f0b = PPC_PsMadds0Inline(f11, f5, f0b);
    PpcStorePairPsqFloatToHostInline(ab.b + 32, f2);
    f0b = PPC_PsMadds1Inline(f31, f5, f0b);
    PpcStorePairPsqFloatToHostInline(ab.b + 40, f0b);
}

} // namespace RhfNative
#endif
