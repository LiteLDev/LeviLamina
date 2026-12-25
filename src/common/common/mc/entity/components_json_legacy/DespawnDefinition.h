#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components_json_legacy/DespawnFromDistanceData.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class DespawnDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorFilterGroup        mFilter;
    bool                      mRemoveChildActors;
    int                       mMinRangeInactivity;
    bool                      mDespawnFromInactivity;
    int                       mMinRangeDespawnChance;
    bool                      mDespawnFromChance;
    bool                      mDespawnFromSimulationEdge;
    ::DespawnFromDistanceData mDespawnFromDistanceData;
    bool                      mDespawnFromDistance;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    buildSchema(::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::DespawnDefinition>>& root);
    // NOLINTEND
};
