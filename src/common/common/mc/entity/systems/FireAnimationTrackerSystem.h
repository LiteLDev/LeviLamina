#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ActorOwnerComponent;
class EntityContext;
#endif
class EntityRegistry;
#if !defined(LL_PLAT_S)
class FireAnimationTrackerComponent;
struct OnFireComponent;
struct TickingSystemWithInfo;
template <typename T0> class Optional;
#endif
// clang-format on

class FireAnimationTrackerSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~FireAnimationTrackerSystem() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _tickFireAnimationTrackerComponent(
        ::EntityContext&                    entity,
        ::ActorOwnerComponent&              actorOwnerComponent,
        ::FireAnimationTrackerComponent&    fireAnimationTrackerComponent,
        ::Optional<::OnFireComponent const> onFireComponent
    );

    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $tick(::EntityRegistry& registry);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
