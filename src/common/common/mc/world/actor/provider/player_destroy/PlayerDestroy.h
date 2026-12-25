#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class EntityContext;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
namespace PlayerDestroy { struct DestroyProgressContext; }
struct PlayerDestroyProgressCacheComponent;
// clang-format on

namespace PlayerDestroy {

// functions
// NOLINTBEGIN
MCNAPI float getDestroyProgress(::PlayerDestroy::DestroyProgressContext& context);

MCNAPI float getDestroySpeed(::PlayerDestroy::DestroyProgressContext& context);

MCNAPI ::PlayerDestroyProgressCacheComponent& initializePlayer(::EntityContext& provider);

#if defined(LL_PLAT_A)
MCNAPI bool canDestroyOptimally(::Block const& block, ::ItemStack const& selectedItem);
#endif
// NOLINTEND

} // namespace PlayerDestroy
