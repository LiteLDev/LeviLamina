#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
class ItemStack;
class ItemUseInventoryTransaction;
#endif
class Player;
#if defined(LL_PLAT_A)
namespace GameModeExt { struct MessengerFactory; }
#endif
struct IGameModeMessenger;
// clang-format on

namespace GameModeExt {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::IGameModeMessenger> createServerMessenger(::Player& player);

MCNAPI ::std::unique_ptr<::IGameModeMessenger> createServerMessengerWithServerAuthBlockBreaking(::Player& player);

#if !defined(LL_PLAT_S)
MCNAPI ::std::unique_ptr<::IGameModeMessenger> createClientMessenger(::Player& player);

MCNAPI ::std::unique_ptr<::IGameModeMessenger> createClientMessengerWithServerAuthBlockBreaking(::Player& player);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::GameModeExt::MessengerFactory createClientMessengerFactory();

MCNAPI bool _wrapLegacyTransaction(
    ::Player&                                                   player,
    ::BlockPos const&                                           pos,
    uchar                                                       face,
    ::std::function<bool(::std::optional<::ItemStack>&)> const& tryDestroy,
    ::ItemUseInventoryTransaction&                              transaction
);

MCNAPI ::GameModeExt::MessengerFactory createServerMessengerFactory();
#endif
// NOLINTEND

} // namespace GameModeExt
