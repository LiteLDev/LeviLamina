#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/IAppHolder.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IMinecraftGame;
// clang-format on

namespace Bedrock {

class GameHolder : public ::Bedrock::IAppHolder {
public:
    // member variables
    // NOLINTBEGIN
    ::brstd::move_only_function<::std::unique_ptr<::IMinecraftGame>()> mCreateGame;
    ::std::unique_ptr<::IMinecraftGame>                                mGame;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool createApp() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GameHolder(::brstd::move_only_function<::std::unique_ptr<::IMinecraftGame>()>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameHolder();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $createApp();
    // NOLINTEND
};

} // namespace Bedrock
