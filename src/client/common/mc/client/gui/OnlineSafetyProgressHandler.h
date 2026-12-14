#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/ProgressAnimation.h"
#endif
#include "mc/client/gui/ProgressHandler.h"
#if defined(LL_PLAT_C)
#include "mc/client/gui/ProgressHandlerType.h"
#endif
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class OnlineSafetyProgressHandler : public ::ProgressHandler {
public:
    // OnlineSafetyProgressHandler inner types define
    enum class State : int {
        Pending    = 0,
        Done       = 1,
        Cancelling = 2,
        Cancelled  = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::OnlineSafetyProgressHandler::State mState;
    ::std::function<void()>              mOnCancelledCallback;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel&) /*override*/;

    virtual void onExit(::MinecraftScreenModel&) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel&) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;

    virtual ~OnlineSafetyProgressHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit OnlineSafetyProgressHandler(::std::function<void()> cancelledCallback);

    MCNAPI void setCancelled();

    MCNAPI void setDone();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit OnlineSafetyProgressHandler(::std::function<void()> cancelledCallback);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OnlineSafetyProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::function<void()> cancelledCallback);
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
    MCNAPI void $onStart(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $tick(::MinecraftScreenModel& minecraftScreenModel);

    MCNAPI void $onCancel(::MinecraftScreenModel&);

    MCNAPI void $onExit(::MinecraftScreenModel&);

    MCNAPI ::LoadingState $getLoadingState(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel&) const;

    MCNAPI ::std::string $getTitleText() const;

    MCNAPI ::std::string $getName() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
