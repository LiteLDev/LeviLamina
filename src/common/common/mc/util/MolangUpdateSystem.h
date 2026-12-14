#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityRegistry;
#endif
// clang-format on

class MolangUpdateSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void tick(::EntityRegistry& registry) /*override*/;

    virtual ~MolangUpdateSystem() /*override*/ = default;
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
