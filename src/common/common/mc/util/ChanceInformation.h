#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Random;
#endif
// clang-format on

class ChanceInformation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkf3c32b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool isValid() const;

    MCNAPI bool roll(::Random& random) const;

    MCNAPI void set(float value);

    MCNAPI void set(uint numerator, uint denominator);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChanceInformation& operator=(ChanceInformation const&);
    ChanceInformation();
#endif
    // NOLINTEND
};
