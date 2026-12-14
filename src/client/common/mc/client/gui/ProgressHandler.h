#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/ProgressAnimation.h"
#include "mc/client/gui/ProgressHandlerType.h"
#include "mc/world/actor/player/LoadingState.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class ProgressHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ProgressHandlerType const mType;
    ::ProgressAnimation         mProgressAnimation;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    virtual ~ProgressHandler() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ProgressHandler();
#endif

    virtual void onStart(::MinecraftScreenModel& minecraftScreenModel) = 0;

    virtual void onGameEventNotification(
        ::MinecraftScreenModel&            minecraftScreenModel,
        ::ui::GameEventNotification const& notification
    );

    virtual void tick(::MinecraftScreenModel& minecraftScreenModel) = 0;

    virtual void onComplete(::MinecraftScreenModel& minecraftScreenModel);

    virtual void onCancel(::MinecraftScreenModel& minecraftScreenModel) = 0;

    virtual void onRetry(::MinecraftScreenModel& minecraftScreenModel);

    virtual void onExit(::MinecraftScreenModel& minecraftScreenModel) = 0;

    virtual ::LoadingState getLoadingState(::MinecraftScreenModel& minecraftScreenModel) const = 0;

    virtual float getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const;

    virtual ::std::string getProgressMessage(::MinecraftScreenModel& minecraftScreenModel) const = 0;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    virtual ::std::string getName() const = 0;

    virtual ::std::string getTTSProgressMessage() const;

    virtual ::std::string getTitleText() const;

    virtual ::ProgressAnimation showLoadingBar() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ProgressHandler(::ProgressHandlerType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProgressHandler();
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
    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $onGameEventNotification(
        ::MinecraftScreenModel&            minecraftScreenModel,
        ::ui::GameEventNotification const& notification
    );

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onComplete(::MinecraftScreenModel& minecraftScreenModel);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $onRetry(::MinecraftScreenModel& minecraftScreenModel);

    LL_PLATVAL_SC(MCNAPI, MCAPI) float $getLoadingProgress(::MinecraftScreenModel& minecraftScreenModel) const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string $getTTSProgressMessage() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD)::ProgressAnimation $showLoadingBar() const;
    // NOLINTEND
};
