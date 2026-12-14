#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class LeashableComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct LeashablePreset;
// clang-format on

class LeashableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::LeashablePreset> mPresets;
    bool                             mCanBeCut;
    bool                             mCanBeStolen;
    bool                             mUnleashOnRemoval;
    ::ActorDefinitionTrigger         mOnLeash;
    ::ActorDefinitionTrigger         mOnUnleash;
    bool                             mOnUnleashInteractOnly;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void initialize(::EntityContext& entity, ::LeashableComponent& component) const;

    MCNAPI void uninitialize(::EntityContext& entity, ::LeashableComponent&) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::LeashableDefinition>>& root
    );
    // NOLINTEND
};
