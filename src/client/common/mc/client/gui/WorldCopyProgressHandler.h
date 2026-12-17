#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ProgressHandler.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class LevelData;
class MinecraftScreenModel;
class TaskGroup;
// clang-format on

class WorldCopyProgressHandler : public ::ProgressHandler {
public:
    // WorldCopyProgressHandler inner types define
    enum class Result : int {
        Success   = 0,
        Error     = 1,
        Cancelled = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                             mLevelID;
    ::std::string                                             mNewWorldId;
    ::ll::UntypedStorage<8, 16>                               mCopyTaskHandle;
    ::std::function<void(::LevelData&)>                       mSetDataCallback;
    ::std::function<void(::WorldCopyProgressHandler::Result)> mOnCompleteCallback;
    ::std::atomic<float>                                      mProgress;
    float                                                     mShownProgress;
    ::std::chrono::steady_clock::time_point                   mStartTimestamp;
    ::std::chrono::steady_clock::time_point                   mLastTickTimestamp;
    ::std::unique_ptr<::TaskGroup>                            mIOTaskGroup;
    ::std::string                                             mBaseProgressMessage;
    ::std::string                                             mTTSProgressMessage;
    ::std::string                                             mTitleText;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldCopyProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual float getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTTSProgressMessage() const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldCopyProgressHandler(
        ::std::string const&                                      levelID,
        bool                                                      isEditorModeEnabled,
        ::std::function<void(::LevelData&)>                       setDataCallback,
        ::std::function<void(::WorldCopyProgressHandler::Result)> onCompleteCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldCopyProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string const&                                      levelID,
        bool                                                      isEditorModeEnabled,
        ::std::function<void(::LevelData&)>                       setDataCallback,
        ::std::function<void(::WorldCopyProgressHandler::Result)> onCompleteCallback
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
    MCNAPI void $onStart(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI float $getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTTSProgressMessage() const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
