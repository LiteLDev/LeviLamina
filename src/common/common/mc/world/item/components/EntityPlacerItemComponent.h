#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/item/components/NetworkedItemComponent.h"
#include "mc/world/level/block/BlockDescriptor.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/storage/AllExperiments.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_A)
class BlockSource;
#endif
class ComponentItem;
#if !defined(LL_PLAT_A)
class Container;
#endif
class ItemStack;
class SemVersion;
#if !defined(LL_PLAT_A)
class Vec3;
#endif
namespace SharedTypes::v1_20_50 { struct EntityPlacerItemComponent; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

class EntityPlacerItemComponent : public ::NetworkedItemComponent<::EntityPlacerItemComponent> {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorDefinitionIdentifier      mIdentifier;
    ::std::vector<::BlockDescriptor> mAllowedUseBlocks;
    ::std::vector<::BlockDescriptor> mAllowedDispenseBlocks;
    bool                             mCanUseOnMonsterSpawners;
    bool                             mShouldContentErrorWithoutLiquidClipped;
    ::Bedrock::PubSub::Subscription  mOnUseOnSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void handleVersionBasedInitialization(::SemVersion const& originalJsonVersion) /*override*/;

    virtual void _initializeComponent(::ComponentItem& owner) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~EntityPlacerItemComponent() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~EntityPlacerItemComponent() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit EntityPlacerItemComponent(::SharedTypes::v1_20_50::EntityPlacerItemComponent component);

    MCNAPI bool dispense(::BlockSource& region, ::Container& container, int slot, ::Vec3 const& pos, uchar face) const;

    MCNAPI ::EntityPlacerItemComponent& operator=(::EntityPlacerItemComponent&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setActorCustomName(::Actor& actor, ::ItemStack const& item) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EntityPlacerItemComponent() = default;

#if defined(LL_PLAT_A)
    explicit EntityPlacerItemComponent(::SharedTypes::v1_20_50::EntityPlacerItemComponent component);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityPlacerItemComponent& operator=(EntityPlacerItemComponent const&);
    EntityPlacerItemComponent(EntityPlacerItemComponent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _setActorCustomName(::Actor& actor, ::ItemStack const& item);

    MCNAPI static void bindType(
        ::cereal::ReflectionCtx&               ctx,
        ::std::vector<::AllExperiments> const& requiredToggles,
        ::std::optional<::SemVersion>          releasedMinFormatVersion
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_20_50::EntityPlacerItemComponent component);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $handleVersionBasedInitialization(::SemVersion const& originalJsonVersion);

    MCNAPI void $_initializeComponent(::ComponentItem& owner);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
