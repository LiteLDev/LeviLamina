#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct AttackCooldownComponent;
// clang-format on

class AttackCooldownDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionTrigger mOnAttackCooldownComplete;
    ::FloatRange             mCooldownTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void initialize(::EntityContext& entity, ::AttackCooldownComponent& cooldownComponent) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::AttackCooldownDefinition>>& root
    );
    // NOLINTEND
};
