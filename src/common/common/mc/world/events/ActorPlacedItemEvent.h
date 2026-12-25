#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemInstance.h"

struct ActorPlacedItemEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef      mEntity;
    ::ItemInstance const mItem;
    // NOLINTEND
};
