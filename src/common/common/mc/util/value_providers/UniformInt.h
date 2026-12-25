#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
#endif
// clang-format on

namespace ValueProviders {

struct UniformInt {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk892db2;
    ::ll::UntypedStorage<4, 4> mUnkf32e7b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int generateNext(::Random& random) const;
#endif
    // NOLINTEND
};

} // namespace ValueProviders
