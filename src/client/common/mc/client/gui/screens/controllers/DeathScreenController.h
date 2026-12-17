#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/deps/core/utility/BasicTimer.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
// clang-format on

class DeathScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool         mImmediateRespawn;
    bool         mButtonsVisible;
    bool         mRespawnButtonEnabled;
    bool         mQuitButtonEnabled;
    bool         mQuitButtonVisible;
    bool         mLoadingMessageEnabled;
    bool         mEverythingVisible;
    bool         mForceScreenToLeave;
    bool         mStartedBeforeDimensionReady;
    bool         mDeathInfoAvailable;
    ::BasicTimer mDelayButtonDisplayTimer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DeathScreenController() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onDelete() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DeathScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DeathScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model);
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
    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI void $onOpen();

    MCNAPI void $onDelete();

    MCNAPI ::ui::DirtyFlag $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
