#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#include "mc/world/item/ItemInstance.h"

struct ActorEquippedArmorEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef                  mEntity;
    ::ItemInstance const             mArmor;
    ::SharedTypes::Legacy::ArmorSlot mSlot;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActorEquippedArmorEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
