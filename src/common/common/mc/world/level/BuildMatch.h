#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/BlockPos.h"

struct BuildMatch {
public:
    // member variables
    // NOLINTBEGIN
    bool       mMatched;
    uchar      mForward;
    uchar      mUp;
    int        mNumPatterns;
    int        mPatternSize;
    int        mSubPatternIndex;
    int        mRowIndex;
    ::BlockPos mPattern;
    ::Vec3     mObjectPos;
    // NOLINTEND
};
