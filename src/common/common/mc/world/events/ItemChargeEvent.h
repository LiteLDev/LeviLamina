#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemInstance.h"

struct ItemChargeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance  mItemInstance;
    ::WeakEntityRef mActor;
    int             mUseDuration;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ItemChargeEvent();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemChargeEvent() = default;

    ItemChargeEvent(::ItemInstance const&, ::WeakEntityRef, int);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
