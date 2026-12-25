#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/input/interface/IGameController.h"
#include "mc/platform/brstd/simple_circular_queue.h"

// auto generated forward declare list
// clang-format off
struct GameControllerEvent;
// clang-format on

class GameController : public ::IGameController {
public:
    // GameController inner types declare
    // clang-format off
    struct EventQueue;
    // clang-format on

    // GameController inner types define
    struct EventQueue {
    public:
        // member variables
        // NOLINTBEGIN
        void const*                    mToken;
        ::ll::UntypedStorage<8, 31216> mEvents;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::GameController::EventQueue> mEventQueues;
    bool                                        mIsConnected;
    int                                         mControllerId;
    bool                                        mIsAdequateController;
    ::std::optional<::SubClientId>              mPairedClientId;
    bool                                        mFoundXboxController;
    bool                                        mFoundPlaystationController;
    bool                                        mFoundDualsenseController;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool hasEvents(void const* token) const /*override*/;

    virtual ::GameControllerEvent getNextEvent(void const* token) /*override*/;

    virtual int getId() const /*override*/;

    virtual bool isConnected() const /*override*/;

    virtual bool isAdequateController() const /*override*/;

    virtual void pairControllerToClient(::SubClientId clientId) /*override*/;

    virtual void unpairControllerFromClient() /*override*/;

    virtual bool isControllerPairedToClient() const /*override*/;

    virtual ::std::optional<::SubClientId> getPairedClientId() const /*override*/;

    virtual ~GameController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _registerConsumer(void const* token);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit GameController(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameController();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $hasEvents(void const* token) const;

    MCNAPI ::GameControllerEvent $getNextEvent(void const* token);

    MCNAPI int $getId() const;

    MCNAPI bool $isConnected() const;

    MCNAPI bool $isAdequateController() const;

    MCNAPI void $pairControllerToClient(::SubClientId clientId);

    MCNAPI void $unpairControllerFromClient();

    MCNAPI bool $isControllerPairedToClient() const;

    MCNAPI ::std::optional<::SubClientId> $getPairedClientId() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
