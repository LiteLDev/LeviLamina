#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemAcquisitionMethod.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct ActorBeforeAcquireItemEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&                mActor;
    ::Actor&                mItem;
    int                     mAmountAcquired;
    ::ItemAcquisitionMethod mAcquireMethod;
    ::WeakEntityRef         mSecondaryActorContext;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorBeforeAcquireItemEvent& operator=(ActorBeforeAcquireItemEvent const&);
    ActorBeforeAcquireItemEvent();
#endif
    // NOLINTEND
};
