#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/PackCategory.h"
#include "mc/deps/core/resource/PackOrigin.h"
#include "mc/deps/core/resource/PackType.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/resources/ResourcePackSelectionPolicy.h"

// auto generated forward declare list
// clang-format off
class ContentIdentity;
class IContentKeyProvider;
class IContentSourceRepository;
class PackInstance;
class PackManifestFactory;
class PackSettingsFactory;
class PackSourceFactory;
class PackSourceReport;
class ResourceLocation;
class ResourcePack;
class ResourcePackStack;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Core { class Path; }
namespace Core { template <typename T0> class PathBuffer; }
namespace mce { class UUID; }
struct InvalidPack;
struct InvalidPacksFilterGroup;
struct PackIdVersion;
struct PackInstanceId;
// clang-format on

class IResourcePackRepository : public ::Bedrock::EnableNonOwnerReferences {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IResourcePackRepository() /*override*/ = default;

    virtual void getResourcePacksByPackId(
        ::std::vector<::PackInstanceId> const& packInstanceIds,
        ::std::vector<::PackInstance>&         result
    ) const = 0;

    virtual ::std::shared_ptr<::ResourcePack> getResourcePackForPackId(::PackIdVersion const& idAndVersion) const = 0;

    virtual ::ResourcePack* getResourcePackOfDifferentVersionForPackId(::PackIdVersion const& idAndVersion) const = 0;

    virtual ::ResourcePack*
    getResourcePackForPackIdInPath(::PackIdVersion const& idAndVersion, ::Core::Path const& fullPath) const = 0;

    virtual ::std::vector<::ResourcePack*> getResourcePacksByUUID(::mce::UUID const& id) const = 0;

    virtual ::ResourcePack* getResourcePackForPackIdOwned(::PackIdVersion const& idAndVersion) const = 0;

    virtual ::std::shared_ptr<::ResourcePack> getResourcePackSatisfiesPackId(
        ::PackIdVersion const&        idAndVersion,
        bool                          requireOwnership,
        ::ResourcePackSelectionPolicy selectionPolicy
    ) const = 0;

    virtual ::ResourcePack* getResourcePackContainingModule(::PackIdVersion const& idAndVersion) const = 0;

    virtual ::Bedrock::Threading::Async<::std::shared_ptr<::ResourcePack>>
    getResourcePackInPath(::Core::Path const& path) const = 0;

    virtual bool isResourcePackLoaded(::PackIdVersion const& identity, ::PackOrigin const& location) = 0;

    virtual ::PackSourceReport const* getPackLoadingReport() const = 0;

    virtual ::std::shared_ptr<::ResourcePack> getEditorPack() const = 0;

    virtual ::std::shared_ptr<::ResourcePack> getVanillaPack() const = 0;

    virtual bool setServicePacks(::std::vector<::PackIdVersion> servicePackIds) = 0;

    virtual void addServicePacksToStack(::ResourcePackStack& stack) const = 0;

    virtual void addSystemPacksToStack(::ResourcePackStack& stack, ::std::optional<::std::string> worldId) const = 0;

    virtual void
    addCachedResourcePacks(::std::unordered_map<::ContentIdentity, ::std::string> const* tempCacheKeys) = 0;

    virtual void addWorldResourcePacks(::Core::Path const& levelPath) = 0;

    virtual void addPremiumWorldTemplateResourcePacks(
        ::Core::Path const&      worldTemplatePath,
        ::ContentIdentity const& premiumWorldIdentity
    ) = 0;

    virtual void addWorldPackSource(::Core::Path const& levelPath) = 0;

    virtual void addPremiumWorldTemplatePackSource(
        ::Core::Path const&      worldTemplatePath,
        ::ContentIdentity const& premiumWorldIdentity
    ) = 0;

    virtual void addTempWorldTemplateResourcePacks(::mce::UUID const& worldTemplateUUID) = 0;

    virtual void removePacksLoadedFromCache() = 0;

    virtual void removePacksLoadedFromWorld() = 0;

    virtual ::Core::PathBuffer<::std::string> const getResourcePacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getBehaviorPacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getSkinPacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getCustomSkinDirectoryPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getDevelopmentResourcePacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getDevelopmentBehaviorPacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getDevelopmentSkinPacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getTreatmentPacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getSystemResourcePacksPath() const = 0;

    virtual ::Core::PathBuffer<::std::string> const getSystemBehaviorPacksPath() const = 0;

    virtual void refreshPacks() = 0;

    virtual ::Bedrock::Threading::Async<void> refreshPacksAsync() = 0;

    virtual void requestReloadUserPacks() = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> getKeyProvider() const = 0;

    virtual ::PackManifestFactory& getPackManifestFactory() = 0;

    virtual ::PackSettingsFactory& getPackSettingsFactory() const = 0;

    virtual ::PackSourceFactory& getPackSourceFactory() = 0;

    virtual ::std::vector<::ResourcePack*> getPacksByResourceLocation(::PackOrigin type) const = 0;

    virtual ::std::vector<::ResourcePack*> getPacksByType(::PackType type) const = 0;

    virtual ::std::vector<::gsl::not_null<::std::shared_ptr<::ResourcePack>>>
    getPacksByCategory(::PackCategory category) const = 0;

    virtual void forEachPack(::std::function<void(::ResourcePack const&)> const& callback) const = 0;

    virtual ::std::vector<::InvalidPack> const& getInvalidPacks() const = 0;

    virtual ::std::vector<::InvalidPack> getInvalidPacks(::PackType type) const = 0;

    virtual ::std::vector<::InvalidPack> getInvalidPacks(::InvalidPacksFilterGroup const& packTypes) const = 0;

    virtual ::std::vector<::InvalidPack> getInvalidPacks(::PackOrigin origin) const = 0;

#if !defined(LL_PLAT_A)
    virtual void
    deletePacks(::gsl::span<::ResourceLocation const> packLocations, ::std::string_view deletionReason) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void deletePacks(::gsl::span<::ResourceLocation const>, ::std::string_view) = 0;
#endif

    virtual void deletePack(::ResourceLocation const& packLocation, ::std::string_view deletionReason) = 0;

    virtual void deletePackFiles(::ResourceLocation const& packLocation, ::std::string_view deletionReason) = 0;

    virtual void postDeletePack(::ResourceLocation const& packLocation) = 0;

    virtual void untrackInvalidPack(::ResourceLocation const& packLocation) = 0;

    virtual bool isInitialized() const = 0;

    virtual ::Bedrock::NotNullNonOwnerPtr<::IContentSourceRepository> getContentSourceRepository() = 0;
    // NOLINTEND
};
