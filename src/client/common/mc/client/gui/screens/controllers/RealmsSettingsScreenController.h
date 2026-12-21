#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonMode.h"
#include "mc/client/gui/screens/controllers/ModalScreenData.h"
#include "mc/client/gui/screens/controllers/MultiplayerLockState.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/client/network/realms/ConfigInfo.h"
#include "mc/world/level/storage/GameRules.h"

// auto generated forward declare list
// clang-format off
class DlcUIWrapper;
class IContentManager;
class IContentManagerContext;
class MainMenuScreenModel;
class PlatformMultiplayerRestrictions;
class RealmsAllowListScreenController;
class ResourcePacksScreenController;
class TaskGroup;
namespace Realms { class ContentService; }
namespace Realms { struct Content; }
namespace Realms { struct InviteLink; }
namespace Realms { struct ServerRegion; }
namespace Realms { struct World; }
struct GameRuleId;
struct PackContentItem;
struct PackManagerContentSource;
// clang-format on

class RealmsSettingsScreenController : public ::SettingsScreenControllerBase {
public:
    // RealmsSettingsScreenController inner types declare
    // clang-format off
    struct DelayedStandardModalScreenData;
    struct RealmsVersionState;
    struct SaveStatusTracker;
    // clang-format on

    // RealmsSettingsScreenController inner types define
    enum class PurchaseIntent : LL_PLATVAL_SC(uint, int){
        Unsupported        = 0,
        ManageSubscription = 1,
        RenewSubscription  = 2,
        ExtendConsumable   = 3,
        RenewConsumable    = 4,
    };

    using ConstPackContentItemPtr = ::std::shared_ptr<::PackContentItem const>;

    using PackContentItemPtr = ::std::shared_ptr<::PackContentItem>;

    struct DelayedStandardModalScreenData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ModalScreenData                            screenData;
        ::std::function<void(::ModalScreenButtonId)> callback;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI DelayedStandardModalScreenData(::RealmsSettingsScreenController::DelayedStandardModalScreenData&&);
#endif

        MCNAPI ~DelayedStandardModalScreenData();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        DelayedStandardModalScreenData& operator=(DelayedStandardModalScreenData const&);
        DelayedStandardModalScreenData();
        DelayedStandardModalScreenData(DelayedStandardModalScreenData const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::RealmsSettingsScreenController::DelayedStandardModalScreenData&&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct RealmsVersionState {
    public:
        // RealmsVersionState inner types define
        using Version = ::Realms::ConfigInfo::Version;

    public:
        // member variables
        // NOLINTBEGIN
        int                                             mPageIndex;
        bool                                            mAwaitingResponse;
        ::std::string                                   mPendingRef;
        ::std::string                                   mLastFilter;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)>  mConfigInfo;
        ::std::vector<::Realms::ConfigInfo::Version>    mFilteredVersions;
        ::ll::UntypedStorage<8, LL_PLATVAL_SC(80, 104)> mMatchingVersion;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~RealmsVersionState();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RealmsVersionState() = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct SaveStatusTracker {
    public:
        // member variables
        // NOLINTBEGIN
        bool mRealmsSaveInProgress;
        bool mClubsSaveInProgress;
        bool mRealmsSaveSuccess;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::mutex                                         mClubModelMutex;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(96, 128)>      mClubModel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(96, 128)>      mUpdatedClubModel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>     mWorld;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>     mUpdatedWorld;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(88, 112)>      mSubscription;
    bool                                                 mIsInitialWorldLoadComplete;
    bool                                                 mRefreshWorldAndSubscriptionInfoOnOpen;
    ::RealmsSettingsScreenController::PurchaseIntent     mPurchaseIntent;
    ::std::string                                        mSelectedSectionTitle;
    ::std::shared_ptr<::RealmsAllowListScreenController> mRealmsAllowListScreenController;
    ::std::shared_ptr<::ResourcePacksScreenController>   mBehaviorPacksScreenController;
    int                                                  mActiveTabIndex;
    bool                                                 mHasSubscriptionInfoBeenReceived;
    bool                                                 mRefreshScreen;
    bool                                                 mIsUploadingPacks;
    bool                                                 mRealmsSelectedContentInitialized;
    bool                                                 mDidReplaceWorld;
    bool                                                 mRefreshingWorldInfo;
    bool                                                 mScreenHasRefreshed;
    bool                                                 mRealmDescriptionEdited;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions> mPlatformMultiplayerRestrictions;
    ::IContentManager&                                   mContentManager;
    ::std::unique_ptr<::DlcUIWrapper>                    mDlcUIWrapper;
    ::Realms::ContentService&                            mContentService;
    ::std::unique_ptr<::IContentManagerContext>          mContentManagerContext;
    ::MultiplayerLockState                               mMultiplayerState;
    ::PackManagerContentSource*                          mRealmContentSource;
    ::std::string                                        mInitialPackId;
    uint64                                               mLoadedItemsCount;
    ::RealmsSettingsScreenController::SaveStatusTracker  mSaveStatusTracker;
    ::std::string                                        mNewSlotWorldName;
    bool                                                 mIsFetchingInviteLinkInfo;
    bool                                                 mHasInviteLinkInfoErrored;
    bool                                                 mIsPostingInviteLink;
    ::std::vector<::Realms::InviteLink>                  mInviteLinks;
    bool                                                 mRefetchInviteLinksOnOpen;
    bool                                                 mActiveDropdown;
    int                                                  mRegionSelectedIndex;
    ::std::vector<::Realms::ServerRegion>                mRegionData;
    bool                                                 mIsFetchingPreferredRegions;
    bool                                                 mHasPreferredRegionsErrored;
    ::RealmsSettingsScreenController::RealmsVersionState mRealmsVersionState;
    ::std::vector<::RealmsSettingsScreenController::DelayedStandardModalScreenData> mDelayedStandardModalPopups;
    int                                                                             mPlayerSleepPercentInt;
    ::std::string                                                                   mRespawnRadiusString;
    ::std::string                                                                   mRandomTickSpeedString;
    ::GameRules                                                                     mGameRules;
    ::std::unique_ptr<::TaskGroup>                                                  mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsSettingsScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onCreation() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RealmsSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::std::string const&                     initialPackId
    );

    MCNAPI void _addContentToBeAppliedAndUploadIfNeeded(
        ::std::vector<::std::shared_ptr<::PackContentItem>>                             contentToUpload,
        ::std::shared_ptr<::std::vector<::Realms::Content>>                             contentToApply,
        int                                                                             index,
        ::std::function<void(::std::vector<::Realms::Content>)>                         completeUploadCallback,
        ::std::function<void(::std::vector<::std::shared_ptr<::PackContentItem>>, int)> failedUploadCallback
    );

    MCNAPI void _applyPacks(::std::function<void()> packsApplyCallback);

    MCNAPI bool _canChangeCheatGameRules() const;

    MCNAPI void _displayModalPopup(
        ::std::string const&                         title,
        ::std::string const&                         message,
        ::std::function<void(::ModalScreenButtonId)> callback,
        ::std::string const&                         leftButtonLabel,
        ::std::string const&                         middleButtonLabel,
        ::std::string const&                         rightButtonLabel,
        ::ModalScreenButtonMode                      buttonNumber,
        ::std::string const&                         telemetryOverride
    );

    MCNAPI void _fetchAppliedContent();

    MCNAPI void _fetchInviteLinks();

#if defined(LL_PLAT_A)
    MCNAPI bool _hasClubInfoChanged() const;
#endif

    MCNAPI bool _hasGameRulesChanged();

    MCNAPI bool _hasSingleGameRuleChanged(::GameRuleId const& rule);

    MCNAPI bool _hasSlotInfoChanged();

    MCNAPI bool _hasWorldInfoChanged();

    MCNAPI bool _isStoreMismatch() const;

    MCNAPI void _openCloseRealm(bool isRequestToOpen);

    MCNAPI void _querySubscriptionInfo();

    MCNAPI void _refreshWorldInfo(bool refreshSubscriptionInfo);

    MCNAPI void _registerEventHandlers();

    MCNAPI void _renewRealmHandler();

#if defined(LL_PLAT_C)
    MCNAPI void _saveSettings(::std::function<void(bool)> actionAfterSave);
#endif

    MCNAPI void _setUpCallbacksBooleanGameRuleSettings(
        ::std::vector<::std::pair<::std::string, ::GameRuleId>> const& rules,
        ::std::function<bool()>                                        enabledFunction
    );

    MCNAPI void _showErrorPopup(::std::string titleId, ::std::string contentId, ::std::function<void(bool)> action);

    MCNAPI void _updateRealmBranchConfig(::std::string const& ref);

    MCNAPI void _updateVersionsModel(::std::string const& filter, bool forceUpdate);

#if defined(LL_PLAT_C)
    MCNAPI void activateInitialPack();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _saveSettings(bool showRealmsLoadingLevelProgressHandler, ::std::function<void(bool)> actionAfterSave);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsSettingsScreenController& operator=(RealmsSettingsScreenController const&);
    RealmsSettingsScreenController();
    RealmsSettingsScreenController(RealmsSettingsScreenController const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::Realms::World const&                   world,
        ::std::string const&                     initialPackId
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
    MCNAPI void $onOpen();

    MCNAPI void $onCreation();

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;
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
