#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ContentFlags.h"
#include "mc/client/gui/screens/models/ContentType.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CachedHostPackIdProvider;
class ContentIdentity;
class ContentItemCollection;
class ContentManagerProxy;
class IContentManagerContext;
class IVersionedContentItemCollection;
class Pack;
class TaskGroup;
namespace Bedrock::PubSub { class Subscription; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class FilePathManager; }
namespace Core { template <typename T0> class PathBuffer; }
namespace Realms { struct Content; }
namespace Realms { struct RealmId; }
namespace StorageManager { class ContentItemProvider; }
namespace StorageManager { class IContentHandler; }
namespace StorageManager { class WorldConverter; }
namespace mce { class UUID; }
struct ContentItem;
struct ContentSource;
struct InvalidPacksFilterGroup;
#if defined(LL_PLAT_C)
struct PackContentItem;
#endif
struct RealmPackManagerContentSource;
// clang-format on

class IContentManager {
public:
    // IContentManager inner types define
    using ConstContentItemPtr = ::std::shared_ptr<::ContentItem const>;

    using ContentItemPtr = ::std::shared_ptr<::ContentItem>;

#if defined(LL_PLAT_C)
    using PackContentItemPtr = ::std::shared_ptr<::PackContentItem>;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IContentManager() = default;

    virtual ::ContentSource* loadContent(::ContentType contentType, ::ContentFlags flags) = 0;

    virtual ::ContentSource* loadContent(::InvalidPacksFilterGroup const& invalidFilter) = 0;

    virtual ::ContentSource*
    loadContentForLevel(::std::string const& levelId, ::mce::UUID const& premiumTemplateId) = 0;

#if defined(LL_PLAT_C)
    virtual ::ContentSource* loadContentForRealm(int64 realmId) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual ::ContentSource* loadContentForRealm(int64 const realmId) = 0;
#endif

    virtual ::std::unique_ptr<::ContentSource>
    loadContentForRealmsWorld(::Realms::RealmId realmId, ::std::vector<::Realms::Content> const& servicePackData) = 0;

    virtual void addPackSourceFromPremiumTemplate(
        ::RealmPackManagerContentSource* source,
        ::mce::UUID const&               premiumTemplateId,
        ::PackType                       packType
    ) = 0;

    virtual void addRealmsUnknownPackSources(::RealmPackManagerContentSource* contentSource) = 0;

    virtual void addPacksToRealmsUnknownPackSource(::std::unique_ptr<::Pack> pack) = 0;

    virtual void addCachedHostPackIdProvider(::std::weak_ptr<::CachedHostPackIdProvider> provider) = 0;

    virtual void clearRealmsUnknownPackSource() = 0;

    virtual void removeUnneededItemFromRealmsUnknownContentSource(::mce::UUID const& id) = 0;

    virtual ::gsl::not_null<::std::shared_ptr<::ContentItemCollection>>
    getGlobalResourcePackCollection(bool isEditorMode) = 0;

    virtual ::std::unique_ptr<::IContentManagerContext>
    createContext(::std::function<bool(::std::shared_ptr<::ContentItem const> const&)> contextPredicate) = 0;

    virtual void removeContext(::IContentManagerContext& context) = 0;

    virtual ::std::vector<::std::unique_ptr<::ContentSource>> const& getSources() const = 0;

    virtual ::std::vector<::std::shared_ptr<::ContentItem>> getContentItems() const = 0;

    virtual ::std::shared_ptr<::IVersionedContentItemCollection const> getVersionedItems() const = 0;

    virtual void enableCatalogPackSource() = 0;

    virtual void generateItems(::ContentSource* source) = 0;

    virtual ::Bedrock::Threading::Async<void> refreshPackSources(bool saveSources) = 0;

    virtual ::Bedrock::Threading::Async<void> reloadSources(bool saveSources) = 0;

    virtual void reloadItems() = 0;

    virtual void reloadViews() = 0;

    virtual void populateDependencies() const = 0;

    virtual void deleteContent(::std::shared_ptr<::ContentItem const> const& contentItem) = 0;

    virtual void deleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems) = 0;

    virtual void deleteContentFiles(::std::shared_ptr<::ContentItem const> const& contentItem) = 0;

    virtual void deleteContentFiles(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems) = 0;

    virtual void postDeleteContent(::std::shared_ptr<::ContentItem const> const& contentItem) = 0;

    virtual void postDeleteContent(::std::vector<::std::shared_ptr<::ContentItem const>> const& contentItems) = 0;

    virtual uint64 generateContentId() = 0;

    virtual ::Core::PathBuffer<::std::string> const getWorldResourcePath(::std::string const& levelId) const = 0;

    virtual ::Core::PathBuffer<::std::string> const getWorldBehaviorPath(::std::string const& levelId) const = 0;

    virtual ::Core::PathBuffer<::std::string> const getWorldResourceFolder(::std::string const& levelId) const = 0;

    virtual ::Core::PathBuffer<::std::string> const getWorldBehaviorFolder(::std::string const& levelId) const = 0;

    virtual ::Core::PathBuffer<::std::string> const getWorldPath(::std::string const& levelId) const = 0;

    virtual ::Core::PathBuffer<::std::string> const&
    getPremiumWorldTemplateFolder(::ContentIdentity const& templateId) = 0;

    virtual ::ContentManagerProxy* getProxy() = 0;

    virtual void beginAsyncInit(::TaskGroup& taskGroup) = 0;

    virtual bool isInitialized() const = 0;

    virtual void onLanguageChanged() = 0;

    virtual void refreshContentCatalogPackSource() = 0;

    virtual ::Bedrock::PubSub::Subscription refreshContentCatalogPackSource(::std::function<void()>&& callback) = 0;

#if defined(LL_PLAT_C)
    virtual void onRealmsReset(::Realms::RealmId realmsId) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void onRealmsReset(::Realms::RealmId const realmsId) = 0;
#endif

    virtual ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager> getFilePathManager() = 0;

    virtual ::Bedrock::PubSub::Subscription
    subscribeToSourcesReloadedAsyncCompleted(::std::function<void()>&& onSourcesReloadedAsyncCallback) = 0;

    virtual ::std::shared_ptr<::StorageManager::ContentItemProvider> getStorageContentItemProvider() = 0;

    virtual ::StorageManager::IContentHandler& getStorageContentHandler() = 0;

    virtual ::std::shared_ptr<::StorageManager::WorldConverter> getStorageWorldConverter() = 0;

    virtual ::Bedrock::PubSub::Subscription registerToReloadViews(::std::function<void()> callback) = 0;

    virtual ::Bedrock::PubSub::Subscription registerToDeleteContent(::std::function<void()> callback) = 0;
    // NOLINTEND
};
