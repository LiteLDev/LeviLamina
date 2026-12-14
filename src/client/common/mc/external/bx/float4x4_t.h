#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/bx/simd128_langext_t.h"
#endif

namespace bx {

struct float4x4_t {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    float col[4][4];
#endif
#if defined(LL_PLAT_A)
    ::bx::simd128_langext_t col[4];
#endif
    // NOLINTEND
};

} // namespace bx
