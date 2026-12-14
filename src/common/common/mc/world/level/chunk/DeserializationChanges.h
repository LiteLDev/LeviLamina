#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
struct BlockDifference;
struct HeightDifference;
// clang-format on

struct DeserializationChanges {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::BlockPos, ::BlockDifference> blockChangesMap;
    ::std::vector<::HeightDifference>                   heightChanges;
    // NOLINTEND
};
