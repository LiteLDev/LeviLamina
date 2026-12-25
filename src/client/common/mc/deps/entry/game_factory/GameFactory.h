#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/platform/brstd/move_only_function.h"
#endif

// auto generated forward declare list
// clang-format off
class IMinecraftGame;
namespace GameFactory { struct GameOptions; }
// clang-format on

namespace GameFactory {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::brstd::move_only_function<::std::unique_ptr<::IMinecraftGame>()>
createGameFactory(::GameFactory::GameOptions&& ops);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::IMinecraftGame> createGame(::GameFactory::GameOptions&& ops);
#endif
// NOLINTEND

} // namespace GameFactory
