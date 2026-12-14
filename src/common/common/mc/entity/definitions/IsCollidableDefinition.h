#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
#if defined(LL_PLAT_A)
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
#endif
// clang-format on

struct IsCollidableDefinition {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void initialize(::EntityContext& entity) const;

#if defined(LL_PLAT_A)
    MCNAPI void uninitialize(::EntityContext& entity) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::IsCollidableDefinition>>& root
    );
#endif
    // NOLINTEND
};
