#pragma once

#include "mc/_HeaderOutputPredefine.h"

class CameraFadeAnimation {
public:
    // CameraFadeAnimation inner types declare
    // clang-format off
    struct Keyframe;
    // clang-format on

    // CameraFadeAnimation inner types define
    struct Keyframe {
    public:
        // member variables
        // NOLINTBEGIN
        float mTime;
        float mValue;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::CameraFadeAnimation::Keyframe> mKeyframes;
    float                                          mCurrentValue;
    float                                          mElapsedTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void _addKeyframe(float time, float value);

    MCNAPI void addFade(float inTime, float requestedHoldTime, float outTime, float targetAlpha);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void advanceTime(float deltaTime);

    MCNAPI float getCurrentValue() const;

    MCNAPI bool isActive() const;

    MCNAPI void reset();
#endif
    // NOLINTEND
};
