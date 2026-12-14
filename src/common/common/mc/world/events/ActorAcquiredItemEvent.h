#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemAcquisitionMethod.h"
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct ActorAcquiredItemEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                mActor;
    ::ItemInstance const    mItem;
    int                     mAmountAcquired;
    ::ItemAcquisitionMethod mAcquireMethod;
    ::WeakEntityRef         mSecondaryActorContext;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorAcquiredItemEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorAcquiredItemEvent& operator=(ActorAcquiredItemEvent const&);
    ActorAcquiredItemEvent();
    ActorAcquiredItemEvent(ActorAcquiredItemEvent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
