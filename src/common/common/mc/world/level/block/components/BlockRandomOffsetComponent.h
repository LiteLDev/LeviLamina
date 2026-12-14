#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class Vec3;
// clang-format on

class BlockRandomOffsetComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::FloatRange mRangeX;
    uint                      mStepsX;
    ::SharedTypes::FloatRange mRangeY;
    uint                      mStepsY;
    ::SharedTypes::FloatRange mRangeZ;
    uint                      mStepsZ;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BlockRandomOffsetComponent(
        ::SharedTypes::FloatRange rangeX,
        uint                      stepsX,
        ::SharedTypes::FloatRange rangeY,
        uint                      stepsY,
        ::SharedTypes::FloatRange rangeZ,
        uint                      stepsZ
    );
#endif

    MCNAPI ::Vec3 getRandomOffset(::BlockPos const& blockPos) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockRandomOffsetComponent(
        ::SharedTypes::FloatRange rangeX,
        uint                      stepsX,
        ::SharedTypes::FloatRange rangeY,
        uint                      stepsY,
        ::SharedTypes::FloatRange rangeZ,
        uint                      stepsZ
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockRandomOffsetComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::SharedTypes::FloatRange rangeX,
        uint                      stepsX,
        ::SharedTypes::FloatRange rangeY,
        uint                      stepsY,
        ::SharedTypes::FloatRange rangeZ,
        uint                      stepsZ
    );
#endif
    // NOLINTEND
};
