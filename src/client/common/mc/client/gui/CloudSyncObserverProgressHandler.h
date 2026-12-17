#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ProgressHandler.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class CloudSyncObserverProgressHandler : public ::ProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool()>                       mIsSyncRunning;
    ::std::function<bool()>                       mHasSyncFailed;
    ::std::function<void()>                       mOnCancelRequested;
    ::std::chrono::steady_clock::time_point const mStartTimestamp;
    ::std::string                                 mScreenName;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CloudSyncObserverProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel&) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel&) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI CloudSyncObserverProgressHandler(
        ::std::function<bool()> isSyncRunning,
        ::std::function<bool()> hasSyncFailed,
        ::std::function<void()> onCancelRequested,
        ::std::string const&    screenName
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CloudSyncObserverProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<bool()> isSyncRunning,
        ::std::function<bool()> hasSyncFailed,
        ::std::function<void()> onCancelRequested,
        ::std::string const&    screenName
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
    MCNAPI void $onStart(::MinecraftScreenModel&);

    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel&);

    MCNAPI void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel&) const;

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
