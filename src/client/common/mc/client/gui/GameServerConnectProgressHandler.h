#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/GameConnectionType.h"
#include "mc/client/gui/ProgressHandler.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class GameServerConnectProgressHandler : public ::ProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                                       mConnected;
    bool                                                                       mHandoverProgress;
    bool                                                                       mInitialized;
    ::std::chrono::steady_clock::time_point                                    mInitTime;
    ::std::chrono::seconds                                                     mTimeoutTime;
    ::GameConnectionType                                                       mConnectionType;
    ::std::function<void()>                                                    mOnStart;
    ::std::function<void()>                                                    mAbortCallback;
    ::std::function<void(::std::unordered_map<::std::string, ::std::string>&)> mEventCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameServerConnectProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel&) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameServerConnectProgressHandler(
        ::GameConnectionType                                                       connection,
        ::std::function<void()>                                                    startCallback,
        bool                                                                       handOverProgress,
        ::std::function<void(::std::unordered_map<::std::string, ::std::string>&)> eventPropertyCallback,
        ::std::function<void()>                                                    abortCallback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameServerConnectProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::GameConnectionType                                                       connection,
        ::std::function<void()>                                                    startCallback,
        bool                                                                       handOverProgress,
        ::std::function<void(::std::unordered_map<::std::string, ::std::string>&)> eventPropertyCallback,
        ::std::function<void()>                                                    abortCallback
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

    MCNAPI void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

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
