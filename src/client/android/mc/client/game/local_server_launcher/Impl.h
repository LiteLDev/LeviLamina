#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace LocalServerLauncher { class IGameInterface; }
namespace LocalServerLauncher { class IServerInstanceBuilder; }
namespace LocalServerLauncher::Impl { struct InterfaceDependencies; }
namespace LocalServerLauncher::Impl { struct ServerDependencies; }
// clang-format on

namespace LocalServerLauncher::Impl {

// functions
// NOLINTBEGIN
MCNAPI ::std::unique_ptr<::LocalServerLauncher::IGameInterface>
createGameInterface(::LocalServerLauncher::Impl::InterfaceDependencies&& dependencies);

MCNAPI ::std::unique_ptr<::LocalServerLauncher::IServerInstanceBuilder>
createServerBuilder(::LocalServerLauncher::Impl::ServerDependencies&& dependencies);
// NOLINTEND

} // namespace LocalServerLauncher::Impl
