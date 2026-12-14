#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"

struct VolumeMultiplier {
public:
    // VolumeMultiplier inner types declare
    // clang-format off
    struct EasingState;
    // clang-format on

    // VolumeMultiplier inner types define
    struct EasingState {
    public:
        // member variables
        // NOLINTBEGIN
        float        mStartValue;
        float        mTargetValue;
        float        mElapsedTime;
        float        mTotalTime;
        ::EasingType mEasingType;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                            mCurrentMultiplier;
    ::std::optional<::VolumeMultiplier::EasingState> mEasingState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool advanceTime(float elapsedTime);

    MCNAPI void setMultiplier(
        float        unclampedMultiplier,
        float        increaseTime,
        ::EasingType increaseEasing,
        float        decreaseTime,
        ::EasingType decreaseEasing
    );
#endif
    // NOLINTEND
};
