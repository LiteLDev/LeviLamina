#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/EmptyProgressHandler.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class WorldProcessProgressHandler : public ::EmptyProgressHandler {
public:
    // WorldProcessProgressHandler inner types define
    enum class Type : int {
        Convert = 0,
        Upload  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<float()>            mOnTick;
    ::std::function<::LoadingState()>   mGetLoadingStateCallback;
    float                               mProgress;
    ::WorldProcessProgressHandler::Type mWorldProcessType;
    bool                                mExitOnComplete;
    bool                                mExitRequested;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldProcessProgressHandler() /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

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
    MCNAPI WorldProcessProgressHandler(
        ::WorldProcessProgressHandler::Type worldProcessType,
        ::std::function<float()>            tickCallback,
        ::std::function<::LoadingState()>   getLoadingStateCallback,
        bool                                exitOnComplete
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldProcessProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::WorldProcessProgressHandler::Type worldProcessType,
        ::std::function<float()>            tickCallback,
        ::std::function<::LoadingState()>   getLoadingStateCallback,
        bool                                exitOnComplete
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
