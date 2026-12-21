#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/world/IWorldResourcePackHandler.h"
#include "mc/client/world/PackAction.h"
#include "mc/client/world/PackActionError.h"
#include "mc/client/world/PackDownloadError.h"
#include "mc/client/world/PackStatus.h"
#include "mc/client/world/PendingPackActionHash.h"
#include "mc/client/world/PendingPackActionKey.h"
#include "mc/client/world/WorldID.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/resources/PackScope.h"

// auto generated forward declare list
// clang-format off
class ContentView;
class IContentAcquisition;
class IContentManager;
class IContentManagerContext;
class IContentTierManager;
class IEntitlementManager;
class IMinecraftEventing;
class IResourcePackRepository;
namespace World { class IWorldResourcePackDownloader; }
namespace World { struct PackCheckResult; }
namespace World { struct PackCollection; }
namespace World { struct PackDetails; }
namespace World { struct PackDownloadProgressInfo; }
namespace World { struct PackViewAndItem; }
namespace World { struct PendingPackActivation; }
namespace World { struct PendingPackRemoval; }
namespace World { struct WorldPacks; }
struct ContentItem;
struct ContentViews;
struct LevelSummary;
struct PackIdVersion;
// clang-format on

namespace World {

class WorldResourcePackHandler : public ::World::IWorldResourcePackHandler {
public:
    // WorldResourcePackHandler inner types declare
    // clang-format off
    struct Contexts;
    // clang-format on

    // WorldResourcePackHandler inner types define
    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;

    using ContentItemPtr = ::std::shared_ptr<::ContentItem>;

    struct Contexts {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::IContentManagerContext> mContext;
        ::std::unique_ptr<::IContentManagerContext> mGlobalContext;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Contexts();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::IContentManager&                                          mContentManager;
    ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository>    mResourcePackRepository;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>        mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const>  mContentTierManager;
    ::std::unique_ptr<::World::IWorldResourcePackDownloader>    mWorldResourcePackDownloader;
    ::IContentAcquisition&                                      mContentAcquisition;
    ::IMinecraftEventing&                                       mEventing;
    ::Bedrock::PubSub::Subscription                             mOnSourcesReloadedSubscription;
    ::std::unordered_map<::World::WorldID, ::World::WorldPacks> mWorldPacks;
    ::std::unordered_map<
        ::World::PendingPackActionKey,
        ::std::variant<::World::PendingPackActivation, ::World::PendingPackRemoval>,
        ::World::PendingPackActionHash,
        ::std::equal_to<::World::PendingPackActionKey>>
                     mPendingPackActions;
    bool             mIsEditorWorld;
    ::World::WorldID mCurrentWorldID;
    bool             mDirty;
    bool             mWorldPacksDirty;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldResourcePackHandler() /*override*/;

    virtual ::World::WorldPacks& loadPackContentForWorld(::LevelSummary const& levelSummary) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::World::PackCollection
    getWorldPackCollection(::LevelSummary const& levelSummary, ::ContentType contentType, bool isEduMode) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::World::PackCollection getWorldPackCollection(
        ::LevelSummary const& levelSummary,
        ::ContentType const   contentType,
        bool const            isEduMode
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::World::PackActionError> activatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType         contentType,
        ::std::string const&  packId,
        bool                  isEduMode,
        bool                  force
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::World::PackActionError> activatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType const   contentType,
        ::std::string const&  packId,
        bool const            isEduMode,
        bool const            force
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::std::optional<::World::PackActionError> deactivatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType         contentType,
        ::std::string const&  packId,
        bool                  isEduMode,
        bool                  force
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::World::PackActionError> deactivatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType const   contentType,
        ::std::string const&  packId,
        bool const            isEduMode,
        bool const            force
    ) /*override*/;
#endif

    virtual ::std::optional<::World::PackActionError>
    continuePackActivation(::LevelSummary const& levelSummary) /*override*/;

    virtual ::std::optional<::World::PackActionError>
    continuePackDeactivation(::LevelSummary const& levelSummary) /*override*/;

    virtual void downloadPacks(
        ::LevelSummary const&                             levelSummary,
        ::std::vector<::std::string> const&               packIds,
        ::std::function<void()>                           onCompleteCallback,
        ::std::function<void(::World::PackDownloadError)> onErrorCallback
    ) /*override*/;

    virtual ::World::PackDownloadProgressInfo getDownloadPackProgress() /*override*/;

    virtual void
    getDownloadingPackTitles(::std::function<void(::std::vector<::std::string>)> packTitlesCallback) /*override*/;

    virtual void cancelDownloadPack() /*override*/;

    virtual void getPackSizes(
        ::LevelSummary const&                           levelSummary,
        ::std::vector<::std::string> const&             packIds,
        ::std::function<void(uint64)>                   onCompleteCallback,
        ::std::function<void(::World::PackActionError)> onErrorCallback
    ) /*override*/;

    virtual void savePacksData() /*override*/;

    virtual void saveDirtyPacksData() /*override*/;

    virtual bool hasNonAddonBehaviorPacks(::LevelSummary const& levelSummary) /*override*/;

    virtual bool hasBehaviorPacks(::LevelSummary const& levelSummary) /*override*/;

    virtual bool hasLockedPacks(::LevelSummary const& levelSummary) const /*override*/;

#if defined(LL_PLAT_C)
    virtual ::std::optional<::World::PackActionError> changePackPriority(
        ::LevelSummary const& levelSummary,
        ::ContentType         contentType,
        ::std::string const&  packId,
        int                   fromIndex,
        int                   toIndex
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::std::optional<::World::PackActionError> changePackPriority(
        ::LevelSummary const& levelSummary,
        ::ContentType const   contentType,
        ::std::string const&  packId,
        int const             fromIndex,
        int const             toIndex
    ) /*override*/;
#endif

#if defined(LL_PLAT_C)
    virtual ::World::PackCheckResult
    checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool isForRealms) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::World::PackCheckResult
    checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool const isForRealms) /*override*/;
#endif

    virtual ::std::vector<::World::PackDetails> getPackDetailsForWorld(
        ::LevelSummary const&               levelSummary,
        ::std::vector<::std::string> const& packIds
    ) /*override*/;

    virtual bool getResourcePacksDirty() /*override*/;

    virtual void refreshPacksData() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::World::WorldPacks&
    _cacheWorldPackData(::World::WorldResourcePackHandler::Contexts&& contexts, ::LevelSummary const& levelSummary);

    MCNAPI ::std::unique_ptr<::ContentViews> _createContentViews(
        ::World::WorldResourcePackHandler::Contexts& contexts,
        ::ContentType                                contentType,
        ::PackScope                                  scope
    ) const;

    MCNAPI void _getMissingPackIds(
        ::LevelSummary const&                                      levelSummary,
        ::std::vector<::std::string> const&                        packIds,
        ::std::function<void(::World::PackActionError)>            onErrorCallback,
        ::std::function<void(::std::vector<::std::string> const&)> onCompleteCallback
    );

#if defined(LL_PLAT_C)
    MCNAPI ::World::PackDetails _getPackDetails(
        ::World::WorldID                        worldID,
        ::std::shared_ptr<::ContentItem> const& contentItem,
        ::ContentViews const&                   contentViews,
        ::World::PackStatus                     packStatus,
        bool                                    isEduMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::World::PackDetails _getPackDetails(
        ::World::WorldID const                  worldID,
        ::std::shared_ptr<::ContentItem> const& contentItem,
        ::ContentViews const&                   contentViews,
        ::World::PackStatus const               packStatus,
        bool const                              isEduMode
    );
#endif

    MCNAPI ::World::WorldResourcePackHandler::Contexts
    _initializeContentManagerForWorld(::LevelSummary const& levelSummary);

    MCNAPI bool _needToDownloadPack(::std::shared_ptr<::ContentItem> const& contentItem) const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::World::PackActionError> _performPackMovement(
        ::World::PackAction   packAction,
        ::LevelSummary const& levelSummary,
        ::ContentType         contentType,
        ::std::string const&  packId,
        bool                  isEduMode,
        bool                  force
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::PackActionError> _performPackMovement(
        ::World::PackAction const packAction,
        ::LevelSummary const&     levelSummary,
        ::ContentType const       contentType,
        ::std::string const&      packId,
        bool const                isEduMode,
        bool const                force
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _populatePackDetails(
        ::World::WorldID                          worldID,
        ::std::vector<::World::PackDetails>&      packDetails,
        ::Bedrock::NonOwnerPointer<::ContentView> contentView,
        ::World::PackCollection const&            packCollection,
        ::ContentViews const&                     contentViews,
        ::World::PackStatus                       packStatus,
        bool                                      isEduMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _populatePackDetails(
        ::World::WorldID const                    worldID,
        ::std::vector<::World::PackDetails>&      packDetails,
        ::Bedrock::NonOwnerPointer<::ContentView> contentView,
        ::World::PackCollection const&            packCollection,
        ::ContentViews const&                     contentViews,
        ::World::PackStatus const                 packStatus,
        bool const                                isEduMode
    );

    MCNAPI ::std::variant<::World::PackActionError, ::World::PackViewAndItem> _findPackByType(
        ::World::WorldPacks& worldPacks,
        ::ContentType const  contentType,
        ::std::string const& packId
    ) const;

    MCNAPI ::std::variant<::World::PackActionError, ::World::PackViewAndItem> _findPackViewAndContent(
        ::World::WorldPacks&      worldPacks,
        ::ContentType const       contentType,
        ::World::PackStatus const packStatus,
        ::std::string const&      packId
    ) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldResourcePackHandler(
        ::IContentManager&,
        ::Bedrock::NotNullNonOwnerPtr<::IResourcePackRepository>,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const>,
        ::IContentAcquisition&,
        ::std::unique_ptr<::World::IWorldResourcePackDownloader>,
        ::IMinecraftEventing&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldResourcePackHandler& operator=(WorldResourcePackHandler const&);
    WorldResourcePackHandler();
    WorldResourcePackHandler(WorldResourcePackHandler const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::variant<::World::PackActionError, ::World::PackViewAndItem>
    _findPackByType(::World::WorldPacks& worldPacks, ::ContentType contentType, ::std::string const& packId);

    MCNAPI static ::std::variant<::World::PackActionError, ::World::PackViewAndItem> _findPackViewAndContent(
        ::World::WorldPacks& worldPacks,
        ::ContentType        contentType,
        ::World::PackStatus  packStatus,
        ::std::string const& packId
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
    MCNAPI ::World::WorldPacks& $loadPackContentForWorld(::LevelSummary const& levelSummary);

#if defined(LL_PLAT_C)
    MCNAPI ::World::PackCollection
    $getWorldPackCollection(::LevelSummary const& levelSummary, ::ContentType contentType, bool isEduMode);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::World::PackCollection
    $getWorldPackCollection(::LevelSummary const& levelSummary, ::ContentType const contentType, bool const isEduMode);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::World::PackActionError> $activatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType         contentType,
        ::std::string const&  packId,
        bool                  isEduMode,
        bool                  force
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::PackActionError> $activatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType const   contentType,
        ::std::string const&  packId,
        bool const            isEduMode,
        bool const            force
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::World::PackActionError> $deactivatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType         contentType,
        ::std::string const&  packId,
        bool                  isEduMode,
        bool                  force
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::PackActionError> $deactivatePack(
        ::LevelSummary const& levelSummary,
        ::ContentType const   contentType,
        ::std::string const&  packId,
        bool const            isEduMode,
        bool const            force
    );
#endif

    MCNAPI ::std::optional<::World::PackActionError> $continuePackActivation(::LevelSummary const& levelSummary);

    MCNAPI ::std::optional<::World::PackActionError> $continuePackDeactivation(::LevelSummary const& levelSummary);

    MCNAPI void $downloadPacks(
        ::LevelSummary const&                             levelSummary,
        ::std::vector<::std::string> const&               packIds,
        ::std::function<void()>                           onCompleteCallback,
        ::std::function<void(::World::PackDownloadError)> onErrorCallback
    );

    MCNAPI ::World::PackDownloadProgressInfo $getDownloadPackProgress();

    MCNAPI void $getDownloadingPackTitles(::std::function<void(::std::vector<::std::string>)> packTitlesCallback);

    MCNAPI void $cancelDownloadPack();

    MCNAPI void $getPackSizes(
        ::LevelSummary const&                           levelSummary,
        ::std::vector<::std::string> const&             packIds,
        ::std::function<void(uint64)>                   onCompleteCallback,
        ::std::function<void(::World::PackActionError)> onErrorCallback
    );

    MCNAPI void $savePacksData();

    MCNAPI void $saveDirtyPacksData();

    MCNAPI bool $hasNonAddonBehaviorPacks(::LevelSummary const& levelSummary);

    MCNAPI bool $hasBehaviorPacks(::LevelSummary const& levelSummary);

    MCNAPI bool $hasLockedPacks(::LevelSummary const& levelSummary) const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::optional<::World::PackActionError> $changePackPriority(
        ::LevelSummary const& levelSummary,
        ::ContentType         contentType,
        ::std::string const&  packId,
        int                   fromIndex,
        int                   toIndex
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::World::PackActionError> $changePackPriority(
        ::LevelSummary const& levelSummary,
        ::ContentType const   contentType,
        ::std::string const&  packId,
        int const             fromIndex,
        int const             toIndex
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::World::PackCheckResult
    $checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool isForRealms);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::World::PackCheckResult
    $checkDlc(::std::string const& levelId, ::PackIdVersion const& packIdVersion, bool const isForRealms);
#endif

    MCNAPI ::std::vector<::World::PackDetails>
    $getPackDetailsForWorld(::LevelSummary const& levelSummary, ::std::vector<::std::string> const& packIds);

    MCNAPI bool $getResourcePacksDirty();

    MCNAPI void $refreshPacksData();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
