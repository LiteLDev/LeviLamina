#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityContext;
class TameableComponent;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct ActorDefinitionTameItem;
// clang-format on

class TameableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                    mTameChance;
    ::std::vector<::ActorDefinitionTameItem> mTameItems;
    ::ActorDefinitionTrigger                 mOnTame;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TameableDefinition();
#endif

    MCNAPI void addTamingItem(::ActorDefinitionTameItem const& tameItem);

    MCNAPI void addTamingItemByName(::std::string const& name);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::TameableComponent& component) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TameableDefinition() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::TameableDefinition>>& root
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
