#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ServerInstance;
// clang-format on

namespace LocalServerLauncher {

struct ServerLaunchResult {
public:
    // member variables
    // NOLINTBEGIN
    bool                                mServerProcessInitializedOK;
    bool                                mNewLevel;
    bool                                mEarlyOut;
    bool                                mTriedToInitializeServer;
    ::std::optional<bool>               mHasDestroyedGame;
    ::std::unique_ptr<::ServerInstance> mServerInstance;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerLaunchResult() = default;

    ServerLaunchResult(::LocalServerLauncher::ServerLaunchResult&&) = default;

    ~ServerLaunchResult() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ServerLaunchResult& operator=(ServerLaunchResult const&);
    ServerLaunchResult(ServerLaunchResult const&);
#endif
    // NOLINTEND
};

} // namespace LocalServerLauncher
