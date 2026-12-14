#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
struct SendEventStage;
// clang-format on

struct SendEventData {
public:
    // member variables
    // NOLINTBEGIN
    float                                  minActivationRange;
    float                                  maxActivationRange;
    int                                    cooldownTime;
    int                                    castDuration;
    float                                  weight;
    bool                                   doCastingAnimation;
    bool                                   lookAtTarget;
    int                                    particleColor;
    ::ActorFilterGroup                     targetFilter;
    ::SharedTypes::Legacy::LevelSoundEvent startSound;
    ::std::vector<::SendEventStage>        stages;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SendEventData();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
