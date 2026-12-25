#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
struct SummonSpellStage;
// clang-format on

struct SummonSpellData {
public:
    // member variables
    // NOLINTBEGIN
    float                                  minActivationRange;
    float                                  maxActivationRange;
    int                                    cooldownTime;
    float                                  weight;
    ::ActorFilterGroup                     targetFilter;
    float                                  castDuration;
    bool                                   doCastingAnimation;
    int                                    particleColor;
    ::std::vector<::SummonSpellStage>      stages;
    ::SharedTypes::Legacy::LevelSoundEvent startSound;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~SummonSpellData();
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
