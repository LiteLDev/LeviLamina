#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class ItemDescriptor;
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
struct ActorDefinitionFeedItem;
struct AgeableComponent;
// clang-format on

class AgeableDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                      mUnke422b3;
    ::ll::UntypedStorage<8, 64>                     mUnk44eb7c;
    ::ll::UntypedStorage<8, 24>                     mUnk5a8c41;
    ::ll::UntypedStorage<8, 24>                     mUnk91fbb3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnkdf3b77;
    ::ll::UntypedStorage<8, 24>                     mUnk3c4fcb;
    ::ll::UntypedStorage<8, 24>                     mUnkad2419;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnk99b26a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 96)> mUnk2a50cb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AgeableDefinition();

    MCNAPI void addDropItem(::ItemDescriptor const& itemDescriptor);

    MCNAPI void addFeedItem(::ActorDefinitionFeedItem const& feedItem);

    MCNAPI void addFeedItemByName(::std::string const& itemName);

    MCNAPI void addPauseGrowthItem(::ItemDescriptor const& itemDescriptor);

    MCNAPI void addResetGrowthItem(::ItemDescriptor const& itemDescriptor);

#if defined(LL_PLAT_A)
    MCNAPI bool canGrowUp() const;

    MCNAPI int getTicksAsBaby() const;
#endif

    MCNAPI void initialize(::EntityContext& entity, ::AgeableComponent& component) const;

#if defined(LL_PLAT_A)
    MCNAPI AgeableDefinition(::AgeableDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AgeableDefinition& operator=(AgeableDefinition const&);
    AgeableDefinition();
    AgeableDefinition(AgeableDefinition const&);
#endif

#if defined(LL_PLAT_A)
    AgeableDefinition& operator=(AgeableDefinition const&);
    AgeableDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void
    buildSchema(::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::AgeableDefinition>>& root);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AgeableDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
