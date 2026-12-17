#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/ProgressHandler.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class GenericProgressHandler : public ::ProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mOnStart;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mOnTick;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), 64> mOnCancel;
    bool                                           mIsCancellable;
    ::std::string                                  mTitleText;
    ::std::string                                  mMessageText;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GenericProgressHandler() /*override*/;

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getTitleText() const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GenericProgressHandler(
        ::std::string                       title,
        ::std::string                       message,
        ::brstd::move_only_function<void()> startCallback,
        ::brstd::move_only_function<void()> tickCallback,
        ::brstd::move_only_function<void()> cancelCallback,
        bool                                isCancellable
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GenericProgressHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string                       title,
        ::std::string                       message,
        ::brstd::move_only_function<void()> startCallback,
        ::brstd::move_only_function<void()> tickCallback,
        ::brstd::move_only_function<void()> cancelCallback,
        bool                                isCancellable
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

    MCNAPI ::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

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
