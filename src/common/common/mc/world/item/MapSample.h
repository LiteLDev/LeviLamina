#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct MapSample {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::Color   mColor;
    ::Block const* mBlock;
    short          mHeight;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MapSample() = default;

    MapSample(::mce::Color const&, ::Block const&, short);
    // NOLINTEND
};
