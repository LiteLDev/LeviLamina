#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace LocalServerLauncher { class IGameInterface; }
namespace LocalServerLauncher { class ILocalServerLauncherImpl; }
// clang-format on

namespace LocalServerLauncher {

class GameInterfaceContext {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::LocalServerLauncher::IGameInterface>> mGameInterface;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameInterfaceContext();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GameInterfaceContext(::LocalServerLauncher::ILocalServerLauncherImpl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameInterfaceContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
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

} // namespace LocalServerLauncher
