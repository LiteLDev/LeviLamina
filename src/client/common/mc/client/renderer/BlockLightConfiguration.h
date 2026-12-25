#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockLightConfiguration {
public:
    // BlockLightConfiguration inner types declare
    // clang-format off
    struct BlockLightParameters;
    // clang-format on

    // BlockLightConfiguration inner types define
    struct BlockLightParameters {};
};

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator==(::BlockLightConfiguration const&, ::BlockLightConfiguration const&);
#endif
// NOLINTEND
