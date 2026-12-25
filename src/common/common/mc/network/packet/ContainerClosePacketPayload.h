#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/ContainerID.h"

struct ContainerClosePacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID                        mContainerId;
    ::SharedTypes::Legacy::ContainerType mContainerType;
    bool                                 mServerInitiatedClose;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContainerClosePacketPayload() = default;

    ContainerClosePacketPayload(::ContainerID, ::SharedTypes::Legacy::ContainerType, bool);
    // NOLINTEND
};
