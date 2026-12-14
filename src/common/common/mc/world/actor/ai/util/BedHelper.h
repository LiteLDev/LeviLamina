#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec3;
#endif
// clang-format on

class BedHelper {
public:
    // member variables
    // NOLINTBEGIN
    float mNorthDir;
    float mSouthDir;
    float mWestDir;
    float mEastDir;
    float mBedOffsetX;
    float mBedOffsetZ;
    float mMobOffsetWestX;
    float mMobOffsetEastX;
    float mMobOffsetSouthZ;
    float mMobOffsetNorthZ;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI float getBedRotation(int direction) const;

    MCNAPI void setBedPositionOffsets(int direction, float& mobOffsetX, float& mobOffsetZ, ::Vec3& bedOffset);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BedHelper(int, int, int, int, float, float, float, float);

    BedHelper(int, int, int, int, float, float, float, float, float, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BedHelper();
    // NOLINTEND
};
