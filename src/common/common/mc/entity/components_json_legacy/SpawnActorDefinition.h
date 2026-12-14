#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class SpawnActorComponent;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct SpawnActorParameters;
// clang-format on

class SpawnActorDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SpawnActorParameters> mSpawnParameters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void initialize(::EntityContext&, ::SpawnActorComponent& component) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SpawnActorDefinition>>& root
    );
    // NOLINTEND
};
