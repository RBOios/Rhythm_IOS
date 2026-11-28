#pragma once
#include <array>
#include <cstddef>
#include <cstdint>

namespace aurora::gx {
// Admission order bounds transient descriptor bookkeeping even when guest cache
// invalidations stop. Eviction only retires the descriptor, not shared pixels.
template <std::size_t Capacity>
class TextureObjectAdmissions {
  static_assert(Capacity > 0);
  std::array<std::uint32_t, Capacity> ids_{};
  std::size_t next_ = 0;
public:
  template <typename Retire>
  void admit(std::uint32_t id, Retire&& retire) {
    if (ids_[next_] != 0) retire(ids_[next_]);
    ids_[next_] = id;
    next_ = (next_ + 1) % Capacity;
  }
  void reset() { ids_.fill(0); next_ = 0; }
};
}
