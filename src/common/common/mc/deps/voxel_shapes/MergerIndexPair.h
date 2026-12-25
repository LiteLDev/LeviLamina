#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace VoxelShapes {

struct MergerIndexPair {
public:
    // member variables
    // NOLINTBEGIN
    schar first;
    schar second;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MergerIndexPair(schar, schar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MergerIndexPair();
    // NOLINTEND
};

} // namespace VoxelShapes
