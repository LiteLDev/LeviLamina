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
class CameraShakeComponent;
class EntityContext;
#endif
class EntityRegistry;
#if !defined(LL_PLAT_S)
struct TickingSystemWithInfo;
#endif
// clang-format on

class CameraShakeSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~CameraShakeSystem() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void _tickComponent(
        ::EntityContext&        entity,
        ::ActorOwnerComponent&  actorOwnerComponent,
        ::CameraShakeComponent& cameraShakeComponent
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
