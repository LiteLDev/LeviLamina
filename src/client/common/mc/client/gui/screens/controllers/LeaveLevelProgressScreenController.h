#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/ProgressHandler.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Json { class Value; }
// clang-format on

class LeaveLevelProgressScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                                               mNext;
    bool                                               mForceRenderBelow;
    ::std::string                                      mCalledFrom;
    int64                                              mLastAudioProgressNotificationUpdate;
    int64 const                                        mProgressMessageInterval;
    ::std::unique_ptr<::ProgressHandler>               mProgressHandler;
    ::std::deque<::std::unique_ptr<::ProgressHandler>> mProgressHandlerList;
    bool                                               mHasTicked;
    bool                                               mPostInitEventFired;
    bool                                               mRunStandaloneProgressHandler;
    bool                                               mShouldExitScreen;
    ::std::chrono::steady_clock::time_point            mEduCloudUploadFinishTime;
    bool                                               mEduCloudUploadTimerActive;
    bool                                               mEduCloudConflictPopupShown;
    bool                                               mQueueCloudDownload;
    int64                                              mLastSaved;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LeaveLevelProgressScreenController() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual void onLeave() /*override*/;

    virtual void onReload() /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI LeaveLevelProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::std::string const&                               calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressInterfaces,
        bool                                               loadAssets,
        bool                                               forceRenderBelow
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI LeaveLevelProgressScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::std::string const&                               calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressInterfaces,
        bool const                                         loadAssets,
        bool                                               forceRenderBelow
    );
#endif

    MCNAPI void _closeEduCloudConflictPopup();

#if defined(LL_PLAT_C)
    MCNAPI bool _exitingErrorScreen() const;

    MCNAPI ::std::chrono::milliseconds const _getEduCloudIsDoneInterval() const;
#endif

    MCNAPI void _showEduCloudConflictPopup();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LeaveLevelProgressScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::std::string const&                               calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressInterfaces,
        bool                                               loadAssets,
        bool                                               forceRenderBelow
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>          model,
        ::std::string const&                               calledFrom,
        ::std::deque<::std::unique_ptr<::ProgressHandler>> progressInterfaces,
        bool const                                         loadAssets,
        bool                                               forceRenderBelow
    );
#endif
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

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI void $onLeave();

    MCNAPI void $onReload();

    MCNAPI ::std::string $_getButtonADescription();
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
