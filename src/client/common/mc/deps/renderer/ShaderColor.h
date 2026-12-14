#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

class ShaderColor {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color color;
    bool         dirty;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void setColor(::mce::Color const& color);
#endif
    // NOLINTEND
};
