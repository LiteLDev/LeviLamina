#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class BaseGameVersion;
#if !defined(LL_PLAT_S)
class BlockSource;
#endif
class ItemStack;
#if defined(LL_PLAT_A)
class Player;
#endif
#if !defined(LL_PLAT_S)
class Vec3;
#endif
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
// clang-format on

namespace PlayerUtils {

// functions
// NOLINTBEGIN
MCNAPI bool canUseItemToIgnite(::ItemStack const& item, ::BaseGameVersion const& baseGameVersion);

#if !defined(LL_PLAT_S)
MCNAPI bool areMonstersNearby(::BlockSource& region, ::Vec3 const& position);
#endif

#if defined(LL_PLAT_A)
MCNAPI void addItem(::Player& player, ::ItemStack& item);

MCNAPI bool canAttackActor(::Player const& player, ::Actor const& actor);

MCNAPI ::mce::Color getPlayerColor(::Player const& player);

MCNAPI void onAttackAwardAchievements(::Player& player, float const damage);

MCNAPI bool willPlayerPushLoadingScreenForDimensionTransfer(::Player const& player);
#endif
// NOLINTEND

} // namespace PlayerUtils
