#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ScrollbarDynamics {
public:
    // ScrollbarDynamics inner types declare
    // clang-format off
    class TargetPosDeltaSim;
    // clang-format on

    // ScrollbarDynamics inner types define
    class TargetPosDeltaSim {
    public:
        // member variables
        // NOLINTBEGIN
        float mAccumulatedDelta;
        float mTimeAccumulator;
        float mInterpStart;
        float mInterpEnd;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                  mCurrentPosition;
    float                                  mLastPosition;
    float                                  mCurrentVelocity;
    float                                  mMeasuredVelocity;
    float                                  mLastSampledPosition;
    float                                  mForces;
    float                                  mMinRange;
    float                                  mMaxRange;
    float                                  mMaxDisplacementPastMinMax;
    float                                  mTargetPosition;
    float                                  mTargetVelocity;
    float                                  mTargetPosDelta;
    bool                                   mTargetPositionActive;
    ::ScrollbarDynamics::TargetPosDeltaSim mPosDeltaSim;
    bool                                   mFinishFlick;
    float                                  mTargetPntMovedDist;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void adjustTargetPos(float delta);

    MCNAPI float getCurrentPos() const;

    MCNAPI float getLastPos();

    MCNAPI float getMaxRange() const;

    MCNAPI bool isMoving();

    MCNAPI void resetVelocitySampling(float pos);

    MCNAPI void setMaxDisplacementPastMinMax(float displacement);

    MCNAPI void setMinMaxRange(float min, float max);

    MCNAPI void setPos(float pos);

    MCNAPI void setTargetPointActive(bool active);

    MCNAPI float targetPointMovedDistance();

    MCNAPI void update(float dt);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScrollbarDynamics() = default;

    ~ScrollbarDynamics() = default;
    // NOLINTEND
};
