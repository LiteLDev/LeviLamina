#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/phys/HitResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct ProjectileHitEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor&          mProjectile;
    ::HitResult const mHitResult;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProjectileHitEvent& operator=(ProjectileHitEvent const&);
    ProjectileHitEvent();
#endif
    // NOLINTEND
};
