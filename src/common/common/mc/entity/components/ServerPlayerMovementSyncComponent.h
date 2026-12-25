#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_components/ActorDataBoundingBoxComponent.h"
#include "mc/deps/vanilla_components/ActorDataFlagComponent.h"
#include "mc/deps/vanilla_components/MovementAttributesComponent.h"
#include "mc/legacy/ActorUniqueID.h"

struct ServerPlayerMovementSyncComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                 mActorID;
    ::ActorDataFlagComponent        mActorDataFlag;
    ::ActorDataBoundingBoxComponent mActorDataBoundingBox;
    ::MovementAttributesComponent   mMovementAttributes;
    bool                            mIsFlying;
    // NOLINTEND
};
