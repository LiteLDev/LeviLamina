#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class EntityRegistry;
#endif
// clang-format on

class DayCycleEventSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ~DayCycleEventSystem() /*override*/ = default;

    virtual void tick(::EntityRegistry&) /*override*/;
#endif
    // NOLINTEND
};
