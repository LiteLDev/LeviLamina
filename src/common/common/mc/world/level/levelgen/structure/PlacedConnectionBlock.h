#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/PlacementConnectionHandleType.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct PlacedConnectionBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Block const*> mBlock;
    ::PlacementConnectionHandleType mType;
    // NOLINTEND
};
