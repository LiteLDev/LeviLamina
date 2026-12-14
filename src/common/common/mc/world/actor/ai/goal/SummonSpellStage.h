#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_26_40/actor/SummonActorGoalDefinition.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"

struct SummonSpellStage {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SummonShape  shape;
    ::SharedTypes::v1_26_40::SummonActorGoalDefinition::SummonTarget target;
    float                                                            size;
    int                                                              baseDelay;
    int                                                              delayPerSummoning;
    int                                                              summonCap;
    float                                                            summonCapRadius;
    ::ActorDefinitionIdentifier                                      entityIdentifier;
    int                                                              entityLifespan;
    int                                                              entityCount;
    ::SharedTypes::Legacy::LevelSoundEvent                           stageSoundEvent;
    ::std::string                                                    summonEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~SummonSpellStage();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
