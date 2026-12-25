#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
template <uint T0> class DividedPos2d;
// clang-format on

class IPreliminarySurfaceProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IPreliminarySurfaceProvider() = default;

    virtual ::std::optional<short> getPreliminarySurfaceLevel(::DividedPos2d<4> worldQuartPos) const = 0;
    // NOLINTEND
};
