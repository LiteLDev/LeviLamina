#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/CredentialsObserver.h"
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/network/realms/GenericStatus.h"
#include "mc/client/social/UserPlatformConnectionResult.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/network/ExperiencePromotion.h"
#include "mc/services/flighting/InboxIconFlightingState.h"

// auto generated forward declare list
// clang-format off
class ButtonArtSurface;
class IEntitlementManager;
class InboxSurface;
class MainMenuScreenModel;
class SocialButtonScreenController;
namespace Json { class Value; }
namespace edu::auth { struct CredsAuthComplete; }
namespace edu::auth { template <typename T0> struct GenericCredentialsEvent; }
// clang-format on

class StartMenuScreenController : public ::MainMenuScreenController, public ::edu::auth::CredentialsObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::SocialButtonScreenController>    mSocialButtonScreenController;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> mEntitlementManager;
    bool                                                 mDirty;
    int                                                  mPendingInvites;
    bool                                                 mSigningIn;
    bool                                                 mNewStoreOffersAvailable;
    bool                                                 mErrorButtonHovered;
    int                                                  mAnimationCount;
    ::std::string                                        mAnimatedMessage;
    ::std::chrono::steady_clock::time_point              mLastSigningInAnimation;
    int64                                                mNextContentFetchTime;
    ::std::shared_ptr<bool>                              mExistenceTracker;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)>      mProfileImage;
    bool                                                 mProfileImageLoaded;
    ::Bedrock::PubSub::Subscription                      mProfileImageChangedSubscription;
    bool                                                 mSetFocusToSignInButton;
    bool                                                 mCapabilitiesChanged;
    ::TaskGroup                                          mTaskGroup;
    ::Bedrock::NonOwnerPointer<::ButtonArtSurface>       mStoreButtonArtSurface;
    ::Bedrock::NonOwnerPointer<::ButtonArtSurface>       mPlayButtonArtSurface;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(704, 848)>     mStoreButtonArtData;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(704, 848)>     mPlayButtonArtData;
    bool                                                 mStoreButtonHovered;
    bool                                                 mPlayButtonHovered;
    ::Bedrock::NonOwnerPointer<::InboxSurface>           mInboxSurface;
    int                                                  mUnreadInvites;
    bool                                                 mInitialInboxAnimationPlayed;
    bool                                                 mShowingNewPlayerFlowButtons;
    ::InboxIconFlightingState                            mInboxIconState;
    bool                                                 mNeedToPlayMainButtonsShowAnimation;
    ::std::optional<::ExperiencePromotion>               mActivePromotion;
    bool                                                 mOwnsRealmsSubscription;
    bool                                                 mRealmsFetched;
    ::Realms::GenericStatus                              mRealmsStatus;
    ::Bedrock::PubSub::Subscription                      mPendingInviteCountSubscriber;
    ::Bedrock::PubSub::Subscription                      mPrimaryUserSignInSubscription;
    ::Bedrock::PubSub::Subscription                      mTrialModeUpdateSubscription;
    ::Bedrock::PubSub::Subscription                      mInboxIconStateSubscription;
    bool                                                 mIsTrialModeEnabled;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~StartMenuScreenController() /*override*/;

    virtual void handleLicenseChanged() /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual void onCreation() /*override*/;

    virtual void queueTitleNarration() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onEntered() /*override*/;

    virtual void onInit() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void
    onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsAuthComplete> const& state) /*override*/;

    virtual ::std::string _getButtonYDescription() /*override*/;

    virtual ::std::string _getButtonXDescription() /*override*/;

    virtual ::ui::ViewRequest promptConnect(
        bool                                                          signInOnSuccess,
        ::std::function<void(::Social::UserPlatformConnectionResult)> signInCallback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) StartMenuScreenController(::std::shared_ptr<::MainMenuScreenModel> model, ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager);

    MCNAPI bool _YHelperVisible() const;

#if defined(LL_PLAT_C)
    MCNAPI void _fetchUserOrientedContent(bool signInFailed);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _fetchUserOrientedContent(bool const signInFailed);
#endif

    MCNAPI bool _isProfileButtonAEnabled() const;

    MCNAPI bool _isProfileButtonBEnabled() const;

    MCNAPI bool _isSignInVisible();

    MCNAPI bool _realmsPromoEnabled() const;

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();

    MCNAPI void _updateProfileImage();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void resetInboxAnimation();

    MCNAPI void startInboxAnimation();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StartMenuScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel>             model,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager> entitlementManager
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
    MCNAPI void $handleLicenseChanged();

    MCNAPI ::ui::SceneType $getSceneType() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onCreation();

    MCNAPI void $queueTitleNarration();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onOpen();

    MCNAPI void $onEntered();

    MCNAPI void $onInit();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $onNotify(::edu::auth::GenericCredentialsEvent<::edu::auth::CredsAuthComplete> const& state);

    MCNAPI ::std::string $_getButtonYDescription();

    MCNAPI ::std::string $_getButtonXDescription();

    MCNAPI ::ui::ViewRequest
    $promptConnect(bool signInOnSuccess, ::std::function<void(::Social::UserPlatformConnectionResult)> signInCallback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForCredentialsObserver();
#endif
    // NOLINTEND
};
