#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace LocalServerLauncher { struct GameDependencies; }
// clang-format on

namespace LocalServerLauncher {

class GameDependenciesContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 8, ::gsl::not_null<::std::unique_ptr<::LocalServerLauncher::GameDependencies>>>
        mGameDependencies;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameDependenciesContext() = default;
    // NOLINTEND
};

} // namespace LocalServerLauncher
