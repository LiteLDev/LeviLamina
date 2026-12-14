#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_50 {

struct CollisionBoxComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mWidth;
    float mHeight;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_HEIGHT();

    MCNAPI static float const& DEFAULT_WIDTH();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
