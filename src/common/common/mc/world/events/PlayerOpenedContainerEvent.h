#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/BlockPos.h"

struct PlayerOpenedContainerEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef                             mPlayer;
    ::SharedTypes::Legacy::ContainerType        mContainerType;
    ::std::variant<::BlockPos, ::ActorUniqueID> mOwner;
    // NOLINTEND
};
