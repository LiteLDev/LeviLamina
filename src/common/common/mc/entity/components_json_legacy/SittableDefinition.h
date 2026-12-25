#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class SitComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class SittableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionTrigger mOnSit;
    ::ActorDefinitionTrigger mOnStand;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void uninitialize(::EntityContext& entity, ::SitComponent&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SittableDefinition>>& root
    );
    // NOLINTEND
};
