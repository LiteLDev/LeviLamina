#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
class AgentCommandComponent;
class EntityContext;
class EntityRegistry;
#if !defined(LL_PLAT_A)
namespace AgentComponents { class CommandCooldown; }
#endif
// clang-format on

class AgentCommandSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::EntityRegistry& registry) /*override*/;

    virtual ~AgentCommandSystem() /*override*/ = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void cleanUp(::EntityContext& agent, float waitingPeriod);

    MCNAPI static void initialize(::EntityContext& entity);

#if !defined(LL_PLAT_A)
    MCNAPI static void tickAgentCooldown(::EntityContext& entity, ::AgentComponents::CommandCooldown& waitComp);
#endif

    MCNAPI static void tickLegacy(::EntityContext& entity, ::AgentCommandComponent& agentComp);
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
