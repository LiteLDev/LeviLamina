#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/local_server_launcher/GameDependenciesContext.h"
#include "mc/client/game/local_server_launcher/GameInterfaceContext.h"

// auto generated forward declare list
// clang-format off
namespace LocalServerLauncher { class ILocalServerLauncherImpl; }
namespace LocalServerLauncher { class IServerInstanceBuilder; }
namespace LocalServerLauncher { struct ServerLaunchResult; }
// clang-format on

namespace LocalServerLauncher {

class LocalServerTaskContext : public ::LocalServerLauncher::GameDependenciesContext,
                               public ::LocalServerLauncher::GameInterfaceContext {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                              mExpectedComplete;
    ::gsl::not_null<::std::unique_ptr<::LocalServerLauncher::IServerInstanceBuilder>> mServerBuilder;
    ::gsl::not_null<::std::shared_ptr<::LocalServerLauncher::ServerLaunchResult>>     mResult;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LocalServerTaskContext() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LocalServerTaskContext(::LocalServerLauncher::ILocalServerLauncherImpl&);

    LocalServerTaskContext(::LocalServerLauncher::LocalServerTaskContext&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalServerTaskContext& operator=(LocalServerTaskContext const&);
    LocalServerTaskContext();
    LocalServerTaskContext(LocalServerTaskContext const&);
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

    MCNAPI static void** $vftableForGameInterfaceContext();
#endif
    // NOLINTEND
};

} // namespace LocalServerLauncher
