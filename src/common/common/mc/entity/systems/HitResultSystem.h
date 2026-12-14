#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class EntityRegistry;
class HitResult;
class HitResultComponent;
#endif
// clang-format on

struct HitResultSystem : public ::ITickingSystem {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void tick(::EntityRegistry& registry) /*override*/;

    virtual ~HitResultSystem() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void tickPlayerInput(
        ::HitResultComponent& hitResults,
        ::HitResult const&    currentSolidResult,
        ::HitResult const&    currentLiquidHitResult
    );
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
