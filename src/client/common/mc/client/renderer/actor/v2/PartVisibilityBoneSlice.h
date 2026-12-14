#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PartVisibilityBoneSlice {
public:
    // member variables
    // NOLINTBEGIN
    uint                      mPartVisibilityIndex;
    uint                      mBoneOffset;
    ::gsl::span<ushort const> mPartVisibilityOffsets;
    // NOLINTEND
};
