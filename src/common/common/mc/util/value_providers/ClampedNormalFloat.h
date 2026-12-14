#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Random;
// clang-format on

namespace ValueProviders {

struct ClampedNormalFloat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbb7cc3;
    ::ll::UntypedStorage<4, 4> mUnkd23deb;
    ::ll::UntypedStorage<4, 4> mUnk351973;
    ::ll::UntypedStorage<4, 4> mUnk84621f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI float generateNext(::Random& random) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClampedNormalFloat& operator=(ClampedNormalFloat const&);
    ClampedNormalFloat();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float generateNext(::Random& random, float mean, float deviation, float min, float max);
#endif
    // NOLINTEND
};

} // namespace ValueProviders
