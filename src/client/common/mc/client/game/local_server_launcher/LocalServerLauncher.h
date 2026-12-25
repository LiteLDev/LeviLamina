#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { template <typename T0> class PathBuffer; }
namespace LocalServerLauncher { class GameDependenciesContext; }
namespace LocalServerLauncher { class ILocalServerLauncherImpl; }
namespace LocalServerLauncher { class LocalServerTaskContext; }
namespace LocalServerLauncher { struct ServerInitData; }
namespace ServerInitialization { class IServerInitializer; }
struct PackInstanceId;
// clang-format on

namespace LocalServerLauncher {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Threading::Async<::std::vector<::PackInstanceId>>
parseWorldPackIdType(::TaskGroup& taskGroup, ::Core::PathBuffer<::std::string>&& worldJsonPath);

MCNAPI ::Bedrock::Threading::Async<void>
refreshPacks(::std::shared_ptr<::LocalServerLauncher::GameDependenciesContext const> self);

MCNAPI ::Bedrock::Threading::Async<void> startLocalServer(
    ::std::shared_ptr<::LocalServerLauncher::ServerInitData>      serverInitData,
    ::LocalServerLauncher::ILocalServerLauncherImpl&              impl,
    ::std::unique_ptr<::ServerInitialization::IServerInitializer> initializer
);

MCNAPI ::Bedrock::Threading::Async<void> startLocalServer(
    ::std::shared_ptr<::LocalServerLauncher::ServerInitData>         serverInitData,
    ::std::shared_ptr<::LocalServerLauncher::LocalServerTaskContext> context,
    ::std::unique_ptr<::ServerInitialization::IServerInitializer>    initializer
);
// NOLINTEND

} // namespace LocalServerLauncher
