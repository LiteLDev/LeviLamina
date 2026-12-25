#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#include "mc/deps/ecs/systems/ITickingSystem.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/entity/systems/OnFireSystem.h"
#endif

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class EntityContext;
class EntityRegistry;
struct AbilitiesComponent;
struct OnFireComponent;
template <typename T0> class Optional;
// clang-format on

#if !defined(LL_PLAT_A)
class OnFireServerSystem : public ::OnFireSystem
#else
class OnFireServerSystem
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

    virtual ~OnFireServerSystem() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _tickServer(
        ::EntityContext&                       entity,
        ::ActorOwnerComponent&                 actorOwnerComponent,
        ::OnFireComponent&                     onFireComponent,
        ::Optional<::AbilitiesComponent const> abilities
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::EntityRegistry& registry);
    // NOLINTEND
};
