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
#if defined(LL_PLAT_A)
    MCNAPI ~ActorEquippedArmorEvent();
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
