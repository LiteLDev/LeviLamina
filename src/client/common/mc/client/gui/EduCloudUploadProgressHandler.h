#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/game/edu_cloud/UploadWorldProgress.h"
#include "mc/client/gui/EmptyProgressHandler.h"
#include "mc/client/gui/ProgressAnimation.h"
#if defined(LL_PLAT_C)
#include "mc/client/gui/ProgressHandler.h"
#include "mc/client/gui/ProgressHandlerType.h"
#endif
#include "mc/client/services/ms_graph/GraphResponse.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/actor/player/LoadingState.h"
#include "mc/world/level/storage/CloudSaveLevelInfo.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace EduCloud { struct IEduCloudSaveSystem; }
// clang-format on

class EduCloudUploadProgressHandler : public ::EmptyProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::EduCloud::IEduCloudSaveSystem> mEduCloudSaveSystem;
    ::LoadingState                                              mLoadingState;
    ::EduCloud::UploadWorldProgress                             mUploadWorldProgress;
    ::ll::UntypedStorage<8, 16>                                 mUploadHandle;
    ::std::optional<::CloudSaveLevelInfo>                       mCloudSaveLevelInfo;
    ::ll::UntypedStorage<8, 16>                                 mEduCloudWorldHandle;
    ::std::string                                               mLevelId;
    ::std::string                                               mLevelName;
    ::MSGraph::GraphResponse                                    mErrorStatus;
    bool                                                        mShouldRetryAsNewFile;
    bool                                                        mHasRetriedAsNewFile;
    bool                                                        mExitingErrorScreen;
    bool                                                        mCanceled;
    ::std::string                                               mTitleText;
    ::std::string                                               mProgressText;
    ::std::chrono::milliseconds                                 mEduCloudIsDoneInterval;
    bool                                                        mIsSyncing;
    ::std::string                                               mPreviousProgressText;
    float                                                       mResumableLoadingProgress;
    float                                                       mLoadingCompletedSpeed;
    uint64                                                      mFileSize;
    uint64                                                      mResumableCurrentUploadedAmount;
    uint64                                                      mResumableCurrentChunkSize;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onComplete(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual float getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ::ProgressAnimation showLoadingBar() const /*override*/;

    virtual ~EduCloudUploadProgressHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduCloudUploadProgressHandler(
        ::std::string                                               levelId,
        ::std::string                                               levelName,
        ::Bedrock::NonOwnerPointer<::EduCloud::IEduCloudSaveSystem> eduCloudSaveSystem,
        ::std::optional<::CloudSaveLevelInfo>                       cloudSaveLevelInfo
    );

#if defined(LL_PLAT_A)
    MCNAPI bool exitingErrorScreen() const;

    MCNAPI ::std::optional<::CloudSaveLevelInfo> getCloudSaveLevelInfo() const;

    MCNAPI ::std::chrono::milliseconds const getIsDoneInterval() const;
#endif

    MCNAPI ::std::string getLevelId() const;

    MCNAPI ::std::string const getUploadErrorCode() const;

#if defined(LL_PLAT_A)
    MCNAPI ::MSGraph::GraphResponse getUploadErrorStatus() const;

    MCNAPI void getUploadErrorStrings(::MSGraph::GraphResponse errorStatus);
#endif

    MCNAPI void startUpload();

    MCNAPI void updateText(::MinecraftScreenModel& minecraftScreenModel);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduCloudUploadProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                                               levelId,
        ::std::string                                               levelName,
        ::Bedrock::NonOwnerPointer<::EduCloud::IEduCloudSaveSystem> eduCloudSaveSystem,
        ::std::optional<::CloudSaveLevelInfo>                       cloudSaveLevelInfo
    );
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

    MCNAPI void $onComplete(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onStart(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI float $getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;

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
