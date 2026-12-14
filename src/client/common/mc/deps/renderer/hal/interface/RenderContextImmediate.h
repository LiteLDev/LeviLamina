#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class RenderContext; }
#endif
// clang-format on

namespace mce {

class RenderContextImmediate {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool exists();

    MCNAPI static ::mce::RenderContext& get();
#endif
    // NOLINTEND
};

} // namespace mce
