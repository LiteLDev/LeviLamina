#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class NpcComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class NpcDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::Json::Value mNPCData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void initialize(::EntityContext& entity, ::NpcComponent& component) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    buildSchema(::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::NpcDefinition>>& root);
    // NOLINTEND
};
