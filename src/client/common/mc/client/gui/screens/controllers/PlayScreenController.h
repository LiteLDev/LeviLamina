#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/SceneType.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/models/PlayScreenDefaultTab.h"
#include "mc/client/network/realms/RealmsAPI.h"
#include "mc/client/world/NetworkWorldType.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class DlcChecker;
class DlcUIWrapper;
class PlatformMultiplayerRestrictions;
class PlayScreenModel;
class ServicesManager;
#if defined(LL_PLAT_A)
class UIPropertyBag;
#endif
namespace Json { class Value; }
namespace Social { struct PermissionCheckResult; }
namespace ui { class ScreenTechStackSelector; }
struct LegacyWorldInfo;
struct LocalWorldInfo;
struct NetworkWorldInfo;
// clang-format on

class PlayScreenController : public ::MainMenuScreenController {
public:
    // PlayScreenController inner types define
    enum class ConvertProgressState : int {
        Closed   = 0,
        Active   = 1,
        TryClose = 2,
    };

    enum class ServerCollectionName : int {
        ThirdParty = 0,
        External   = 1,
        Invalid    = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::PlayScreenModel>                 mPlayScreenModel;
    ::std::unique_ptr<::DlcUIWrapper>                    mDlcUIWrapper;
    ::PlayScreenDefaultTab                               mActiveTabIndex;
    bool                                                 mForceRefreshRealmsOnOpen;
    bool                                                 mForceRefreshThirdPartyServersOnOpen;
    bool                                                 mRealmsBindingsDirty;
    bool                                                 mCheckUGCOnTabChange;
    bool                                                 mRealmsCompatibilityCheckComplete;
    ::RealmsAPI::Compatibility                           mRealmsCompatibility;
    bool                                                 mStorageDropdownActive;
    bool                                                 mUseTabs;
    uint                                                 mIconBouncesInProgress;
    bool                                                 mFriendsIconBouncing;
    ::std::chrono::steady_clock::time_point              mBounceCooldownTimer;
    ::std::chrono::seconds const                         mBounceCooldownTimerDuration;
    bool                                                 mInviteIconDisplayed;
    bool                                                 mFriendTabViewed;
    bool                                                 mPlatformRestrictsMultiplayer;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions> mPlatformMultiplayerRestrictions;
    ::std::string                                        mInviteCode;
    ::TaskGroup                                          mTaskGroup;
    ::PlayScreenController::ServerCollectionName         mCurrentServerCollectionName;
    ::PlayScreenController::ConvertProgressState         mProgressScreenState;
    ::std::string                                        mDirtyLevelId;
    bool                                                 mLayoutDirty;
    int                                                  mCurrentServerIndex;
    int                                                  mCurrentScreenshotIndex;
    bool                                                 mIsDescriptionExpanded;
    bool                                                 mIsNewsExpanded;
    bool                                                 mAddServerInfoVisible;
    bool                                                 mNavigatedToAddServer;
    ::std::string                                        mRealmsTrialRandomText;
    ::std::unique_ptr<::DlcChecker>                      mDlcChecker;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(848, 1040)>    mTempLocalWorldInfo;
    ::ui::ScreenTechStackSelector&                       mScreenTechStackSelector;
    bool                                                 mNeedsOfflineAuthCode;
    bool                                                 mOwnershipVerificationAnimationVisibleState;
    bool                                                 mDirty;
    ::Bedrock::PubSub::Subscription                      mBuildGameListSubscription;
    ::Bedrock::PubSub::Subscription                      mMCTokenUpdateSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayScreenController() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onLeave() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual ::ui::SceneType getSceneType() const /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual void _registerEventHandlers();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayScreenController(
        ::std::shared_ptr<::PlayScreenModel> model,
        ::PlayScreenDefaultTab               tab,
        ::ui::ScreenTechStackSelector&       screenTechStackSelector,
        ::std::string const&                 dirtyLevelId
    );

    MCNAPI bool _checkIfPingIsLoading(int collectionIndex);

    MCNAPI ::ui::ViewRequest _convertLegacyWorld(::LegacyWorldInfo const& world);

    MCNAPI void _displayRealmsFailedToJoinModal(::std::function<void(::ModalScreenButtonId)> callback);

#if defined(LL_PLAT_A)
    MCNAPI int _getCollectionIndex(::UIPropertyBag* bag) const;
#endif

    MCNAPI ::std::string _getCrossPlatformFriendsGridWarningText();

    MCNAPI ::std::string _getFriendsGridWarningText();

    MCNAPI ::std::string _getGeneralMultiplayerWarningText();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest _handleStartNetworkItem(int index, ::NetworkWorldType nwt);

    MCNAPI void _navigatePlayScreenTechStack(::PlayScreenDefaultTab tab);

    MCNAPI void _navigateToCreateWorldScreen();

    MCNAPI void _onMCTokenUpdated(::ServicesManager*);

    MCNAPI ::Social::PermissionCheckResult _parentalControlsDialogCheck();

    MCNAPI void _registerBindings();

    MCNAPI void _setOwnershipVerificationAnimationVisibleState();

    MCNAPI bool _shouldShowLockIcon(::LocalWorldInfo const& world) const;

    MCNAPI ::ui::ViewRequest _startLocalWorld(::LocalWorldInfo const& world);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest _startNetworkWorld(
        ::NetworkWorldInfo const& world,
        ::NetworkWorldType        worldType
    );

#if defined(LL_PLAT_C)
    MCNAPI bool _worldHasHeader(::NetworkWorldType type, int collectionIndex);

    MCNAPI bool _worldHasImage(int collectionIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::NetworkWorldType _getNetworkWorldTypeFromCollection(::std::string const& collectionName) const;

    MCNAPI bool _worldHasImage(::NetworkWorldType type, int collectionIndex);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayScreenController& operator=(PlayScreenController const&);
    PlayScreenController();
    PlayScreenController(PlayScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static ::NetworkWorldType _getNetworkWorldTypeFromCollection(::std::string const& collectionName);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::PlayScreenModel> model,
        ::PlayScreenDefaultTab               tab,
        ::ui::ScreenTechStackSelector&       screenTechStackSelector,
        ::std::string const&                 dirtyLevelId
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $onOpen();

    MCNAPI void $onLeave();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI ::ui::SceneType $getSceneType() const;

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI void $_registerEventHandlers();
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
