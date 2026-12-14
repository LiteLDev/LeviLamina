#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

class TintMapColor {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::mce::Color, 4> colors;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::TintMapColor const& rhs) const;
#endif

    MCNAPI bool operator==(::TintMapColor const& rhs) const;
    // NOLINTEND
};
