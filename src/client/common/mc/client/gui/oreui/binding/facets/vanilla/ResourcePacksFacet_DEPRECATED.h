#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/FacetBase_DEPRECATED.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/FacetResourcePackId.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/FindPackFlags.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/Prompt.h"
#include "mc/client/gui/oreui/binding/facets/vanilla/data/PromptActionVariant.h"
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/gui/screens/models/PackListType.h"
#include "mc/client/services/content/PackSelectResult.h"
#include "mc/client/services/download/DlcCheckResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/resources/PackScope.h"

// auto generated forward declare list
// clang-format off
class ContentView;
class DlcChecker;
class IClientInstance;
class IContentAcquisition;
class IContentManager;
class IContentManagerContext;
class IContentTierManager;
class IDlcBatchModel;
class IDlcBatcher;
class IDlcValidation;
class IEntitlementManager;
class ILevelListCache;
class IResourcePackRepository;
class IStoreCatalogRepository;
class MainMenuScreenModel;
namespace OreUI { class IResourceAllowList; }
namespace OreUI { class IResourceAwaiter; }
namespace OreUI { class Router; }
namespace OreUI { class WorldSettingsProvider_DEPRECATED; }
namespace OreUI { struct FacetResourcePack; }
namespace OreUI { struct PromptAction; }
struct ContentItem;
struct ContentViews;
struct DlcValidationState;
struct LevelSummary;
struct PackContentItem;
// clang-format on

namespace OreUI {

class ResourcePacksFacet_DEPRECATED : public ::OreUI::FacetBase_DEPRECATED<::OreUI::ResourcePacksFacet_DEPRECATED> {
public:
    // ResourcePacksFacet_DEPRECATED inner types declare
    // clang-format off
    struct FacetPromptDetails;
    struct PackActivationRequest;
    struct PackCollection;
    struct PackViewAndItem;
    struct PendingBehaviourPackRemoval;
    struct SelectedPackState;
    // clang-format on

    // ResourcePacksFacet_DEPRECATED inner types define
    enum class PromptActionType : int {
        GoBack              = 0,
        Ok                  = 1,
        Cancel              = 2,
        Continue            = 3,
        ConfirmPackDownload = 4,
        Count               = 5,
    };

    enum class PromptType : int {
        NoInternet                              = 0,
        NoInternet_MissingOwnedWorldTemplateDlc = 1,
        RequiredDependency                      = 2,
        MissingDependency                       = 3,
        NoStore                                 = 4,
        PerformanceIssues                       = 5,
        ContentTierIncompatible                 = 6,
        UnspecifiedError                        = 7,
        DownloadConfirmation                    = 8,
        DataWarning                             = 9,
        ActivationFailure                       = 10,
    };

    enum class ResourcePacksFacetStatus : uchar {
        Idle                     = 0,
        CheckingResourcePacks    = 1,
        StartDownload            = 2,
        DownloadingResourcePacks = 3,
        ActivateDownloadedPack   = 4,
        WaitingForPrompt         = 5,
    };

    using OnCompleteCallback = ::std::function<void()>;

    struct FacetPromptDetails {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string mTitle;
        ::std::string mBody;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~FacetPromptDetails();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PackActivationRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::FacetResourcePackId mPackId;
        bool                         mForce;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI PackActivationRequest(::OreUI::ResourcePacksFacet_DEPRECATED::PackActivationRequest const&);

        MCNAPI ~PackActivationRequest();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        PackActivationRequest& operator=(PackActivationRequest const&);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void* $constructor(::OreUI::ResourcePacksFacet_DEPRECATED::PackActivationRequest const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct PackCollection {
    public:
        // member variables
        // NOLINTBEGIN
        ::ContentType                             mContentType;
        ::std::vector<::OreUI::FacetResourcePack> mActive;
        ::std::vector<::OreUI::FacetResourcePack> mGlobal;
        ::std::vector<::OreUI::FacetResourcePack> mAvailable;
        ::std::vector<::OreUI::FacetResourcePack> mRealms;
        ::std::vector<::OreUI::FacetResourcePack> mUnowned;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~PackCollection();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PackViewAndItem {
    public:
        // member variables
        // NOLINTBEGIN
        ::ContentView*                   mContentView;
        ::std::shared_ptr<::ContentItem> mContentItem;
        // NOLINTEND
    };

    struct PendingBehaviourPackRemoval {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::std::shared_ptr<::PackContentItem const>> mContentToMove;
        ::PackListType                                            mToPackList;
        ::std::shared_ptr<::PackContentItem const>                mPackItem;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~PendingBehaviourPackRemoval();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct SelectedPackState {
    public:
        // member variables
        // NOLINTBEGIN
        ::OreUI::FacetResourcePackId mPackId;
        int                          mSubpackIndex;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~SelectedPackState();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                                        mLastLevelId;
    bool                                                                                 mPackActivationRequested;
    bool                                                                                 mPackDeactivationRequested;
    bool                                                                                 mShowPackSettingsRequested;
    bool                                                                                 mUserHasConfirmedDownload;
    bool                                                                                 mUserHasCancelledDownload;
    ::OreUI::ResourcePacksFacet_DEPRECATED::PackActivationRequest                        mPackActivationRequest;
    ::OreUI::FacetResourcePackId                                                         mDeactivationPackId;
    ::OreUI::FacetResourcePackId                                                         mShowSettingsPackId;
    ::OreUI::FacetResourcePackId                                                         mLastActivatedPackId;
    ::OreUI::FacetResourcePackId                                                         mDownloadedPackId;
    ::OreUI::FacetResourcePackId                                                         mMarketplacePackId;
    ::OreUI::ResourcePacksFacet_DEPRECATED::ResourcePacksFacetStatus                     mFacetStatus;
    ::OreUI::ResourcePacksFacet_DEPRECATED::ResourcePacksFacetStatus                     mPreviousStatus;
    ::std::optional<::OreUI::ResourcePacksFacet_DEPRECATED::PendingBehaviourPackRemoval> mPendingPackMove;
    ::std::optional<::OreUI::ResourcePacksFacet_DEPRECATED::PackActivationRequest>       mPendingResourcePackActivation;
    ::OreUI::ResourcePacksFacet_DEPRECATED::PackCollection                               mTexturePacks;
    ::OreUI::ResourcePacksFacet_DEPRECATED::PackCollection                               mBehaviorPacks;
    ::OreUI::ResourcePacksFacet_DEPRECATED::PackCollection                               mOldTexturePacks;
    ::OreUI::ResourcePacksFacet_DEPRECATED::PackCollection                               mOldBehaviorPacks;
    ::IContentManager&                                                                   mContentManager;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>                                 mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const>                           mContentTierManager;
    ::IResourcePackRepository&                                                           mResourcePackRepository;
    ::ILevelListCache&                                                                   mLevelListCache;
    ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED>                         mWorldSettingsProvider;
    ::IDlcValidation&                                                                    mDlcValidation;
    ::std::unique_ptr<::IDlcBatcher>                                                     mDlcBatcher;
    ::IContentAcquisition&                                                               mContentAcquisition;
    ::IStoreCatalogRepository&                                                           mStoreCatalogRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IClientInstance>                                     mClientInstance;
    ::OreUI::Router&                                                                     mRouter;
    ::std::shared_ptr<::MainMenuScreenModel>                                             mMainMenuScreenModel;
    bool                                                                                 mCatalogPackSourceInitialized;
    ::Bedrock::PubSub::Subscription                                     mRefreshCatalogPackSourceSubscription;
    ::std::shared_ptr<bool>                                             mExistenceTracker;
    ::std::unique_ptr<::IContentManagerContext>                         mContentManagerContext;
    ::std::unique_ptr<::IContentManagerContext>                         mGlobalContentManagerContext;
    ::std::shared_ptr<::ContentViews>                                   mTexturePackViews;
    ::std::shared_ptr<::ContentViews>                                   mBehaviorPackViews;
    ::std::shared_ptr<::DlcValidationState>                             mDlcState;
    ::std::unique_ptr<::DlcChecker>                                     mDlcChecker;
    ::IDlcBatchModel*                                                   mDlcBatchModel;
    ::OreUI::ResourcePacksFacet_DEPRECATED::FacetPromptDetails          mResourcePackToDownload;
    uint64                                                              mDlcSizeToDownload;
    ::std::function<void()>                                             mOnDownloadCompleteCallback;
    float                                                               mDownloadProgress;
    float                                                               mImportProgress;
    ::std::optional<::OreUI::ResourcePacksFacet_DEPRECATED::PromptType> mPromptType;
    ::OreUI::Prompt                                                     mPrompt;
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>          mResourceAllowList;
    bool                                                                mIsDirty;
    ::std::unique_ptr<::OreUI::IResourceAwaiter>                        mAwaiter;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePacksFacet_DEPRECATED() /*override*/;

    virtual bool update() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ResourcePacksFacet_DEPRECATED(
        ::IContentManager&                                                contentManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>              entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> const& contentTierManager,
        ::IResourcePackRepository&                                        resourcePackRepository,
        ::ILevelListCache&                                                levelListCache,
        ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED>      worldSettingsProvider,
        ::IDlcValidation&                                                 dlcValidation,
        ::IContentAcquisition&                                            contentAcquisition,
        ::IStoreCatalogRepository&                                        storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&           clientInstance,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList,
        ::OreUI::Router&                                                  router,
        ::std::shared_ptr<::MainMenuScreenModel>                          mainMenuScreenModel
    );

    MCNAPI void _activatePack(::OreUI::ResourcePacksFacet_DEPRECATED::PackActivationRequest request);

    MCNAPI ::std::unique_ptr<::ContentViews> _createContentViewsFor(::ContentType contentType, ::PackScope scope) const;

#if defined(LL_PLAT_C)
    MCNAPI void _deactivatePack(::OreUI::FacetResourcePackId const& packId);
#endif

    MCNAPI ::std::optional<::OreUI::ResourcePacksFacet_DEPRECATED::PackViewAndItem>
    _findPackViewAndContent(::OreUI::FacetResourcePackId const& fromPackId, ::FindPackFlags findPackFlags);

    MCNAPI ::OreUI::ResourcePacksFacet_DEPRECATED::ResourcePacksFacetStatus
    _handleDlcCheckError(::DlcCheckResult error);

    MCNAPI void _initialize(::LevelSummary& levelSummary);

    MCNAPI void _movePackOnDataWarning();

    MCNAPI void _populatePackDetailsFromView(
        ::std::vector<::OreUI::FacetResourcePack>& oldPackDetails,
        ::std::vector<::OreUI::FacetResourcePack>& packDetails,
        ::ContentView*                             view,
        ::ContentType                              contentType
    );

    MCNAPI bool _restoreSelectedPackStates(
        ::ContentViews&                                                                 contentViews,
        ::std::vector<::OreUI::ResourcePacksFacet_DEPRECATED::SelectedPackState> const& selectedPacks
    );

    MCNAPI void _showNoInternetPrompt();

    MCNAPI void _showPackActivationErrorPrompt();

    MCNAPI void _showPackSelectErrorPrompt(::PackSelectResult const& result);

#if defined(LL_PLAT_C)
    MCNAPI void _showPackSettings(::OreUI::FacetResourcePackId const& packId);
#endif

    MCNAPI void _showUnspecifiedErrorPrompt();

#if defined(LL_PLAT_C)
    MCNAPI void _tryActivatePack(::OreUI::ResourcePacksFacet_DEPRECATED::PackActivationRequest request);
#endif

    MCNAPI void _updateContentView(
        ::OreUI::ResourcePacksFacet_DEPRECATED::PackCollection& oldPackCollection,
        ::OreUI::ResourcePacksFacet_DEPRECATED::PackCollection& packCollection,
        ::ContentViews&                                         contentView
    );

    MCNAPI void changePackPriority(::std::string const& packId, int prevIndex, int newIndex);

    MCNAPI void clearLastActivatedPackId();

    MCNAPI ::std::vector<::OreUI::FacetResourcePack> const& getActiveBehaviorPacks() const;

    MCNAPI ::std::vector<::OreUI::FacetResourcePack> const& getActiveTexturePacks() const;

    MCNAPI ::std::vector<::OreUI::FacetResourcePack> const& getAvailableBehaviorPacks() const;

    MCNAPI ::std::vector<::OreUI::FacetResourcePack> const& getAvailableTexturePacks() const;

    MCNAPI float getDownloadProgress() const;

    MCNAPI ::std::vector<::OreUI::FacetResourcePack> const& getGlobalTexturePacks() const;

    MCNAPI float getImportProgress() const;

    MCNAPI ::OreUI::FacetResourcePackId const& getLastactivatedPackId() const;

    MCNAPI ::OreUI::FacetResourcePackId const& getMarketplacePackId() const;

    MCNAPI ::OreUI::Prompt const& getPrompt() const;

    MCNAPI ::std::vector<::OreUI::FacetResourcePack> const& getRealmsTexturePacks() const;

    MCNAPI ::OreUI::ResourcePacksFacet_DEPRECATED::FacetPromptDetails const& getResourcePackToDownload() const;

    MCNAPI ::OreUI::ResourcePacksFacet_DEPRECATED::ResourcePacksFacetStatus getStatus() const;

    MCNAPI ::std::vector<::OreUI::FacetResourcePack> const& getUnownedTexturePacks() const;

    MCNAPI bool isRealmsPlusSubscriptionActive() const;

    MCNAPI bool isRealmsPlusSupported() const;

    MCNAPI void notifyDownloadCancellation();

    MCNAPI void requestPackActivation(::OreUI::FacetResourcePackId const& packId, bool force);

    MCNAPI void requestPackDeactivation(::OreUI::FacetResourcePackId const& packId);

    MCNAPI void requestToShowPackSettings(::OreUI::FacetResourcePackId const& packId);

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::OreUI::ResourcePacksFacet_DEPRECATED::SelectedPackState>
    _getSelectedPackStates(::ContentViews* contentViews) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePacksFacet_DEPRECATED& operator=(ResourcePacksFacet_DEPRECATED const&);
    ResourcePacksFacet_DEPRECATED();
    ResourcePacksFacet_DEPRECATED(ResourcePacksFacet_DEPRECATED const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::OreUI::ResourcePacksFacet_DEPRECATED::PackViewAndItem> _findPackVectorInView(
        ::OreUI::FacetResourcePackId const& fromPackId,
        ::FindPackFlags                     findPackFlags,
        ::ContentViews*                     contentView
    );

    MCNAPI static ::OreUI::PromptAction _getActionForActionType(
        ::OreUI::ResourcePacksFacet_DEPRECATED::PromptActionType type,
        ::OreUI::PromptActionVariant                             variant
    );

#if defined(LL_PLAT_C)
    MCNAPI static ::std::vector<::OreUI::ResourcePacksFacet_DEPRECATED::SelectedPackState>
    _getSelectedPackStates(::ContentViews* contentViews);

    MCNAPI static void
    _reserveMemoryUpfrontOnPackCollection(::OreUI::ResourcePacksFacet_DEPRECATED::PackCollection& packCollection);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[22]> NAME();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IContentManager&                                                contentManager,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>              entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> const& contentTierManager,
        ::IResourcePackRepository&                                        resourcePackRepository,
        ::ILevelListCache&                                                levelListCache,
        ::std::shared_ptr<::OreUI::WorldSettingsProvider_DEPRECATED>      worldSettingsProvider,
        ::IDlcValidation&                                                 dlcValidation,
        ::IContentAcquisition&                                            contentAcquisition,
        ::IStoreCatalogRepository&                                        storeCatalogRepository,
        ::Bedrock::NotNullNonOwnerPtr<::IClientInstance> const&           clientInstance,
        ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList> const& resourceAllowList,
        ::OreUI::Router&                                                  router,
        ::std::shared_ptr<::MainMenuScreenModel>                          mainMenuScreenModel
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
    MCNAPI bool $update();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
