#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/deps/application/storage_migration/WorldRecovery.h"
#include "mc/deps/application/storage_migration/WorldRecoveryTelemetryEvent.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/pub_sub/DeferredSubscription.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
// clang-format on

class WorldRecoveryScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup                                 mTaskGroup;
    ::std::unique_ptr<::Bedrock::WorldRecovery> mWorldRecovery;
    ::Bedrock::WorldRecovery::RecoveryUpdate    mLatestUpdate;
    ::Bedrock::PubSub::DeferredSubscription     mUpdateSubscription;
    ::Bedrock::WorldRecoveryTelemetryEvent      mTelemetryEvent;
    ::std::function<void()>                     mSuccessCallback;
    ::std::function<void()>                     mDoMigrationFn;
    ::std::chrono::steady_clock::time_point     mRecoveryStartTime;
    ::std::chrono::steady_clock::time_point     mLastVisualUpdateTime;
    ::std::string                               mDefaultDisplayText;
    ::std::string                               mCurrentDisplayText;
    ::std::atomic<bool>                         mControlsEnabled;
    bool                                        mRecoveryInProgress;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldRecoveryScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onOpen() /*override*/;

    virtual bool canExit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldRecoveryScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::std::function<void()>                  successCallback
    );

    MCNAPI void _fireTelemetry();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldRecoveryScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model, ::std::function<void()> successCallback);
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $onOpen();

    MCNAPI bool $canExit();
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
