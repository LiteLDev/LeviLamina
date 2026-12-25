#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/interface/GameControllerButtonState.h"
#include "mc/deps/input/interface/GameControllerErrorType.h"

class GameControllerHandler {
public:
    // GameControllerHandler inner types define
    using ButtonMap = ::std::unordered_map<uint, int>;

    using ButtonStateMap = ::std::unordered_map<uint, ::GameControllerButtonState>;

    using InputButton = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint, int>                                        mButtonMap;
    ::std::vector<float>                                                   mLeftTrigger;
    ::std::vector<float>                                                   mRightTrigger;
    ::std::vector<bool>                                                    mLeftStickTouched;
    ::std::vector<bool>                                                    mRightStickTouched;
    ::std::vector<::std::unordered_map<uint, ::GameControllerButtonState>> mButtonState;
    uint                                                                   mInputProcessResult[4];
    ::std::thread                                                          mPollingThread;
    ::std::atomic<bool>                                                    mJoinThreads;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameControllerHandler();

    virtual void refresh() = 0;

    virtual void refresh(bool isInGame);

    virtual void shutdown();

    virtual ::GameControllerErrorType checkPlatformSpecificControllerError();

    virtual float normalizeAxis(float raw, float deadzone);

    virtual void normalizeAxes(float& ioX, float& ioY, float deadzone) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameControllerHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $refresh(bool isInGame);

    MCNAPI void $shutdown();

    MCNAPI ::GameControllerErrorType $checkPlatformSpecificControllerError();

    MCNAPI float $normalizeAxis(float raw, float deadzone);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
