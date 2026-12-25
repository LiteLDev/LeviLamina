#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/entry/src_gamecore/input/PlayerInputConnectionState.h"

// auto generated forward declare list
// clang-format off
class GameCoreGamepadSupport;
class GameCoreKeyboardSupport;
class GameCoreMouseSupport;
class GameCoreTouchSupport;
namespace GameInput::v2 { struct IGameInputDevice; }
namespace Social { template <typename T0> class XsapiHandle; }
struct XUser;
// clang-format on

class GameCorePlayerInput {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::GameCoreGamepadSupport>  mGamepadSupport;
    ::std::unique_ptr<::GameCoreKeyboardSupport> mKeyboardSupport;
    ::std::unique_ptr<::GameCoreMouseSupport>    mMouseSupport;
    ::std::unique_ptr<::GameCoreTouchSupport>    mTouchSupport;
    ::ll::UntypedStorage<8, 136>                 mMappedUser;
    ::PlayerInputConnectionState                 mConnectionState;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameCorePlayerInput(::GameInput::v2::IGameInputDevice* device, ::Social::XsapiHandle<::XUser*> mappedUser);

    MCNAPI ~GameCorePlayerInput();

    MCNAPI bool tryAddHardwareDeviceMapping(::GameInput::v2::IGameInputDevice* device);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameCorePlayerInput() = default;

    GameCorePlayerInput(::GameCorePlayerInput&&) = default;

    ::GameCorePlayerInput& operator=(::GameCorePlayerInput&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameCorePlayerInput& operator=(GameCorePlayerInput const&);
    GameCorePlayerInput(GameCorePlayerInput const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GameInput::v2::IGameInputDevice* device, ::Social::XsapiHandle<::XUser*> mappedUser);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
