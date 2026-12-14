#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct JumpDataDefinition; }
#endif
// clang-format on

class JumpData {
public:
    // member variables
    // NOLINTBEGIN
    float mDistanceScale;
    float mHeight;
    int   mJumpDelay;
    int   mAnimDuration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JumpData(float distanceScale, float height, int jumpDelay, int animDuration);

    MCNAPI int getAnimDuration() const;

    MCNAPI float getDistanceScale() const;

    MCNAPI float getHeight() const;

    MCNAPI int getJumpDelay() const;

    MCNAPI void initialize(::SharedTypes::v1_26_40::JumpDataDefinition const& jumpData);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JumpData(float distanceScale, float height, int jumpDelay, int animDuration);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    JumpData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(float distanceScale, float height, int jumpDelay, int animDuration);
#endif
    // NOLINTEND
};
