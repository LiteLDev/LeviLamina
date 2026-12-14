#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/edu_cloud/LaunchOptions.h"
#include "mc/client/gui/EmptyProgressHandler.h"
#include "mc/client/gui/ProgressAnimation.h"
#if defined(LL_PLAT_C)
#include "mc/client/gui/ProgressHandler.h"
#include "mc/client/gui/ProgressHandlerType.h"
#endif
#include "mc/client/resources/ImportFailure.h"
#include "mc/client/resources/ImportState.h"
#include "mc/client/services/ms_graph/GraphResponse.h"
#include "mc/client/util/edu_cloud_utils/Operation.h"
#include "mc/util/DownloadError.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class WorldFileDownloadManager;
struct SetDownloadProgressHandlerError;
// clang-format on

class EduCloudDownloadProgressHandler : public ::EmptyProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::LoadingState                                mLoadingState;
    ::EduCloudUtils::Operation                    mCurrentOperation;
    ::MSGraph::GraphResponse                      mSyncErrorStatus;
    ::MSGraph::GraphResponse                      mGraphErrorStatus;
    ::DownloadError                               mDownloadErrorStatus;
    ::ImportFailure                               mImportErrorStatus;
    ::std::function<void(bool)>                   mSetReadyToLaunch;
    ::std::string                                 mTitleText;
    ::std::shared_ptr<::WorldFileDownloadManager> mDownloadManager;
    ::std::shared_ptr<::ImportState>              mImportState;
    ::std::chrono::steady_clock::time_point       mEduCloudDownloadDelayStart;
    ::std::chrono::milliseconds const             mDisplayInterval;
    bool const                                    mLaunchWorldOnCompletion;
    bool                                          mCanceled;
    bool                                          mExitingScreen;
    bool                                          mCanLaunchLocalWorld;
    ::std::string                                 mProgressMessage;
    ::std::string                                 mPreviousProgressMessage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ::std::string getTTSProgressMessage() const /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::ProgressAnimation showLoadingBar() const /*override*/;

    virtual ~EduCloudDownloadProgressHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI EduCloudDownloadProgressHandler(
        ::std::shared_ptr<::WorldFileDownloadManager>                   downloadManager,
        ::std::shared_ptr<::ImportState>                                importState,
        ::std::string const&                                            id,
        ::EduCloud::LaunchOptions                                       launchOption,
        bool                                                            canLaunchLocalWorld,
        ::std::function<void(::SetDownloadProgressHandlerError)> const& setDownloadErrorsStatusCallbacks,
        ::std::function<void(bool)> const&                              setReadyToLaunch
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI EduCloudDownloadProgressHandler(
        ::std::shared_ptr<::WorldFileDownloadManager>                   downloadManager,
        ::std::shared_ptr<::ImportState>                                importState,
        ::std::string const&                                            id,
        ::EduCloud::LaunchOptions const                                 launchOption,
        bool const                                                      canLaunchLocalWorld,
        ::std::function<void(::SetDownloadProgressHandlerError)> const& setDownloadErrorsStatusCallbacks,
        ::std::function<void(bool)> const&                              setReadyToLaunch
    );

    MCNAPI bool canLaunchLocalWorld() const;

    MCNAPI void exitErrorPopup(::MinecraftScreenModel& minecraftScreenModel, bool const launch);

    MCNAPI ::EduCloudUtils::Operation getCurrentOperation() const;

    MCNAPI ::DownloadError getDownloadErrorStatus() const;

    MCNAPI ::MSGraph::GraphResponse getGraphErrorStatus() const;

    MCNAPI ::ImportFailure getImportErrorStatus() const;

    MCNAPI ::MSGraph::GraphResponse getSyncErrorStatus() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduCloudDownloadProgressHandler();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _leaveProgressHandler(::MinecraftScreenModel& minecraftScreenModel);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::WorldFileDownloadManager>                   downloadManager,
        ::std::shared_ptr<::ImportState>                                importState,
        ::std::string const&                                            id,
        ::EduCloud::LaunchOptions                                       launchOption,
        bool                                                            canLaunchLocalWorld,
        ::std::function<void(::SetDownloadProgressHandlerError)> const& setDownloadErrorsStatusCallbacks,
        ::std::function<void(bool)> const&                              setReadyToLaunch
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::WorldFileDownloadManager>                   downloadManager,
        ::std::shared_ptr<::ImportState>                                importState,
        ::std::string const&                                            id,
        ::EduCloud::LaunchOptions const                                 launchOption,
        bool const                                                      canLaunchLocalWorld,
        ::std::function<void(::SetDownloadProgressHandlerError)> const& setDownloadErrorsStatusCallbacks,
        ::std::function<void(bool)> const&                              setReadyToLaunch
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
    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onStart(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;

    MCNAPI ::std::string $getTTSProgressMessage() const;

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::ProgressAnimation $showLoadingBar() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
