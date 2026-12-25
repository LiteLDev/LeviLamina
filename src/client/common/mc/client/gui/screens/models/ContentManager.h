#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentFlags.h"
#include "mc/client/gui/screens/models/ContentManagerContextCollection.h"
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/client/gui/screens/models/IContentManager.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/world/level/LevelListCacheObserver.h"

// auto generated forward declare list
// clang-format off
class CachedHostPackIdProvider;
class ClientPackSourceFactory;
class ContentCatalogService;
class ContentIdentity;
class ContentItemCollection;
class ContentManagerProxy;
class IContentCatalogPackSource;
class IContentManagerContext;
class IContentManagerFactory;
class IContentTierManager;
class IEntitlementManager;
class ILevelListCache;
class IPackManifestFactory;
class IResourcePackRepository;
class IVersionedContentItemCollection;
class IWorldTemplateManager;
class MutableContentItemCollection;
class Pack;
class PackManifestFactory;
class PackSource;
class ResourcePackManager;
class StoreCatalogRepository;
class TaskGroup;
class WorldTemplateManager;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace ContentManagerUtils { class SourcesAsyncReloader; }
namespace Core { class FilePathManager; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Realms { class RealmsServicePackSource; }
namespace Realms { struct Content; }
namespace Realms { struct RealmId; }
namespace StorageManager { class ContentItemProvider; }
namespace StorageManager { class IContentHandler; }
namespace StorageManager { class WorldConverter; }
namespace mce { class UUID; }
struct ContentItem;
struct ContentSource;
struct InvalidPacksFilterGroup;
struct RealmPackManagerContentSource;
// clang-format on

#if defined(LL_PLAT_C)
class ContentManager : public ::IContentManager,
                       public ::LevelListCacheObserver,
                       public ::std::enable_shared_from_this<::ContentManager>
#else
class ContentManager : public ::IContentManager,
                       public ::std::enable_shared_from_this<::ContentManager>,
                       public ::LevelListCacheObserver
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ContentManager>                                   mSelf;
    ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager>              mWorldTemplateManager;
    ::IPackManifestFactory&                                             mPackManifestFactory;
    ::gsl::not_null<::std::shared_ptr<::MutableContentItemCollection>>  mContent;
    ::std::vector<::std::unique_ptr<::ContentSource>>                   mContentSources;
    ::ContentManagerContextCollection                                   mContexts;
    uint64                                                              mContentId;
    ::Bedrock::NonOwnerPointer<::IContentCatalogPackSource>             mCatalogResourcePackSource;
    ::std::vector<::std::unique_ptr<::Realms::RealmsServicePackSource>> mRealmsServicePackSources;
    ::std::weak_ptr<::CachedHostPackIdProvider>                         mCachedHostPackIdProvider;
    ::std::unique_ptr<::ContentManagerProxy>                            mProxy;
    bool                                                                mInitialized;
    ::std::string const                                                 WORLD_RESOURCE_PACK_FILENAME;
    ::std::string const                                                 WORLD_BEHAVIOR_PACK_FILENAME;
    ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>              mFilePathManager;
    LL_PLATVAL_SC(::std::shared_timed_mutex, ::std::shared_mutex) mMutex;
    ::std::unique_ptr<::IContentManagerFactory>                                             mFactory;
    ::gsl::not_null<::std::shared_ptr<::ContentManagerUtils::SourcesAsyncReloader>>         mReloadSourcesAsync;
    ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>                                    mEntitlementManager;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mReloadViewsPublisher;
    ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0> mDeleteContentPublisher;
    ::std::weak_ptr<::StorageManager::ContentItemProvider>                 mWeakStorageContentItemProvider;
    ::gsl::not_null<::std::unique_ptr<::StorageManager::IContentHandler>>  mStorageContentHandler;
    ::std::function<::std::shared_ptr<::StorageManager::WorldConverter>()> mStorageWorldConverterConstructor;
    ::std::weak_ptr<::StorageManager::WorldConverter>                      mWeakStorageWorldConverter;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContentManager() /*override*/;

    virtual ::ContentSource* loadContent(::ContentType contentType, ::ContentFlags flags) /*override*/;

    virtual ::ContentSource* loadContent(::InvalidPacksFilterGroup const& invalidFilter) /*override*/;

    virtual ::ContentSource*
    loadContentForLevel(::std::string const& levelId, ::mce::UUID const& premiumTemplateId) /*override*/;

#if defined(LL_PLAT_C)
    virtual ::ContentSource* loadContentForRealm(int64 realmId) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::ContentSource* loadContentForRealm(int64 const realmId) /*override*/;
#endif

    virtual ::std::unique_ptr<::ContentSource> loadContentForRealmsWorld(
        ::Realms::RealmId                       realmId,
        ::std::vector<::Realms::Content> const& servicePackData
    ) /*override*/;

    virtual void addPackSourceFromPremiumTemplate(
        ::RealmPackManagerContentSource* source,
        ::mce::UUID const&               premiumTemplateId,
        ::PackType                       packType
    ) /*override*/;

    virtual void addRealmsUnknownPackSources(::RealmPackManagerContentSource* contentSource) /*override*/;

    virtual void addPacksToRealmsUnknownPackSource(::std::unique_ptr<::Pack> pack) /*override*/;

    virtual void addCachedHostPackIdProvider(::std::weak_ptr<::CachedHostPackIdProvider> provider) /*override*/;

    virtual void clearRealmsUnknownPackSource() /*override*/;

    virtual void removeUnneededItemFromRealmsUnknownContentSource(::mce::UUID const& id) /*override*/;

    virtual ::gsl::not_null<::std::shared_ptr<::ContentItemCollection>>
    getGlobalResourcePackCollection(bool isEditorMode) /*override*/;

    virtual ::std::unique_ptr<::IContentManagerContext>
    createContext(::std::function<bool(::std::shared_ptr<::ContentItem const> const&)> contextPredicate) /*override*/;

    virtual void removeContext(::IContentManagerContext& context) /*override*/;

    virtual ::std::vector<::std::unique_ptr<::ContentSource>> const& getSources() const /*override*/;

    virtual ::std::vector<::std::shared_ptr<::ContentItem>> getContentItems() const /*override*/;

    virtual ::std::shared_ptr<::IVersionedContentItemCollection const> getVersionedItems() const /*override*/;

    virtual void enableCatalogPackSource() /*override*/;

    virtual void generateItems(::ContentSource* source) /*override*/;

    virtual ::Bedrock::Threading::Async<void> refreshPackSources(bool saveSources) /*override*/;

    virtual ::Bedrock::Threading::Async<void> reloadSources(bool saveSources) /*override*/;

    virtual void reloadItems() /*override*/;

    virtual void reloadViews() /*override*/;

    virtual void populateDependencies() const /*override*/;

    virtual void deleteContent(::std::shared_ptr<::ContentItem const> const& contentItem) /*override*/;

    virtual void deleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems) /*override*/;

    virtual void deleteContentFiles(::std::shared_ptr<::ContentItem const> const& contentItem) /*override*/;

    virtual void
    deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems) /*override*/;

    virtual void postDeleteContent(::std::shared_ptr<::ContentItem const> const& contentItem) /*override*/;

    virtual void
    postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems) /*override*/;

    virtual uint64 generateContentId() /*override*/;

    virtual ::Core::PathBuffer<::std::string> const getWorldResourcePath(::std::string const& levelId) const
        /*override*/;

    virtual ::Core::PathBuffer<::std::string> const getWorldBehaviorPath(::std::string const& levelId) const
        /*override*/;

    virtual ::Core::PathBuffer<::std::string> const getWorldResourceFolder(::std::string const& levelId) const
        /*override*/;

    virtual ::Core::PathBuffer<::std::string> const getWorldBehaviorFolder(::std::string const& levelId) const
        /*override*/;

    virtual ::Core::PathBuffer<::std::string> const getWorldPath(::std::string const& levelId) const /*override*/;

    virtual ::Core::PathBuffer<::std::string> const&
    getPremiumWorldTemplateFolder(::ContentIdentity const& templateId) /*override*/;

    virtual ::ContentManagerProxy* getProxy() /*override*/;

    virtual void beginAsyncInit(::TaskGroup& taskGroup) /*override*/;

    virtual bool isInitialized() const /*override*/;

    virtual void onLanguageChanged() /*override*/;

    virtual void refreshContentCatalogPackSource() /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    refreshContentCatalogPackSource(::std::function<void()>&& callback) /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> getFilePathManager() /*override*/;

    virtual void onLevelDeleted(::std::string const& levelId) /*override*/;

#if defined(LL_PLAT_C)
    virtual void onRealmsReset(::Realms::RealmId realmsId) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void onRealmsReset(::Realms::RealmId const realmsId) /*override*/;
#endif

    virtual ::Bedrock::PubSub::Subscription
    subscribeToSourcesReloadedAsyncCompleted(::std::function<void()>&& onSourcesReloadedAsyncCallback) /*override*/;

    virtual ::std::shared_ptr<::StorageManager::ContentItemProvider> getStorageContentItemProvider() /*override*/;

    virtual ::StorageManager::IContentHandler& getStorageContentHandler() /*override*/;

    virtual ::std::shared_ptr<::StorageManager::WorldConverter> getStorageWorldConverter() /*override*/;

    virtual ::Bedrock::PubSub::Subscription registerToReloadViews(::std::function<void()> callback) /*override*/;

    virtual ::Bedrock::PubSub::Subscription registerToDeleteContent(::std::function<void()> callback) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContentManager(
        ::ILevelListCache&                                                     levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const&           worldTemplateManager,
        ::IResourcePackRepository&                                             resourcePackRepository,
        ::ResourcePackManager&                                                 resourcePackManager,
        ::PackManifestFactory&                                                 packManifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>                   entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> const&      contentTierManager,
        ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> const&         storeCatalog,
        ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> const&          contentCatalogService,
        ::ClientPackSourceFactory&                                             packSourceFactory,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const&          filePathManager,
        ::std::unique_ptr<::StorageManager::IContentHandler>                   storageContentHandler,
        ::std::function<::std::shared_ptr<::StorageManager::WorldConverter>()> storageWorldConverterConstructor
    );

#if defined(LL_PLAT_A)
    MCNAPI ::ContentSource* _addContentSource(::std::unique_ptr<::ContentSource> source);

    MCNAPI ::IContentCatalogPackSource& _createContentCatalogPackSource(bool enabled);
#endif

    MCNAPI void _removeContentItemsFromSource(::gsl::not_null<::ContentSource*> source);

    MCNAPI void _retrievePackSources(::PackType packType, ::std::vector<::PackSource*>& packSources);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsServicePackSource> _updateOrCreateRealmsServicePackSource(
        int64                                                       realmId,
        ::PackType                                                  packType,
        ::std::vector<::gsl::not_null<::std::shared_ptr<::Pack>>>&& servicePackData
    );

#if defined(LL_PLAT_A)
    MCNAPI void initExistanceTracking(::std::weak_ptr<::ContentManager> self);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ContentManager(
        ::std::unique_ptr<::IContentManagerFactory>,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>,
        ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager>,
        ::IPackManifestFactory&,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>,
        ::std::unique_ptr<::StorageManager::IContentHandler>,
        ::std::function<::std::shared_ptr<::StorageManager::WorldConverter>()>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContentManager& operator=(ContentManager const&);
    ContentManager();
    ContentManager(ContentManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _addPackSourceIfValid(::std::vector<::PackSource*>& packSources, ::PackSource* packSource);
#endif

    MCNAPI static void _deleteContent(
        ::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems,
        ::std::function<void(::ContentSource&, ::std::vector<::std::shared_ptr<::ContentItem const>> const&)>
            deleteItemCallback
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ILevelListCache&                                                     levelListCache,
        ::Bedrock::NotNullNonOwnerPtr<::WorldTemplateManager> const&           worldTemplateManager,
        ::IResourcePackRepository&                                             resourcePackRepository,
        ::ResourcePackManager&                                                 resourcePackManager,
        ::PackManifestFactory&                                                 packManifestFactory,
        ::Bedrock::NotNullNonOwnerPtr<::IEntitlementManager>                   entitlementManager,
        ::Bedrock::NotNullNonOwnerPtr<::IContentTierManager const> const&      contentTierManager,
        ::Bedrock::NotNullNonOwnerPtr<::StoreCatalogRepository> const&         storeCatalog,
        ::Bedrock::NotNullNonOwnerPtr<::ContentCatalogService> const&          contentCatalogService,
        ::ClientPackSourceFactory&                                             packSourceFactory,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> const&          filePathManager,
        ::std::unique_ptr<::StorageManager::IContentHandler>                   storageContentHandler,
        ::std::function<::std::shared_ptr<::StorageManager::WorldConverter>()> storageWorldConverterConstructor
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
    MCNAPI ::ContentSource* $loadContent(::ContentType contentType, ::ContentFlags flags);

    MCNAPI ::ContentSource* $loadContent(::InvalidPacksFilterGroup const& invalidFilter);

    MCNAPI ::ContentSource* $loadContentForLevel(::std::string const& levelId, ::mce::UUID const& premiumTemplateId);

#if defined(LL_PLAT_C)
    MCNAPI ::ContentSource* $loadContentForRealm(int64 realmId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContentSource* $loadContentForRealm(int64 const realmId);
#endif

    MCNAPI ::std::unique_ptr<::ContentSource>
    $loadContentForRealmsWorld(::Realms::RealmId realmId, ::std::vector<::Realms::Content> const& servicePackData);

    MCNAPI void $addPackSourceFromPremiumTemplate(
        ::RealmPackManagerContentSource* source,
        ::mce::UUID const&               premiumTemplateId,
        ::PackType                       packType
    );

    MCNAPI void $addRealmsUnknownPackSources(::RealmPackManagerContentSource* contentSource);

    MCNAPI void $addPacksToRealmsUnknownPackSource(::std::unique_ptr<::Pack> pack);

    MCNAPI void $addCachedHostPackIdProvider(::std::weak_ptr<::CachedHostPackIdProvider> provider);

    MCNAPI void $clearRealmsUnknownPackSource();

    MCNAPI void $removeUnneededItemFromRealmsUnknownContentSource(::mce::UUID const& id);

    MCNAPI ::gsl::not_null<::std::shared_ptr<::ContentItemCollection>>
    $getGlobalResourcePackCollection(bool isEditorMode);

    MCNAPI ::std::unique_ptr<::IContentManagerContext>
    $createContext(::std::function<bool(::std::shared_ptr<::ContentItem const> const&)> contextPredicate);

    MCNAPI void $removeContext(::IContentManagerContext& context);

    MCNAPI ::std::vector<::std::unique_ptr<::ContentSource>> const& $getSources() const;

    MCNAPI ::std::vector<::std::shared_ptr<::ContentItem>> $getContentItems() const;

    MCNAPI ::std::shared_ptr<::IVersionedContentItemCollection const> $getVersionedItems() const;

    MCNAPI void $enableCatalogPackSource();

    MCNAPI void $generateItems(::ContentSource* source);

    MCNAPI ::Bedrock::Threading::Async<void> $refreshPackSources(bool saveSources);

    MCNAPI ::Bedrock::Threading::Async<void> $reloadSources(bool saveSources);

    MCNAPI void $reloadItems();

    MCNAPI void $reloadViews();

    MCNAPI void $populateDependencies() const;

    MCNAPI void $deleteContent(::std::shared_ptr<::ContentItem const> const& contentItem);

    MCNAPI void $deleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems);

    MCNAPI void $deleteContentFiles(::std::shared_ptr<::ContentItem const> const& contentItem);

    MCNAPI void $deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems);

    MCNAPI void $postDeleteContent(::std::shared_ptr<::ContentItem const> const& contentItem);

    MCNAPI void $postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems);

    MCNAPI uint64 $generateContentId();

    MCNAPI ::Core::PathBuffer<::std::string> const $getWorldResourcePath(::std::string const& levelId) const;

    MCNAPI ::Core::PathBuffer<::std::string> const $getWorldBehaviorPath(::std::string const& levelId) const;

    MCNAPI ::Core::PathBuffer<::std::string> const $getWorldResourceFolder(::std::string const& levelId) const;

    MCNAPI ::Core::PathBuffer<::std::string> const $getWorldBehaviorFolder(::std::string const& levelId) const;

    MCNAPI ::Core::PathBuffer<::std::string> const $getWorldPath(::std::string const& levelId) const;

    MCNAPI ::Core::PathBuffer<::std::string> const& $getPremiumWorldTemplateFolder(::ContentIdentity const& templateId);

    MCNAPI ::ContentManagerProxy* $getProxy();

    MCNAPI void $beginAsyncInit(::TaskGroup& taskGroup);

    MCNAPI bool $isInitialized() const;

    MCNAPI void $onLanguageChanged();

    MCNAPI void $refreshContentCatalogPackSource();

    MCNAPI ::Bedrock::PubSub::Subscription $refreshContentCatalogPackSource(::std::function<void()>&& callback);

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> $getFilePathManager();

    MCNAPI void $onLevelDeleted(::std::string const& levelId);

#if defined(LL_PLAT_C)
    MCNAPI void $onRealmsReset(::Realms::RealmId realmsId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $onRealmsReset(::Realms::RealmId const realmsId);
#endif

    MCNAPI ::Bedrock::PubSub::Subscription
    $subscribeToSourcesReloadedAsyncCompleted(::std::function<void()>&& onSourcesReloadedAsyncCallback);

    MCNAPI ::std::shared_ptr<::StorageManager::ContentItemProvider> $getStorageContentItemProvider();

    MCNAPI ::StorageManager::IContentHandler& $getStorageContentHandler();

    MCNAPI ::std::shared_ptr<::StorageManager::WorldConverter> $getStorageWorldConverter();

    MCNAPI ::Bedrock::PubSub::Subscription $registerToReloadViews(::std::function<void()> callback);

    MCNAPI ::Bedrock::PubSub::Subscription $registerToDeleteContent(::std::function<void()> callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForLevelListCacheObserver();
#endif
    // NOLINTEND
};
