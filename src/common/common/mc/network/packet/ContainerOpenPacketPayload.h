#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/ContainerID.h"
#include "mc/world/level/BlockPos.h"

struct ContainerOpenPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID                        mContainerId;
    ::SharedTypes::Legacy::ContainerType mType;
    ::BlockPos                           mPos;
    ::ActorUniqueID                      mEntityUniqueID;
    // NOLINTEND
};
