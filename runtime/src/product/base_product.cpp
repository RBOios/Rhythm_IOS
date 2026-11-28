#include "runtime_product.h"
#include "generated/TitleRuntimeLayout.h"

namespace RuntimeProduct {

const Descriptor& Active() noexcept {
    static constexpr Descriptor descriptor{
        Kind::BaseGame,
        TitleRuntimeLayout::kDisplayName,
    };
    return descriptor;
}

} // namespace RuntimeProduct
