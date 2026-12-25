#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/interactions/IActorEventCoordinatorDependencies.h"
#include "mc/world/item/ItemUseMethod.h"

// auto generated forward declare list
// clang-format off
class ActorEventCoordinator;
class EntityContext;
class ItemStack;
// clang-format on

namespace Interactions {

class ActorEventCoordinatorDependencies : public ::Interactions::IActorEventCoordinatorDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf7883d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    sendActorUseItemEvent(::EntityContext& actor, ::ItemStack& item, ::ItemUseMethod useMethod) /*override*/;

    virtual ~ActorEventCoordinatorDependencies() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ActorEventCoordinatorDependencies(::ActorEventCoordinator&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorEventCoordinatorDependencies& operator=(ActorEventCoordinatorDependencies const&);
    ActorEventCoordinatorDependencies();
    ActorEventCoordinatorDependencies(ActorEventCoordinatorDependencies const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $sendActorUseItemEvent(::EntityContext& actor, ::ItemStack& item, ::ItemUseMethod useMethod);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Interactions
