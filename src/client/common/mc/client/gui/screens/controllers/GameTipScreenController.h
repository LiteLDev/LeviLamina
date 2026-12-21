#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/social/IToastEventListener.h"
#include "mc/client/tutorial/game_tip_constants/Animation.h"
#include "mc/client/tutorial/game_tip_constants/Interruption.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/input/InputMode.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class GameTip;
class HudContainerManagerController;
class Option;
class ToastMessage;
// clang-format on

class GameTipScreenController : public ::ClientInstanceScreenController, public ::IToastEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::HudContainerManagerController>     mHudContainerManagerController;
    ::std::vector<::std::shared_ptr<::GameTip>>            mAvailableTips;
    ::std::weak_ptr<::GameTip>                             mActiveNowTip;
    ::std::weak_ptr<::GameTip>                             mInterruptedTip;
    float                                                  mActiveNowTipGuiScale;
    ::std::optional<::std::string>                         mActiveDisplayFactoryName;
    ::std::unordered_set<::GameTipConstants::Interruption> mInterruptions;
    ::std::chrono::seconds                                 mCooldownAfterStoppedDisplaying;
    ::std::chrono::seconds                                 mCooldownAfterInterruption;
    ::std::chrono::steady_clock::time_point                mLastTipStoppedDisplayingTime;
    ::std::chrono::steady_clock::time_point                mLastInterruptionFinishedTime;
    ::InputMode                                            mInputModeLastTick;
    bool                                                   mFirstTick;
    bool                                                   mUpdateBinds;
    ::Bedrock::PubSub::Subscription                        mGametipOptionSubscription;
    bool                                                   mShowGameTipsAnimations;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameTipScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

#if defined(LL_PLAT_C)
    virtual void handleToastEvent(::IToastEventListener::ToastEventType eventType, ::ToastMessage msg) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void
    handleToastEvent(::IToastEventListener::ToastEventType const eventType, ::ToastMessage const msg) /*override*/;
#endif

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI GameTipScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel>     model,
        ::std::shared_ptr<::HudContainerManagerController> mHudScreenManagerController
    );
#endif

    MCNAPI void _addInterruption(::GameTipConstants::Interruption interruption);

    MCNAPI void _destroyActiveTip();

#if defined(LL_PLAT_C)
    MCNAPI void _displayActiveTip(::GameTipConstants::Animation animation);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _displayActiveTip(::GameTipConstants::Animation const animation);
#endif

    MCNAPI void _displayNewTip(::std::shared_ptr<::GameTip> const& tip);

    MCNAPI void _gametipOptionCallback(::Option const& gametipEnabled);

    MCNAPI void _instantiateTips();

#if defined(LL_PLAT_C)
    MCNAPI void _removeInterruption(::GameTipConstants::Interruption interruption);

    MCNAPI void _stopDisplayingActiveTip();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    GameTipScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel>     model,
        ::std::shared_ptr<::HudContainerManagerController> mHudScreenManagerController
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTipScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel>     model,
        ::std::shared_ptr<::HudContainerManagerController> mHudScreenManagerController
    );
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
    MCNAPI void $onOpen();

    MCNAPI void $onTerminate();

    MCNAPI ::ui::DirtyFlag $tick();

#if defined(LL_PLAT_C)
    MCNAPI void $handleToastEvent(::IToastEventListener::ToastEventType eventType, ::ToastMessage msg);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $handleToastEvent(::IToastEventListener::ToastEventType const eventType, ::ToastMessage const msg);
#endif

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForIToastEventListener();
#endif
    // NOLINTEND
};
