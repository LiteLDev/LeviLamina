#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/entity/components_json_legacy/GameEventMovementTrackingSettings.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class GameEventMovementTrackingComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Tick                                               mNextFlapTick;
    ::Vec3                                               mPrevPos;
    float                                                mStep;
    float                                                mNextStep;
    float                                                mMoveDist;
    bool                                                 mConsiderVerticalComponentForAmphibiousMovement;
    ::std::optional<::GameEventMovementTrackingSettings> mSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void initializeFromCode(::Actor& actor, bool considerVerticalComponentForAmphibiousMovement);
#endif

    MCNAPI void initializeFromData(::Actor& actor, ::GameEventMovementTrackingSettings settings);

#if defined(LL_PLAT_A)
    MCNAPI bool shouldEmitEntityMoveGameEvent();

    MCNAPI bool shouldEmitFlapGameEvent();

    MCNAPI bool shouldEmitSwimGameEvent();
#endif
    // NOLINTEND
};
