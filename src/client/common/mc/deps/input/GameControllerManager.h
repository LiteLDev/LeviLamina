#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/input/interface/ControllerRefreshState.h"
#if defined(LL_PLAT_A)
#include "mc/deps/input/interface/GameControllerButtonState.h"
#endif
#include "mc/deps/input/interface/GameControllerErrorType.h"
#if defined(LL_PLAT_A)
#include "mc/deps/input/interface/GameControllerStickState.h"
#endif
#include "mc/deps/input/interface/IGameControllerManager.h"

// auto generated forward declare list
// clang-format off
class GameController;
class IGameController;
// clang-format on

class GameControllerManager : public ::IGameControllerManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::GameController>> mGameControllers;
    uint64                                             mMaxGameControllerButtons;
    bool                                               mIsActive;
    ::std::vector<void const*>                         mConsumerRegistry;
    ::ControllerRefreshState                           mControllerRefreshState;
    uchar                                              mClientControllerCount;
    ::std::function<::GameControllerErrorType()>       mPlatformSpecificControllerErrorRetrievalFunc;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameControllerManager() /*override*/;

    virtual ::std::weak_ptr<::IGameController> getGameController(int id) /*override*/;

    virtual ::std::vector<::std::weak_ptr<::IGameController>> getConnectedGameControllers() /*override*/;

    virtual ::std::vector<::std::weak_ptr<::IGameController>> getGameControllersInUse() /*override*/;

    virtual bool hasAdequateConnectedGameController() const /*override*/;

#if defined(LL_PLAT_C)
    virtual bool hasAdequateConnectedGameControllers(uint64 playerCount) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool hasAdequateConnectedGameControllers(uint64 const playerCount) const /*override*/;
#endif

    virtual uint64 getMaxGameControllerButtons() const /*override*/;

    virtual void registerConsumer(void const* token) /*override*/;

    virtual void unregisterConsumer(void const* token) /*override*/;

    virtual void setControllerRefreshState(::ControllerRefreshState state) /*override*/;

    virtual ::ControllerRefreshState getControllerRefreshState() const /*override*/;

    virtual ::GameControllerErrorType getPlatformSpecificControllerError() const /*override*/;

    virtual void
    setPlatformSpecificControllerErrorRetrievalFunc(::std::function<::GameControllerErrorType()>&& lambda) /*override*/;

    virtual void resetClientControllerCount() /*override*/;

#if defined(LL_PLAT_C)
    virtual void addClientHasAdequateConnectedController(int id, bool isAdequate, ::SubClientId clientId) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    addClientHasAdequateConnectedController(int id, bool const isAdequate, ::SubClientId clientId) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void
    feedButton(int gameControllerId, int buttonId, ::GameControllerButtonState buttonState, bool allowRemapping);

    MCNAPI void feedStick(int gameControllerId, int stickId, ::GameControllerStickState state, float x, float y);

    MCNAPI void feedTrigger(int gameControllerId, int triggerId, float magnitude);

    MCNAPI bool getFoundDualsenseController() const;

    MCNAPI bool getFoundPlaystationController() const;

    MCNAPI bool getFoundXboxController() const;

    MCNAPI bool getGameControllerIsConnected(int gameControllerId) const;

    MCNAPI bool isAdequateController(int gameControllerId);

    MCNAPI void setFoundDualsenseController(int gameControllerId, bool isDualsenseControllerFound);

    MCNAPI void setFoundPlaystationController(int gameControllerId, bool isPlaystationControllerFound);

    MCNAPI void setFoundXboxController(int gameControllerId, bool isXboxControllerFound);
#endif

    MCNAPI void setGameControllerConnected(int gameControllerId, bool isConnected);

#if defined(LL_PLAT_A)
    MCNAPI void setMaxGameControllerButtons(uint64 maxButtons);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameControllerManager() = default;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::GameControllerManager& sGamePadManager();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::weak_ptr<::IGameController> $getGameController(int id);

    MCNAPI ::std::vector<::std::weak_ptr<::IGameController>> $getConnectedGameControllers();

    MCNAPI ::std::vector<::std::weak_ptr<::IGameController>> $getGameControllersInUse();

    MCNAPI bool $hasAdequateConnectedGameController() const;

#if defined(LL_PLAT_C)
    MCNAPI bool $hasAdequateConnectedGameControllers(uint64 playerCount) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $hasAdequateConnectedGameControllers(uint64 const playerCount) const;
#endif

    MCNAPI uint64 $getMaxGameControllerButtons() const;

    MCNAPI void $registerConsumer(void const* token);

    MCNAPI void $unregisterConsumer(void const* token);

    MCNAPI void $setControllerRefreshState(::ControllerRefreshState state);

    MCNAPI ::ControllerRefreshState $getControllerRefreshState() const;

    MCNAPI ::GameControllerErrorType $getPlatformSpecificControllerError() const;

    MCNAPI void $setPlatformSpecificControllerErrorRetrievalFunc(::std::function<::GameControllerErrorType()>&& lambda);

    MCNAPI void $resetClientControllerCount();

#if defined(LL_PLAT_C)
    MCNAPI void $addClientHasAdequateConnectedController(int id, bool isAdequate, ::SubClientId clientId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $addClientHasAdequateConnectedController(int id, bool const isAdequate, ::SubClientId clientId);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
