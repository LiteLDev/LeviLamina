#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct NoiseBlockSpecifier {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string             mNoise;
    float                     mThreshold;
    ::SharedTypes::FloatRange mRange;
    ::Block const*            mBlock;
    // NOLINTEND
};
