#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/vanilla_components/ActorDataBoundingBoxComponent.h"
#include "mc/deps/vanilla_components/ActorDataFlagComponent.h"
#include "mc/deps/vanilla_components/MovementAttributesComponent.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
struct ActorUniqueIDComponent;
// clang-format on

struct ClientMovementPredictionSyncPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDataFlagComponent        mActorDataFlag;
    ::ActorDataBoundingBoxComponent mActorBoundingBox;
    ::MovementAttributesComponent   mMovementAttributes;
    ::ActorUniqueID                 mActorID;
    bool                            mIsFlying;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ClientMovementPredictionSyncPacketPayload() = default;

    ClientMovementPredictionSyncPacketPayload(
        ::ActorDataFlagComponent const&,
        ::ActorDataBoundingBoxComponent const&,
        ::MovementAttributesComponent const&,
        ::ActorUniqueIDComponent const&,
        bool
    );
    // NOLINTEND
};
