#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/gui/screens/models/PackListType.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/resources/InvalidPacksFilterGroup.h"
#include "mc/resources/PackScope.h"

// auto generated forward declare list
// clang-format off
class ContentView;
class DlcChecker;
class DlcUIWrapper;
class IContentManager;
class IContentManagerContext;
class MainMenuScreenModel;
class MultiplayerLockState;
class ResourceLocation;
class UIPropertyBag;
struct ContentItem;
struct MoveResourcePackResult;
struct PackContentItem;
struct PackIdVersion;
// clang-format on

class ResourcePacksScreenController : public ::SettingsScreenControllerBase {
public:
    // ResourcePacksScreenController inner types define
    enum class PackRestriction : int {
        Unrestricted = 0,
        Restricted   = 1,
    };

    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;

#if defined(LL_PLAT_C)
    using ConstPackContentItemPtr = ::std::shared_ptr<::PackContentItem const>;
#endif

    using ContentItemPtr = ::std::shared_ptr<::ContentItem>;

    using PackContentItemPtr = ::std::shared_ptr<::PackContentItem>;

public:
    // member variables
    // NOLINTBEGIN
    ::IContentManager&                      mContentManager;
    ::Bedrock::PubSub::Subscription         mContentReloadSubscription;
    ::ContentView*                          mSelectedContentView;
    ::ContentView*                          mAvailableContentView;
    ::ContentView*                          mRealmsContentView;
    ::ContentView*                          mInvalidContentView;
    ::ContentView*                          mUnownedContentView;
    ::PackScope                             mScope;
    uint64                                  mSelectedId;
    ::std::shared_ptr<bool>                 mExistanceTracker;
    ::ResourcePacksScreenController*        mOtherPacksTabController;
    ::ContentType                           mContentType;
    uint                                    mIconIndex;
    bool                                    mChooseFromActive;
    ::InvalidPacksFilterGroup               mInvalidPacksFilter;
    ::std::vector<::ResourceLocation>       mInvalidPacks;
    ::std::unique_ptr<::DlcUIWrapper>       mDlcUIWrapper;
    ::MultiplayerLockState&                 mMultiplayerState;
    ::std::chrono::seconds const            mTwoSecondInterval;
    ::std::chrono::steady_clock::time_point mLastIconCycle;
    bool                                    mSelectedContentUpdated;
    bool                                    mRepopulateReports;
    bool                                    mRepopulatingReports;
    bool                                    mSelectedExpanded;
    bool                                    mAvailableExpanded;
    bool                                    mRealmsExpanded;
    bool                                    mUnownedExpanded;
    bool                                    mDoNotShowAddonWarning;
    bool                                    mGetInitialSelectedPacks;
    ::std::vector<::PackIdVersion>          mInitialSelectedPacks;
    ::std::string                           mInitialPackId;
    ::std::function<void()>                 mCopyWorldCallback;
    ::std::function<bool()>                 mIsWorldTemplateOptionLockedCallback;
    ::std::unique_ptr<::DlcChecker>         mDlcChecker;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourcePacksScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ResourcePacksScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::IContentManager&                       contentManager,
        ::ContentType                            type,
        ::InvalidPacksFilterGroup                invalidFilter,
        ::PackScope                              scope,
        ::MultiplayerLockState&                  multiplayerState,
        ::IContentManagerContext&                contentManagerContext,
        ::ResourcePacksScreenController*         otherPacksTabController,
        ::std::function<bool()>                  templateOptionLockGetter,
        ::std::function<void()>                  copyWorld,
        ::std::string                            initialPackId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ResourcePacksScreenController(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::IContentManager&                       contentManager,
        ::ContentType                            type,
        ::InvalidPacksFilterGroup                invalidFilter,
        ::PackScope                              scope,
        ::MultiplayerLockState&                  multiplayerState,
        ::IContentManagerContext&                contentManagerContext,
        ::ResourcePacksScreenController*         otherPacksTabController,
        ::std::function<bool()>                  templateOptionLockGetter,
        ::std::function<void()>                  copyWorld,
        ::std::string const                      initialPackId
    );
#endif

    MCNAPI void _confirmationRestrictedPacksOnWorldDialog(
        ::PackContentItem&                               packItem,
        ::ContentView&                                   contentView,
        int                                              collectionIndex,
        ::PackListType                                   fromPackList,
        ::ResourcePacksScreenController::PackRestriction restriction
    );

    MCNAPI ::ContentView* _getContentView(::UIPropertyBag* bag) const;

    MCNAPI ::ResourceLocation _getInvalidResource(int slot) const;

    MCNAPI ::ui::ViewRequest _handleAvailablePackClicked(::UIPropertyBag* bag);

    MCNAPI ::ui::ViewRequest _handleSortPackClicked(::UIPropertyBag* bag, int dir);

    MCNAPI bool _launchPlatformLockedDialogIfNeeded(
        ::PackContentItem&      packItem,
        ::ContentView&          contentView,
        int                     collectionIndex,
        ::PackListType          fromPackList,
        bool                    moveDependencies,
        bool                    forceMove,
        ::std::function<void()> moveCallback
    );

    MCNAPI void _movePackAfterDataPackWarningMessage(::MoveResourcePackResult result);

    MCNAPI void _moveResource(
        ::std::shared_ptr<::PackContentItem> const& item,
        ::ContentView*                              contentView,
        int                                         collectionIndex,
        ::PackListType                              fromPackList,
        bool,
        bool forceMove
    );

    MCNAPI void _registerBindings();

    MCNAPI void _removeSelectedPacks(int beginAtIndex);

    MCNAPI void _showMissingDependencyMessage(::ContentView* contentView, int index, ::PackListType fromPacks);

    MCNAPI void _tryMoveResource(
        ::std::shared_ptr<::PackContentItem> const& packItem,
        ::ContentView*                              contentView,
        int                                         collectionIndex,
        ::PackListType                              fromPackList,
        bool                                        forceMove
    );

#if defined(LL_PLAT_C)
    MCNAPI void activatePack(::std::string packId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void activatePack(::std::string const packId);

    MCNAPI void setOtherPacksTabController(::ResourcePacksScreenController* otherPacksTab);

    MCNAPI bool _hasRestrictedContent(::ContentView& view) const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePacksScreenController& operator=(ResourcePacksScreenController const&);
    ResourcePacksScreenController();
    ResourcePacksScreenController(ResourcePacksScreenController const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static bool _hasRestrictedContent(::ContentView& view);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::IContentManager&                       contentManager,
        ::ContentType                            type,
        ::InvalidPacksFilterGroup                invalidFilter,
        ::PackScope                              scope,
        ::MultiplayerLockState&                  multiplayerState,
        ::IContentManagerContext&                contentManagerContext,
        ::ResourcePacksScreenController*         otherPacksTabController,
        ::std::function<bool()>                  templateOptionLockGetter,
        ::std::function<void()>                  copyWorld,
        ::std::string                            initialPackId
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MainMenuScreenModel> model,
        ::IContentManager&                       contentManager,
        ::ContentType                            type,
        ::InvalidPacksFilterGroup                invalidFilter,
        ::PackScope                              scope,
        ::MultiplayerLockState&                  multiplayerState,
        ::IContentManagerContext&                contentManagerContext,
        ::ResourcePacksScreenController*         otherPacksTabController,
        ::std::function<bool()>                  templateOptionLockGetter,
        ::std::function<void()>                  copyWorld,
        ::std::string const                      initialPackId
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);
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
