#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/redstone/circuit/components/RedstoneLogicExecutionFlags.h"

// auto generated forward declare list
// clang-format off
class BaseCircuitComponent;
// clang-format on

struct ChunkCircuitComponentList {
public:
    // ChunkCircuitComponentList inner types declare
    // clang-format off
    struct Item;
    // clang-format on

    // ChunkCircuitComponentList inner types define
    struct Item {
    public:
        // member variables
        // NOLINTBEGIN
        ::BaseCircuitComponent*       mComponent;
        ::BlockPos                    mPos;
        ::RedstoneLogicExecutionFlags cachedExecutionFlags;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                             bShouldEvaluate;
    ::std::vector<::ChunkCircuitComponentList::Item> mComponents;
    // NOLINTEND
};
