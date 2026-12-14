#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class EntityContext;
class ItemStack;
struct PlayerDestroyProgressCacheComponent;
// clang-format on

namespace PlayerDestroy {

struct DestroyProgressContext {
public:
    // member variables
    // NOLINTBEGIN
    ::EntityContext const&                 provider;
    ::Block const&                         block;
    ::ItemStack const&                     selectedItem;
    ::PlayerDestroyProgressCacheComponent& progressCache;
    bool const                             isRiding;
    bool const                             isOnGround;
    bool const                             isFlying;
    bool const                             actorIsUnderWater;
    bool const                             actorHasAquaAffinityArmor;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DestroyProgressContext& operator=(DestroyProgressContext const&);
    DestroyProgressContext();
#endif
    // NOLINTEND
};

} // namespace PlayerDestroy
