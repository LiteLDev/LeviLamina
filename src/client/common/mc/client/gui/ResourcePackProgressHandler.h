#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/ProgressHandler.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class DlcId;
class MinecraftScreenModel;
// clang-format on

class ResourcePackProgressHandler : public ::ProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                     mDone;
    ::std::string                                            mPackProgress;
    float                                                    mProgress;
    ::std::string                                            mProgressMessage;
    ::LoadingState                                           mLoadingState;
    bool                                                     mDisconnected;
    ::std::optional<::std::chrono::steady_clock::time_point> mStartTimestamp;
    bool                                                     mLocalServer;
    ::std::shared_ptr<bool>                                  mPackImportExistenceTracker;
    ::ll::UntypedStorage<8, 8>                               mImportCallbackId;
    ::std::shared_ptr<::std::vector<::DlcId>>                mFailedPackImports;
    bool                                                     mAttemptedServerFallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePackProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onGameEventNotification(
        ::MinecraftScreenModel&            minecraftScreenModel,
        ::ui::GameEventNotification const& notification
    ) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual float getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ResourcePackProgressHandler(bool localServer);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool localServer);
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

    MCNAPI void $onGameEventNotification(
        ::MinecraftScreenModel&            minecraftScreenModel,
        ::ui::GameEventNotification const& notification
    );

    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI float $getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
