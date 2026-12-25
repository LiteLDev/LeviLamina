#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BribeableComponent;
class EntityContext;
#endif
class ItemDescriptor;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
// clang-format on

class BribeableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                           mBribeCooldown;
    ::std::vector<::ItemDescriptor> mBribeItems;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addBribeItem(::ItemDescriptor const& itemDescriptor);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::BribeableComponent& component) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BribeableDefinition>>& root
    );
    // NOLINTEND
};
