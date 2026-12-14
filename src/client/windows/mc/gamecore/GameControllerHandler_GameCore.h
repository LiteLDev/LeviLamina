#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/threading/XTaskQueuePort.h"
#include "mc/deps/core/threading/XTaskQueueRegistrationToken.h"
#include "mc/external/game_input/GameInputDeviceStatus.h"
#include "mc/input/GameControllerHandler.h"

// auto generated forward declare list
// clang-format off
class GameCorePlayerInput;
class HIDController;
namespace GameInput::v2 { struct IGameInputDevice; }
struct XTaskQueueObject;
// clang-format on

class GameControllerHandler_GameCore : public ::GameControllerHandler {
public:
    // member variables
    // NOLINTBEGIN
    uint64                                 mDeviceStatusChangedToken;
    ::XTaskQueueRegistrationToken          mUserDeviceAssociationChangedToken;
    ::XTaskQueueRegistrationToken          mTaskSubmittedCallbackToken;
    ::std::shared_ptr<::HIDController>     mHIDController;
    short                                  mScreenWidth;
    short                                  mScreenHeight;
    ::ll::UntypedStorage<8, 8>             mGameInput;
    ::std::mutex                           mPlayerInputsLock;
    ::std::map<int, ::GameCorePlayerInput> mPlayerInputs;
    ::TaskGroup                            mTaskGroup;
    ::XTaskQueueObject*                    mTaskQueue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameControllerHandler_GameCore() /*override*/;

    virtual void refresh() /*override*/;

    virtual float normalizeAxis(float raw, float deadzone) /*override*/;

    virtual void normalizeAxes(float& ioX, float& ioY, float deadzone) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameControllerHandler_GameCore(::std::shared_ptr<::HIDController> const&, short, short);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameControllerHandler_GameCore();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _onDeviceStatusChangedCallback(
        uint64,
        void*                              context,
        ::GameInput::v2::IGameInputDevice* device,
        uint64,
        ::GameInput::v2::GameInputDeviceStatus currentStatus,
        ::GameInput::v2::GameInputDeviceStatus
    );

    MCNAPI static void _taskSubmittedCallback(void* context, ::XTaskQueueObject* taskQueue, ::XTaskQueuePort port);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $refresh();

    MCNAPI float $normalizeAxis(float raw, float deadzone);

    MCNAPI void $normalizeAxes(float& ioX, float& ioY, float deadzone);
    // NOLINTEND
};
