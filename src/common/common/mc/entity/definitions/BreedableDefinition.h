#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/brstd/flat_map.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
class ActorDefinitionTrigger;
#if defined(LL_PLAT_A)
class BreedableComponent;
class EntityContext;
#endif
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct ActorDefinitionBreedItem;
struct ActorDefinitionIdentifier;
struct EnvironmentRequirement;
// clang-format on

class BreedableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::brstd::flat_map<
        ::ActorDefinitionIdentifier,
        ::ActorDefinitionTrigger,
        ::std::less<::ActorDefinitionIdentifier>,
        ::std::vector<::ActorDefinitionIdentifier>,
        ::std::vector<::ActorDefinitionTrigger>>
                                              mBreedsWith;
    ::std::vector<::ActorDefinitionBreedItem> mBreedItems;
    ::std::vector<::EnvironmentRequirement>   mEnvironmentRequirements;
    ::ActorFilterGroup                        mLoveFilter;
    bool                                      mTame;
    bool                                      mAllowSitting;
    bool                                      mCausesPregnancy;
    bool                                      mRequireFullHealth;
    float                                     mExtraChance;
    float                                     mBreedCooldownTimeSeconds;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BreedableDefinition();
#endif

    MCNAPI void addBreedItem(::ActorDefinitionBreedItem const& breedItem);

    MCNAPI void addBreedItemByName(::std::string const& itemName);

    MCNAPI void addEnvironmentRequirement(::EnvironmentRequirement const& envReq);

#if defined(LL_PLAT_A)
    MCNAPI void initialize(::EntityContext&, ::BreedableComponent& component) const;

    MCNAPI ~BreedableDefinition();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BreedableDefinition() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void buildSchema(
        ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::BreedableDefinition>>& root
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
