#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class Option;
class PauseScreenModel;
class PermissionsScreenController;
class PlayerListEntry;
class SocialButtonScreenController;
class UserDataScreenController;
namespace Json { class Value; }
namespace mce { class UUID; }
// clang-format on

class PauseScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ActorUniqueID>                    mClientIds;
    ::std::shared_ptr<::SocialButtonScreenController> mSocialButtonScreenController;
    ::ActorUniqueID                                   mCurrentClientId;
    bool                                              mPlayerListInitialized;
    ::std::weak_ptr<::UserDataScreenController>       mUserDataScreenController;
    ::std::weak_ptr<::PermissionsScreenController>    mPermissionsScreenController;
    ::std::shared_ptr<::PauseScreenModel>             mPauseScreenModel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)>   mProfileImage;
    bool                                              mOldPauseStatus;
    ::Bedrock::PubSub::Subscription                   mOnPlayerListEntryRemovedSub;
    ::Bedrock::PubSub::Subscription                   mPauseOptionSubscription;
    ::Bedrock::PubSub::Subscription                   mTrialModeUpdateSubscription;
    bool                                              mScoreboardShowing;
    bool                                              mErrorButtonHovered;
    int                                               mPreviousMaxPlayerCount;
    int                                               mFeedUnreadCount;
    bool                                              mRefreshScreen;
    bool                                              mIsTrialModeEnabled;
    bool                                              mOverlaySocialDrawerOnce;
    bool                                              mOldUnreadMessagesStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PauseScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual void onInit() /*override*/;

    virtual void onEntered() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void queueTitleNarration() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) PauseScreenController(::std::shared_ptr<::PauseScreenModel> model, bool overlaySocialDrawerOnce);

    MCNAPI bool _isInviteButtonEnabled() const;

    MCNAPI bool _isInviteButtonVisible() const;

    MCNAPI bool _isMultiplayerLocked() const;

    MCNAPI bool _isProfileButtonAEnabled() const;

    MCNAPI bool _isProfileButtonBEnabled() const;

    MCNAPI void _navigateToPermissions(::ActorUniqueID const& id);

    MCNAPI void _onPlayerListEntryRemoved(
        ::PlayerListEntry const&,
        ::std::unordered_map<::mce::UUID, ::PlayerListEntry> const& list
    );

    MCNAPI void _pauseToggleOptionCallback(::Option const& pauseFeatureToggle);

    MCNAPI void _populateClientIds();

    MCNAPI bool _showRealmsButtons() const;

    MCNAPI bool _useMovedInviteButton() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PauseScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(::std::shared_ptr<::PauseScreenModel> model, bool overlaySocialDrawerOnce);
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

    MCNAPI void $onInit();

    MCNAPI void $onEntered();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $queueTitleNarration();

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::std::string $_getButtonADescription();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
