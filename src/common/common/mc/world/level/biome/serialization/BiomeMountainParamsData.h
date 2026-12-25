#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BiomeMountainParamsData {
public:
    // member variables
    // NOLINTBEGIN
    uint mSteepBlock;
    bool mNorthSlopes;
    bool mSouthSlopes;
    bool mWestSlopes;
    bool mEastSlopes;
    bool mTopSlideEnabled;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeMountainParamsData() = default;
    // NOLINTEND
};
