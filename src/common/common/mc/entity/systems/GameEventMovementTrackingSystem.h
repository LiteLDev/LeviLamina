#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class EntityRegistry;
class GameEventMovementTrackingComponent;
struct RailMovementComponent;
template <typename T0> class Optional;
// clang-format on

class GameEventMovementTrackingSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

    virtual ~GameEventMovementTrackingSystem() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tickGameEventMovementTrackingComponent(
        ::ActorOwnerComponent&                    actorOwnerComponent,
        ::GameEventMovementTrackingComponent&     gameEventMovementTrackingComponent,
        ::Optional<::RailMovementComponent const> railMovementComponent
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::EntityRegistry& registry);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
