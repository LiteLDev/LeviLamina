#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentSource.h"
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/services/download/IMarketplacePackDownloader.h"
#include "mc/client/world/IWorldPackCollectionManager.h"
#include "mc/client/world/PackAction.h"
#include "mc/client/world/PackActionError.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ContentItemCollection;
class IContentTierManager;
class IEntitlementManager;
class MutableContentItemCollection;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace ContentItemCollectionViewUtils { struct SelectedReloadProps; }
namespace World { struct PendingPackAction; }
struct PackContentItem;
struct PackSettingsInfo;
struct WorldContentItemCollectionsModel;
// clang-format on

namespace World {

class WorldPackCollectionManagerImpl : public ::World::IWorldPackCollectionManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>       mEntitlementManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> mContentTierManager;
    ::std::unique_ptr<::IMarketplacePackDownloader>            mMarketplacePackDownloader;
    ::Bedrock::PubSub::Subscription                            mMarketplacePackDownloaderStatusSub;
    ::std::unique_ptr<::ContentSource>                         mContentSource;
    ::std::shared_ptr<::MutableContentItemCollection>          mContentItemCollection;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
                                                                             mContentItemCollectionDirtyPublisher;
    ::std::shared_ptr<::ContentItemCollectionViewUtils::SelectedReloadProps> mSelectedReloadProps;
    bool                                                                     mIsEditorEnabled;
    ::ll::UntypedStorage<8, 96>                                              mWorldContentItemCollectionsModel;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(112, 136)>                         mPendingPackAction;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tick() /*override*/;

    virtual void setContentSource(::std::unique_ptr<::ContentSource>&& contentSource) /*override*/;

    virtual void resetContent() /*override*/;

    virtual void reloadPacks() /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    subscribeToContentItemCollectionDirtySubscription(::std::function<void()>&& callback) /*override*/;

    virtual ::WorldContentItemCollectionsModel getWorldCollectionsModel() const /*override*/;

    virtual ::std::optional<::World::PackActionError> changePackPriority(
        ::std::string const& packIdVersion,
        ::ContentType        packType,
        int                  fromPosition,
        int                  toPosition
    ) /*override*/;

    virtual ::std::optional<::World::PackActionError>
    activatePack(::std::string const& packIdVersion, ::ContentType packType, bool ignoreWarnings) /*override*/;

    virtual ::std::optional<::World::PackActionError>
    deactivatePack(::std::string const& packIdVersion, ::ContentType packType, bool ignoreWarnings) /*override*/;

    virtual ::std::optional<::World::PackActionError> continuePendingPackAction() /*override*/;

    virtual void clearPendingPackAction() /*override*/;

    virtual ::Bedrock::PubSub::Subscription subscribeToPendingPackActionPublisher(
        ::std::function<void(::std::optional<::World::PendingPackAction>)> callback
    ) /*override*/;

    virtual ::std::optional<::PackSettingsInfo>
    getPackSettingsForPackIdVersion(::std::string const& packIdVersion) /*override*/;

    virtual ::std::shared_ptr<::PackContentItem const>
    getPackItemForPackIdVersion(::std::string_view packIdVersion) /*override*/;

    virtual ::Bedrock::PubSub::Subscription subscribeToMarketplacePackDownloadStatus(
        ::std::function<void(::IMarketplacePackDownloader::MarketplacePackDownloadStatus)>&& onDownloadStatusChange
    ) /*override*/;

    virtual void setEditorEnabled(bool isEditorEnabled) /*override*/;

    virtual bool getEditorEnabled() const /*override*/;

    virtual ~WorldPackCollectionManagerImpl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::WorldContentItemCollectionsModel _generatePackCollectionsModel();

    MCNAPI ::std::shared_ptr<::ContentItemCollection>
    _getAvailableContentItemCollection(::ContentType contentType) const;

    MCNAPI ::std::shared_ptr<::ContentItemCollection>
    _getMarketplacePassContentItemCollection(::ContentType contentType) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ContentItemCollection>
    _getSelectedContentItemCollection(::ContentType contentType) const;
#endif

    MCNAPI ::std::optional<::World::PackActionError> _movePackContent(
        ::std::string const& packIdVersion,
        ::ContentType        packType,
        ::World::PackAction  packAction,
        bool                 ignoreWarnings
    );

    MCNAPI void _reloadAndReapplyPendingChanges();

    MCNAPI void _reloadContentSource();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldPackCollectionManagerImpl(
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const>,
        ::std::unique_ptr<::IMarketplacePackDownloader>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPackCollectionManagerImpl();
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
    MCNAPI void $tick();

    MCNAPI void $setContentSource(::std::unique_ptr<::ContentSource>&& contentSource);

    MCNAPI void $resetContent();

    MCNAPI void $reloadPacks();

    MCNAPI ::Bedrock::PubSub::Subscription
    $subscribeToContentItemCollectionDirtySubscription(::std::function<void()>&& callback);

    MCNAPI ::WorldContentItemCollectionsModel $getWorldCollectionsModel() const;

    MCNAPI ::std::optional<::World::PackActionError>
    $changePackPriority(::std::string const& packIdVersion, ::ContentType packType, int fromPosition, int toPosition);

    MCNAPI ::std::optional<::World::PackActionError>
    $activatePack(::std::string const& packIdVersion, ::ContentType packType, bool ignoreWarnings);

    MCNAPI ::std::optional<::World::PackActionError>
    $deactivatePack(::std::string const& packIdVersion, ::ContentType packType, bool ignoreWarnings);

    MCNAPI ::std::optional<::World::PackActionError> $continuePendingPackAction();

    MCNAPI void $clearPendingPackAction();

    MCNAPI ::Bedrock::PubSub::Subscription
    $subscribeToPendingPackActionPublisher(::std::function<void(::std::optional<::World::PendingPackAction>)> callback);

    MCNAPI ::std::optional<::PackSettingsInfo> $getPackSettingsForPackIdVersion(::std::string const& packIdVersion);

    MCNAPI ::std::shared_ptr<::PackContentItem const> $getPackItemForPackIdVersion(::std::string_view packIdVersion);

    MCNAPI ::Bedrock::PubSub::Subscription $subscribeToMarketplacePackDownloadStatus(
        ::std::function<void(::IMarketplacePackDownloader::MarketplacePackDownloadStatus)>&& onDownloadStatusChange
    );

    MCNAPI void $setEditorEnabled(bool isEditorEnabled);

    MCNAPI bool $getEditorEnabled() const;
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
