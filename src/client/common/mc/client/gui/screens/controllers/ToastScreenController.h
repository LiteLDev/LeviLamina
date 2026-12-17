#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/social/IToastListener.h"
#include "mc/client/social/ToastMessage.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IOptionRegistry;
class IStoreCatalogItem;
class MatchmakingQueueState;
class MatchmakingRequestSender;
class MinecraftScreenModel;
class PartySystemSubController;
class PerfTurtleScreenController;
class PersonaRepository;
class PlayerMessagingToastSubController;
class ToastManager;
namespace Json { class Value; }
namespace Parties { class PartySystem; }
// clang-format on

class ToastScreenController : public ::MinecraftScreenController, public ::IToastListener {
public:
    // member variables
    // NOLINTBEGIN
    bool                                                   mVerifiedCreateCallback;
    bool                                                   mSplitscreenJoinPopupActive;
    bool                                                   mMatchmakingTouchExpanded;
    int                                                    mMatchmakingElapsedSeconds;
    float                                                  mPopupVerticalAnchor;
    ::ui::DirtyFlag                                        mDirty;
    ::std::weak_ptr<::PerfTurtleScreenController>          mPerfTurtleScreenController;
    ::std::shared_ptr<::PartySystemSubController>          mPartySystemController;
    ::std::shared_ptr<::PlayerMessagingToastSubController> mPlayerMessagingToastSubController;
    ::PersonaRepository&                                   mPersonaRepository;
    ::IOptionRegistry&                                     mOptions;
    ::Bedrock::NonOwnerPointer<::ToastManager>             mToastManager;
    ::Bedrock::NonOwnerPointer<::MatchmakingQueueState>    mMatchmakingQueueState;
    ::Bedrock::NonOwnerPointer<::MatchmakingRequestSender> mMatchmakingRequestSender;
    ::std::optional<::ToastMessage>                        mToastMessage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ToastScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void showToast(::ToastMessage message, bool animateIn) /*override*/;

    virtual void removeToast() /*override*/;

    virtual void refreshToast() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ToastScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>                        model,
        ::PersonaRepository&                                             personaRepository,
        ::IOptionRegistry&                                               Options,
        ::ToastManager&                                                  toastManager,
        ::Bedrock::NotNullNonOwnerPtr<::MatchmakingQueueState> const&    matchmakingQueueState,
        ::Bedrock::NotNullNonOwnerPtr<::MatchmakingRequestSender> const& matchmakingRequestSender,
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem>               partySystem
    );

    MCNAPI ::IStoreCatalogItem const* _getAchievementPersonaPiece();

    MCNAPI ::std::string readToastData(::std::string const& field_name) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ToastScreenController& operator=(ToastScreenController const&);
    ToastScreenController();
    ToastScreenController(ToastScreenController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>                        model,
        ::PersonaRepository&                                             personaRepository,
        ::IOptionRegistry&                                               Options,
        ::ToastManager&                                                  toastManager,
        ::Bedrock::NotNullNonOwnerPtr<::MatchmakingQueueState> const&    matchmakingQueueState,
        ::Bedrock::NotNullNonOwnerPtr<::MatchmakingRequestSender> const& matchmakingRequestSender,
        ::Bedrock::NonOwnerPointer<::Parties::PartySystem>               partySystem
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI void $showToast(::ToastMessage message, bool animateIn);

    MCNAPI void $removeToast();

    MCNAPI void $refreshToast();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForIToastListener();
#endif
    // NOLINTEND
};
