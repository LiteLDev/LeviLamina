#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/EntityNetId.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

struct RemoveVolumeEntityPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::DimensionType mDimensionType;
    ::EntityNetId   mEntityNetId;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RemoveVolumeEntityPacketPayload() = default;

    explicit RemoveVolumeEntityPacketPayload(::EntityContext&);
    // NOLINTEND
};
