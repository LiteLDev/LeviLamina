#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class DamageSensorComponent;
class EntityContext;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct DamageSensorTrigger;
// clang-format on

class DamageSensorDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::DamageSensorTrigger> mTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addDamageSensorTrigger(::DamageSensorTrigger const& trigger);

    MCNAPI void initialize(::EntityContext& entity, ::DamageSensorComponent& component) const;

    MCNAPI void uninitialize(::EntityContext& entity, ::DamageSensorComponent& component) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::DamageSensorDefinition>>& root
    );
    // NOLINTEND
};
