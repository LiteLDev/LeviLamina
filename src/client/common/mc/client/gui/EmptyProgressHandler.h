#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/gui/ProgressAnimation.h"
#endif
#include "mc/client/gui/ProgressHandler.h"
#include "mc/client/gui/ProgressHandlerType.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class EmptyProgressHandler : public ::ProgressHandler {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~EmptyProgressHandler() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~EmptyProgressHandler() /*override*/;
#endif

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) /*override*/;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const /*override*/;

    virtual ::std::string getName() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EmptyProgressHandler(::ProgressHandlerType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EmptyProgressHandler();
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
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onStart(::MinecraftScreenModel& minecraftScreenModel);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $tick(::MinecraftScreenModel& minecraftScreenModel);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onCancel(::MinecraftScreenModel& minecraftScreenModel);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onExit(::MinecraftScreenModel& minecraftScreenModel);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::LoadingState $getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::std::string $getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string $getName() const;
    // NOLINTEND
};
