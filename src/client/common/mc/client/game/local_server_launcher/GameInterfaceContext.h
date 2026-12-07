#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace LocalServerLauncher { class IGameInterface; }
// clang-format on

namespace LocalServerLauncher {

class GameInterfaceContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 8, ::gsl::not_null<::std::unique_ptr<::LocalServerLauncher::IGameInterface>>> mGameInterface;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameInterfaceContext() = default;
    // NOLINTEND
};

} // namespace LocalServerLauncher
