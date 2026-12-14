#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace LocalServerLauncher { class ILocalServerLauncherImpl; }
namespace LocalServerLauncher { struct GameDependencies; }
// clang-format on

namespace LocalServerLauncher {

class GameDependenciesContext {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::std::unique_ptr<::LocalServerLauncher::GameDependencies>> mGameDependencies;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameDependenciesContext();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GameDependenciesContext(::LocalServerLauncher::ILocalServerLauncherImpl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameDependenciesContext();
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
