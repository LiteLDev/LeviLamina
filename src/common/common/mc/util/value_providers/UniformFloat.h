#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
#endif
// clang-format on

namespace ValueProviders {

struct UniformFloat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk65d51a;
    ::ll::UntypedStorage<4, 4> mUnkfbd51a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float generateNext(::Random& random) const;
#endif
    // NOLINTEND
};

} // namespace ValueProviders
